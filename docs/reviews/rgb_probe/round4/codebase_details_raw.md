# EGM Goldfish — RGB-PROBE — Ronda 4 — codebase_details

**Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, 34 460 B.
**SHA-256 verificado:** `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31`; coincide con el pin de la ronda.
**Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
**Modo:** REVIEW, solo lectura.
**Veredicto:** CLEAN.
**Recuento:** Blocker 0 / Major 0 / Nit 2.

## Hallazgos

### 1.
- **Severidad:** Nit
- **Affected Scope:** `build/rsx_loop/runs/RGB-probe-20261216-124638/manifest.json:204` (`next_step`), frente a `:5` (`status`) y `:205-208`; `README.md:28`; `hardware_manifest.json:10`; `docs/RGB_PROBE_RESULTADO.md:132`.
- **Discrepancy & Rationale:** `manifest.json` conserva como campo activo `next_step` el plan previo a la ejecución («Con confirmación del usuario: instalar USM000028.pkg…») y su inferencia fuerte «si P1 muestra texturas/colores normales y P2 sale oscuro -> el oscurecimiento nace en la cadena Mode 0», sin rotularlo como snapshot. El mismo manifiesto ya declara la ejecución completada en `status` y `not_done`, y el informe rechaza esa inferencia directa porque P1 no acredita texturas sanas y las fotos no están pareadas. Además, `README.md:28` afirma que «el manifiesto de construcción y el de hardware» conservan los textos originales en campos `*_build_snapshot`, pero `hardware_manifest.json` no contiene esos campos y el manifiesto de construcción mantiene `next_step` sin rótulo de snapshot. Es un resto documental que puede leerse como plan vigente; no afecta a hashes ni conclusiones.

### 2.
- **Severidad:** Nit
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:135`; `docs/reviews/rgb_probe/goldfish_review_report.md`.
- **Discrepancy & Rationale:** El enlace al informe consolidado apunta a `docs/reviews/rgb_probe/goldfish_review_report.md`, que no existe al cierre de esta revisión; el directorio contiene los brutos por ronda, pero no el consolidado. Se cuenta Nit porque el consolidado EGM se genera al cerrar, según el encargo.

## Evidencia verificada sin hallazgo

- Los SHA-256 de los tres sellados citados coinciden; las 48 entradas de `hardware_SHA256SUMS.txt` resuelven y coinciden; los hashes y tamaños de `manifest.json` (10 613 B, `951453AB…C64460`), `hardware_manifest.json` (31 841 B, `8B1FDFB5…1082F`), `reconciliation/g0_USM000014.json` (2 304 B, `E48F71D4…FDBF7`) y de todos los artefactos referenciados en ambos manifiestos coinciden.
- PKG 028–030 y 014, FPO, EBOOT, ELF temporales y FPO embebidos coinciden; 014 y P2 comparten el FPO `C7F34124…CB73` de 239 palabras/4128 B. Los recuentos y `ucode_off` son correctos: P1 101/`0xe0`, P2 239/`0x130`, P3 153/`0x120`.
- Los logs dan `FP=1616/3824/2448 B`, 182/54/73 heartbeats siempre `RUNNING`, primeras entradas pobladas, máximos y últimos valores de la tabla, y 0 líneas `rsx_diag`/`[RSXOVR]`. Hay 256/247/232 bloques `[SHDBG] DRAW#`; el primer log de P3 es prefijo byte a byte del live; `usm_diag_P3_latest.txt` da `frames=7763`, `fps=6.95`, `draws=615`, `tris=89937`, `Phase: RUNNING`.
- El código confirma las fórmulas Mode 0, `A=1`, la conservación de Modos 1–4, el recorrido de `cur.a`/`i.col0.a`/`i.col0.rgb`, los flags y límites de overrides, el tope 256 de `[SHDBG]`, las 24 líneas `[RSXOVR]`, el composite por defecto y el fallback blanco 1×1. El diff del shader frente a `981663b` es solo el bloque de sondas; las fuentes P1/P2/P3 difieren entre sí solo en el define correspondiente; el shim y los sellados no tienen cambios.
- Las 12 fotos tienen tamaños, SHA-256, dimensiones y ausencia de EXIF/ICC coherentes; su contenido visible concuerda con la descripción cualitativa, incluida `foto_P3_02.png` con DRW=615 TRI=89937 y `foto_P2_02.png` sin línea de telemetría.
