[English](README.md) | **Español** | [Português (Brasil)](README.pt-BR.md)

# USM-PS3 Recomp

Recompilación estática de **Ultimate Spider-Man (PS3)** para PSL1GHT / PS3HEN.

Proyecto experimental que traduce el ejecutable original a C PPC64 big-endian y lo ejecuta sobre la PS3 mediante shims de Win32/D3D9→RSX, audio, input y filesystem, con un loop de optimización enfocado en rendimiento en hardware real.

> No se incluyen binarios del juego original ni PKGs con contenido propietario. Para compilar y ejecutar necesitas tus propios archivos originales del juego.

## Estado actual

- Último commit de código: **M34** (`47248d7`), empaquetado como `USM000067.pkg` (no versionado en git).
- **RPCS3:** verificado a `1280x720 → 1280x720`, `xdr av=8.0 MB`, `oom=0`, `ev=0`; menú ~60 FPS y gameplay poblado ~46–49 FPS en el host de pruebas.
- **PS3 real (M34, 720p):** salida forzada `1280x720`, `rt_pool=15,712 KB`, XDR disponible **6.7–6.9 MB**, `oom=0`, `ev=0`; ~18–23 FPS en gameplay poblado (frente a 18–20 FPS de M28 a 1080p con XDR 0.9 MB). El cuello principal en hardware es ahora el envío RSX (`rt_draw≈20 ms`, 416 stalls).
- **Objetivo activo:** 60 FPS estables en gameplay poblado a **720p en PS3 real**, respetando los hard gates.
- M29+ fuerza salida `1280x720`, reduce `rt_pool` a ~15.7 MB y recupera XDR (94 MB de arena); validado en PS3 real con M34 (ver handoff).

## Hard gates PS3

- `.text ≤ 73,400,320 B` (70 MiB)
- XDR disponible `≥ 4.0 MB`, `oom=0`, `ev=0`
- FP40 Mode 0 sin registros H
- Paridad visual a 1280x720 interno
- No modificar `source/recomp/recomp.h` (fuerza rebuild completo)

## Compilar

Requisitos: Docker con la imagen `usm-ps3dev:cg`, archivos del juego original preparados fuera de git.

```powershell
# nproc dentro del contenedor = todos los hilos del host (12 aquí)
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c 'make -j$(nproc) pkg PKG_OUT=/src/USM000068.pkg'
```

El número de paquete es secuencial de 6 dígitos. No subas `.pkg`, `.elf`, `.self` ni `build/` al repositorio.

### Compilación rápida (PPU y shaders)

- **Build PSL1GHT:** usa `-j$(nproc)` (12 hilos en este host; el `Makefile` ya lo aplica por defecto si no pasas `-j`). Rebuild completo medido en este host: ~4 min 17 s con `-j12` (195 TUs de `source/recomp`, ~192 MB de C) frente a ~6–7 min con `-j4`; los builds incrementales rondan ~55 s (dominados por enlace/empaquetado). `build/shaders/*.fpo/.vpo` y sus headers se conservan entre builds; `cgc`/`cgcomp` solo se ejecutan si cambia el `.fcg`/`.vcg` o se borra `build/`.
- **RPCS3 (benchmark):** `tools/rsx_loop/rpcs3_worker.py:deploy_artifacts()` siembra automáticamente la caché del nuevo EBOOT con los `.obj.gz` de PPU y `shaders_cache/` de los dos builds anteriores (hardlinks por hash de bloque). En la prueba M35→M35+1 byte en `.rodata` se reutilizaron 616/616 módulos y se compilaron 0 bloques: la fase de compilación PPU de RPCS3 (~10–12 min en frío) desaparece; la carga de 616 módulos tarda ~8 s y el arranque hasta menú ~25 s. No requiere cambiar hábitos de benchmark.
- No requiere flags extra: si `deploy_artifacts()` no encuentra `build/usm_ps3.stripped.elf`, simplemente omite la siembra sin bloquear el run.

## Benchmark RPCS3

```powershell
python tools/rsx_loop/perf_benchmark.py M35 1200
```

## Documentación

- [Handoff del loop 60 FPS](docs/handoff_dsh_60fps_loop.md): reglas de hardware, resultados por hito, mediciones de RPCS3/PS3 y plan de la siguiente ronda.
- [Diseño de la recompilación](docs/designs/usm-ps3-recomp.md)
- [Hallazgos de hardware](docs/HARDWARE_FINDINGS.md)

## Release

- [0.0.1](https://github.com/nopeman321/usm-ps3-recomp/releases/tag/0.0.1)

## Apoyar el proyecto

Si este proyecto te resulta útil, puedes apoyar su desarrollo aquí: https://paypal.me/nopeman321
