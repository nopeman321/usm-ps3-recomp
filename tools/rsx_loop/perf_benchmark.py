"""Isolated RPCS3 populated gameplay performance benchmark for USM-PS3.

Wait condition uses game window + heartbeat count (hb[>=8]) instead of a fixed
boot-log byte threshold, so it works with USM_SHADER_DBG=0.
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

    # Remove residual telemetry.cfg if present
    for cfg in (
        w.RUNTIME / "dev_hdd0" / "game" / w.APP_ID / "USRDIR" / "telemetry.cfg",
        w.RUNTIME / "dev_hdd0" / "tmp" / "telemetry.cfg",
        w.RUNTIME / "dev_hdd0" / "tmp" / "usm_telemetry.cfg",
    ):
        if cfg.exists():
            cfg.unlink()
            print(f"Removed residual {cfg}", flush=True)

    stamp = datetime.now().strftime("%Y%m%d-%H%M")
    run_dir = w.RUNS / f"{tag}-perf-{stamp}"
    vdir = run_dir / f"variant_{tag}"
    capdir = vdir / "captures"
    capdir.mkdir(parents=True, exist_ok=True)

    deployed = w.deploy_artifacts()
    print("Deployed:", json.dumps(deployed), flush=True)
    (run_dir / "manifest.json").write_text(
        json.dumps(
            {
                "tag": tag,
                "started_local": datetime.now().astimezone().isoformat(timespec="seconds"),
                "deployed": deployed,
            },
            indent=2,
        ) + "\n",
        encoding="utf-8",
    )
    w.set_profile("fast", log_shaders=False)

    info = w.launch("fast", run_dir, timeout_s=0)
    w.write_json(w.LOOP_DIR / "active_pid.json", info)
    pid = info["pid"]
    print(f"Launched rsxlab PID={pid}", flush=True)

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
        print(f"CAP {name} {r.get('bytes')} B {r.get('size')}", flush=True)

    def wait_until(t: float) -> None:
        while time.monotonic() < t:
            time.sleep(0.05)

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
                draws  = int(md.group(1)) if md else 0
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

    stop_res = w.stop_own(pid)
    print("STOP:", json.dumps(stop_res), flush=True)
    time.sleep(0.8)

    for rel, out in [
        ("dev_hdd0/tmp/usm_boot.log", "usm_boot.log"),
        ("dev_hdd0/tmp/usm_diag.txt", "usm_diag.txt"),
        ("log/RPCS3.log", "RPCS3.log"),
    ]:
        src = w.RUNTIME / rel
        if src.exists():
            dst = vdir / out
            if copy_with_retry(src, dst):
                print(f"Collected {out}: {dst.stat().st_size} B", flush=True)
            else:
                print(f"WARN: could not collect {out} (still locked): {src}", flush=True)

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

    print(f"RUN_DIR={run_dir}", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
