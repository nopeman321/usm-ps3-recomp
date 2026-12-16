"""Drive one freshly launched RPCS3 clone run (variant A/B/C) to the E4 frame.

Preconditions: private clone launched with the variant's telemetry.cfg and the
D-B EBOOT (hash checked by caller). Warm cache yields the menu in ~65 s.
Steps: wait boot/menu -> DOWN, Z (NEW GAME) -> capture profile screen -> Z
(confirm SPIDEY) -> wait 40 s -> capture COMBAT dialog -> Z (dismiss) -> fixed
delays -> captures -> stop our clone -> copy its logs into the variant folder.
Every input/capture is logged with UTC time in <variant>/actions.jsonl.
"""
from __future__ import annotations

import ctypes
import json
import sys
import time
from pathlib import Path

sys.path.insert(0, r"C:\Users\Juanjo\.dsh\script-progress")
from progress import Progress

import rpcs3_worker as w

run_dir = Path(sys.argv[1]).resolve()
tag = sys.argv[2]
vdir = run_dir / f"variant_{tag}"
capdir = vdir / "captures"
capdir.mkdir(parents=True, exist_ok=True)
rec = json.loads((w.LOOP_DIR / "active_pid.json").read_text())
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
    log("capture", {"file": name, "bytes": r["bytes"], "size": r["size"], "captured_utc": r["captured_utc"], "note": note})


def wait_until(t: float) -> None:
    while time.monotonic() < t:
        time.sleep(0.05)


p = Progress(total=6, label=f"E4 {tag} drive", unit="st")
# 1. Wait for warm boot: boot log created/grown and game window present.
t_start = time.monotonic()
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
# 6. Stop our clone and snapshot logs
alive_before = w.process_alive(pid)
stop_res = w.stop_own(pid)
log("stop", {"pid": pid, "alive_before": alive_before, **stop_res})
time.sleep(0.8)
for rel, out in [
    ("dev_hdd0/tmp/usm_boot.log", "usm_boot.log"),
    ("dev_hdd0/tmp/usm_diag.txt", "usm_diag.txt"),
    ("log/RPCS3.log", "RPCS3.log"),
]:
    src = w.RUNTIME / rel
    if src.exists():
        import shutil
        dst = vdir / out
        shutil.copy2(src, dst)
        print("collected", out, dst.stat().st_size, w.sha256(dst), flush=True)
p.update(note="logs collected")
p.close()
print("DRIVE DONE", tag, round(time.monotonic() - t_start, 2), "s", flush=True)
