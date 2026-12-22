# EGM Goldfish — RGB-PROBE — Ronda 5 — zoom_out

- **Target:** `E:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, 34 460 B.
- **SHA-256 verificado:** `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31`; coincide con el pin de la ronda.
- **Modo:** REVIEW, solo lectura.
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
- **Veredicto:** CLEAN.
- **Recuento:** Blocker 0 / Major 0 / Nit 0.

## Hallazgos

0/0/0 — sin hallazgos en la lente zoom_out. No hay entradas Blocker, Major o Nit que listar.

## Evidencia verificada

- **Target y sellados:** el target tiene 135 líneas y 34 460 B. Los SHA-256 de los sellados citados coinciden: `RSX_SHADER_TEXTURE_REPORT.md` `665AA09D…B71362D`, `D_E4_RESULTADO.md` `200632C6…37BA2`, `G0_FASE_RESULTADO.md` `34DE4D96…A783C`.
- **Integridad de evidencia:** las 48 entradas de `hardware_SHA256SUMS.txt` coinciden con sus archivos; `hardware_manifest.json` tiene 31 841 B y SHA-256 `8B1FDFB5…1082F`, como declara el informe. Los SHA-256 de `USM000028..030.pkg` y de los EBOOT instalados coinciden con la tabla y el manifiesto.
- **Reconciliación con 014:** `USM000014.pkg` (19 334 000 B) tiene SHA-256 `92DC52B6…2DAA`; `reconciliation/g0_USM000014.json` (2 304 B; SHA-256 `E48F71D4…BF7`) registra G0 PASS sobre el FPO embebido `@0x3e18200`: 239 palabras, 4 128 B, SHA-256 `C7F34124…CB73`, idéntico al standalone de P2 (`build/diag/probe014.fpo` incluido). El texto condiciona la observación histórica de 014 a «si se acepta el reporte histórico», no archiva un log `hw_014` inexistente y deja expresamente sin resolver la divergencia entre builds/estado; no atribuye oscuridad intrínseca al FP40 ni declara listas nuevas sondas.
- **Acotado P2/P3:** P2 verifica en fuente/FPO `saturate(cur.rgb)` con `A=1` antes del ROP y acota la foto a observación cualitativa no pareada, sin valor numérico de `cur.rgb`, sin ROP neutralizado y sin demostrar anomalía. P3 verifica `R=t0.a, G=i.col0.a, B=cur.a, A=1` y que Stage 3 y posteriores solo escriben RGB; la pantalla blanca/lavanda se limita a observación cualitativa sin medición de alfas; H2 y H3 quedan sin resolver y R1 figura como coherente, no verificado draw a draw.
- **Logs:** `FP=` 1 616 / 3 824 / 2 448 B (101 / 239 / 153 palabras); 0 líneas `rsx_diag` y 0 `[RSXOVR]`; 182 / 54 / 73 heartbeats `ph=RUNNING`; 256 / 247 / 232 bloques `[SHDBG] DRAW#`; máximos `drw/tri` 1070/137825, 659/91660 y 1077/137839, coherentes con la tabla. El primer snapshot de P3 (73 813 B) es prefijo byte a byte del log live; `usm_diag_P3_latest.txt` muestra `frames=7763`, `fps=6.95`, `draws=615`, `tris=89937`, `Phase: RUNNING`.
- **Fotos:** revisadas las 12 imágenes. P1 muestra superficies claras/lavadas, color y anomalías magenta/blancas/negras; P2 muestra mundo mayormente oscuro con cuña de suelo clara y la foto 02 sin línea de telemetría; P3 muestra pantalla blanca/lavanda con la telemetría `DRW=615 TRI=89937` en la foto de gameplay. Las dimensiones y descripciones concuerdan con el informe.
- **Simplicidad y rumbo:** no se introduce abstracción ni se propone infraestructura especulativa; las variantes futuras se formulan condicionalmente y supeditadas a resolver primero la divergencia con 014 y a sustituir la foto por medición numérica con ROP controlado/registrado. No se construyó ninguna variante.
