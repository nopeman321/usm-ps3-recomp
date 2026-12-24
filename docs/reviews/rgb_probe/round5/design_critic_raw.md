# EGM Goldfish — RGB-PROBE — Ronda 5 — design_critic

- **Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, archivo completo.
- **SHA-256 verificado:** `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31` — coincide con el pin de la ronda.
- **Modo:** REVIEW, solo lectura.
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
- **Veredicto:** CLEAN.
- **Recuento:** Blocker 0 / Major 0 / Nit 1.

## Hallazgos

### N-01 — Severidad: Nit
- **Affected Scope:** `build/rsx_loop/runs/RGB-probe-20261216-124638/manifest.json:204` (`next_step`), frente a `manifest.json:5` (`status`) y `:205-208`; `docs/RGB_PROBE_RESULTADO.md:5,132`; `README.md:28`.
- **Finding & Recommendation:** El manifiesto conserva como campo activo `next_step` el plan previo a la ejecución («Con confirmación del usuario: instalar USM000028.pkg…») y su regla de inferencia fuerte («si P1 muestra texturas/colores normales y P2 sale oscuro -> el oscurecimiento nace en la cadena Mode 0… no en la textura»), que el informe rechaza por falta de pareado y de medición. El propio manifiesto ya declara la ejecución completada en `status` y `not_done`, y el informe solo cita como snapshots `status_build_snapshot`, `not_done_build_snapshot` y `telemetry_cfg_build_snapshot`; `next_step` no está rotulado como histórico. Además, `README.md:28` atribuye campos `*_build_snapshot` también al manifiesto de hardware, que no los contiene (solo los menciona en `source_build_manifest.note`). Es un resto editorial que no afecta hashes ni conclusiones. Recomendación: renombrar `next_step` a `next_step_build_snapshot` (o actualizarlo para remitir al informe y a `hardware_addendum`), incluirlo en la relación de snapshots de §7 y corregir la frase del README.

## Evidencia verificada

- **Integridad:** coinciden `hardware_manifest.json` (`8B1FDFB5…1082F`), `manifest.json` (`951453AB…C64460`), `reconciliation/g0_USM000014.json` (`E48F71D4…FDBF7`) y los SHA-256 de los tres informes sellados. Las 48 entradas de `hardware_SHA256SUMS.txt` se recalcularon sin discrepancias. `build/diag/probe014.fpo` y el standalone de P2 comparten `C7F34124…CB73` (4128 B, 239 palabras); el JSON de reconciliación registra G0 PASS y el mismo FPO embebido en 014 (`@0x3e18200`), con EBOOT/ELF de tamaños y hashes distintos a los de P2.
- **Logs:** `FP=1616/3824/2448 B` (101/239/153 palabras); 182/54/73 heartbeats, todos `RUNNING`; picos `drw/tri` 1070/137825, 659/91660 y 1077/137839; primera entrada poblada en `hb[16]`, `hb[18]` y `hb[58]`; 256/247/232 bloques `[SHDBG] DRAW#` con sus líneas `ALPHA:`; 0 líneas `rsx_diag` y 0 `[RSXOVR]`. El primer log de P3 es prefijo byte a byte del live y `usm_diag_P3_latest.txt` da `frames=7763`, `fps=6.95`, `draws=615`, `tris=89937`, `Phase: RUNNING`.
- **Fotos:** dimensiones 1280×576 para P1 y 1280×720 para P2/P3, sin chunks EXIF/ICC. Las descripciones concuerdan con las imágenes: P1 con superficies lavadas, Venom magenta, bloques negros y artefactos blancos; P2_02 con mundo oscuro y cuña de suelo clara, recortada sin telemetría; P2_01 con `DRW=566 TRI=90126`; P3_01 con `DRW=88 TRI=176` y P3_02 con `DRW=615 TRI=89937`, 7.0 fps, pantalla blanca/lavanda con moiré.
- **Código e inferencias:** `source/shaders/usm_fshader.fcg:218-224` confirma las salidas de P1/P2/P3 y que `i.col0.a` solo alimenta `cur.a`/operaciones de alfa. `source/shims/d3d9_rsx.c:2896-2921` y `source/telemetry.c:354-359` confirman que los overrides están a 0 por defecto y solo se registran si están activos. El informe no sobreafirma P1, P2, P3, H2, H3 ni R1; mantiene condicional la divergencia con 014 y no declara lista la sonda siguiente.
