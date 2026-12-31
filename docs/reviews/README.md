# Reviews

This directory keeps the curated, current review documents:

- [CODE_REVIEW_2026-12-25.md](CODE_REVIEW_2026-12-25.md) — full findings, fixes applied and prioritised backlog.
- [EGM_REVIEW_cell-rsx-60fps_2026-12-28.md](EGM_REVIEW_cell-rsx-60fps_2026-12-28.md) — Goldfish annotated review of the v1 draft of the [Cell/RSX 60 FPS plan](../designs/cell-rsx-60fps-optimization.draft-v1.md), whose findings were resolved into the approved [cell-rsx-60fps-optimization.md](../designs/cell-rsx-60fps-optimization.md).
- [RENDER_BUGS_AUDIT_AND_PLAN_2026-12-30.md](RENDER_BUGS_AUDIT_AND_PLAN_2026-12-30.md) — Auditoría de los bugs de dibujado/render vistos en las sesiones de Antigravity (agy), estado real a `67cf8f2` y plan exhaustivo de resolución en PS3 real (z-fighting de decales, texturas negras/moradas, iluminación cortada, polígonos S0 gigantes, higiene de diagnóstico y backlog RSX).
- [RSX_CODE_REVIEW_2026-12-30.md](RSX_CODE_REVIEW_2026-12-30.md) — Revisión completa del código RSX (`d3d9_rsx.c/.h`, shaders RSX, herramientas de parcheo y overlay): 19 hallazgos High, 41 Medium y 24 Low verificados sobre `67cf8f2`, con ubicación, evidencia, escenario de fallo y corrección propuesta.
- [RSX_FIXES_IMPLEMENTED_2026-12-30.md](RSX_FIXES_IMPLEMENTED_2026-12-30.md) — Implementación de los fixes P0/P1 de RSX: estado implementado/parcial/pendiente por hallazgo, build `USM000111.pkg`, gates verificados y protocolo de prueba en hardware.

The older one-off adversarial-review transcripts and raw findings that used to
live under `docs/reviews/{d_e4,g0_fase,rgb_probe,rsx_shader_texture}/` and
`docs/reviews/goldfish_review_report_usm-ps3-recomp_2026-12-14.md` (plus the
root `goldfish_review_report.md`, `ps3_logs_report.md`, `concepts_brief.md`)
were moved out of the tracked documentation on 2026-12-25 (TOOL16). They were
scratch/historical material (one of them contained a private LAN address) and
are kept only in the local, git-ignored `build/archive_reviews/` directory;
they are not part of the published repository.
