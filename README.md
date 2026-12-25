**English** | [Español](README.es.md) | [Português (Brasil)](README.pt-BR.md)

# USM-PS3 Recomp

Static recompilation of **Ultimate Spider-Man (PS3)** for PSL1GHT / PS3HEN.

Experimental project that translates the original executable into big-endian PPC64 C and runs it on the PS3 through Win32/D3D9→RSX, audio, input, and filesystem shims, with an optimization loop focused on performance on real hardware.

> No original game binaries or PKGs with proprietary content are included. To build and run, you need your own original game files.

## Current status

- Latest code commit: **M34** (`47248d7`), packaged as `USM000067.pkg` (not tracked in git).
- **RPCS3:** verified at `1280x720 → 1280x720`, `xdr av=8.0 MB`, `oom=0`, `ev=0`; menu ~60 FPS and populated gameplay ~46–49 FPS on the test host.
- **Real PS3 (M34, 720p):** forced `1280x720` output, `rt_pool=15,712 KB`, available XDR **6.7–6.9 MB**, `oom=0`, `ev=0`; ~18–23 FPS in populated gameplay (versus 18–20 FPS for M28 at 1080p with 0.9 MB XDR). The main bottleneck on hardware is now RSX submission (`rt_draw≈20 ms`, 416 stalls).
- **Active goal:** stable 60 FPS in populated gameplay at **720p on real PS3**, respecting the hard gates.
- M29+ forces `1280x720` output, reduces `rt_pool` to ~15.7 MB, and recovers XDR (94 MB of arena); validated on real PS3 with M34 (see handoff).

## PS3 hard gates

- `.text ≤ 73,400,320 B` (70 MiB)
- Available XDR `≥ 4.0 MB`, `oom=0`, `ev=0`
- FP40 Mode 0 without H registers
- Visual parity at internal 1280x720
- Do not modify `source/recomp/recomp.h` (forces a full rebuild)

## Building

Requirements: Docker with the `usm-ps3dev:cg` image, original game files prepared outside git.

```powershell
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c "make -j4 pkg PKG_OUT=/src/USM000068.pkg"
```

The package number is a sequential 6-digit number. Do not upload `.pkg`, `.elf`, `.self`, or `build/` to the repository.

## RPCS3 Benchmark

```powershell
python tools/rsx_loop/perf_benchmark.py M35 1200
```

## Documentation

- [60 FPS loop handoff](docs/handoff_dsh_60fps_loop.md): hardware rules, per-milestone results, RPCS3/PS3 measurements, and the plan for the next round.
- [Recompilation design](docs/designs/usm-ps3-recomp.md)
- [Hardware findings](docs/HARDWARE_FINDINGS.md)

## Release

- [0.0.1](https://github.com/nopeman321/usm-ps3-recomp/releases/tag/0.0.1)

## Support the project

If this project is useful to you, you can support its development here: https://paypal.me/nopeman321
