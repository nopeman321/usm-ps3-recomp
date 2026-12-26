[English](README.md) | **Español** | [Português (Brasil)](README.pt-BR.md)

# USM-PS3 Recomp

Recompilación estática de **Ultimate Spider-Man (PS3)** para PSL1GHT / PS3HEN.

Proyecto experimental que traduce el ejecutable original a C PPC64 big-endian y lo ejecuta sobre la PS3 mediante shims de Win32/D3D9→RSX, audio, input y filesystem, con un loop de optimización enfocado en rendimiento en hardware real.

> No se incluyen binarios del juego original ni PKGs con contenido propietario. Para compilar y ejecutar necesitas tus propios archivos originales del juego.

## Estado actual

- Último código: **M38 (`520691b`) más los arreglos de la revisión y del backlog del 2026-12-25/26** (ver `git log`), empaquetado como `USM000073.pkg` (no versionado en git). Informe completo: [Revisión de código 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md).
- **PS3 real (2026-12-26):** `USM000073.pkg` arranca con audio y registra 60 fps a 1280x720 (`XDR av=15.6 MB`, `oom=0`, `ev=0`, sin traps), **pero no muestra imagen en hardware real**. El paquete M38 anterior (`USM000071.pkg`) sí se ve y llegó a gameplay poblado (~17 fps, `XDR av=6.9 MB`). Falta probar en hardware la build de bisección T1 (RSX de M38 + resto de fase 2, `build/bisect/USM000074.pkg`); ver informe §8.
- **RPCS3:** la build intermedia de fase 2 `P2A` pasó menú → perfil → gameplay con 7 capturas; la ejecución final `P2B` se detuvo al pasar la validación a hardware real únicamente (informe §6).
- **Objetivo activo:** corregir la regresión de imagen en hardware y después alcanzar 60 FPS estables en gameplay poblado a **720p en PS3 real**, respetando los hard gates.

## Hard gates PS3

- `.text ≤ 73,400,320 B` (70 MiB)
- XDR disponible `≥ 4.0 MB`, `oom=0`, `ev=0`
- FP40 Mode 0 sin registros H
- Paridad visual a 1280x720 interno
- No modificar `source/recomp/recomp.h` (fuerza rebuild completo)

## Compilar

Requisitos: Docker con la imagen `usm-ps3dev:cg` (construida desde `tools/docker/Dockerfile`, cuya imagen base y tarball de NVIDIA Cg 3.1 están fijados por digest / SHA-256), archivos del juego original preparados fuera de git.

```powershell
# nproc dentro del contenedor = todos los hilos del host (12 aquí)
docker run --rm -v "D:\DSH\USM:/src" -w /src usm-ps3dev:cg `
  bash -c 'make -j$(nproc) pkg'
```

El número de paquete es un contador secuencial de 6 dígitos (`USM<NNNNNN>.pkg`, +1 por build). `tools/pkg_counter.txt` (versionado en git) es el cursor del siguiente número; el siguiente número efectivo es `max(cursor, mayor USM<NNNNNN>.pkg local + 1)`, así un clon limpio continúa desde el cursor y borrar paquetes locales nunca reutiliza un número publicado. `make pkg` sin `PKG_OUT` reserva el siguiente número de forma atómica bajo un lock (builds concurrentes reciben números distintos) y lo construye; un build fallido deja un hueco en vez de reutilizar su número reservado. `PKG_OUT` se valida: debe ser una ruta `USM<NNNNNN>.pkg` cuyo número no sea menor que el siguiente libre (`USM000073.pkg` es el último paquete completo de fase 2; `USM000074.pkg` fue una build de bisección guardada en `build/bisect/`; el cursor rastreado es `000075`, así que el siguiente número libre es `USM000075.pkg`); para reempaquetar deliberadamente un número existente define `USM_ALLOW_PKG_REUSE=1`. Cada build exitoso avanza `tools/pkg_counter.txt`, así que haz commit de ese fichero junto con el build al que pertenece. No subas `.pkg`, `.elf`, `.self` ni `build/` al repositorio. Cada build recompila `main.o` para que el timestamp UTC del boot log sea actual, y `check-size` falla de forma cerrada si no puede medir `.text`.

### Compilación rápida (PPU y shaders)

- **Build PSL1GHT:** usa `-j$(nproc)` (12 hilos en este host; el `Makefile` ya lo aplica por defecto si no pasas `-j`). Rebuild completo medido en este host: ~4 min 17 s con `-j12` (195 TUs de `source/recomp`, ~192 MB de C) frente a ~6–7 min con `-j4`; los builds incrementales rondan ~55 s (dominados por enlace/empaquetado). `build/shaders/*.fpo/.vpo` y sus headers se conservan entre builds; `cgc`/`cgcomp` solo se ejecutan si cambia el `.fcg`/`.vcg` o se borra `build/`.
- **RPCS3 (benchmark):** `tools/rsx_loop/rpcs3_worker.py:deploy_artifacts()` siembra automáticamente la caché del nuevo EBOOT con los `.obj.gz` de PPU y `shaders_cache/` de los dos builds anteriores (hardlinks por hash de bloque). En la prueba M35→M35+1 byte en `.rodata` se reutilizaron 616/616 módulos y se compilaron 0 bloques: la fase de compilación PPU de RPCS3 (~10–12 min en frío) desaparece; la carga de 616 módulos tarda ~8 s y el arranque hasta menú ~25 s. La siembra de caché es opcional y no bloqueante, pero `EBOOT.BIN`/`PARAM.SFO` desplegados son obligatorios y se verifican por hash.
- No requiere flags extra: si `deploy_artifacts()` no encuentra `build/usm_ps3.stripped.elf`, omite la siembra (con un aviso) sin bloquear el run.

## Benchmark RPCS3

Requisitos del host para el benchmark, las herramientas E4 y de verificación (no hacen falta para compilar el paquete):

- **Python 3.11+** en Windows con `python -m pip install -r tools/requirements.txt` (`psutil` y `Pillow` para el arnés de clonado/captura, `cryptography` para `g0_verify.py`; `capstone` solo para regenerar el C levantado con `tools/lifter/recomp.py`). Dentro de Docker, `make pkg` solo necesita la biblioteca estándar de `python3` del contenedor para el contador de paquetes.
- **RPCS3** build Windows x64 `0.0.44-20769-33afa21f` como origen del clon; define `USM_RPCS3_SRC` con su carpeta (la ruta del autor sigue siendo el valor por defecto). `tools/rpcs3_harness/deploy_and_run.ps1` lee `USM_REPO_ROOT`, `USM_RPCS3_ROOT` y `USM_GAME_FILES` y solo detiene el proceso que él mismo inició.
- **Archivos originales del juego de PC** (`USM.exe` + `data\`) en una carpeta; define `USM_GAME_FILES` apuntando a ella.
- **scetool** para `tools/rsx_loop/g0_verify.py`: define `USM_SCETOOL` con `scetool.exe` (o pasa `--scetool`). `g0_verify.py --expect-fpo-sha <sha256>` es obligatorio para un `PASS`; sin él el resultado es `UNVERIFIED`, y si no hay ningún candidato FP00 es un fallo salvo que se pase `--allow-unverified-fpo`.
- El helper opcional `progress` del autor no es necesario: los scripts E4 usan como respaldo la pequeña impresión de progreso integrada en `tools/rsx_loop/progress_compat.py`.

```powershell
python tools/rsx_loop/perf_benchmark.py M39 1200
```

`deploy_artifacts()` verifica y hashea el `EBOOT.BIN`/`PARAM.SFO` desplegados, guarda el manifiesto de artefactos desplegados en el clon y lo registra en `<run>/manifest.json`; `launch()` rechaza un `EBOOT.BIN` que no coincida con ese manifiesto. El benchmark y `e4_drive_variant.py` detienen solo su clon privado y recogen los logs en `try/finally` en cualquier vía de salida (éxito, timeout, excepción o Ctrl-C).

## Documentación

- [Revisión de código 2026-12-25](docs/reviews/CODE_REVIEW_2026-12-25.md): hallazgos completos, arreglos aplicados y backlog priorizado.
- [Handoff del loop 60 FPS](docs/handoff_dsh_60fps_loop.md): reglas de hardware, resultados por hito, mediciones de RPCS3/PS3 y plan de la siguiente ronda.
- [Diseño de la recompilación](docs/designs/usm-ps3-recomp.md)
- [Hallazgos de hardware](docs/HARDWARE_FINDINGS.md)

## Release

- [0.0.1](https://github.com/nopeman321/usm-ps3-recomp/releases/tag/0.0.1)

## Créditos y licencia

- Proyecto original y propietario del repositorio: [nopeman321](https://github.com/nopeman321/usm-ps3-recomp).
- Lifter de recompilación estática adaptado de [boomannotjeff/usm_vita](https://github.com/boomannotjeff/usm_vita); gracias también a [the-deshpande/usm_switch](https://github.com/the-deshpande/usm_switch) y sus autores por la investigación del pipeline de recompilación.
- Licencia [MIT](LICENSE); consulta [NOTICE](NOTICE) para la atribución, el estado de licencia de los upstreams verificado el 2026-12-25 (ninguno de los dos repositorios upstream declaraba licencia) y las herramientas de terceros que no se redistribuyen aquí.

## Apoyar el proyecto

Si este proyecto te resulta útil, puedes apoyar su desarrollo aquí: https://paypal.me/nopeman321
