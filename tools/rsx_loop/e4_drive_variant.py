"""Drive one freshly launched RPCS3 clone run (variant A/B/C) to the E4 frame.

Preconditions: private clone launched with the variant's telemetry.cfg and the
D-B EBOOT (hash checked by caller). Warm cache yields the menu in ~65 s.
Steps: wait boot/menu -> DOWN, Z (NEW GAME) -> capture profile screen -> Z
(confirm SPIDEY) -> wait 40 s -> capture COMBAT dialog -> Z (dismiss) -> fixed
delays -> captures -> stop our clone -> copy its logs into the variant folder.
Every input/capture is logged with UTC time in <variant>/actions.jsonl.

The clone is stopped and its logs collected in a try/finally block, so a boot
timeout, missing window or exception still tears down the private instance and
leaves the logs/ result JSON behind (TOOL12).
"""
from __future__ import annotations

import ctypes
import json
import sys
import time
from pathlib import Path

try:  # optional author-side helper; fallback keeps the script self-contained
    from progress import Progress
except ImportError:
    from progress_compat import Progress

import rpcs3_worker as w

run_dir = Path(sys.argv[1]).resolve()
tag = sys.argv[2]
vdir = run_dir / f"variant_{tag}"
capdir = vdir / "captures"
capdir.mkdir(parents=True, exist_ok=True)
rec = json.loads((w.LOOP_DIR / "active_pid.json").read_text(encoding="utf-8"))
pid = rec["pid"]
user32 = ctypes.windll.user32
actions = vdir / "actions.jsonl"
actions.write_text("", encoding="utf-8")


def log(kind: str, data: dict) -> None:
    data = dict(data)
    data["kind"] = kind
    data["utc"] = w.utc_now()
    with actions.open("a", encoding="utf-8") as fh:
        fh.write(json.dumps(data, ensure_ascii=False) + "\n")
    print(w.utc_now(), kind, {k: v for k, v in data.items() if k not in ("kind", "utc")}, flush=True)


def foreground() -> int:
    wins = w.find_game_windows(pid)
    if not wins:
        raise RuntimeError(f"PID {pid} sin ventana de juego")
    hwnd = max(wins, key=lambda x: x["width"] * x["height"])["hwnd"]
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.25)
    return hwnd


def press(key: str, hold_ms: int, note: str) -> None:
    foreground()
    r = w.press_key(pid, key, hold_ms)
    r["note"] = note
    log("key", r)


def capture(name: str, note: str = "") -> None:
    foreground()
    out = capdir / name
    r = w.capture_window(pid, out)
    r["note"] = note
    out.with_suffix(".json").write_text(json.dumps(r, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    log("capture", {"file": name, "bytes": r["bytes"], "size": r["size"], "method": r.get("method"), "captured_utc": r["captured_utc"], "note": note})


def wait_until(t: float) -> None:
    while time.monotonic() < t:
        time.sleep(0.05)


p = Progress(total=6, label=f"E4 {tag} drive", unit="st")
t_start = time.monotonic()
status = "failed"
error_text = None
try:
    # 1. Wait for warm boot: boot log created/grown and game window present.
    logpath = w.RUNTIME / "dev_hdd0" / "tmp" / "usm_boot.log"
    size = -1
    while time.monotonic() - t_start < 240:
        if not w.process_alive(pid):
            raise RuntimeError("process exited before menu")
        try:
            size = logpath.stat().st_size
        except OSError:
            size = -1
        if size > 50000 and w.find_game_windows(pid):
            break
        time.sleep(1.0)
    else:
        raise RuntimeError("timeout waiting warm boot menu")
    print(f"menu ready after {time.monotonic()-t_start:.1f}s; bootlog={size} bytes", flush=True)
    log("menu_ready", {"elapsed_s": round(time.monotonic() - t_start, 2), "bootlog_bytes": size})
    time.sleep(2.0)
    capture(f"{tag}-00-menu.png", "main menu, CONTINUE highlighted")
    p.update(note="menu ready")
    # 2. NEW GAME -> CREATE-NEW-PROFILE
    press("DOWN", 180, "move highlight to NEW GAME")
    time.sleep(0.7)
    press("Z", 180, "select NEW GAME")
    time.sleep(3.5)
    capture(f"{tag}-01-profile.png", "CREATE-NEW-PROFILE SPIDEY OK")
    p.update(note="NEW GAME selected")
    # 3. Confirm profile -> wait loading
    press("Z", 200, "confirm profile SPIDEY OK")
    t_confirm = time.monotonic()
    wait_until(t_confirm + 40.0)
    capture(f"{tag}-02-combat-dialog.png", "COMBAT! dialog after new-game load")
    p.update(note="post-load capture")
    # 4. Dismiss COMBAT -> canonical E4 gameplay frame
    press("Z", 200, "dismiss COMBAT! dialog")
    t_z = time.monotonic()
    wait_until(t_z + 4.5)
    capture(f"{tag}-03-gameplay.png", "CANONICAL E4 frame: banner tutorial gameplay (~5 s after COMBAT Z)")
    p.update(note="canonical capture")
    # 5. Extra time points without further input (camera/character evolve naturally)
    wait_until(t_z + 12.0)
    capture(f"{tag}-04-gameplay-later.png", "same run +12 s, no extra input")
    p.update(note="later capture")
    wait_until(t_z + 20.0)
    capture(f"{tag}-05-gameplay-steady.png", "same run +20 s, no extra input")
    p.update(note="steady capture")
    status = "ok"
except BaseException as exc:
    error_text = f"{type(exc).__name__}: {exc}"
    print("E4 DRIVE ERROR:", error_text, flush=True)
    raise
finally:
    # 6. Always stop our clone (never a foreign process) and snapshot its logs.
    alive_before = w.process_alive(pid)
    try:
        stop_res = w.stop_own(pid)
    except Exception as exc:  # cleanup must never mask the original error
        stop_res = {"pid": pid, "stopped": False, "error": str(exc)}
    log("stop", {"pid": pid, "alive_before": alive_before, "status": status, "error": error_text, **stop_res})
    time.sleep(0.8)
    collected = w.collect_logs(vdir)
    for name, info in collected.items():
        if "copy" in info:
            print("collected", name, info["bytes"], info["sha256"], flush=True)
        else:
            print("WARN collect", name, info.get("error"), flush=True)
    try:
        (vdir / "drive_result.json").write_text(
            json.dumps(
                {
                    "status": status,
                    "error": error_text,
                    "stop": stop_res,
                    "logs": collected,
                    "elapsed_s": round(time.monotonic() - t_start, 2),
                    "finished_utc": w.utc_now(),
                },
                indent=2,
            ) + "\n",
            encoding="utf-8",
        )
    except OSError as exc:
        print("WARN drive_result.json:", exc, flush=True)
    p.update(note="logs collected")
    p.close()
print("DRIVE DONE", tag, round(time.monotonic() - t_start, 2), "s", flush=True)
