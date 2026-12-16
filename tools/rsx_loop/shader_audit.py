"""Auditoría estática del estado compilado y de los shaders fuente de USM."""

from __future__ import annotations

import argparse
import json
from pathlib import Path

import rpcs3_worker as worker
from rsx_loop import audit_existing, find_built_candidate


def main() -> int:
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--output", type=Path)
    args = p.parse_args()
    report = {
        "candidate": find_built_candidate(Path(".")),
        "audit": audit_existing(),
        "normative_note": (
            "Esta auditoría inventaría los artefactos existentes. Toda recompilación "
            "debe pasar además cgc/cgcomp dentro de usm-ps3dev:cg y conservar ARB/VPO/FPO."
        ),
    }
    text = json.dumps(report, ensure_ascii=False, indent=2)
    if args.output:
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_text(text + "\n", encoding="utf-8")
    print(text)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
