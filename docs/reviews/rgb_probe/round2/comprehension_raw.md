# EGM Goldfish — RGB-PROBE — Ronda 2 — comprehension

**Target + hash verificado:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas — SHA-256: `9BA2C4913A33FE822DABF7312DD4B0F69BBE0FDFFEC196B9977E4F376DBCF412`.
**Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review. Modo REVIEW, solo lectura.

## Paráfrasis

**Qué reporta y propone.** Tras D-E4, el informe reporta la ejecución en una PS3 real de tres PKG diagnósticos nuevos —P1 `T0_RGB`, P2 `SRC_RGB` y P3 `ALPHA`— derivados del FP40 histórico `full_current` de `USM000010`: P1 escribe el RGB crudo de la textura 0, P2 el RGB final calculado por Mode 0 antes del ROP y P3 empaqueta en R/G/B los alfas `t0.a`, `COLOR0.a` y `cur.a`, siempre con `A=1`. Con logs en caliente, fotos de cámara y reportes verbales, concluye que P1 no es negro uniforme pero presenta anomalías y no acredita texturas sanas; que P2 muestra un RGB final ya oscuro en amplias zonas, compatible con atenuación dentro de Mode 0 pero no medido ni probado como defecto; y que la pantalla blanca de P3 no permite leer numéricamente los alfas, por lo que H2/H3 siguen sin resolver. No propone una sonda lista ni un arreglo: pide reconciliar la identidad de `probe014.fpo`/014 y, después, medir con readback o referencia numérica y ROP controlado o registrado por draw.

**Cómo funciona el sistema existente y cómo se obtuvo la evidencia, según el documento.** Las sondas son PKG completos propios que solo cambian la salida final de Mode 0; conservan el shim y los demás modos, y con los tres defines a 0 el FPO recompilado reproduce byte a byte el histórico. La identidad se acredita por SHA-256 de PKG/EBOOT/FPO, G0 PASS, la igualdad byte a byte entre el FPO embebido en el ELF descifrado y el standalone, y `FP=` en el log; la ausencia de `telemetry.cfg` y de líneas `rsx_diag`/`[RSXOVR]` acredita que no hubo overrides del shim, tras retirar un residuo E4-C antes de P1. La consola se manejó con confirmación del usuario e instalación por webMAN/FTP; los logs en caliente registran frames, draws, triángulos y heartbeats en `RUNNING`, mientras las fotos son de móvil sin calibrar y los reportes verbales se citan aparte. El informe separa explícitamente lo verificado en artefactos y logs, lo mostrado en fotos, el reporte verbal y la interpretación, sin presentar fotos o verbal como mediciones numéricas.

## Veredicto

**CLEAN** — Blocker 0 / Major 0 / Nit 0.

**Hallazgos:** ninguno. La regla de evidencia (L7), §3.1 para logs, §3.2 para fotos y citas verbales, §4 como interpretación y §6 como límites mantienen una separación comprensible y consistente; los términos y supuestos necesarios para seguir el argumento están definidos o acotados en el propio documento.
