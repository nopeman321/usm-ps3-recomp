# EGM Goldfish — RGB-PROBE — Ronda 5 — codebase_details

- **Target:** `E:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` (135 líneas).
- **SHA-256 verificado:** `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31` (coincide con el pin de esta ronda).
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
- **Veredicto:** CLEAN.
- **Recuento:** Blocker 0 / Major 0 / Nit 1.

## Hallazgos

1. **Severidad:** Nit
   - **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md` §7, línea 135 (enlace a `docs/reviews/rgb_probe/goldfish_review_report.md`).
   - **Discrepancy Description & Rationale:** El informe consolidado EGM enlazado todavía no existe; `docs/reviews/rgb_probe/` solo contiene los brutos por ronda. Es el artefacto que se genera al cerrar la revisión, por lo que el enlace pendiente no afecta a ninguna afirmación técnica, hash ni evidencia del informe.

## Comprobaciones sin hallazgo

- Hashes de los tres informes sellados, `hardware_manifest.json`, `reconciliation/g0_USM000014.json`, `build/diag/probe014.fpo` y los 48/48 registros de `hardware_SHA256SUMS.txt`: correctos.
- PKG, EBOOT, FPO standalone y campos de `manifest.json`/`hardware_manifest.json` (39/39 comprobaciones de hash/tamaño): correctos. FPO embebidos en las copias ELF de `%TEMP%` para P1, P2, P3 y USM000014: byte a byte iguales a sus standalone; recuentos y `ucode_off` (101/0xe0, 239/0x130, 153/0x120, 257/0x130 histórico): correctos.
- Shader y shim: fórmulas de salida P1/P2/P3, cadena Stage 0..3 y alfa, defines a 0, FPO de control idéntico al histórico, defaults del composite, overrides a 0, tope de 24 `[RSXOVR]`, tope de 256 claves `[SHDBG]` y fallback blanco 1×1: conformes al código.
- Logs: `FP=`, bytes, hashes, 182/54/73 heartbeats, primeros poblados y máximos de la tabla, fases `RUNNING`, 0 `rsx_diag`/0 `[RSXOVR]`, 256/247/232 bloques `DRAW#` con `ALPHA:`/`z`/`zw`/`zfunc`, prefijo byte a byte del primer snapshot P3 y valores de `usm_diag_P3_latest.txt`: correctos.
- Fotos: 12/12 hashes y tamaños coinciden con `hardware_manifest.json`; dimensiones 1280×576 (P1) y 1280×720 (P2/P3), sin chunks EXIF/ICC, y el contenido descrito (banners, telemetría P3, recorte de P2_02) es consistente. Citas verbales: literales respecto de los archivos de observación.
