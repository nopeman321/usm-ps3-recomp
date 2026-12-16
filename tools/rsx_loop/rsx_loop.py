"""Command line entry point for the isolated USM/RSX RPCS3 debugging loop."""

from __future__ import annotations

import argparse
import difflib
import json
import os
import re
import subprocess
import sys
import time
from datetime import datetime, timezone
from pathlib import Path

import psutil

import rpcs3_worker as worker
from rpcs3_worker import (
    LOOP_DIR,
    REFS,
    ROOT,
    RUNS,
    RUNTIME,
    STATE_FILE,
    STATUS_FILE,
    read_json,
    sha256,
    utc_now,
    write_json,
)


TREE = "tree-b29b0a6d32056852"


def default_state() -> dict:
    return {
        "goal": "Generar shaders RSX de USM iguales a las referencias mediante un bucle RPCS3 aislado.",
        "timeline_tree": TREE,
        "stage": "new",
        "created_utc": utc_now(),
        "updated_utc": utc_now(),
        "candidate": None,
        "baseline_run": None,
        "references_manifest": str(REFS / "manifest.json"),
        "iterations": [],
        "next_action": "Inicializar el clon privado y ejecutar la línea base C0.",
    }


def load_state() -> dict:
    return read_json(STATE_FILE, None) or default_state()


def save_state(state: dict) -> None:
    state["updated_utc"] = utc_now()
    write_json(STATE_FILE, state)


def git_value(*args: str) -> str:
    return subprocess.check_output(["git", *args], cwd=ROOT, text=True, errors="replace").strip()


def git_diff_worktree() -> str:
    # Only tracked modifications to the files that matter for the loop.
    paths = [
        "source/shaders/usm_fshader.fcg",
        "source/shaders/usm_vshader.vcg",
        "source/shims/d3d9_rsx.c",
        "Makefile",
    ]
    return subprocess.check_output(
        ["git", "--no-pager", "diff", "--", *paths],
        cwd=ROOT,
        text=True,
        errors="replace",
    )


def find_built_candidate(workdir: Path) -> dict:
    """Identify the package/EBOOT that exists now without rebuilding it."""
    pkg_dir = ROOT / "build" / "pkg"
    eboot = pkg_dir / "USRDIR" / "EBOOT.BIN"
    shader_f = ROOT / "source" / "shaders" / "usm_fshader.fcg"
    shader_v = ROOT / "source" / "shaders" / "usm_vshader.vcg"
    fpo = ROOT / "build" / "shaders" / "usm_fshader.fpo"
    vpo = ROOT / "build" / "shaders" / "usm_vshader.vpo"
    if not eboot.exists():
        raise FileNotFoundError(eboot)

    packages = sorted(
        (p for p in ROOT.glob("USM*.pkg") if re.fullmatch(r"USM\d{6}\.pkg", p.name)),
        key=lambda p: p.stat().st_mtime,
    )
    pkg = packages[-1] if packages else None

    # Makefile stamps only when sources change; compare timestamps to warn about
    # a stale artifact. This is deliberately conservative, not a proof.
    newest_source = max(shader_f.stat().st_mtime, shader_v.stat().st_mtime)
    eboot_m = eboot.stat().st_mtime
    fpo_m = fpo.stat().st_mtime if fpo.exists() else 0
    vpo_m = vpo.stat().st_mtime if vpo.exists() else 0
    return {
        "id": "C0",
        "label": "WIP alfa/remuestreo preservado como línea base",
        "package": str(pkg) if pkg else None,
        "package_sha256": sha256(pkg) if pkg else None,
        "package_bytes": pkg.stat().st_size if pkg else None,
        "package_mtime_utc": datetime.fromtimestamp(pkg.stat().st_mtime, timezone.utc).isoformat() if pkg else None,
        "eboot": str(eboot),
        "eboot_sha256": sha256(eboot),
        "eboot_bytes": eboot.stat().st_size,
        "eboot_mtime_utc": datetime.fromtimestamp(eboot_m, timezone.utc).isoformat(),
        "sources": {
            str(p.relative_to(ROOT)): {
                "sha256": sha256(p),
                "bytes": p.stat().st_size,
                "mtime_utc": datetime.fromtimestamp(p.stat().st_mtime, timezone.utc).isoformat(),
            }
            for p in (shader_f, shader_v)
        },
        "compiled": {
            str(p.relative_to(ROOT)): {
                "exists": p.exists(),
                "sha256": sha256(p) if p.exists() else None,
                "bytes": p.stat().st_size if p.exists() else None,
                "mtime_utc": datetime.fromtimestamp(p.stat().st_mtime, timezone.utc).isoformat() if p.exists() else None,
            }
            for p in (fpo, vpo)
        },
        "artifact_looks_current": bool(
            fpo.exists()
            and fpo_m >= shader_f.stat().st_mtime
            and vpo.exists()
            and vpo_m >= shader_v.stat().st_mtime
            and eboot_m >= fpo_m
        ),
        "newest_shader_source_mtime": newest_source,
    }


def audit_existing() -> dict:
    """Static inventory of the already-built diagnostics available without mutation."""
    fpo_asm = ROOT / "build" / "shaders" / "usm_fshader.fpo.asm"
    compiled = ROOT / "build" / "shaders" / "usm_fshader.fpo"
    result: dict = {"utc": utc_now()}
    if fpo_asm.exists():
        text = fpo_asm.read_text(encoding="utf-8", errors="replace")
        instructions = []
        for raw in text.splitlines():
            s = raw.strip()
            if not s or s.startswith(("!", "#", ";", "//")) or s.startswith(("TEMP", "ALIAS", "ATTRIB", "OUTPUT", "PARAM")):
                continue
            if raw[:1].isspace():
                instructions.append(s)
        result["fragment_arb_asm"] = {
            "path": str(fpo_asm),
            "lines": len(text.splitlines()),
            "instruction_like_lines": len(instructions),
            "h_register_mentions": len(re.findall(r"\b(?:H[0-3]|R[0-9]+\.H)\b", text, re.I)),
            "branch_or_call_ops": len(re.findall(r"^\s*(?:BRA|CAL|RET|IF)\b", text, re.M | re.I)),
            "note": "Recuento informativo del ARB existente; la auditoría normativa se ejecuta al recompilar.",
        }
    if compiled.exists():
        # Footer carries the actual microcode words. Keep only facts that are
        # reliable without reimplementing cgcomp's decoder here.
        data = compiled.read_bytes()
        result["fragment_microcode"] = {
            "path": str(compiled),
            "bytes": len(data),
            "sha256": sha256(compiled),
        }
    telemetry_sources = [
        ROOT / "source" / "shims" / "d3d9_rsx.c",
        ROOT / "source" / "shaders" / "usm_fshader.fcg",
    ]
    result["instrumentation_markers"] = {
        str(p.relative_to(ROOT)): {
            "USM_SHADER_DBG": bool(re.search(r"#define\s+USM_SHADER_DBG\s+1", p.read_text(errors="replace"))),
            "USM_DIAG_ALPHA_CHANNELS": (
                re.search(r"#define\s+USM_DIAG_ALPHA_CHANNELS\s+(\d+)", p.read_text(errors="replace")).group(1)
                if re.search(r"#define\s+USM_DIAG_ALPHA_CHANNELS\s+(\d+)", p.read_text(errors="replace"))
                else None
            ),
        }
        for p in telemetry_sources
    }
    return result


def cmd_init(args: argparse.Namespace) -> int:
    manifest = worker.ensure_clone()
    if not STATE_FILE.exists():
        save_state(default_state())
    if not (REFS / "manifest.json").exists():
        refs = {
            "version": 1,
            "created_utc": utc_now(),
            "status": "awaiting_authoritative_visual_references",
            "goldens": [],
            "excluded_local_evidence": [
                "docs/evidence/probe_channels_menu.png",
                "docs/evidence/probe_channels_gameplay.png",
                "docs/evidence/candidate_c_hud.png",
            ],
            "note": "Las imágenes locales de docs/evidence son sondas de hardware, no referencias visuales del juego original.",
        }
        write_json(REFS / "manifest.json", refs)
        (REFS / "README.md").write_text(
            "# Referencias visuales\n\n"
            "Coloca aquí las capturas autoritativas (juego original PC/Switch o aportadas por el usuario) "
            "y regístralas en `manifest.json` con escena/estado, resolución, origen y regiones. "
            "Las capturas de `docs/evidence/` son sondas de diagnóstico y no se usan como golden.\n",
            encoding="utf-8",
        )
    print(json.dumps({"clone": manifest, "state": str(STATE_FILE)}, ensure_ascii=False, indent=2))
    return 0


def cmd_baseline(args: argparse.Namespace) -> int:
    worker.ensure_clone()
    state = load_state()
    stamp = datetime.now().strftime("%Y%m%d-%H%M%S")
    run_dir = RUNS / f"C0-baseline-{stamp}"
    run_dir.mkdir(parents=True, exist_ok=True)

    candidate = find_built_candidate(run_dir)
    diff = git_diff_worktree()
    (run_dir / "worktree.patch").write_text(diff, encoding="utf-8")
    diff_lines = diff.splitlines()
    worktree = {
        "head": git_value("rev-parse", "HEAD"),
        "branch": git_value("rev-parse", "--abbrev-ref", "HEAD"),
        "status_short": git_value("status", "--short").splitlines(),
        "tracked_patch_lines": len(diff_lines),
        "tracked_patch_sha256": __import__("hashlib").sha256(diff.encode()).hexdigest(),
    }
    audit = audit_existing()
    profile_path = worker.set_profile("fast", log_shaders=False)
    deployed = worker.deploy_artifacts()
    manifest = {
        "run_id": run_dir.name,
        "kind": "baseline",
        "candidate": candidate,
        "worktree": worktree,
        "audit": audit,
        "rpcs3_profile": {"name": "fast", "path": str(profile_path), "text": profile_path.read_text(encoding="utf-8")},
        "deployed_into_clone": deployed,
        "rpcs3_launch": None,
        "created_utc": utc_now(),
    }
    write_json(run_dir / "manifest.json", manifest)
    state.update(
        {
            "stage": "baseline_pending",
            "candidate": candidate,
            "baseline_run": str(run_dir),
            "active_run": str(run_dir),
            "next_action": "Lanzar RPCS3 privado con el perfil fast y observar el arranque.",
        }
    )
    save_state(state)
    print(json.dumps({"run_dir": str(run_dir), "artifact_looks_current": candidate["artifact_looks_current"], "package": candidate["package"], "deployed": deployed}, ensure_ascii=False, indent=2))
    return 0


def active_record() -> dict:
    rec = read_json(LOOP_DIR / "active_pid.json", {})
    if not rec:
        raise RuntimeError("No hay PID activo registrado por el arnés.")
    return rec


def cmd_launch(args: argparse.Namespace) -> int:
    state = load_state()
    run_dir = Path(state.get("active_run") or "")
    if not run_dir.is_dir():
        raise RuntimeError("No hay run activo; ejecuta baseline primero.")
    rec = read_json(LOOP_DIR / "active_pid.json", {})
    if rec and worker.process_alive(rec.get("pid", -1)):
        raise RuntimeError(f"El clon ya está activo con PID {rec['pid']}; no se duplica.")
    profile = args.profile or "fast"
    worker.set_profile(profile, log_shaders=args.log_shaders)
    info = worker.launch(profile, run_dir, timeout_s=args.timeout_s)
    write_json(LOOP_DIR / "active_pid.json", info)
    manifest = read_json(run_dir / "manifest.json", {})
    manifest["rpcs3_launch"] = info
    write_json(run_dir / "manifest.json", manifest)
    state["stage"] = "running_baseline"
    state["next_action"] = "Observar logs/ventana y capturar la primera imagen estable."
    save_state(state)
    print(json.dumps(info, ensure_ascii=False, indent=2))
    return 0


def cmd_status(args: argparse.Namespace) -> int:
    rec = read_json(LOOP_DIR / "active_pid.json", {})
    pid = rec.get("pid")
    alive = worker.process_alive(pid) if pid else False
    windows = worker.find_game_windows(pid) if alive else []
    logs = {}
    for name, path in worker.log_paths().items():
        if path.exists():
            stat = path.stat()
            tail = ""
            try:
                with path.open("rb") as fh:
                    fh.seek(max(0, stat.st_size - 5000))
                    tail = fh.read().decode("utf-8", "replace")
            except OSError:
                pass
            logs[name] = {"path": str(path), "bytes": stat.st_size, "mtime_utc": datetime.fromtimestamp(stat.st_mtime, timezone.utc).isoformat(), "last_lines": tail.splitlines()[-6:]}
    info = {"pid": pid, "alive": alive, "windows": windows, "logs": logs, "state_stage": load_state().get("stage")}
    print(json.dumps(info, ensure_ascii=False, indent=2))
    return 0


def cmd_capture(args: argparse.Namespace) -> int:
    rec = read_json(LOOP_DIR / "active_pid.json", {})
    pid = rec.get("pid")
    if not pid or not worker.process_alive(pid):
        raise RuntimeError("No hay proceso del clon activo que capturar.")
    run_dir = Path(load_state()["active_run"])
    out = Path(args.output) if args.output else run_dir / "captures" / f"capture-{datetime.now().strftime('%H%M%S')}.png"
    result = worker.capture_window(pid, out)
    write_json(out.with_suffix(".json"), result)
    print(json.dumps(result, ensure_ascii=False, indent=2))
    return 0


def cmd_stop(args: argparse.Namespace) -> int:
    rec = active_record()
    pid = rec.get("pid")
    result = worker.stop_own(pid) if pid else {"stopped": False}
    result["run_dir"] = load_state().get("active_run")
    state = load_state()
    state["stage"] = "baseline_stopped"
    state["next_action"] = "Recopilar logs/capturas y emitir informe de línea base."
    save_state(state)
    print(json.dumps(result, ensure_ascii=False, indent=2))
    return 0


def cmd_key(args: argparse.Namespace) -> int:
    rec = active_record()
    pid = rec.get("pid")
    if not pid or not worker.process_alive(pid):
        raise RuntimeError("No hay proceso del clon activo para recibir la tecla.")
    result = worker.press_key(pid, args.key, args.hold_ms)
    run_dir = Path(load_state()["active_run"])
    with (run_dir / "input.jsonl").open("a", encoding="utf-8") as fh:
        fh.write(json.dumps(result, ensure_ascii=False) + "\n")
    print(json.dumps(result, ensure_ascii=False, indent=2))
    return 0


def cmd_collect(args: argparse.Namespace) -> int:
    state = load_state()
    run_dir = Path(state["active_run"])
    logs = worker.collect_logs(run_dir)
    info = read_json(run_dir / "manifest.json", {})
    info["collected_logs"] = logs
    info["collected_utc"] = utc_now()
    write_json(run_dir / "manifest.json", info)
    print(json.dumps(logs, ensure_ascii=False, indent=2))
    return 0


def cmd_set_profile(args: argparse.Namespace) -> int:
    path = worker.set_profile(args.name, log_shaders=args.log_shaders)
    print(path)
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)
    sub.add_parser("init").set_defaults(func=cmd_init)
    sub.add_parser("baseline").set_defaults(func=cmd_baseline)
    p = sub.add_parser("launch")
    p.add_argument("--profile", choices=["fast", "stable"], default="fast")
    p.add_argument("--log-shaders", action="store_true")
    p.add_argument("--timeout-s", type=int, default=0)
    p.set_defaults(func=cmd_launch)
    sub.add_parser("status").set_defaults(func=cmd_status)
    p = sub.add_parser("capture")
    p.add_argument("--output")
    p.set_defaults(func=cmd_capture)
    p = sub.add_parser("key")
    p.add_argument("key")
    p.add_argument("--hold-ms", type=int, default=160)
    p.set_defaults(func=cmd_key)
    sub.add_parser("stop").set_defaults(func=cmd_stop)
    sub.add_parser("collect").set_defaults(func=cmd_collect)
    p = sub.add_parser("set-profile")
    p.add_argument("name", choices=["fast", "stable"])
    p.add_argument("--log-shaders", action="store_true")
    p.set_defaults(func=cmd_set_profile)
    args = parser.parse_args()
    try:
        return args.func(args)
    except Exception as exc:
        print(json.dumps({"error": str(exc), "type": type(exc).__name__}, ensure_ascii=False, indent=2), file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
