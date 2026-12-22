# EGM Goldfish — RGB-PROBE — Ronda 3 — codebase_details

**Target:** `E:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, 33 827 B. **SHA-256 verificado:** `92A42E9399868B0883F74716244FB492346FE5B19C06503A021B8D9512C78FC6`; coincide con el pin de la ronda. **Modo:** REVIEW, solo lectura.
**Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
**Veredicto:** NO CLEAN — Blocker 0 / Major 2 / Nit 3.

El contenido propio del informe resiste la comprobación; el NO CLEAN proviene de contradicciones que quedaron en los documentos de evidencia y de construcción que el informe cita.

### 1.
- **Severidad:** Major
- **Affected Scope:** `build/rsx_loop/runs/RGB-probe-20261216-124638/hardware_manifest.json:598` (`limitations`), citado en `docs/RGB_PROBE_RESULTADO.md:6,40,115,124,132`; `source/shims/d3d9_rsx.c:684,4996-5025`.
- **Discrepancy Description & Rationale:** El manifiesto de hardware afirma: «El ROP no fue neutralizado ni registrado por draw en estas corridas». El informe sostiene, con razón, que los logs sí registran estado ROP por draw en muestras limitadas: 256/247/232 bloques `[SHDBG] DRAW#…` en P1/P2/P3 con `ALPHA: blendEn=… atest=… cmask=…` y `z/zw/zfunc`, estado original y efectivo sin overrides; el tope es `USM_DBG_MAX_KEYS=256` y la clave solo se emite en su primera aparición. Lo ausente es cobertura exhaustiva y correlación draw-píxel, no todo registro. El manifiesto presentado como evidencia contradice al informe y a los logs en un punto metodológico central (R1/H2); debe actualizarse su texto y, si se mantiene el pin de su hash, recalcular el SHA-256 de `hardware_manifest.json` en la línea 132 y en `hardware_SHA256SUMS.txt`, o dejar explícito que esa limitación es obsoleta.
- **Arreglo sugerido:** Cambiar «no se registró por draw» por «hay muestras `[SHDBG]` limitadas a las primeras apariciones de hasta 256 claves, con estado `ALPHA:`/blend/atest/cmask; no hay cobertura exhaustiva ni correlación con los píxeles y draw observados». Mantener la cautela sobre ROP no neutralizado, pero sin afirmar ausencia total de registro.

### 2.
- **Severidad:** Major
- **Affected Scope:** `build/rsx_loop/runs/RGB-probe-20261216-124638/hardware_manifest.json:586` (`summary.P2`) frente a `docs/RGB_PROBE_RESULTADO.md:25,92,94`.
- **Discrepancy Description & Rationale:** `summary.P2` afirma como valor establecido: «cur.rgb final es oscuro en gran parte del mundo, con algunas superficies claras; ese valor ya es oscuro antes del ROP». El informe revisado establece que la foto de cámara no acredita el valor de `cur.rgb`: la pantalla se ve oscura y eso es compatible con un RGB calculado bajo, pero la observación es cualitativa y no cuantifica el canal ni demuestra anomalía. El resumen del manifiesto conserva la formulación anterior (P2 como medición) y contradice la cautela del target; debe alinearse con ella.
- **Arreglo sugerido:** Alinear `summary.P2` con el informe: observación cualitativa, compatible con RGB calculado bajo, sin acreditarlo ni demostrar anomalía o exención del ROP.

### 3.
- **Severidad:** Nit
- **Affected Scope:** `build/rsx_loop/runs/RGB-probe-20261216-124638/README.md:11`, `build/rsx_loop/runs/RGB-probe-20261216-124638/manifest.json:88,143,198`, frente a `docs/RGB_PROBE_RESULTADO.md:40,94,124`; `source/shims/d3d9_rsx.c:2905-2909`.
- **Discrepancy Description & Rationale:** README y `manifest.json` conservan «ROP en defaults»/«ROP con defaults», y el README afirma que el alfa 1.0 hace visible el color «independientemente del alpha test/blend del draw». En el shim, con los flags a 0, `eff_alpha_test_en = dd->alpha_test_en` y `eff_blend_en = dd->blend_en`: se conserva el estado D3D original de cada draw, no se ponen en defaults. El informe ya aclara que `A=1` favorece los tests/blends usuales pero el ROP no quedó neutralizado. Es la misma redacción que la ronda 1 marcó en el informe y que permanece en los documentos enlazados.
- **Arreglo sugerido:** Corregir README y campos de telemetría del manifiesto: sin overrides del shim; el ROP conserva el estado D3D original; A=1 favorece tests/blends usuales pero no neutraliza el ROP.

### 4.
- **Severidad:** Nit
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:5` frente a `docs/RGB_PROBE_RESULTADO.md:132` y `build/rsx_loop/runs/RGB-probe-20261216-124638/manifest.json` (mtime 2026-12-17T16:39:46Z, posterior a las pruebas).
- **Discrepancy Description & Rationale:** «Tampoco modifica … el manifiesto de construcción original» es inexacto: el `manifest.json` actual fue reescrito tras las ejecuciones; `status`, `next_step` y `not_done` ya describen la ejecución y se añadió `hardware_addendum`. Los textos de construcción se preservan en los campos rotulados `status_build_snapshot` y `not_done_build_snapshot`, como reconoce la línea 132. Conviene ajustar la frase de la línea 5 para distinguir «no se modifica el shader ni el shim» de «el manifiesto conserva los snapshots de construcción y añade el estado de ejecución».
- **Arreglo sugerido:** Ajustar la frase: manifiesto actualizado con estado/adendum, conservando snapshots.

### 5.
- **Severidad:** Nit
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:135`; `docs/reviews/rgb_probe/goldfish_review_report.md`.
- **Discrepancy Description & Rationale:** El enlace al consolidado apunta a un archivo aún inexistente: `docs/reviews/rgb_probe/` contiene `round1/`, `round2/` y `round3/` con brutos, pero no el informe consolidado. Se cuenta Nit porque el consolidado EGM se genera al cierre, según el encargo.
- **Arreglo sugerido:** Crear el consolidado al cerrar o marcar el enlace como pendiente durante la revisión.

## Evidencia verificada sin hallazgo

- **Pin e integridad:** SHA-256 del target coincide con el pin. Los hashes de los sellados citados existen y coinciden: `RSX_SHADER_TEXTURE_REPORT.md` `665AA09D…B71362D`, `G0_FASE_RESULTADO.md` `34DE4D96…A783C`, `D_E4_RESULTADO.md` `200632C6…37BA2`. Las 48 entradas de `hardware_SHA256SUMS.txt` (46 archivos de evidencia + `hardware_manifest.json` + `g0_USM000014.json`) se recalcularon y coinciden todas. `hardware_manifest.json` mide 31 529 B y tiene SHA-256 `246D82C4…BEF`, como afirma la línea 132.
- **G0 de `USM000014.pkg`:** PKG 19 334 000 B, SHA-256 `92DC52B6…2DAA`; el resultado `reconciliation/g0_USM000014.json` (2304 B, SHA-256 `E48F71D4…BF7`) registra `g0: PASS`. Recomprobé sobre las copias temporales: ELF de 65 566 112 B con SHA-256 `2BBE7632…43986`; el blob en `@0x3e18200` es byte a byte igual a `build/diag/probe014.fpo`, al standalone de P2 y al embebido de P2 (4128 B, 239 palabras, SHA-256 `C7F34124…CB73`). Los EBOOT/ELF declarados de 014 (19 318 384 / 65 566 112 B) y P2 (19 319 024 / 65 566 120 B) coinciden con `g0.json`. También verifiqué los tres ELF de 028–030: hashes declarados correctos y FPO en `@0x3e18500` byte a byte iguales a sus standalone (P1 1840 B/101 palabras, P2 4128 B/239, P3 2736 B/153).
- **Logs y fotos:** Tamaños, hashes, `FP=1616/3824/2448 B`, heartbeats 182/54/73 siempre `RUNNING`, primeras entradas pobladas `hb[16]/[18]/[58]`, máximos `drw` 1070/659/1077 y `tri` 137825/91660/137839, último heartbeat de cada uno y 0 líneas `rsx_diag`/`[RSXOVR]` coinciden. Los bloques `[SHDBG] DRAW#` son 256/247/232. El primer log de P3 (73 813 B, SHA-256 `9734AA86…5A67`) es prefijo byte a byte del log live; `usm_diag_P3_latest.txt` da `frames=7763`, `fps=6.95`, `draws=615`, `tris=89937`, `Phase: RUNNING`. Las 12 fotos tienen los tamaños y SHA-256 declarados; P1 es 1280×576 y P2/P3 1280×720; sus chunks PNG no incluyen EXIF/ICC. Las descripciones cualitativas concuerdan con lo visible, incluida `foto_P3_02.png` con `DRW=615 TRI=89937` y 7.0 fps, y `foto_P2_02.png` recortada sin línea completa de telemetría.
- **Código y estado:** `source/shaders/usm_fshader.fcg` difiere de `981663b` solo en el bloque de 27 líneas de sondas (tres defines a 0); es byte a byte igual a `usm_fshader_probes_default_off.fcg`. Las fuentes P1/P2/P3 difieren de esa fuente solo en un define cada una. Las fórmulas de salida Mode 0, la conservación de Modos 1–4, el alfa 1.0, la independencia de `cur.a` respecto de Stage 3, el tope 256 de claves `[SHDBG]`, las 24 líneas `[RSXOVR]`, los flags `rsx_diag_*` y la emisión de `rsx_diag:` en arranque coinciden con el shim y `telemetry.c`. `d3d9_rsx.c` y `telemetry.c` no tienen diff frente a `981663b`. Los PKG 028–030 de la raíz y sus copias subidas coinciden en tamaño y hash. El manifiesto de 014 conserva coherencia con `hardware_manifest` y `hardware_SHA256SUMS`.
