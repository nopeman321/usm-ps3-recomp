# EGM Goldfish — Ronda 4: hallazgos brutos por revisor

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, 307 líneas al revisar; copia previa a correcciones r4).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r4-zoomout`) | completed | 0 | 1 | 3 |
| comprehension (`egm-r4-comprehension`) | completed | 0 | 1 | 2 |
| design_critic (`egm-r4-critic`) | completed | 0 | 5 | 2 |
| codebase_details (`egm-r4-codebase`) | completed | 0 | 1 | 2 |
| **Total bruto** | 4/4 completed | **0** | **8** | **9** |

**Resultado ronda 4: NO CLEAN por 8 Majors. Corregido; ronda 5 (cap).**

## zoom_out (0B/1M/3N)
- **Z4-1 Major:** rama "I1 sigue negro con FORCE=1 → ruta RGB §6.4" no tenía entrada legal en §6.4 (solo i/ii/iii con alfa real/no forzado). Añadir ruta (iv) y aclarar alcance; H4 para resultado anómalo C0 con entradas sanas.
- **Z4-2 Nit:** §6.6 usaba etiquetas `(2)/(3)` inexistentes.
- **Z4-3 Nit:** fila C E4 decía "H1/H2/H3/H4 siguen posibles" sin alcance por artefacto.
- **Z4-4 Nit:** no se nombraba `tools/rsx_loop/compare.py` como utilidad existente para controles puente.

## comprehension (0B/1M/2N)
- **C4-1 Major:** AP-USM-RSX-10 presentaba la atenuación por material como ejecutada por C0; H2 está restringido a original/limpio y C0 devuelve As=T0.a (si G0 lo confirma), luego capas de material bajo se predicen opacas en C0, no atenuadas. Cualificar AP10 y usar mat.a/u_mat.a.
- **C4-2 Nit:** etiquetas huérfanas `(2)/(3)` §6.6.
- **C4-3 Nit:** guía de lectura manda glosario antes de §4–§6 pero Resumen/§2 ya usan términos; indicar consultarlo al primer uso.

## design_critic (0B/5M/2N)
- **M1 Major:** afirma "C0/021 ejecuta/devuelve T0.a" mientras G0 sigue pendiente; condicionar a G0 ("diseño atribuido a C0").
- **M2 Major:** restos de `mat.a` sobre PS#12 en evidencia de H1 y frase §3.2 "cualquier PS con alfa de material <1"; restringir a PS cuyo alfa original dependa de material/vértice.
- **M3 Major:** ruta (i) envía `COL0.a` bajo a sonda DXT que no lo explica; separar T0.a bajo (H3) de COL0.a bajo (material/VS esperado vs defecto).
- **M4 Major:** D-CLEAN sin control puente contra reconstrucción (b) pura; añadirlo a fila A y exigir baseline (b) sin shim diagnóstico.
- **M5 Major:** faltan VS de alfa crudo con PS#47: `5a186d79`(VS#55)+PS#47 23 primeras apariciones (blend SRC_ALPHA/INV, GREATER0, cmask0xf, original mov oD0,v1, alpha=ATTR3.a*T0.a, crudos 0×3/200×2/255 resto); `02e3e82e`(VS#53/54)+PS#47 3 apariciones (oD0=v1 crudo, crudos 255/103/51, mat=(1,1,1,1)); 26 apariciones PS#47 fuera de As≈mat.a*T0.a. Añadir a §3.1/H1/H2 y registrar ATTR3.a/COL0.a/color_mode.
- **N1 Nit:** `(2)/(3)` huérfanos §6.6.
- **N2 Nit:** G0 dice cabecera `rsx_fp`; magic real `46 50 00 00` ("FP"), conteo palabras offset0x0C, ucode_off0x18, `rsx_fp` no es cadena literal.

## codebase_details (0B/1M/2N)
- **R4-CD-01 Major:** H2 decía "solo PS#47/#22 consumen material/vértice en alfa"; PS#1 (`sat(COL0.a)*T2.a`) y PS#2 (`COL0.a*T2.a`) también lo consumen con T2.a; no cubiertos por estimación As≈mat.a*T0.a. Corregir exclusividad.
- **R4-CD-02 Nit:** `tex_uploads` se presenta como prueba de salud; es contador de comandos procesados (incluye omitidos/malloc fallido). Apoyar ausencia de evicción/OOM en tex_evict=0, tex_fail=0, staging oom=0.
- **R4-CD-03 Nit:** STAGE0_ALPHA_ONLY suprime todo el bloque alfa Stage2 (n2 y n4), no solo PS#2/n4; mencionar PS#53/54 si Stage2 habilitada.

### Confirmado sin hallazgo
FPO/hashes/tamaños y colas de alfa; 256/84/52/41/32/17/15 etc; T0/T1 formatos; hashes 010/021/022; logs y métricas; enlaces.
