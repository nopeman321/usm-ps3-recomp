"""Private RPCS3 runtime helpers for the USM RSX debugging loop.

This module never addresses an emulator by process *name*. Every operation
that can stop or capture a process is scoped to the private clone and a PID
recorded by this harness.
"""

from __future__ import annotations

import ctypes
import hashlib
import json
import os
import shutil
import struct
import subprocess
import time
from ctypes import wintypes
from datetime import datetime, timezone
from pathlib import Path

import psutil
from PIL import ImageGrab


ROOT = Path(__file__).resolve().parents[2]
LOOP_DIR = ROOT / "build" / "rsx_loop"
RUNTIME = LOOP_DIR / "rpcs3_lab"
RUNS = LOOP_DIR / "runs"
STATE_FILE = LOOP_DIR / "state.json"
STATUS_FILE = LOOP_DIR / "STATUS.md"
REFS = ROOT / "tools" / "rsx_loop" / "references"

SOURCE_RUNTIME = Path(
    r"C:\Users\Juanjo\.gemini\antigravity\scratch\ps3-monochrome\emulator\rpcs3"
)
GAME_FILES = Path(
    r"C:\Users\Juanjo\Desktop\Ultimate_Spider_Man_Win_Preinstalled_EN\Game Files"
)
APP_ID = "USM000001"
# A distinct process image name prevents unrelated automation that targets
# every process called "rpcs3" from terminating our private instance. Bytes
# are identical to the cloned rpcs3.exe.
LAUNCHER_NAME = "rsxlab.exe"

# Runtime data belonging to other titles and disposable state is deliberately
# left behind. The new instance builds its own caches and logs.
CLONE_IGNORE = {
    "cache",
    "captures",
    "log",
    "screenshots",
    "shaderlog",
    "rpcs3_old",
    "dev_hdd0",
    "config",
    "GuiConfigs",
    "PS3UPDAT.PUP",
    "rpcs3_latest.7z",
    "RPCS3.buf",
    "shortcuts.vdf.backup",
    "update_history.log",
}


def utc_now() -> str:
    return datetime.now(timezone.utc).isoformat(timespec="seconds")


def sha256(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as fh:
        for chunk in iter(lambda: fh.read(4 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def write_json(path: Path, data: object) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    tmp = path.with_suffix(path.suffix + ".tmp")
    tmp.write_text(json.dumps(data, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    os.replace(tmp, path)


def read_json(path: Path, default: object = None) -> object:
    if not path.exists():
        return default
    return json.loads(path.read_text(encoding="utf-8"))


def _is_inside(path: Path, parent: Path) -> bool:
    try:
        path.resolve().relative_to(parent.resolve())
        return True
    except ValueError:
        return False


def clone_manifest_path() -> Path:
    return LOOP_DIR / "clone.json"


def ensure_clone() -> dict:
    """Create the private copy once and verify it is the one we recorded."""
    if RUNTIME.exists():
        manifest = read_json(clone_manifest_path(), {})
        exe = RUNTIME / "rpcs3.exe"
        if not exe.exists() or not manifest:
            raise RuntimeError("El clon existe pero no tiene manifiesto/ejecutable; no se sobrescribe.")
        if sha256(exe) != manifest.get("source_exe_sha256"):
            raise RuntimeError("El ejecutable del clon no coincide con su manifiesto.")
        if not _is_inside(exe, LOOP_DIR):
            raise RuntimeError("El ejecutable del clon no está dentro de build/rsx_loop.")
        launcher = RUNTIME / LAUNCHER_NAME
        if not launcher.exists() or sha256(launcher) != manifest.get("source_exe_sha256"):
            shutil.copy2(exe, launcher)
        manifest["launcher"] = LAUNCHER_NAME
        manifest["launcher_sha256"] = sha256(launcher)
        write_json(clone_manifest_path(), manifest)
        return manifest

    exe_src = SOURCE_RUNTIME / "rpcs3.exe"
    if not exe_src.exists():
        raise FileNotFoundError(exe_src)
    if not SOURCE_RUNTIME.exists() or RUNTIME.exists():
        raise RuntimeError("Ruta de origen/destino inválida para la clonación.")

    started = utc_now()
    LOOP_DIR.mkdir(parents=True, exist_ok=True)
    RUNS.mkdir(parents=True, exist_ok=True)
    REFS.mkdir(parents=True, exist_ok=True)

    RUNTIME.mkdir()
    copied = []
    for entry in sorted(SOURCE_RUNTIME.iterdir(), key=lambda p: p.name.lower()):
        if entry.name in CLONE_IGNORE:
            continue
        dst = RUNTIME / entry.name
        if entry.is_dir():
            shutil.copytree(entry, dst)
        elif entry.is_file():
            shutil.copy2(entry, dst)
        copied.append(entry.name)

    # Fresh private configuration derived from the known-good original.
    cfg_src = SOURCE_RUNTIME / "config"
    cfg_dst = RUNTIME / "config"
    shutil.copytree(
        cfg_src,
        cfg_dst,
        ignore=shutil.ignore_patterns("custom_configs", "cache", "*.log", "*.bak"),
    )
    (cfg_dst / "custom_configs").mkdir(exist_ok=True)
    (cfg_dst / "input_configs" / "global").mkdir(parents=True, exist_ok=True)

    for rel in (
        "dev_hdd0/game",
        "dev_hdd0/tmp",
        "captures",
        "screenshots",
        "log",
        "shaderlog",
        "cache",
        "captures/rsx_loop",
    ):
        (RUNTIME / rel).mkdir(parents=True, exist_ok=True)

    manifest = {
        "created_utc": started,
        "source": str(SOURCE_RUNTIME),
        "destination": str(RUNTIME),
        "source_exe_version": "0.0.44-20769-33afa21f",
        "source_exe_sha256": sha256(exe_src),
        "copied_top_level": copied,
        "excluded": sorted(CLONE_IGNORE),
        "isolation": "real copy; own config, cache, logs, screenshots and dev_hdd0",
        "launcher": LAUNCHER_NAME,
    }
    launcher = RUNTIME / LAUNCHER_NAME
    shutil.copy2(exe_src, launcher)
    manifest["launcher_sha256"] = sha256(launcher)
    write_json(clone_manifest_path(), manifest)
    return manifest


PROFILE_COMMON = """Audio:
  Audio Channel Layout: Stereo
  Audio Device: "@@@default@@@"
  Audio Format: Stereo
  Audio Provider: CellAudio
  Desired Audio Buffer Duration: 100
  Disable Sampling Skip: true
  Enable Buffering: true
  Enable Time Stretching: false
  Master Volume: 0
  Renderer: Null

Core:
  PPU Decoder: {ppu_decoder}
  SPU Decoder: Recompiler (LLVM)
  PPU Threads: 2
  Preferred SPU Threads: 0
  SPU Block Size: Safe
  SPU Loop Detection: false
  LLVM Precompilation: false
  Clocks scale: 100
  Hook static functions: false

Input/Output:
  Background input enabled: true
  Keep pads connected: true
  Keyboard: Basic
  Mouse: Basic

System:
  Enter button assignment: Enter with cross
  Language: English (US)
  License Area: SCEA

Video:
  Renderer: Vulkan
  Resolution: 1280x720
  Aspect ratio: 16:9
  VSync Mode: Full
  Frame limit: 60
  Multithreaded RSX: true
  Write Color Buffers: false
  Read Color Buffers: false
  Strict Rendering Mode: false
  Shader Mode: Async Recompiler (multi-threaded)
  Shader Precision: High
  Use full RGB output range: true
  Output Scaling Mode: Bilinear
  Log shader programs: {log_shaders}
"""


def set_profile(name: str, log_shaders: bool = False) -> Path:
    """Install a private per-title RPCS3 profile in our clone only."""
    if name not in {"fast", "stable"}:
        raise ValueError(name)
    ensure_clone()
    ppu = "Recompiler (LLVM)" if name == "fast" else "Interpreter (static)"
    text = PROFILE_COMMON.format(
        ppu_decoder=ppu, log_shaders="true" if log_shaders else "false"
    )
    path = RUNTIME / "config" / "custom_configs" / f"config_{APP_ID}.yml"
    path.write_text(text, encoding="utf-8")
    return path


def _remove_existing_link(path: Path) -> None:
    if not path.exists():
        return
    # pathlib.is_junction exists on Python 3.12+; os.path.islink is enough here.
    if path.is_symlink() or getattr(path, "is_junction", lambda: False)():
        path.rmdir() if path.is_dir() else path.unlink()
    else:
        raise RuntimeError(f"Se esperaba un enlace y hay un directorio real: {path}")


# --- RPCS3 PPU / shader cache reuse -----------------------------------------
# RPCS3 names the per-executable cache directory after a SHA-1 of the ELF
# program headers + PT_LOAD contents (ppu_load_exec in RPCS3's PPUModule.cpp),
# encoded with fmt::base57. Inside it, every compiled PPU block is stored under
# a content-addressed name (v9-kusa-<hash>-<...>-<cpu>.obj.gz) and compiled RSX
# shaders live under shaders_cache/. Because a rebuilt EBOOT has a new SHA-1,
# RPCS3 would otherwise compile all ~616 PPU blocks from scratch (10+ min on
# this machine) even though only a few blocks changed. We pre-create the new
# directory and hardlink/copy the previous builds' cached blocks and shaders
# into it; RPCS3 then only compiles genuine misses.
_BASE57_ALPHABET = "0123456789ACEFGHJKLMNPQRSTUVWXYZabcdefghijkmnopqrstuvwxyz"
_BASE57_TAIL = (0, 2, 3, 5, 6, 7, 9, 10)


def _base57(data: bytes) -> str:
    """RPCS3 fmt::base57 (Utilities/StrFmt.cpp)."""
    out_size = len(data) // 8 * 11 + _BASE57_TAIL[len(data) % 8]
    out = bytearray(out_size)
    for i in range(0, len(data), 8):
        value = int.from_bytes(data[i : i + 8].ljust(8, b"\0"), "big")
        p = i // 8 * 11
        for j in range(10, -1, -1):
            if p + j < out_size:
                out[p + j] = ord(_BASE57_ALPHABET[value % 57])
            value //= 57
    return out.decode("ascii")


def ppu_module_sha1(elf_path: Path) -> bytes:
    """Replicate RPCS3's PPU executable hash (ppu_load_exec, SELF already unwrapped)."""
    data = elf_path.read_bytes()
    if data[:4] != b"\x7fELF" or data[4] != 2:
        raise ValueError(f"No es un ELF64: {elf_path}")
    endian = ">" if data[5] == 2 else "<"
    e_phoff = struct.unpack_from(endian + "Q", data, 0x20)[0]
    e_phentsize = struct.unpack_from(endian + "H", data, 0x36)[0]
    e_phnum = struct.unpack_from(endian + "H", data, 0x38)[0]
    h = hashlib.sha1()
    for i in range(e_phnum):
        off = e_phoff + i * e_phentsize
        p_type, p_flags, p_offset, p_vaddr, _p_paddr, p_filesz, p_memsz, _p_align = (
            struct.unpack_from(endian + "IIQQQQQQ", data, off)
        )
        h.update(struct.pack(endian + "II", 1 if p_type == 1 else p_type, p_flags))
        if p_type == 1 and p_memsz:
            h.update(struct.pack(endian + "QQ", p_vaddr, p_memsz))
            h.update(data[p_offset : p_offset + p_filesz])
    return h.digest()


def ppu_cache_dir_name(elf_path: Path) -> str:
    return f"ppu-{_base57(ppu_module_sha1(elf_path))}-EBOOT.BIN"


def _link_or_copy(src: Path, dst: Path, stats: dict) -> None:
    dst.parent.mkdir(parents=True, exist_ok=True)
    if dst.exists():
        stats["existing"] += 1
        return
    try:
        os.link(src, dst)
        stats["linked"] += 1
    except OSError:
        shutil.copy2(src, dst)
        stats["copied"] += 1


def seed_rpcs3_cache(elf_path: Path | None = None, source_dirs: int = 2) -> dict:
    """Reuse content-addressed PPU objects and shaders from recent RPCS3 caches.

    `elf_path` defaults to build/usm_ps3.stripped.elf, the exact input used by
    make_self_npdrm to produce EBOOT.BIN. Only the newest `source_dirs` cache
    directories are consulted (adjacent builds share virtually all blocks).
    """
    ensure_clone()
    elf = elf_path or (ROOT / "build" / "usm_ps3.stripped.elf")
    if not elf.exists():
        return {"skipped": f"missing {elf}"}
    cache_root = RUNTIME / "cache" / APP_ID
    target_name = ppu_cache_dir_name(elf)
    target = cache_root / target_name
    cache_root.mkdir(parents=True, exist_ok=True)

    candidates = [
        d
        for d in cache_root.iterdir()
        if d.is_dir() and d.name.startswith("ppu-") and d.name != target_name
    ]
    candidates.sort(key=lambda p: p.stat().st_mtime, reverse=True)
    existing_objs = sum(1 for _ in target.glob("*.obj.gz")) if target.exists() else 0
    # New EBOOT: merge the two most recent builds. Existing/partial directory
    # (retry or aborted compile): top up only from the newest other build so
    # repeated launches never accumulate stale objects from older builds.
    candidates = candidates[: (source_dirs if existing_objs == 0 else 1)]
    target.mkdir(parents=True, exist_ok=True)

    stats = {"linked": 0, "copied": 0, "existing": 0}
    for src_dir in candidates:
        for obj in sorted(src_dir.glob("*.obj.gz")):
            _link_or_copy(obj, target / obj.name, stats)
        for dat in sorted(src_dir.glob("*.dat")):
            _link_or_copy(dat, target / dat.name, stats)
        shader_src = src_dir / "shaders_cache"
        if shader_src.is_dir():
            for f in sorted(shader_src.rglob("*")):
                if f.is_file():
                    _link_or_copy(f, target / "shaders_cache" / f.relative_to(shader_src), stats)

    return {
        "cache_dir": str(target),
        "source_dirs": [d.name for d in candidates],
        **stats,
    }


def deploy_artifacts(pkg_dir: Path | None = None) -> dict:
    """Copy the candidate game into the private hd0 and wire read-only PC data."""
    ensure_clone()
    pkg_dir = pkg_dir or ROOT / "build" / "pkg"
    if not (pkg_dir / "USRDIR" / "EBOOT.BIN").is_file():
        raise FileNotFoundError(
            f"EBOOT.BIN not found under {pkg_dir}; build the package before deploying"
        )
    game_dir = RUNTIME / "dev_hdd0" / "game" / APP_ID
    usr_dir = game_dir / "USRDIR"
    usr_dir.mkdir(parents=True, exist_ok=True)
    copied = {}
    for src, dst in (
        (pkg_dir / "PARAM.SFO", game_dir / "PARAM.SFO"),
        (pkg_dir / "ICON0.PNG", game_dir / "ICON0.PNG"),
        (pkg_dir / "USRDIR" / "EBOOT.BIN", usr_dir / "EBOOT.BIN"),
    ):
        if src.exists():
            shutil.copy2(src, dst)
            copied[str(dst.relative_to(RUNTIME))] = {
                "bytes": dst.stat().st_size,
                "sha256": sha256(dst),
            }
    src_exe = GAME_FILES / "USM.exe"
    dst_exe = usr_dir / "USM.exe"
    if src_exe.exists() and (
        not dst_exe.exists() or dst_exe.stat().st_size != src_exe.stat().st_size
    ):
        shutil.copy2(src_exe, dst_exe)
    data_src = GAME_FILES / "data"
    data_dst = usr_dir / "data"
    if data_src.exists() and not data_dst.exists():
        subprocess.run(
            ["cmd", "/c", "mklink", "/J", str(data_dst), str(data_src)],
            check=True,
            capture_output=True,
            text=True,
        )
    try:
        copied["_ppu_cache"] = seed_rpcs3_cache()
    except Exception as exc:  # cache reuse is an optimization, never block a run
        copied["_ppu_cache"] = {"error": str(exc)}
    return copied


def _window_rects(pid: int) -> list[dict]:
    user32 = ctypes.windll.user32
    found: list[dict] = []
    EnumProc = ctypes.WINFUNCTYPE(wintypes.BOOL, wintypes.HWND, wintypes.LPARAM)

    def callback(hwnd, _):
        owner = wintypes.DWORD()
        user32.GetWindowThreadProcessId(hwnd, ctypes.byref(owner))
        if owner.value != pid:
            return True
        length = user32.GetWindowTextLengthW(hwnd)
        buf = ctypes.create_unicode_buffer(length + 1)
        user32.GetWindowTextW(hwnd, buf, length + 1)
        rect = wintypes.RECT()
        user32.GetWindowRect(hwnd, ctypes.byref(rect))
        minimized = bool(user32.IsIconic(hwnd))
        width, height = rect.right - rect.left, rect.bottom - rect.top
        if minimized:
            # GetWindowRect returns the -32000 parking rect for an iconic
            # window; the restored geometry is what capture will work with.
            width = max(width, rect.right - rect.left)
        found.append(
            {
                "hwnd": int(hwnd),
                "title": buf.value,
                "visible": bool(user32.IsWindowVisible(hwnd)),
                "minimized": minimized,
                "width": width,
                "height": height,
                "rect": [rect.left, rect.top, rect.right, rect.bottom],
            }
        )
        return True

    user32.EnumWindows(EnumProc(callback), 0)
    return found


def find_game_windows(pid: int) -> list[dict]:
    return [
        w
        for w in _window_rects(pid)
        if w["visible"]
        and (
            w["minimized"]
            or (
                w["width"] >= 320
                and w["height"] >= 240
                and "Ultimate Spider-Man" in w["title"]
            )
            or "FPS:" in w["title"]
        )
    ]


def capture_window(pid: int, output: Path) -> dict:
    """Capture our process's visible game window; never a blind full-desktop shot."""
    proc = psutil.Process(pid)
    exe = Path(proc.exe())
    if not _is_inside(exe, RUNTIME):
        raise RuntimeError(f"PID {pid} no es del clon privado: {exe}")
    windows = sorted(find_game_windows(pid), key=lambda w: w["width"] * w["height"], reverse=True)
    if not windows:
        raise RuntimeError(f"PID {pid} no tiene ventana de juego visible")
    win = windows[0]
    user32 = ctypes.windll.user32
    if win["minimized"]:
        user32.ShowWindow(win["hwnd"], 9)  # SW_RESTORE
        for _ in range(30):
            time.sleep(0.2)
            refreshed = [w for w in _window_rects(pid) if w["hwnd"] == win["hwnd"]]
            if refreshed and not refreshed[0]["minimized"] and refreshed[0]["width"] >= 640:
                win = refreshed[0]
                break
        else:
            raise RuntimeError("La ventana del clon no se pudo restaurar para capturar.")
    # The user's desktop may be shared with other emulators/windows. Normalise
    # only OUR window to the loop's fixed 1280x720 client (1296x759 outer).
    if win["width"] != 1296 or win["height"] != 759:
        user32.MoveWindow(win["hwnd"], 35, 0, 1296, 759, True)
        time.sleep(0.8)
        refreshed = [w for w in _window_rects(pid) if w["hwnd"] == win["hwnd"]]
        if refreshed:
            win = refreshed[0]
    time.sleep(args_settle())
    output.parent.mkdir(parents=True, exist_ok=True)
    image = None
    errors = []
    # Pillow can ask Windows for the window directly. If its backend cannot
    # capture a Vulkan surface, fall back to the visible window rectangle.
    try:
        image = ImageGrab.grab(window=win["hwnd"])
    except Exception as exc:  # pragma: no cover - host backend dependent
        errors.append(f"window: {exc}")
    if image is None:
        rect = win["rect"]
        image = ImageGrab.grab(bbox=tuple(rect), all_screens=True)
    image.save(output)
    return {
        "path": str(output),
        "bytes": output.stat().st_size,
        "size": list(image.size),
        "mode": image.mode,
        "window": win,
        "capture_errors": errors,
        "captured_utc": utc_now(),
    }


def args_settle() -> float:
    """Allow Vulkan to present restored frames (minimized surfaces are black)."""
    return 0.8


def _game_hwnd(pid: int) -> int:
    proc = psutil.Process(pid)
    if not _is_inside(Path(proc.exe()), RUNTIME):
        raise RuntimeError(f"PID {pid} no pertenece al clon privado.")
    windows = find_game_windows(pid)
    if not windows:
        raise RuntimeError(f"PID {pid} no tiene ventana de juego.")
    return max(windows, key=lambda w: w["width"] * w["height"])["hwnd"]


def press_key(pid: int, name: str, hold_ms: int = 160) -> dict:
    """Send one window-addressed key chord to our game window only.

    This avoids the system input queue and cannot type into another RPCS3
    instance. RM_* names are the profile's keyboard mappings.
    """
    user32 = ctypes.windll.user32
    vk_map = {
        "DOWN": 0x28,
        "UP": 0x26,
        "LEFT": 0x25,
        "RIGHT": 0x27,
        "RETURN": 0x0D,
        "SPACE": 0x20,
        "Z": 0x5A,
        "X": 0x58,
        "C": 0x43,
        "V": 0x56,
        "A": 0x41,
        "S": 0x53,
        "D": 0x44,
        "W": 0x57,
        "ESCAPE": 0x1B,
        "TAB": 0x09,
        "BACK": 0x08,
    }
    key = name.upper()
    if key not in vk_map:
        raise ValueError(f"Tecla no soportada: {name}")
    vk = vk_map[key]
    hwnd = _game_hwnd(pid)
    scan = user32.MapVirtualKeyW(vk, 0)
    extended = 0x01000000 if key in {"DOWN", "UP", "LEFT", "RIGHT"} else 0
    down_lparam = 1 | (scan << 16) | extended
    up_lparam = down_lparam | 0xC0000000
    ok_down = bool(user32.PostMessageW(hwnd, 0x0100, vk, down_lparam))
    time.sleep(max(0, hold_ms) / 1000.0)
    ok_up = bool(user32.PostMessageW(hwnd, 0x0101, vk, up_lparam))
    return {
        "hwnd": hwnd,
        "key": key,
        "vk": vk,
        "scan": scan,
        "hold_ms": hold_ms,
        "posted_down": ok_down,
        "posted_up": ok_up,
        "utc": utc_now(),
    }


def launch(profile: str, run_dir: Path, timeout_s: int = 0) -> dict:
    """Launch only the clone's executable and return its recorded PID."""
    manifest = ensure_clone()
    exe = RUNTIME / LAUNCHER_NAME
    if sha256(exe) != manifest["source_exe_sha256"]:
        raise RuntimeError("Hash del ejecutable del clon cambió.")
    for p in psutil.process_iter(["pid", "exe"]):
        try:
            if p.info.get("exe") and _is_inside(Path(p.info["exe"]), RUNTIME):
                raise RuntimeError(f"Ya hay una instancia del clon en ejecución: PID {p.pid}")
        except (psutil.NoSuchProcess, psutil.AccessDenied):
            continue
    run_dir.mkdir(parents=True, exist_ok=True)
    stdout = (run_dir / "rpcs3_stdout.log").open("w", encoding="utf-8")
    stderr = (run_dir / "rpcs3_stderr.log").open("w", encoding="utf-8")
    args = [str(exe), "--no-gui", f"dev_hdd0/game/{APP_ID}/USRDIR/EBOOT.BIN"]
    started = time.time()
    proc = subprocess.Popen(
        args,
        cwd=str(RUNTIME),
        stdout=stdout,
        stderr=stderr,
        creationflags=subprocess.CREATE_NEW_PROCESS_GROUP,
    )
    launch_info = {
        "pid": proc.pid,
        "executable": str(exe),
        "args": args,
        "profile": profile,
        "started_utc": utc_now(),
        "started_epoch": started,
        "run_dir": str(run_dir),
        "timeout_s": timeout_s,
    }
    return launch_info


def stop_own(pid: int) -> dict:
    """Stop only a process proven to be our clone executable."""
    try:
        proc = psutil.Process(pid)
        exe = Path(proc.exe())
    except psutil.NoSuchProcess:
        return {"pid": pid, "stopped": False, "reason": "already exited"}
    if not _is_inside(exe, RUNTIME):
        raise RuntimeError(f"Se rechaza terminar PID ajeno {pid}: {exe}")
    children = []
    try:
        children = proc.children(recursive=True)
    except (psutil.NoSuchProcess, psutil.AccessDenied):
        pass
    for child in reversed(children):
        try:
            child.terminate()
        except psutil.NoSuchProcess:
            pass
    try:
        proc.terminate()
        try:
            proc.wait(5)
        except psutil.TimeoutExpired:
            proc.kill()
    except psutil.NoSuchProcess:
        pass
    return {"pid": pid, "stopped": True, "children": len(children)}


def process_alive(pid: int) -> bool:
    try:
        proc = psutil.Process(pid)
        if not _is_inside(Path(proc.exe()), RUNTIME):
            return False
        return proc.is_running() and proc.status() != psutil.STATUS_ZOMBIE
    except (psutil.NoSuchProcess, psutil.AccessDenied):
        return False


def log_paths() -> dict:
    return {
        "rpcs3_primary": RUNTIME / "log" / "RPCS3.log",
        "rpcs3_root": RUNTIME / "RPCS3.log",
        "usm_boot": RUNTIME / "dev_hdd0" / "tmp" / "usm_boot.log",
        "usm_diag": RUNTIME / "dev_hdd0" / "tmp" / "usm_diag.txt",
    }


def collect_logs(run_dir: Path) -> dict:
    """Copy bounded snapshots of the clone logs into the immutable run folder."""
    run_dir.mkdir(parents=True, exist_ok=True)
    names = {
        "rpcs3_primary": "RPCS3.log",
        "rpcs3_root": "RPCS3.root.log",
        "usm_boot": "usm_boot.log",
        "usm_diag": "usm_diag.txt",
    }
    copied = {}
    for name, src in log_paths().items():
        if not src.exists():
            continue
        dst = run_dir / names[name]
        shutil.copy2(src, dst)
        copied[name] = {"source": str(src), "copy": str(dst), "bytes": dst.stat().st_size}
    return copied
