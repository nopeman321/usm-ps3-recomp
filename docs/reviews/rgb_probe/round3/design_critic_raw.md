# EGM Goldfish — RGB-PROBE — Ronda 3 — design_critic

- **Target:** `E:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, archivo completo.
- **SHA-256 verificado:** `92A42E9399868B0883F74716244FB492346FE5B19C06503A021B8D9512C78FC6` — coincide con el pin de la ronda.
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review.
- **Modo:** REVIEW, solo lectura.
- **Veredicto:** CLEAN.
- **Recuento:** Blocker 0 / Major 0 / Nit 0.

## Hallazgos

Ninguno.

## Evidencia mínima verificada

- Coinciden con el informe y el manifiesto los SHA-256 de PKG/EBOOT instalados, FPO standalone, logs y fotos; `hardware_manifest.json` (`246D82C4…BEF`) y `reconciliation/g0_USM000014.json` (`E48F71D4…BF7`) también. Los logs muestran `FP=1616/3824/2448`, 182/54/73 heartbeats, 256/247/232 bloques `[SHDBG]`, y 0 líneas `rsx_diag`/`[RSXOVR]`.
- `build/diag/probe014.fpo` y el standalone de P2 comparten SHA-256 `C7F34124…CB73` (239 palabras, 4128 B), igual que el FPO embebido documentado para `USM000014.pkg`; el informe usa esa igualdad para acotar la conclusión y no para atribuir oscuridad intrínseca al FP40.
- `source/shaders/usm_fshader.fcg:125-228` confirma las salidas de P1/P2/P3, que `i.col0.a` solo alimenta elfa y que el composite Mode 3 es identidad con `gamma=1`, paleta PC y `bloom=0`. ROP, comparación no pareada, fallback blanco y validez del reporte histórico de 014 quedan explícitamente reconocidos como límites, sin sobreafirmar P1/P2/P3, H2/H3 ni R1.
