# EGM Goldfish — RGB-PROBE — Ronda 2 — codebase_details

**Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas — SHA-256 verificado: `9BA2C4913A33FE822DABF7312DD4B0F69BBE0FDFFEC196B9977E4F376DBCF412`.
**Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
**Veredicto:** NO CLEAN — Blocker 0 / Major 2 / Nit 2.

### 1.
- **Severidad:** Major
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:25,40,94,115,124`; `source/shims/d3d9_rsx.c:4956-5025`; `build/rsx_loop/runs/RGB-probe-20261216-124638/P1_T0_RGB/hardware/usm_boot_P1_live.log:322-327`, `P2_SRC_RGB/hardware/usm_boot_P2_live.log:322-327` y `P3_ALPHA/hardware/usm_boot_P3_live.log:286-291`.
- **Discrepancy Description & Rationale:** El informe afirma repetidamente que el estado ROP no se registró por draw. Los logs sí contienen bloques `[SHDBG] DRAW#…` con el estado del draw. Por ejemplo, P1 registra en L326 `z=1 zw=0 blend=1 zfunc=4` y en L327 `ALPHA: blendEn=1 … atest=1 … cmask=0xf`; P2 repite esos valores en L326-327; P3 registra el estado del `DRAW#1` en L290-291. El shim emite esos bloques para la primera aparición de cada clave, hasta `USM_DBG_MAX_KEYS=256`, y los logs contienen 256, 247 y 232 bloques respectivamente. Sin overrides activos, esos valores son el estado original y el efectivo. Lo ausente es la cobertura exhaustiva y la correlación con la salida de cada draw, no todo registro por draw. La afirmación literal contradice la evidencia y debilita la justificación de varias limitaciones.
- **Arreglo sugerido:** Cambiar «no se registró por draw» por «hay muestras `[SHDBG]` limitadas a las primeras apariciones de hasta 256 claves, con estado `ALPHA:`/blend/atest/cmask; no hay cobertura exhaustiva ni correlación con los píxeles y draw observados». Mantener la cautela sobre ROP no neutralizado, pero sin afirmar ausencia total de registro.

### 2.
- **Severidad:** Major
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:113`; `source/shaders/usm_fshader.fcg:125-145,172,193`.
- **Discrepancy Description & Rationale:** En la fila de H2 se afirma que un `COL0.a` bajo «podría afectar el RGB de Stage 0 como entrada de color». En el shader, el RGB de Stage 0 se calcula únicamente a partir de `cur.rgb`, `t0.rgb` e `i.f_stg0`; `i.col0.a` no interviene. Sus únicas lecturas, en L172 y L193, alimentan `a11` y `a4`, ambos del canal alfa. Por tanto, `COL0.a` no tiene una ruta hacia el RGB de Stage 0; solo podría atenuar el color visible mediante alpha-test/blend posterior al fragment shader, que P2 y P3 eliminan al forzar `A=1`. La falta de medición de alfas originales puede mantener H2 sin resolver, pero el mecanismo citado no existe en el código.
- **Arreglo sugerido:** Eliminar la cláusula del mecanismo inexistente; explicar que en Mode 0 `i.col0.a` alimenta `cur.a`/fases de alfa y el VS/material no premultiplica el RGB por el alfa. H2 como atenuación vía blend/test queda fuera de la salida RGB de P2; sin medición de alfas originales.

### 3.
- **Severidad:** Nit
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:121`; `P1_T0_RGB/hardware/foto_P1_04.png`, `P1_T0_RGB/hardware/foto_P1_01.png`; `P1_T0_RGB/hardware/usm_boot_P1_live.log:414-745`.
- **Discrepancy Description & Rationale:** Se afirma que «solo las fotos P3 pueden cruzarse con la telemetría visible». Las fotos P1 muestran en la esquina superior izquierda la barra de telemetría con FPS, `DRW` y `TRI`; en `foto_P1_04.png` se leen `DRW=566 TRI=90126`, valores presentes en los heartbeats 17–90 del log P1. Por tanto, las fotos P1 también permiten cruces con la telemetría, aunque esto solo acredite actividad y no valores de color o alfa.
- **Arreglo sugerido:** Corregir la frase: las fotos P1 y P2_01/P2_04 muestran telemetría; solo `foto_P2_02` carece de ella por el recorte. El cruce acredita actividad, no canales de color.

### 4.
- **Severidad:** Nit
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:135`; `docs/reviews/rgb_probe/goldfish_review_report.md`.
- **Discrepancy Description & Rationale:** El enlace al informe consolidado EGM apunta a un archivo que no existe en el estado actual de la revisión: solo están presentes los directorios `round1/` y `round2/` mediante sus brutos. El enlace está roto ahora; se clasifica como Nit conforme al estado actual, teniendo en cuenta que el consolidado se genera al cierre.
- **Arreglo sugerido:** Crear el consolidado al cerrar o marcar el enlace como pendiente durante la revisión.
