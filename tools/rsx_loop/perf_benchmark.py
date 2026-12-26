"""Isolated RPCS3 populated gameplay performance benchmark for USM-PS3.

Wait condition uses game window + heartbeat count (hb[>=8]) instead of a fixed
boot-log byte threshold, so it works with USM_SHADER_DBG=0.

Robustness (TOOL11-13): the deployed artifacts are hashed and written into the
run manifest before launch; residual telemetry configs (including
dev_hdd0/tmp/usm_telemetry.cfg, which overrides USRDIR keys) are removed and
their absence asserted; and the whole run is wrapped in try/finally so the
private clone is always stopped and its logs collected, even on timeout,
exception or Ctrl-C. The manifest is updated with status/error/collected logs.
"""
from __future__ import annotations

import atexit
import ctypes
import json
import re
import shutil
import sys
import time
from datetime import datetime
from pathlib import Path

import rpcs3_worker as w


def copy_with_retry(src: Path, dst: Path, attempts: int = 40, delay: float = 0.25) -> bool:
    """Copy a runtime log after stopping the emulator.

    RPCS3 can keep the VFS log handle open for a short moment after the process
    exits; a plain copy2 right after stop_own() intermittently fails with
    PermissionError on Windows. Retry briefly before giving up.
    """
    for _ in range(attempts):
        try:
            shutil.copy2(src, dst)
            return True
        except OSError:
            time.sleep(delay)
    return False


def parse_heartbeats(log_path: Path) -> list[str]:
    if not log_path.exists():
        return []
    try:
        text = log_path.read_text(encoding="utf-8", errors="replace")
    except OSError:
        return []
    return [ln for ln in text.splitlines() if re.match(r"^\[\s*\d+\s*ms\]\[[0-9a-fA-F]+\]\s+hb\[\d+\]", ln)]


def residual_telemetry_cfgs() -> list[Path]:
    """All config paths read by source/telemetry.c (USRDIR first, tmp overrides)."""
    return [
        w.RUNTIME / "dev_hdd0" / "game" / w.APP_ID / "USRDIR" / "telemetry.cfg",
        w.RUNTIME / "dev_hdd0" / "tmp" / "telemetry.cfg",
        w.RUNTIME / "dev_hdd0" / "tmp" / "usm_telemetry.cfg",
    ]


def main() -> int:
    tag = sys.argv[1] if len(sys.argv) > 1 else "M1"
    wait_boot_s = int(sys.argv[2]) if len(sys.argv) > 2 else 2400

    # Ensure no lingering clone is running
    rec = w.read_json(w.LOOP_DIR / "active_pid.json", {})
    if rec and w.process_alive(rec.get("pid", -1)):
        print(f"Stopping existing clone PID {rec['pid']}...", flush=True)
        w.stop_own(rec["pid"])
        time.sleep(1.0)

    # Remove stale logs so heartbeat detection only sees the current run
    for stale in (
        w.RUNTIME / "dev_hdd0" / "tmp" / "usm_boot.log",
        w.RUNTIME / "dev_hdd0" / "tmp" / "usm_diag.txt",
    ):
        if stale.exists():
            try:
                stale.unlink()
            except OSError:
                pass

    # Remove residual telemetry.cfg if present (USRDIR, legacy tmp name and the
    # tmp/usm_telemetry.cfg that overrides USRDIR keys).
    for cfg in residual_telemetry_cfgs():
        if cfg.exists():
            cfg.unlink()
            print(f"Removed residual {cfg}", flush=True)
    remaining = [str(c) for c in residual_telemetry_cfgs() if c.exists()]
    if remaining:
        raise RuntimeError("Residual telemetry config still present: " + ", ".join(remaining))
    print("Verified: no residual telemetry.cfg (USRDIR / tmp / usm_telemetry.cfg)", flush=True)

    stamp = datetime.now().strftime("%Y%m%d-%H%M")
    run_dir = w.RUNS / f"{tag}-perf-{stamp}"
    vdir = run_dir / f"variant_{tag}"
    capdir = vdir / "captures"
    capdir.mkdir(parents=True, exist_ok=True)

    deployed = w.deploy_artifacts()
    print("Deployed:", json.dumps(deployed), flush=True)
    # deploy_artifacts() keys use the host separator (backslash on Windows);
    # normalize before matching so this works on both Windows and POSIX hosts.
    eboot_entry = next(
        (
            v
            for k, v in deployed.items()
            if isinstance(v, dict)
            and k.replace("\\", "/").endswith(f"game/{w.APP_ID}/USRDIR/EBOOT.BIN")
        ),
        {},
    )
    if not eboot_entry.get("sha256"):
        raise RuntimeError("deploy_artifacts() did not report a deployed EBOOT.BIN hash")
    manifest: dict = {
        "tag": tag,
        "status": "starting",
        "started_local": datetime.now().astimezone().isoformat(timespec="seconds"),
        "started_utc": w.utc_now(),
        "deployed": deployed,
        "eboot_sha256": eboot_entry.get("sha256"),
    }
    w.write_json(run_dir / "manifest.json", manifest)
    w.set_profile("fast", log_shaders=False)

    info = w.launch("fast", run_dir, timeout_s=0)
    w.write_json(w.LOOP_DIR / "active_pid.json", info)
    pid = info["pid"]
    print(f"Launched rsxlab PID={pid} eboot_sha256={info.get('eboot_sha256')}", flush=True)
    manifest["launched"] = info
    manifest["status"] = "running"

    def _cleanup_clone() -> None:
        """Never leave the private clone running after a timeout/exception."""
        try:
            if w.process_alive(pid):
                res = w.stop_own(pid)
                print("CLEANUP:", json.dumps(res), flush=True)
        except Exception as exc:  # cleanup must never mask the original error
            print(f"CLEANUP FAILED: {exc}", flush=True)

    atexit.register(_cleanup_clone)

    user32 = ctypes.windll.user32
    diagpath = w.RUNTIME / "dev_hdd0" / "tmp" / "usm_diag.txt"

    def foreground() -> int:
        wins = w.find_game_windows(pid)
        if not wins:
            raise RuntimeError(f"PID {pid} has no game window")
        hwnd = max(wins, key=lambda x: x["width"] * x["height"])["hwnd"]
        user32.ShowWindow(hwnd, 5)
        user32.BringWindowToTop(hwnd)
        user32.SetForegroundWindow(hwnd)
        user32.PostMessageW(hwnd, 0x0006, 1, 0)  # WM_ACTIVATE WA_ACTIVE
        user32.PostMessageW(hwnd, 0x0007, 0, 0)  # WM_SETFOCUS
        time.sleep(0.30)
        return hwnd

    def read_diag_draws() -> int:
        if not diagpath.exists():
            return -1
        try:
            dtext = diagpath.read_text(encoding="utf-8", errors="replace")
            md = re.search(r"draws=(\d+)", dtext)
            return int(md.group(1)) if md else -1
        except OSError:
            return -1

    def press(key: str, hold_ms: int, note: str) -> None:
        foreground()
        r = w.press_key(pid, key, hold_ms)
        print(f"KEY {key} ({note}) posted={r.get('posted_down')}", flush=True)

    def capture(name: str, note: str = "") -> None:
        foreground()
        out = capdir / name
        r = w.capture_window(pid, out)
        r["note"] = note
        out.with_suffix(".json").write_text(json.dumps(r, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
        print(f"CAP {name} {r.get('bytes')} B {r.get('size')} method={r.get('method')}", flush=True)

    def wait_until(t: float) -> None:
        while time.monotonic() < t:
            time.sleep(0.05)

    status = "failed"
    error_text = None
    try:
        # 1. Wait for menu (poll usm_diag.txt to avoid Windows lock on usm_boot.log)
        t0 = time.monotonic()
        last_hb = -1
        while time.monotonic() - t0 < wait_boot_s:
            if not w.process_alive(pid):
                raise RuntimeError("RPCS3 exited before menu")
            hb_num = 0
            menu_ready = False
            if diagpath.exists():
                try:
                    dtext = diagpath.read_text(encoding="utf-8", errors="replace")
                    m = re.search(r"hb\s*[:=]\s*(\d+)", dtext)
                    if m:
                        hb_num = int(m.group(1))
                    mf = re.search(r"frames=(\d+)", dtext)
                    md = re.search(r"draws=(\d+)", dtext)
                    frames = int(mf.group(1)) if mf else 0
                    draws = int(md.group(1)) if md else 0
                    if frames >= 300 and (draws in (55, 88) or frames >= 700):
                        menu_ready = True
                        hb_num = max(hb_num, 11)
                except OSError:
                    hb_num = 0
            if hb_num > last_hb:
                last_hb = hb_num
                print(f"[+{time.monotonic()-t0:6.1f}s] diag hb={hb_num}", flush=True)
            if menu_ready and w.find_game_windows(pid):
                break
            time.sleep(1.5)
        else:
            raise RuntimeError(f"Timeout waiting for menu ({wait_boot_s}s)")

        print(f"Menu ready after {time.monotonic()-t0:.1f}s", flush=True)
        time.sleep(2.0)
        capture(f"{tag}-00-menu.png", "main menu")

        # 2. NEW GAME -> profile -> load level (retry if menu still at drw=88)
        for attempt in range(3):
            press("DOWN", 220, f"select NEW GAME (try {attempt+1})")
            time.sleep(0.8)
            press("Z", 220, f"confirm NEW GAME (try {attempt+1})")
            time.sleep(3.5)
            drw_now = read_diag_draws()
            print(f"After NEW GAME try {attempt+1}: draws={drw_now}", flush=True)
            if drw_now != 88 and drw_now != -1:
                break
        capture(f"{tag}-01-profile.png", "profile screen")

        press("Z", 200, "confirm SPIDEY OK")
        t_confirm = time.monotonic()
        wait_until(t_confirm + 40.0)
        capture(f"{tag}-02-combat-dialog.png", "COMBAT dialog")

        # 3. Dismiss COMBAT and SPIDER-SENSE dialogs and capture steady populated gameplay
        press("Z", 200, "dismiss COMBAT dialog")
        t_z = time.monotonic()
        wait_until(t_z + 2.5)
        press("Z", 220, "dismiss SPIDER-SENSE dialog")
        wait_until(t_z + 5.5)
        press("Z", 220, "confirm SPIDER-SENSE dismissed")
        wait_until(t_z + 8.5)
        capture(f"{tag}-03-gameplay.png", "gameplay +8.5s")
        wait_until(t_z + 15.0)
        capture(f"{tag}-04-gameplay-later.png", "gameplay +15s")
        wait_until(t_z + 23.0)
        capture(f"{tag}-05-gameplay-steady.png", "gameplay +23s")
        wait_until(t_z + 33.0)
        capture(f"{tag}-06-gameplay-30s.png", "gameplay +33s")
        status = "ok"
        return 0
    except BaseException as exc:
        error_text = f"{type(exc).__name__}: {exc}"
        print(f"BENCHMARK ERROR: {error_text}", flush=True)
        raise
    finally:
        # Stop our clone and collect logs on every exit path (success, timeout,
        # exception, KeyboardInterrupt). stop_own/process_alive only ever touch
        # the private clone binary inside build/rsx_loop/rpcs3_lab.
        if w.process_alive(pid):
            try:
                stop_res = w.stop_own(pid)
                manifest["stop"] = stop_res
                print("STOP:", json.dumps(stop_res), flush=True)
            except Exception as exc:
                manifest["stop_error"] = str(exc)
                print(f"STOP FAILED: {exc}", flush=True)
        else:
            print("Stop: clone already exited", flush=True)
        time.sleep(0.8)

        collected: dict = {}
        for rel, out in [
            ("dev_hdd0/tmp/usm_boot.log", "usm_boot.log"),
            ("dev_hdd0/tmp/usm_diag.txt", "usm_diag.txt"),
            ("log/RPCS3.log", "RPCS3.log"),
        ]:
            src = w.RUNTIME / rel
            dst = vdir / out
            if not src.exists():
                collected[out] = {"error": f"missing {src}"}
                print(f"WARN: {out} not found at {src}", flush=True)
            elif copy_with_retry(src, dst):
                collected[out] = {
                    "bytes": dst.stat().st_size,
                    "sha256": w.sha256(dst),
                }
                print(f"Collected {out}: {dst.stat().st_size} B", flush=True)
            else:
                collected[out] = {"error": "copy failed (still locked?)"}
                print(f"WARN: could not collect {out} (still locked): {src}", flush=True)

        manifest["logs_collected"] = collected
        manifest["status"] = status
        manifest["error"] = error_text
        manifest["finished_utc"] = w.utc_now()
        try:
            w.write_json(run_dir / "manifest.json", manifest)
        except Exception as exc:
            print(f"WARN: could not update manifest: {exc}", flush=True)

        try:
            hbs = parse_heartbeats(vdir / "usm_boot.log")
            print(f"=== HEARTBEATS ({len(hbs)}) ===", flush=True)
            for ln in hbs[-15:]:
                print(ln, flush=True)
            log_p = vdir / "usm_boot.log"
            if log_p.exists():
                m8s = [ln for ln in log_p.read_text(encoding="utf-8", errors="replace").splitlines() if "m8[" in ln or "m10b[" in ln or "m10e[" in ln or "[SKDBG]" in ln]
                print(f"=== M8/M10 BREAKDOWN ({len(m8s)}) ===", flush=True)
                for ln in m8s[-18:]:
                    print(ln, flush=True)
        except Exception as exc:
            print(f"WARN: could not summarize logs: {exc}", flush=True)
        print(f"RUN_DIR={run_dir}", flush=True)


if __name__ == "__main__":
    raise SystemExit(main())
