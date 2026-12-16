# EGM Goldfish — Ronda 9 (confirmación): hallazgos brutos

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, SHA-256 `665AA09D…` — texto final sin cambios posteriores).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r9-zoomout`) | completed — **CLEAN** | 0 | 0 | 0 |
| comprehension (`egm-r9-comprehension`) | completed — **CLEAN** | 0 | 0 | 0 |
| design_critic (`egm-r9-critic`) | completed — **CLEAN** | 0 | 0 | 3 |
| codebase_details (`egm-r9-codebase`) | completed — **CLEAN** | 0 | 0 | 2 |
| **Total** | 4/4 completed | **0** | **0** | **5** |

**Resultado ronda 9: LIMPIA. R7 + R8 + R9 = tres rondas limpias consecutivas → convergencia EGM cerrada.**

## Nits (aceptados sin aplicar, para preservar byte a byte el texto revisado limpio en R9)

- **design_critic N1:** §6.2 no define el alcance de "draws de mundo" para los overrides E4 ni declara si depth/`cmask` permanecen originales; un draw con `cmask=0x0` (ya hay uno: `f315cd60` blend-off) seguiría negro en E4(C) por causa ajena a RGB. Precisión de implementación futura; no afecta a ninguna conclusión del informe.
- **design_critic N2:** el registro por draw lista `T0.a` (por fragmento) y `COL0.a` (por vértice/interpolado) sin definir el estimador/agregado; la sonda de 3 canales por píxel de §6.3.1 es la vía correcta y queda especificada aparte.
- **design_critic N3:** el control puente no fija umbral operativo (MAE/fracción oscura con `compare.py` o igualdad de log); la atribución sin G0 ya está degradada a D-B, así que no puede fabricar una afirmación falsa sobre C0.
- **codebase_details Nit1 (§3.2 línea 135):** "mismo tamaño/texto" entre `full_current.*` y `hfree.asm` es impreciso en 3 B (solo difiere el comentario `# source file:`; no existe `hfree.fpo`). Imprecisión menor en una celda de evidencia secundaria, clasificada Nit por el revisor; queda registrada aquí en lugar de corregir el texto revisado.
- **codebase_details Nit2 (§3.4 línea 166):** precisar que `alpha_reg` solo se parsea y se imprime (`:3787`, `:6405`), nunca lo consume `submit_draw_command`. Afirmación de fondo ya correcta.

## Confirmado en r9 (sin Blockers/Majors)

G0 (magic/count@0x08/ucode_off@0x14/invariante/criterio pass, 010 inconcluso), recuperación C0 desde `I1/before` (solo línea 59), telemetría 256 con distribuciones exactas, VS crudos ×PS#47 (23/3/10; 28 a 255; 8 <255; split 5 INV/3 ONE), alcances de alfa por PS/VS, E4/D-*/puentes/I1 excluido, rutas (i)–(iv), H4 opcional, AP10 acotado, glosario Mode 0–4 vs `MODE`, reutilización (`--log-shaders`, sonda 3 canales, `[SHDBG]`, `compare.py`), hashes/tamaños de paquetes y FPO.

**Decisión del Elephant:** no aplicar los 5 nits al informe. El texto entregado es byte a byte el revisado limpio en la ronda 9 (SHA-256 `665AA09D…`). Los nits quedan registrados en este artefacto y en el informe consolidado.
