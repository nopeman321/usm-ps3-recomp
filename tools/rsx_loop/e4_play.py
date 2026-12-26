"""E4 RPCS3 run: replay the baseline C0 input/capture timeline and collect evidence.

Usage: python e4_play.py <variant_dir> <tag>
Expects the private clone already launched with the desired telemetry.cfg.
Times are offsets (seconds) from the first Z, matching the C0 baseline cadence:
  Z +0, cap +3, cap +25, Z +45, cap +48, Z +67, cap +71, Z +72, cap +76,
  Z +100, cap +103, optional extra steady-state captures at +112 and +120.
"""
from __future__ import annotations

import json
import sys
import time
from pathlib import Path

try:  # optional author-side helper; fallback keeps the script self-contained
    from progress import Progress
except ImportError:
    from progress_compat import Progress

import rpcs3_worker as w

run_dir = Path(sys.argv[1])
tag = sys.argv[2]
vdir = run_dir / f"variant_{tag}"
capdir = vdir / "captures"
capdir.mkdir(parents=True, exist_ok=True)
rec = json.loads((w.LOOP_DIR / "active_pid.json").read_text())
pid = rec["pid"]
events = [
    (0.0, "key", "Z", "select highlighted CONTINUE"),
    (3.0, "cap", "after-z", ""),
    (25.0, "cap", "populated-01", ""),
    (45.0, "key", "Z", "skip tutorial 1"),
    (48.0, "cap", "populated-02", ""),
    (67.0, "key", "Z", "skip tutorial 2"),
    (71.0, "cap", "populated-03", ""),
    (72.0, "key", "Z", "skip tutorial 3"),
    (76.0, "cap", "populated-04", ""),
    (100.0, "key", "Z", "skip tutorial 4"),
    (103.0, "cap", "populated-05", ""),
    (112.0, "cap", "populated-06", ""),
    (120.0, "cap", "populated-07", ""),
]
# Busy-wait in short sleeps so captures must happen at the scheduled offset.
t0 = time.monotonic()
clock0 = w.utc_now()
log_path = vdir / "input.jsonl"
log_path.write_text("", encoding="utf-8")
p = Progress(total=len(events), label=f"E4 {tag} timeline", unit="ev")
for off, kind, arg, note in events:
    while time.monotonic() - t0 < off:
        time.sleep(0.05)
    if not w.process_alive(pid):
        print(f"PROCESS EXITED before event +{off:.1f}s", flush=True)
        break
    if kind == "key":
        r = w.press_key(pid, arg, 160)
        r["offset_s"] = round(time.monotonic() - t0, 2)
        r["note"] = note
        with log_path.open("a", encoding="utf-8") as fh:
            fh.write(json.dumps(r, ensure_ascii=False) + "\n")
        print(f"[+{r['offset_s']:6.2f}s] KEY {arg} posted_down={r['posted_down']} hwnd={r['hwnd']}", flush=True)
    else:
        out = capdir / f"{tag}-{arg}.png"
        r = w.capture_window(pid, out)
        r["offset_s"] = round(time.monotonic() - t0, 2)
        out.with_suffix(".json").write_text(json.dumps(r, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
        print(f"[+{r['offset_s']:6.2f}s] CAP {out.name} bytes={r['bytes']} size={r['size']}", flush=True)
    p.update(note=f"+{off:.0f}s {kind} {arg}")
p.close()
(vdir / "timeline.json").write_text(json.dumps({
    "t0_utc": clock0, "wall_s": round(time.monotonic() - t0, 2),
    "events": [{"offset_s": e[0], "kind": e[1], "arg": e[2], "note": e[3]} for e in events],
}, indent=2) + "\n", encoding="utf-8")
print("DONE", round(time.monotonic() - t0, 2), "s; pid", pid, "alive", w.process_alive(pid), flush=True)
