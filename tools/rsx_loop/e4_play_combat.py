"""E4 RPCS3 run from the COMBAT! tutorial dialog (NEW GAME path) forward.

Reproduces the C0 baseline cadence measured from fast-c0-populated-01 (dialog)
to fast-c0-populated-05 (clean gameplay), with the scheduled inputs at the same
relative offsets. Writes captures/input/timeline into <run_dir>/variant_<tag>/.

Usage: python e4_play_combat.py <variant_dir> <tag>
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

vdir = Path(sys.argv[1])
tag = sys.argv[2]
capdir = vdir / "captures"
capdir.mkdir(parents=True, exist_ok=True)
rec = json.loads((w.LOOP_DIR / "active_pid.json").read_text())
pid = rec["pid"]
user32 = ctypes.windll.user32

events = [
    (0.0, "cap", "01-combat", "COMBAT! dialog (equiv. baseline fast-c0-populated-01)"),
    (20.0, "key", "Z", "confirm COMBAT OK"),
    (23.0, "cap", "02-combat-ok", ""),
    (42.0, "key", "Z", "skip next tutorial"),
    (46.0, "cap", "03-banner", ""),
    (47.0, "key", "Z", "advance tutorial"),
    (51.0, "cap", "04-banner", ""),
    (75.0, "key", "Z", "finish tutorial"),
    (78.0, "cap", "05-clean", "target: clean gameplay (equiv. baseline fast-c0-populated-05)"),
    (87.0, "cap", "06-steady", ""),
    (95.0, "cap", "07-steady", ""),
]

t0 = time.monotonic()
clock0 = w.utc_now()
inp = vdir / f"input_combat_{tag}.jsonl"
inp.write_text("", encoding="utf-8")
p = Progress(total=len(events), label=f"E4 {tag} combat timeline", unit="ev")
for off, kind, arg, note in events:
    while time.monotonic() - t0 < off:
        time.sleep(0.05)
    if not w.process_alive(pid):
        print(f"PROCESS EXITED before +{off:.1f}s", flush=True)
        break
    if kind == "key":
        r = w.press_key(pid, arg, 160)
        r.update({"offset_s": round(time.monotonic() - t0, 2), "note": note})
        with inp.open("a", encoding="utf-8") as fh:
            fh.write(json.dumps(r, ensure_ascii=False) + "\n")
        print(f"[+{r['offset_s']:6.2f}s] KEY {arg} posted_down={r['posted_down']} utc={r['utc']}", flush=True)
    else:
        try:
            wins = w.find_game_windows(pid)
            if not wins:
                print(f"[+{time.monotonic()-t0:.2f}s] NO WINDOW for capture {arg}", flush=True)
            else:
                hwnd = wins[0]["hwnd"]
                user32.SetForegroundWindow(hwnd)
                out = capdir / f"{tag}-{arg}.png"
                r = w.capture_window(pid, out)
                r["offset_s"] = round(time.monotonic() - t0, 2)
                r["note"] = note
                out.with_suffix(".json").write_text(json.dumps(r, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
                print(f"[+{r['offset_s']:6.2f}s] CAP {out.name} bytes={r['bytes']} size={r['size']} utc={r['captured_utc']}", flush=True)
        except Exception as exc:
            print(f"[+{time.monotonic()-t0:.2f}s] CAPTURE ERROR {arg}: {exc}", flush=True)
    p.update(note=f"+{off:.0f}s {kind} {arg}")
p.close()
(vdir / f"timeline_combat_{tag}.json").write_text(json.dumps({
    "t0_utc": clock0, "wall_s": round(time.monotonic() - t0, 2), "pid": pid,
    "events": [{"offset_s": e[0], "kind": e[1], "arg": e[2], "note": e[3]} for e in events],
}, indent=2) + "\n", encoding="utf-8")
print("DONE", round(time.monotonic() - t0, 2), "s; alive", w.process_alive(pid), flush=True)
