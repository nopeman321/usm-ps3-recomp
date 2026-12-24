# EGM Goldfish — RGB-PROBE — Ronda 1 — codebase_details

**Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 131 líneas — SHA-256 verificado: `8011B47B2E1A1877BC462839A80A2543B8FB59211390C0B6342E18CCF9D3AA42`.
**Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
**Veredicto:** NO CLEAN — Blocker 0 / Major 0 / Nit 3.

### 1. Nit
- **Severidad:** Nit
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:103`
- **Discrepancy Description & Rationale:** Se atribuye al informe sellado la anticipación de la rama «P2 oscuro + P1 normal». El informe sellado `docs/RSX_SHADER_TEXTURE_REPORT.md` no contiene las sondas P1/P2 ni ese enunciado; su §6.4 (L268, L272) solo plantea genéricamente sondas RGB. La rama aparece en `build/rsx_loop/runs/RGB-probe-20261216-124638/README.md:24` («P2 oscuro + P1 con color normal») y en `manifest.json:201` (`next_step`). La conclusión experimental no cambia, pero la procedencia citada es incorrecta.

### 2. Nit
- **Severidad:** Nit
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:22,93`
- **Discrepancy Description & Rationale:** Se afirma que P1/P2 comparten «ROP en defaults». El shim no pone el ROP en estado por defecto: con los flags diagnósticos a 0, `source/shims/d3d9_rsx.c:2905-2909` conserva `dd->alpha_test_en` y `dd->blend_en`, es decir, el estado D3D original de cada draw. Los logs muestran estados activos: `P1_T0_RGB/hardware/usm_boot_P1_live.log:327` registra `ALPHA: blendEn=1 ... atest=1`; entre las 256 muestras `ALPHA:` hay 139 con `blendEn=1`/`atest=1` y 3 adicionales con `blendEn=1`. Lo correcto es «sin overrides»/estado original del draw, como dice L38. No invalida el razonamiento con `A=1`, pero «ROP en defaults» no coincide con el shim ni con los logs.

### 3. Nit
- **Severidad:** Nit
- **Affected Scope:** `docs/RGB_PROBE_RESULTADO.md:131`
- **Discrepancy Description & Rationale:** El enlace `docs/reviews/rgb_probe/goldfish_review_report.md` no existe al corte de esta revisión: solo existía la carpeta `docs/reviews/rgb_probe/round1/`. La frase está en presente y no marca el destino como pendiente; si es un artefacto futuro, el enlace está roto en el documento revisado. La carpeta `docs/reviews/rgb_probe/` sí existe.
