# EGM Goldfish — Ronda 2: hallazgos brutos por revisor

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, 278 líneas en el momento de la revisión; copia previa a las correcciones de ronda 2).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura. Mismos estándares que ronda 1.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r2-zoomout`) | completed | 2 | 4 | 0 |
| comprehension (`egm-r2-comprehension`) | completed | 0 | 4 | 3 |
| design_critic (`egm-r2-critic`) | completed | 0 | 5 | 1 |
| codebase_details (`egm-r2-codebase`) | completed | 0 | 2 | 4 |
| **Total bruto** | 4/4 completed | **2** | **15** | **8** |

**Resultado de la ronda 2: NO CLEAN por 2 Blockers no resueltos.** Se corrige y se lanza ronda 3.

## zoom_out — 2 Blockers, 4 Majors

- **Z2-1 🔴 Blocker — §6.2 línea 220 (con 111):** E4 se hace sobre I1 (`FORCE_ALPHA1=1`, As=1), que no puede revelar atenuación de alfa; debe correrse sobre C0/USM000021 (RPCS3) o referencia con alfa real. I1 es cota superior de RGB del WIP, no puerta de consumo de alfa.
- **Z2-2 🔴 Blocker — §6.3 línea 235 (con 170–171):** "(b) correcta y se ve bien → H1/H2 explicaban el problema" mezcla pistas: (b) limpia no contiene bug H1 y H2 no es defecto. Solo cierra la regresión del WIP (B); el bug original A sigue sin explicar/no reproducido.
- **Z2-3 🟡 Major — §6.0–6.1:** la línea base de A no nombra binario; usar el paquete histórico known-bad preservado (USM000010 o más cercano) en vez de solo reconstruir desde HEAD, que incorpora cambios posteriores.
- **Z2-4 🟡 Major — §6.2 línea 220:** los toggles de runtime en el shim no existen; `rsx_loop.py` no expone overrides ROP. Costear un build diagnóstico de shim o eliminar el fallback.
- **Z2-5 🟡 Major — §6.3 líneas 237–238 vs H4 y §6.4:** H4 (prioridad baja) está antes de la sonda textural barata; tras fallar (b) enrutar a §6.4 y mover materialización H4 a anexo opcional condensado a un A/B mínimo.
- **Z2-6 🟡 Major — §6.5 línea 251:** verificación del FPO embebido aparece como opcional aunque G0/H9 la exigen inmediata; hacerla puerta obligatoria de identidad del Paso 0.

## comprehension — 4 Majors, 3 Nits

- **C2-1 🟡 Major — §6.1/§6.0/Resumen:** "línea base pareada en hardware" no define con qué se empareja ni artefacto; Paso 0 "sin builds nuevas" choca con reconstruir referencia limpia.
- **C2-2 🟡 Major — §6.2:** E4 no especifica binario/estado; I1 con FORCE=1 no discrimina consumo de alfa; falta rama explícita para resultado de I1 y definición de E4 en su primera aparición.
- **C2-3 🟡 Major — §3.1–3.2:** faltan definiciones de MODE/CTRL/ST0/ST1/TM/S1/m/n/FPO/ARB/FP40/PS#; `cur.a` no es alfa de vértice crudo.
- **C2-4 🟡 Major — Anexo EGM:** enlaza `goldfish_review_report.md` de la raíz que aún era la auditoría de `usm-ps3-recomp`, no la de este informe. [Se reemplaza en esta ronda.]
- **C2-5 🟢 Nit:** AP-USM-RSX-4 "Magenta = G de textura 0" debe decir G ausente (`t0.g=0`).
- **C2-6 🟢 Nit:** fila 016 llama a `cur.a` "alfa de vértice"; es `COLOR0` interpolado tras VS/material.
- **C2-7 🟢 Nit:** 256 claves vs 255 formatos T0; explicar la clave sin T0.

## design_critic — 5 Majors, 1 Nit

- **D2-1 🟡 Major — líneas 16,73,93–95,169,171:** los "84/41/52" son primeras apariciones; la clave `[SHDBG]` no incluye blend/alpha test/cmask/mat.a; draws posteriores con la misma clave pueden variar. Llamar "primeras apariciones observadas" y aclarar que R1 vale por draw verificado; pedir histograma por draw.
- **D2-2 🟡 Major — §3.2:** `STAGE0_ALPHA_ONLY` también afecta PS#2 (`80239f83`, VS `2cf17d34`, 19 primeras apariciones, `ST1=(0,0,2,0)`, `TM=(1,0,1,0)`): original `COL0.a*T2.a`; STAGE0_ONLY sola deja `COL0.a`; con RESAMPLE `T0.a`. Añadir a H1.
- **D2-3 🟡 Major — resumen, §3.1, H2:** `u_mat` no es siempre `c4`: skinned iluminados copian `vs_c[7]`. `2e81a53d`+PS#12 tiene 28 primeras apariciones y ocho valores `mat.a`: `.314×8,.252×9,.198×3,.331×2,.176×2,.082×2,.269×1,.26×1`; no resumir como solo `.314`.
- **D2-4 🟡 Major — §6.2–6.3:** mezcla pistas/artefactos en árbol; (b) correcta no prueba H1/H2 para bug original; separar resultados A/B; predicado de opacas condicionado a `T0.a≈1`.
- **D2-5 🟡 Major — §6.3 item3:** "producto negro + A.a visible ⇒ falta COL0.a" está confundido por H4 (variantes cambian codegen); interpretación solo con lectura directa de `COL0.a`/`A.a`. No listar H1 para el producto restaurado; si todas las variantes reales negras con entradas≈1 y FORCE visible, sospechar interacción/ROP/RGB, valor exacto no medido.
- **D2-6 🟢 Nit:** línea 153 aún decía "el FPO actual con FORCE=1 demuestra"; solo 012–014 observados en runtime, I1 estático.

## codebase_details — 2 Majors, 4 Nits

- **K2-1 🟡 Major — §3.1:** `[SHDBG]` tiene tope `USM_DBG_MAX_KEYS=256` (`d3d9_rsx.c:684,4960-4969`), C0 lo satura; claves nuevas se descartan. La clave no incluye estados ROP. Todos los recuentos son distribución dentro de las primeras 256 claves capturadas, no caracterización exhaustiva.
- **K2-2 🟡 Major — línea 153:** el FPO actual solo muestra estáticamente `MOV R0.w,CONST 1.0` y salida `R0`; no demuestra runtime. Sustituir por atribución a 012–014 observados.
- **K2-3 🟢 Nit:** 3.9 %/96 % asumen `As=mat.a·T0.a` con `T0.a≈1`; sin eso es cota superior. Escribir `As = col0.a·T0.a ≈ mat.a·T0.a` (ATTR3=255).
- **K2-4 🟢 Nit:** líneas de mips: `gt.mipmap` 2210–2211; `maxlod` cálculo 2235; publicación 2244 (no 2211–2212).
- **K2-5 🟢 Nit:** métricas C0 son del ROI excluyendo panel HUD (`outside_hud_*`), decirlo.
- **K2-6 🟢 Nit:** alfa crudo 0/0x59 telemetrado solo en `b22f6b28`; `f315cd60` muestra 1,63,95,255.

### Confirmado sin discrepancias por codebase_details

Hashes/tamaños fuente-FPO-PKG, conteos/regs FPO, colas alfa candidatos, recuentos/formatos dentro de las 256 claves, rangos principales del shim, contenido del vault y estado del árbol.
