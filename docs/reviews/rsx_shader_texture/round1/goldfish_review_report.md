# Goldfish Annotated Review Report — Ronda 1

**Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, líneas 1–222 revisadas)
**Estado:** resuelto — correcciones aplicadas en la ronda 1; ronda 2 pendiente.

**Revisores (contexto fresco, solo lectura):** zoom_out, design_critic, comprehension, codebase_details — 4/4 completed. **Bruto:** 0 Blocker, 21 Major, 10 Nit. **Consolidado:** 13 grupos de hallazgos (0 Blocker, 9 Major, 4 Nit/Menores). **Categorías:** PROPOSE FIX aplicados = 12; CONTEST = 1; ESCALATE = 0; DECLINE = 1 (Nit de colocación, mitigado).

## Hallazgos priorizados y resolución

### F-R1-01 · Pista A (bug original de hardware) y pista B (WIP 021/C0 en RPCS3) están confladas [zoom_out Z1] — Severidad: Major
- **Affected Scope:** Resumen ejecutivo, §3.1, §4 H3/H8, §6.
- **Discrepancy Description:** El informe llamaba "render limpio" a 021 y usaba la telemetría de C0/RPCS3 como si midiera el fallo original de hardware.
- **Rationale:** 021 es un WIP con alfa conocido incorrecto; no hay captura de gameplay de hardware 021.
- **AI Suggestion:** PROPOSE FIX — aplicado.
- **Justification / cambio:** Nueva guía de lectura y bloque "Dos pistas que no deben confundirse"; C0 se etiqueta como observación proxy; §6 separa pistas y exige línea base pareada en hardware para A.

### F-R1-02 · H1 sobreestima la atribución de la sobreexposición observada en 021 [design_critic D2] — Severidad: Major
- **Scope:** Resumen punto 4, §2.3, §3.2, H1.
- **Discrepancy:** Se afirmaba "causa directa" de la sobreexposición reportada sin medir `T0.a` ni verificar el FPO embebido.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** Se separan (a) semántica estática verificada, (b) predicción condicional si `T0.a≈1` y (c) contribución observada no medida; confianza de H1: alta en código, media en la sobreexpresión reportada de 021, baja-media para el síntoma original. I1 se describe como forzado estático no observado en gameplay.

### F-R1-03 · H3/H4 no reconciliaban USM000008 [design_critic D3] — Severidad: Major
- **Scope:** Fila 008, H3, H4.
- **Discrepancy:** 008 se describe como producto mínimo con alfa vivo y se vio en hardware; H3 seguía siendo "principal candidata" y H4 no lo mencionaba.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** Se declara que no se preservó el FPO/fuente exactos de 008 y que, si usó el producto `cur.a*T0.a` como la rama actual `USM_MODE0_SIMPLE`, es contraevidencia a un fallo universal de alfa dinámico; H3 baja a baja-media como causa masiva y H4 a baja, ambos como hipótesis a descartar barato.

### F-R1-04 · H2/AP10 atribuyen intención y usan ecuación de blend incompleta [design_critic D4, codebase K1] — Severidad: Major
- **Scope:** Resumen 3, §3.1, H2, AP-USM-RSX-10.
- **Discrepancy:** "Deliberadamente casi transparentes", "legítimo", "deben ser casi negros"; 3.9 % es solo la contribución fuente. Además `c4.a` estaba mal atribuido: b22f6b28 no usa .314/.282; .314→2e81a53d+PS#12, .282→1e53fa70+PS#14.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** Tabla de notación; reparto exacto por VS/PS (e6141b58+PS#47: 52 blend off c4.a=1 — 8 atest off ref0, 33 atest off ref128, 11 atest on ref128 —; 17 con .961 y 15 con .0392 blend on; b22f6b28+PS#47 con {1,.961,.479,.407,.107,.0392}); ecuación `src·As + dst·(1−As)` y condición `dst` oscuro; intención inferida, cobertura no medida. Vault sincronizado.

### F-R1-05 · E4 tiene la rama negativa invertida y el plan está duplicado/sobreextendido [zoom_out Z2/Z3, design_critic D6, comprehension C3] — Severidad: Major
- **Scope:** §6 completo.
- **Discrepancy:** Dos listas solapadas de pruebas; interpretación "si nunca aparece sin tocar shader, alfa 0/corrupto antes del ROP" es falsa con blend neutralizado.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** §6 reescrito como árbol único con Paso 0 (identidad/banco), Paso 1 (E4 tabla A/B/C con rama negra = sospechar RGB/depth/cobertura, no alfa), Paso 2 (producto correcto y solo después materialización), Paso 3 (texturas/RGB) y backlog separado de calidad.

### F-R1-06 · E3/plan de codegen no aíslan el fallo que dicen [design_critic D5/D7, comprehension C4] — Severidad: Major
- **Scope:** §6 E3 y A/B de compilador.
- **Discrepancy:** Producto negro con `A.a` visible se atribuía a H3 (textura) siendo `COL0.a`/material; "alfa producido es 0" exageraba; A/B con blend normal no aísla codegen.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** E3 define `A` y atribuye el factor faltante a `COL0.a` (material H2/H1 o entrega VS H7/H9); H3 solo si la sonda textura-sola es baja en texeles opacos. A/B de compilador exige ROP neutralizado (`ONE/ZERO`, test off) o lectura directa del alfa; valor exacto "no medido", no "0".

### F-R1-07 · Líneas base ambiguas: HEAD no es C0 ni producción limpia [comprehension C5] — Severidad: Major
- **Scope:** §6 item1.
- **Discrepancy:** "worktree/copia a partir de HEAD o reponer flags a 0" no son equivalentes; HEAD contiene sonda alfa.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** Nueva tabla §6.0 con HEAD (`ALPHA_CHANNELS=1`, sin FIX), C0 USM000021 (STAGE0_ONLY=1, RESAMPLE=1, FORCE=0; FPO 242 palabras/4176 B/`53AF20D5…`), I1 actual (`FORCE=1`, 240 palabras/4144 B/`89A9DCC1…`, fuente `FA44D9A6…`), y referencia de producción limpia a reconstruir (no existe etiquetada).

### F-R1-08 · Notación de alfa indefinida [comprehension C6] — Severidad: Major
- **Scope:** §3.1 en adelante, H1/H3, §6.
- **Discrepancy:** `v0.a` del PS, `col0.a`, `COL0.a`, `t0/T0`, `cur.a`, `Ca/Ta`, registros FP40 se mezclan sin puente.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** Tabla de notación en §3.1; PS `v0` = COLOR0 interpolado = `col0` = `cur` inicial; atributo crudo `ATTR3` aparte; `Ca=col0.a`, `Ta=T0.a`; registros distinguidos. Uso corregido en resumen, §3.1, §3.2, H1/H3 y plan.

### F-R1-09 · Divergencia HW↔RPCS3 afirmada sin datos pareados [design_critic D1] — Severidad: Major
- **Scope:** Resumen punto 5, H8, AP-USM-RSX-7.
- **Discrepancy:** "no coincide"/"no reproduce exactamente" con solo gameplay RPCS3 y reporte de menú HW.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** H8/AP7 reescritos como límite de validación no apareado; no se afirma igualdad ni divergencia del renderer; se pide misma escena/estado en ambos.

### F-R1-10 · Evidencia de USM000008 mal citada y T2/T3 simplificado [codebase K2/K4] — Severidad: Major (K2) / Nit (K4)
- **Scope:** §2.2 fila 008; §3.3 formatos.
- **Discrepancy:** HARDWARE_FINDINGS líneas 69/85 son 012 y 016/017, no 008; T3 es solo A8R8G8B8.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** Fila 008 cita `hw_008_boot.log` y respuesta de usuario; se advierte que HARDWARE_FINDINGS no describe 008. Formatos: T2 DXT1=19/A8=140; T3 A8=144; totales son 256 primeras apariciones de estado.

### F-R1-11 · Instrumentación existente infrautilizada [zoom_out Z4] — Severidad: Major
- **Scope:** §1 fuentes, §6.
- **Discrepancy:** No se mencionaba `rsx_loop.py --log-shaders`/`Log shader programs`, sonda de 3 canales cuantitativa ni overlay; `fpcheck.py` no está en el repo.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** Paso 0 recomienda reutilizar `--log-shaders`, `shaderlog/`, captura numérica de la sonda existente y telemetría/overlay; `fpcheck` se marca como herramienta externa opcional (endurecimiento), no como paso disponible.

### F-R1-12 · Evidencia runtime del FPO actual y PS#1 mal descritos [comprehension C1/C2] — Severidad: Major
- **Scope:** §3.2/§3.4, fila cand021.
- **Discrepancy:** FPO I1 "demuestra" RGB/R0 cuando I1 no tiene gameplay; STAGE0_ONLY+RRESAMPLE descritos como si ambos dieran `T0.a` en PS#1.
- **Suggestion:** PROPOSE FIX — aplicado.
- **Cambio:** La prueba runtime de alfa forzado se atribuye solo a 012–014; I1 es forzado estático. PS#1 por configuración: cadena completa `sat(COL0.a)*T2.a`; `STAGE0_ONLY` solo `COL0.a*T0.a` para `ST0.w=2`; `RESAMPLE` `T0.a`; `FORCE` 1.0. Línea `#elif` corregida a 191–192; "240 palabras FP40 (incluye 49 literales)"; `53AF20D5…` marcado como atribuido pendiente de FPO embebido.

### F-R1-13 · Artefacto del vault ausente y anexo EGM apuntando a otro informe [zoom_out Z5, codebase F3] — Severidad: Major
- **Scope:** §5 línea 161, Anexo EGM.
- **Discrepancy:** Al revisar, el vault no contenía aún el artículo y `goldfish_review_report.md` era la auditoría de `usm-ps3-recomp`.
- **AI Suggestion:** **CONTEST** (Z5) — el artículo [usm-rsx-shader-texture-graveyard.md](../../../../../ps3-knowledge-vault/anti-patterns/usm-rsx-shader-texture-graveyard.md) se creó durante la revisión y otro proceso del vault lo registró en el commit local `92fdcac`; lint/verify verdes. **PROPOSE FIX** (K3) — el anexo EGM se actualizó para describir el estado real de las rondas y enlazar los artefactos de `docs/reviews/rsx_shader_texture/`; el informe anterior se archivó en `docs/reviews/goldfish_review_report_usm-ps3-recomp_2026-12-14.md`.

### F-R1-14 · Nits de orden, recuentos, términos y colocación [zoom_out Z6/Z7, design_critic D8, comprehension C7–C10, codebase K5/K6] — Severidad: Nit
- **Scope:** §4 tabla, §3.1, §3.2, anexo.
- **Suggestion:** PROPOSE FIX aplicados los recuentos/orden/términos; DECLINE el movimiento masivo de tablas a anexo (Z7): el informe ya añade guía de lectura y separa resumen decisorio de §3 de evidencia, sin perder trazabilidad.
- **Cambios:** §4 reordenada con restricción R1 (antes H6) primero, columnas separadas "Confianza causal" y "Prioridad de prueba"; H9 al final de hipótesis; "33+8" reemplazado por 41 claves blend-off+atest-off definidas (8+33) y reparto de las 52; glosario de TSS0, xpad, ROI, goldens; PS#37 eliminado por no estar verificado; ruta `.fpo.asm` corregida; "240 palabras" no instrucciones.

## Handoff ronda 1

- **PROPOSE FIX aplicados:** 12 grupos (F-R1-01..12, 14 parcial).
- **CONTEST:** 1 (F-R1-13 Z5, evidencia: archivo existe/committed).
- **ESCALATE:** 0. **DECLINE:** 1 Nit parcial (Z7 colocación, mitigado con guía de lectura).
- **Pendiente:** ronda 2 de revisión Goldfish fresca sobre el informe corregido.
