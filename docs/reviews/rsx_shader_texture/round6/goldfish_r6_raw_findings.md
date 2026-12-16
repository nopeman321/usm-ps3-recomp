# EGM Goldfish — Ronda 6 (autorizada más allá del cap): hallazgos brutos

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, 309 líneas al revisar; hash `9DC8FD10…`; copia previa a correcciones post-r6).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura; estándares iguales a rondas previas.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r6-zoomout`) | completed — **CLEAN** | 0 | 0 | 2 |
| comprehension (`egm-r6-comprehension`) | completed — **CLEAN** | 0 | 0 | 5 |
| design_critic (`egm-r6-critic`) | completed — NOT CLEAN | 0 | 1 | 2 |
| codebase_details (`egm-r6-codebase`) | completed — **CLEAN** | 0 | 0 | 3 |
| **Total** | 4/4 completed | **0** | **1** | **12** |

**Resultado ronda 6: NO CLEAN por 1 Major; 3 de 4 lentes clean. No hay aún dos rondas clean consecutivas (r5 no clean, r6 no clean).**

## design_critic — 1 Major, 2 Nits

- **M1 🟡 Major — §6.0 C0 recovery (L213):** decía "también se obtiene revirtiendo `C0-to-I1.patch` sobre el árbol actual". `C0-to-I1.patch` es un diff entre snapshots archivados `I1/before/usm_fshader.fcg` → `I1/after/usm_fshader.fcg` (`FORCE_ALPHA1 0→1`), no aplicable a `source/shaders/usm_fshader.fcg`; revertirlo sobre el árbol actual no produce C0. La vía primaria correcta: `I1/before/usm_fshader.fcg` SHA `C173BBDE…`, FPO `53AF20D5…`/4176 B/242; alternativa en copia del fuente actual: cambiar solo línea 59 `FORCE_ALPHA1 1→0`, resultado byte a byte igual a `I1/before`.
- **N1 🟢 Nit — raw-alpha "36" y "más opacos":** de 36 first appearances de VS crudos con PS#47, 28 tienen crudo 255 y coinciden numéricamente con `T0.a`; solo 8 con crudo <255 pueden divergir (0×3,103,51,1,63,95). De esos 8, cinco usan `INV_SRC_ALPHA` (más opacos/dibujados donde original 0/muy bajo) y tres `SRC_ALPHA/ONE` (`f315cd60` raw63 y raw95 DRAW#281473/281474, `02e3e82e` raw51 DRAW#354013) reciben mayor contribución aditiva, no más opacos.
- **N2 🟢 Nit — E4 fila B negativa/positiva GREATER128:** un positivo tras quitar solo el test en los 11 `atest on GREATER 128` indica alfa efectivo ≤128/255 (incluido 0), no solo "compatible con alfa=0"; no lo cuantifica por sí solo.

## codebase_details — CLEAN, 3 Nits

- **Nit1:** mismo problema de `C0-to-I1.patch` en L213; `git apply -R --check` confirma que no toca `source/shaders/usm_fshader.fcg`. Usar `I1/before` o cambiar línea 59 1→0.
- **Nit2:** "total 36" debe acotarse a VS de alfa crudo cuyo original no usa `mat.a`; `b22f6b28` también tiene alfas crudos distintos de 255 (0×3,89,102,128) pero su original sí es `(ATTR3.a/255)·mat.a·T0.a`, fuera del grupo de 36.
- **Nit3:** "primer vértice" → "primer vértice muestreado" (V0 es el vértice de índice mínimo del rango enlazado, no necesariamente el primero renderizado).

Comprobaciones confirmadas: G0 magic/count0x08/ucode_off0x14/invariante; C0/I1 hashes; raw-alpha counts 23/3/10, values, blends, formats; `a25adc4c` 4 con crudo255/mat1; telemetría 256/84/52/41/32/17/15/distribuciones; FPO/hashes; decoder/mips/locks/cubemaps/tex_fail/tex_uploads.

## zoom_out — CLEAN, 2 Nits

- **N-1:** E4 atribución positiva sobre D-B: si D-B es reconstruido sin G0 del embebido de C0, atribuir solo a D-B emparejado por puente; C0 solo con G0 verificado.
- **N-2:** renombrar variante (b) "reconstrucción limpia desde HEAD (candidato nuevo; ecuaciones de alfa originales)" para no confundir con 010 histórico.

## comprehension — CLEAN, 5 Nits

- **Nit1:** definir "semántica original/limpia (b)" = ecuaciones D3D originales reproducidas por (b), no binario 010; usar consistentemente en H2/AP10/E4/§6.3.
- **Nit2:** AP10 añadir `ATTR3.a=255` y "registros de primera aparición".
- **Nit3:** "36" acotar procedencia VS crudo; 28 crudos 255 coinciden numéricamente, 8 pueden divergir; definir `aᵥ=ATTR3.a/255`; aclarar `v1`/`v2` bytecode VS vs `v0`/`v1` PS.
- **Nit4:** glosario: `i.f_ctrl=(pass,cel_en,white_webs,0)` desde `(u_ps_ctrl.x,u_ps_ctrl.w,u_stage1.y,0)`; telemetría `CTRL` cuarta lane `u_ps_ctrl[3]` no es la fuente de cel; cel/webs reales default config 0.
- **Nit5:** E4 fila C: para C0 atribuido listar `T0.a` baja (no `COL0.a` como atenuante; `COL0.a` solo si G0 mostrara otro binario); transporte/escritura H4 solo tras medir.

## Resolución del Elephant tras ronda 6

Todos los hallazgos r6 (1 Major + nits aplicables) se aplicaron al informe: fila C0 anclada a `I1/before`/cambio línea 59, nota de que `C0-to-I1.patch` es diff archivado no aplicable al árbol; matiz de 36/28/8 y tres `SRC_ALPHA/ONE`; encabezado `GREATER128` ≤128/255; atribución D-B con puente; rename variante (b); definición semántica original/limpia; AP10 con `ATTR3.a=255`/primera aparición; notación `aᵥ`, `v1/v2` VS, `i.f_ctrl`; E4 fila C afinada. **No se ejecutó ronda 7** (el usuario autorizó ronda 6). El informe queda pendiente de una ronda 7 clean para cumplir dos clean consecutivas.
