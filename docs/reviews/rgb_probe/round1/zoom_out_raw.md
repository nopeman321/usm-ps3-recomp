# EGM Goldfish — RGB-PROBE — Ronda 1 — zoom_out

- **Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 131 líneas, 24 757 B — SHA-256 `8011B47B2E1A1877BC462839A80A2543B8FB59211390C0B6342E18CCF9D3AA42`
- **Veredicto:** NO CLEAN
- **Recuento:** Blocker 0 / Major 1 / Nit 0
- **Timeline:** `tree=tree-2a7fb9219982abe7`; `task=egm-review`

## Hallazgos

### 1. P2 no reconcilia la observación previa de `USM000014` pese a un FPO preservado idéntico

- **Severidad:** [Major]
- **Affected Scope:** §1.3 (línea 22), §4.2 (líneas 91–93), §4.4 (líneas 103–105), §5 (línea 113) y «Antecedentes» (líneas 9–16), en contraste con el informe sellado `docs/RSX_SHADER_TEXTURE_REPORT.md` (líneas 14 y 51–53).
- **Discrepancy & Rationale:** El sellado registra que con `USM_DIAG_FORCE_ALPHA1=1` y el «pipeline de producción completo de Mode 0 (etapas de textura + rutas de specular/cel/webs/niebla compiladas)», `USM000014` se vio en hardware real «visible pero sobreexpuesto»; también 012 (Stage 0 + alfa 1) y 013 (Stage 0→3 + alfa 1) se vieron. El nuevo informe omite esas observaciones previas y presenta «P2 oscuro» como una confirmación limpia de que la pérdida nace en la cadena Mode 0. Pero el FPO preservado de la compilación 014, `build/diag/probe014.fpo` (4128 B, mtime coetáneo a `make_014.log`, build 20:38:06 UTC), es byte a byte igual al standalone de P2: SHA-256 `C7F34124025AA88069C922CCE4E068ACA83BA732E14A8F3EFE764736DAE6CB73`; `probe014.asm` también es idéntico y `USM000014.pkg` existe. El sellado no archivó log `hw_014` ni G0 del FPO embebido de 014, por lo que la igualdad no demuestra que el PKG antiguo lo embebiera; sí exige explicar por qué el mismo programa preservado se reportó antes visible/sobreexpuesto y ahora oscuro. Si 014 se acepta, la diferencia apunta a los insumos/estado del build actual (shim/VS/uniformes/pass/escena) y no a una propiedad intrínseca de «la cadena»; si 014 se descarta, debe retirarse explícitamente. En ambos casos, proponer otra sonda de `COL0.rgb` o posterior a Stage 0 sin abordar que 013 ya reportó visible la cadena Stage 0→3 con alfa 1 deja injustificada la inversión en otro PKG.
- **Arreglo sugerido:** Añadir una reconciliación breve en «Antecedentes»/§4.4: estado probatorio de 012–014 (sin log/G0 archivado, reporte único), igualdad byte a byte entre `probe014.fpo` y el FPO de P2, y decisión expresa de si 014 se retira como evidencia o sigue vigente. Mientras no se retire, acotar la conclusión de P2 a «con el artefacto actual y la escena observada, la salida RGB final es oscura» y no a que la cadena sea intrínsecamente oscura. Antes de otro PKG, justificar qué discrimina el siguiente experimento frente a lo ya reportado por 012–014 (en particular, aislar la diferencia de estado/insumos entre la era 014 y P2, o explicar por qué aquellas observaciones se descartan).
