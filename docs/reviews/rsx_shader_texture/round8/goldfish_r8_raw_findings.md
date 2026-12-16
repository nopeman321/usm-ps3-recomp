# EGM Goldfish — Ronda 8: hallazgos brutos (segunda ronda limpia consecutiva)

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, 309 líneas al revisar; copia previa a nits editoriales post-r8).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r8-zoomout`) | completed — **CLEAN** | 0 | 0 | 0 |
| comprehension (`egm-r8-comprehension`) | completed — **CLEAN** | 0 | 0 | 1 |
| design_critic (`egm-r8-critic`) | completed — **CLEAN** | 0 | 0 | 3 |
| codebase_details (`egm-r8-codebase`) | completed — **CLEAN** | 0 | 0 | 3 |
| **Total** | 4/4 completed | **0** | **0** | **7** |

**Resultado ronda 8: LIMPIA. R7 limpia + R8 limpia = dos rondas limpias consecutivas → convergencia EGM.**

## Nits (editoriales; aplicados tras r8 sin cambiar conclusiones/gates/números)

- **comprehension (1) + design_critic Nit1 + codebase_details Nit1:** frase de §6.2:237 gramaticalmente rota ("puede (...) necesario") con la lista de campos fundida entre modal y predicado. Corregida en dos frases: registro por draw por defecto con su lista (necesario para R1/H2 y VS crudos); control RGB constante opcional o diferido.
- **design_critic Nit2:** puente de D-A sin el calificativo "misma plataforma/escena" que sí tiene D-CLEAN; añadido por simetría.
- **design_critic Nit3:** sonda de 3 canales acotada a pipelines de alfa-`T0`; alfa final PS#1/#2 (`a11`/Stage2 con `T2.a`) diferido a validación por familia §6.5/H7. Cláusula añadida en Paso 2.1.
- **codebase_details Nit2:** cadena de citas de `cel_en`/`white_webs` incompleta; añadidas `:3063,3065` (transferencia `fp_vals[8][0]`/`[8][2]`).
- **codebase_details Nit3:** etiqueta `f315cd60` como `(VS#8)` alineada a `(VS#8/#35/#36)` como en la notación.

## Confirmado en r8 (sin Blockers/Majors)

- **G0:** magic/count@0x08/ucode_off@0x14/invariante/pas de 010 inconcluso correctos en los 13 FPO revisados por codebase.
- **C0 recovery:** `I1/before` SHA `C173BBDE…`, FPO `53AF20D5…`; fuente actual difiere solo en línea 59.
- **Telemetría:** 256 claves; 84/52/41/32/17/15; `b22f6b28` 30; PS#12 28 con 8 valores; PS#14 4×.282; crudos 23/3/10 con 28 a 255 y 8 <255 (5 INV / 3 ONE); formatos T0–T3; formatos y líneas del shim.
- **Semántica:** separación A/B, condicionalidad G0 de C0 atribuido, alcances PS#47/#22 vs PS#1/#2 vs PS#12/#14 vs VS crudos, AP10 acotado, E4/D-*/puentes/I1 excluido, rutas (i)–(iv), H4 opcional, confianzas calibradas.

**Nota de método (transparencia):** entre r7 (clean) y r8 se aplicaron los 11 nits editoriales de r7; r8 revisó el texto ya corregido y también salió clean. Tras r8 se aplicaron los 7 nits editoriales anteriores (redacción y precisión de citas). No hubo ninguna ronda posterior; el documento entregado difiere de los revisados solo en esos puntos literales.
