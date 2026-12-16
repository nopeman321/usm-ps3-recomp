# EGM Goldfish — Ronda 7: hallazgos brutos (primera ronda limpia)

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, 309 líneas al revisar; hash `E46A3B10…`; copia previa a nits editoriales post-r7).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r7-zoomout`) | completed — **CLEAN** | 0 | 0 | 2 |
| comprehension (`egm-r7-comprehension`) | completed — **CLEAN** | 0 | 0 | 3 |
| design_critic (`egm-r7-critic`) | completed — **CLEAN** | 0 | 0 | 3 |
| codebase_details (`egm-r7-codebase`) | completed — **CLEAN** | 0 | 0 | 3 |
| **Total** | 4/4 completed | **0** | **0** | **11** |

**Resultado ronda 7: LIMPIA (0 Blockers, 0 Majors en las 4 lentes). Primera de las dos limpias consecutivas requeridas.**

## Nits (todos aplicados tras la ronda; ninguno afecta a conclusiones)

- **zoom_out N1:** registro per-draw de R1/H2 opcional pese a prioridad "Inmediata" en §4; incluirlo por defecto en el build diagnóstico único de E4.
- **zoom_out N2:** anexo EGM r1–r6 en un mega-párrafo; reemplazar por enlace a la tabla de `goldfish_review_report.md` (aplicado: párrafo acortado con conteos corregidos).
- **comprehension Nit1:** `G0`/`E4` usados antes de definirse y ausentes de la tabla de notación; añadidas filas `G0`/`E4`/`D-*`/`R1`/`H1..H9` y distinción hipótesis H1 vs registro `H1`.
- **comprehension Nit2:** shorthand `ATTR3.a·T0.a` sin normalizar en ítems (1)–(2)/H2/AP10; normalizado a `(ATTR3.a/255)·T0.a`; blends de `02e3e82e` nombrados (255/103 `INV_SRC_ALPHA`, 51 `SRC_ALPHA/ONE`).
- **comprehension Nit3:** frontera Mode 0 (2D integrado en escena) vs Mode 4 (UI/HUD overlay) explicitada en glosario.
- **design_critic Nit1:** shorthand del Resumen ("alfa conocido como incorrecto", "en VS rígidos sale de c4") alineado con G0/`color_reg=4`.
- **design_critic Nit2:** referent de "log/SHA manda" explicitado (manda identidad del blob FPO y equivalencia de log con overrides inactivos; el SHA del PKG diagnóstico difiere necesariamente).
- **design_critic Nit3:** plataforma RPCS3 de D-B dicha explícitamente en §6.2.
- **codebase_details Nit1:** anexo decía comprehension r5 "(0B/0M/2N)"; correcto 5 Nits (corregido al acortar el anexo).
- **codebase_details Nit2:** cita del analizador `cm0` corregida a init `:3692` y rama `mov oD0,cN` `:3781-3797` (no 3798–3809, que es `mul`).
- **codebase_details Nit3:** telemetría `ST1.y` es lane sin asignar de `dd->u_stage1`; `white_webs` real viaja en la constante VP empaquetada. Salvedad añadida a la fila `CTRL/TM/ST0/ST1`.

## Confirmado en r7 (sin hallazgos)

Track A/B y baselines; G0 offsets/invariante/criterio pass/fail/010 inconcluso; recuperación C0 desde `I1/before`; telemetría 256/84/52/41/32/17/15, distribuciones `mat.a`, raw 23/3/10 con 28 a 255 y 8 <255 (5 INV/3 ONE), `a25adc4c` excluido; FPO colas/hashes; shim (clave/tope, vs_c[7], cel/webs, remap, Morton, DXT, mips, locks, cubemap, tex_fail/tex_uploads); E4/D-B/D-A/D-CLEAN/puentes/I1 excluido; árbol §6 y rutas (i)–(iv); H4 opcional; reutilización de logging/sonda/compare.py.

**Siguiente paso:** ronda 8 sobre el texto con estos nits editoriales aplicados; si también es clean en las 4 lentes, convergencia (dos limpias consecutivas).
