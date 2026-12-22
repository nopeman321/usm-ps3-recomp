# EGM Goldfish — RGB-PROBE — Ronda 4 — design_critic

- **Target:** `E:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — archivo completo, 135 líneas.
- **SHA-256 verificado:** `3A4065CFC859A2362A49FE6142891280DBB234F5B911A3EBE040E03B2A551C31` — coincide con el pin de esta ronda.
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
- **Modo:** REVIEW, solo lectura.
- **Veredicto:** CLEAN.
- **Recuento:** Blocker 0 / Major 0 / Nit 1.

## Hallazgos

### N-01 — Severidad: Nit
- **Affected Scope:** `build/rsx_loop/runs/RGB-probe-20261216-124638/manifest.json:204` (`next_step`), frente a `manifest.json:5` (`status`) y `:205-208`; `docs/RGB_PROBE_RESULTADO.md:132`.
- **Finding & Recommendation:** El manifiesto conserva como campo activo `next_step` el plan pre-ejecución («Con confirmación del usuario: instalar USM000028.pkg…») y su regla de interpretación fuerte «si P1 muestra texturas/colores normales y P2 sale oscuro -> el oscurecimiento nace en la cadena Mode 0… no en la textura», sin rotularlo como snapshot. El mismo manifiesto ya declara en `status` y `not_done` que la ejecución hardware está completada, y el informe rechaza esa inferencia directa por no estar las fotos pareadas ni existir medición. Es un resto no actualizado que un lector del manifiesto puede tomar por vigente; no invalida las conclusiones acotadas del informe. Recomendación: renombrar el campo a `next_step_build_snapshot` (como `status_build_snapshot`/`not_done_build_snapshot`) o actualizarlo para que remita al informe y a `hardware_addendum`, y incluirlo en la relación de snapshots de la línea 132.

## Evidencia mínima verificada

- **Integridad:** `hardware_manifest.json` tiene SHA-256 `8B1FDFB5…1082F`, como dice la línea 132; `manifest.json` tiene `951453AB…C64460`, como declara `hardware_manifest.source_build_manifest`; `reconciliation/g0_USM000014.json` tiene `E48F71D4…FDBF7`. Las 48 entradas de `hardware_SHA256SUMS.txt` se recalcularon sin discrepancias. Coinciden los SHA-256 de los tres informes sellados citados.
- **G0 y 014:** recomputé sobre las copias `%TEMP%` los tramos de ELF: 014 `@0x3e18200` (4128 B) y P2 `@0x3e18500` (4128 B) dan `C7F34124…CB73`, iguales a `build/diag/probe014.fpo` y al standalone de P2; P1 y P3 dan sus hashes declarados. El EBOOT/ELF de 014 (`5E3BA798…50592`, `2BBE7632…43986`) y los de P2 coinciden con el JSON de reconciliación. El informe afirma la identidad del FPO y deja la divergencia histórica 014/P2 condicionada y sin resolver, sin atribuir oscuridad intrínseca al FP40.
- **Logs:** `FP=1616/3824/2448 B`; heartbeats 182/54/73, todos `RUNNING`; picos poblados `drw/tri` 1070/137825, 659/91660, 1077/137839; 256/247/232 bloques `[SHDBG] DRAW#` con sus líneas `ALPHA:`; 0 líneas `rsx_diag` y 0 `[RSXOVR]`. El primer log de P3 (73 813 B) es prefijo byte a byte del live; `usm_diag_P3_latest.txt` da `frames=7763 fps=6.95 draws=615 tris=89937`.
- **Fotos:** `foto_P1_01` muestra la telemetría 6.1 fps / DRW=1070 / TRI=137825; `foto_P2_02` es el mundo oscuro con cuña de suelo clara y sin línea de telemetría; `foto_P3_02` es blanco/lavanda con moiré y `DRW=615 TRI=89937 7.0 FPS`; `foto_P1_02` apoya el relato de Venom magenta, cuadros negros y artefactos blancos. El informe las trata como observaciones cualitativas, no como mediciones.
- **Inferencias:** `source/shaders/usm_fshader.fcg:218-224` confirma las salidas P1/P2/P3; `i.col0.a` solo alimenta `cur.a`/alfa. P1 queda limitado a «T0 crudo no es negro uniforme, sin acreditar salud de texturas»; P2 a observación oscura compatible con `cur.rgb` bajo, con ROP no neutralizado y comparación no pareada; P3 a observación blanca que no cuantifica alfas. H2 y H3 constan sin resolver, R1 «coherente, no verificado draw a draw», y la siguiente sonda se declara no lista.
