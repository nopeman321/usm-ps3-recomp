# Goldfish Annotated Review Report — USM RSX shader/texture investigation

**Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file)
**Protocol:** EGM `egm-review-loop` + `egm-resolve`, Goldfish adversariales en contexto fresco, 4 lentes por ronda: `zoom_out`, `comprehension`, `design_critic`, `codebase_details`.
**Estado:** **CONVERGIDO (sellado en ronda 9).** Rondas 7, 8 y 9 limpias consecutivas (0 Blocker, 0 Major en las 4 lentes). La ronda 9 revisó el texto final byte a byte (SHA-256 `665AA09D…`); sus 5 nits se aceptaron **sin aplicar** para no alterar el texto revisado limpio. La auditoría anterior de `docs/designs/usm-ps3-recomp.md` se archivó en `docs/reviews/goldfish_review_report_usm-ps3-recomp_2026-12-14.md`.

## Resumen de rondas

| Ronda | Revisores completed | Blocker | Major | Nit | Veredicto | Artefactos |
|---|---|---:|---:|---:|---|---|
| 1 | 4/4 | 0 | 21 | 10 | No clean (Majors) → corregido | `docs/reviews/rsx_shader_texture/round1/` |
| 2 | 4/4 | 2 | 15 | 8 | No clean (2 Blockers) → corregido | `docs/reviews/rsx_shader_texture/round2/` |
| 3 | 4/4 | 0 | 10 | 12 | No clean (Majors) → corregido | `docs/reviews/rsx_shader_texture/round3/` |
| 4 | 4/4 | 0 | 8 | 9 | No clean (8 Majors) → corregido | `docs/reviews/rsx_shader_texture/round4/` |
| 5 | 4/4 (1 retry codebase) | 0 | 5 | 12 | No clean (5 Majors) — cap alcanzado; corregido sin r6 | `docs/reviews/rsx_shader_texture/round5/` |
| 6 | 4/4 | 0 | 1 | 12 | No clean (1 Major de design_critic); 3/4 clean → corregido, pendiente r7 | `docs/reviews/rsx_shader_texture/round6/` |
| 7 | 4/4 | 0 | 0 | 11 | **CLEAN (4/4)** — primera limpia consecutiva; nits editoriales aplicados, pendiente r8 | `docs/reviews/rsx_shader_texture/round7/` |
| 8 | 4/4 | 0 | 0 | 7 | **CLEAN (4/4)** — segunda limpia consecutiva → **convergido** | `docs/reviews/rsx_shader_texture/round8/` |
| 9 | 4/4 | 0 | 0 | 5 | **CLEAN (4/4)** — tercera limpia consecutiva sobre el texto final; nits aceptados sin aplicar | `docs/reviews/rsx_shader_texture/round9/` |

---

## Ronda 1 — hallazgos y resolución

Detalle completo: [round1/goldfish_review_report.md](docs/reviews/rsx_shader_texture/round1/goldfish_review_report.md) · brutos: [round1/goldfish_r1_raw_findings.md](docs/reviews/rsx_shader_texture/round1/goldfish_r1_raw_findings.md).

### F-R1-01 · Pistas A/B confladas [zoom_out Z1] — 🟡 Major — PROPOSE FIX aplicado
- **Scope:** Resumen, §3.1, §4, §6. **Discrepancy:** C0/021 llamado "limpio" y telemetría RPCS3 usada como fallo original. **Justification:** se añadió guía de lectura y bloque de dos pistas; A=bug original hardware, B=fidelidad WIP 021/C0 en RPCS3; C0 es proxy.

### F-R1-02 · H1 sobreestima sobreexposición observada en 021 [design_critic D2] — 🟡 Major — PROPOSE FIX aplicado
- **Scope:** Resumen 4, §3.2, H1. **Cambio:** semántica estática vs predicción condicional si `T0.a≈1` vs contribución observada no medida; confianza causal de H1 alta en código, media para el reporte de hardware 021, baja-media para el síntoma original.

### F-R1-03 · H3/H4 no reconciliaban USM000008 [design_critic D3] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** si 008 usó alfa producto vivo, es contraevidencia a fallo universal de alfa dinámico; FPO/fuente de 008 no preservados; H3 baja a baja-media como causa masiva, H4 a baja.

### F-R1-04 · H2/AP10: intención no medida, blend incompleto y `c4.a` mal atribuido [D4, codebase K1] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** notación `u_mat`/`mat.a` vs `c4`; ecuación `src·As+dst·(1−As)`; distribución exacta por VS/PS; intención inferida; cobertura no medida. Vault sincronizado.

### F-R1-05 · E4 invertido y plan duplicado [zoom_out Z2/Z3, critic D6, comprehension C3] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** §6 reescrito a árbol único; E4 con tabla A/B/C; rama negra con blend neutralizado remite a RGB/depth/cobertura, no a alfa. (Ronda 2 refinó el binario donde se ejecuta E4.)

### F-R1-06 · E3 y A/B de codegen no aíslan [critic D5/D7, comprehension C4] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** E3 atribuye el factor faltante según lectura directa; H3 solo si textura-sola es baja en texeles opacos; codegen exige ROP neutralizado o readback; "valor exacto no medido" en vez de "0". (Ronda 2 movió H4 fuera de ruta crítica.)

### F-R1-07 · Líneas base ambiguas, HEAD no es C0 ni producción [comprehension C5] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** tabla §6.0 con HEAD (sonda alfa), C0/021, I1/022 y referencia limpia a reconstruir; ronda 2 añadió el paquete histórico known-bad `USM000010.pkg`.

### F-R1-08 · Notación de alfa indefinida [comprehension C6] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** tabla de notación; `v0` del PS = COLOR0 interpolado = `col0`; `Ca`, `Ta`, `cur.a`, registros FP40 definidos; ronda 2 amplió campos de telemetría y PS#2.

### F-R1-09 · Divergencia HW↔RPCS3 sin datos pareados [critic D1] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** H8 y AP-USM-RSX-7 reformulados como límite de validación no apareado; no se afirma igualdad ni divergencia del renderer.

### F-R1-10 · Evidencia de 008 mal citada; T2/T3 simplificado [codebase K2/K4] — 🟡 Major / 🟢 Nit — PROPOSE FIX aplicado
- **Cambio:** fila 008 cita `hw_008_boot.log` y respuesta de usuario; HARDWARE_FINDINGS no describe 008. T2 mezcla DXT1=19/A8=140; T3=A8=144.

### F-R1-11 · Instrumentación existente infrautilizada [zoom_out Z4] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** reutilizar `rsx_loop.py --log-shaders`, `shaderlog/`, captura numérica de sonda de 3 canales, overlay/telemetría; `fpcheck` es externo opcional.

### F-R1-12 · Evidencia runtime del FPO actual y PS#1 mal descritos [comprehension C1/C2] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** runtime forzado atribuido solo a 012–014; PS#1 por configuración (completa `sat(Ca)*T2.a`; STAGE0_ONLY `Ca*Ta`; RESAMPLE `T0.a`; FORCE 1); línea `#elif` 191–192; "240 palabras" no instrucciones; hash `53AF20D5…` marcado atribuido.

### F-R1-13 · Vault ausente al revisar y anexo EGM apuntando a otro informe [zoom_out Z5, codebase F3] — 🟡 Major — CONTEST + PROPOSE FIX
- **CONTEST (Z5):** [anti-patterns/usm-rsx-shader-texture-graveyard.md](../../ps3-knowledge-vault/anti-patterns/usm-rsx-shader-texture-graveyard.md) existe y está integrado en el vault (commits locales `92fdcac`, `099b141`; verify/lint verdes). La revisión fue una carrera con su creación.
- **PROPOSE FIX (K3):** anexo EGM actualizado; este informe reemplaza la ruta raíz antes ocupada por la auditoría de diseño.

### F-R1-14 · Nits de orden, recuentos, términos y colocación [Z6/Z7,D8,C7–C10,K5/K6] — 🟢 Nit — PROPOSE FIX aplicado / DECLINE parcial
- **Cambio:** R1 (antes H6) primero; columnas confianza causal y prioridad separadas; "33+8" reemplazado por 41 primeras apariciones definidas; glosario TSS0/xpad/ROI/goldens; PS#37 eliminado; `.fpo.asm`; palabras≠opcodes. **DECLINE Nit Z7** (mover todo el detalle a anexo): mitigado con guía de lectura y separación cuerpo decisorio vs §3 evidencia.

---

## Ronda 2 — hallazgos y resolución

Detalle completo: [round2/goldfish_r2_raw_findings.md](docs/reviews/rsx_shader_texture/round2/goldfish_r2_raw_findings.md). **2 Blocker, 15 Major, 8 Nit; 4/4 completed.** Todas las acciones son PROPOSE FIX aplicadas en el informe antes de ronda 3.

### Blocker

#### R2-01 · E4 se ejecutaba sobre I1 (`FORCE_ALPHA1=1`) [zoom_out Z2-1; comprehension C2-2; critic D2-4] — 🔴 Blocker — PROPOSE FIX aplicado
- **Scope:** §6.2 (antiguo línea 220), §4 H1, resumen.
- **Discrepancy:** I1 fuerza `As=1` y hace pasar `GREATER 0/128`; desactivar test/blend sobre I1 no puede revelar atenuación de alfa. Faltaba rama para resultado propio de I1 y binario de E4.
- **Justification/cambio:** E4 se define por primera vez y se restringe a artefacto con alfa real: C0/USM000021 en RPCS3 (baseline B ya existente) o 010/referencia limpia en hardware (A). I1 se completa aparte como cota superior de RGB del WIP: color con forzado ⇒ RGB del WIP puede dibujar (no prueba alfa real) → Paso 2; negro con forzado ⇒ problema RGB/profundidad/textura/estado/codegen aun sin atenuación → sondas RGB Paso 3; no exculpa al valor de alfa en C0 sin forzar.

#### R2-02 · "Si (b) se ve bien, H1/H2 explicaban el bug original" [zoom_out Z2-2; critic D2-4] — 🔴 Blocker — PROPOSE FIX aplicado
- **Scope:** §6.3 (antiguo línea 235), H1/H2.
- **Discrepancy:** (b) es reconstrucción limpia sin H1; H2 es translucidez esperada, no bug; no reproduce/explica el negro histórico de 010.
- **Justification/cambio:** conclusiones separadas por pista. B: (c) como (a) en capas `mat.a<1` confirma que ignorar `COL0.a` las vuelve opacas; (b) correcta con (c) mala ⇒ H1 explica la desviación del WIP (condicionado a `T0.a≈1`). A: si (b) se ve bien en hardware, solo significa "la reconstrucción limpia no reproduce A; causa original desconocida"; requiere comparar con known-bad 010 y bisectar cambios. Predicción de opacas condicionada a `T0.a≈1`.

### Major

#### R2-03 · Línea base A sin artefacto nombrado [zoom_out Z2-3; comprehension C2-1] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** §6.0 incorpora `USM000010.pkg` (SHA-256 `7F9C2806…`, 19 333 808 B, build log `make_010.log`, reportado negro) como known-bad histórico preferente para pista A, y `USM000009.pkg` (`14AA4497…`) como control; la reconstrucción desde HEAD se etiqueta como candidato nuevo que incorpora cambios posteriores. Paso 0 pide ejecutar el histórico en hardware con `xpad` off y línea base "documentada en hardware con gameplay poblado" (no "pareada" con RPCS3, que no existe aún).

#### R2-04 · Toggles de runtime del shim no existen [zoom_out Z2-4; comprehension C2-1] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** §6.2 explicita que `d3d9_rsx.c` solo tiene defaults estáticos y `rsx_loop.py` no expone overrides ROP; E4 presupuesta **un rebuild de shim diagnóstico** con dos overrides por configuración/variable de entorno solo para draws de mundo, apagados por defecto, nunca en producción. Paso 0 aclarado "sin builds nuevas de shader".

#### R2-05 · H4 estaba antes que la sonda textural barata [zoom_out Z2-5; critic D2-5] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** §6.3 solo conserva medición de entradas y comparación (a)-(d); si (b) falla en opacas R1 con alfa correcto se enruta directamente a §6.4 texturas/RGB. Las variantes de materialización H4 se retiran de la ruta crítica y quedan en §6.6 opcional, confianza baja, solo tras medir `T0.a≈COL0.a≈1` y descartar textura/RGB, condensadas a un A/B mínimo con ROP neutralizado/readback. Interpretación de variantes corregida: sin lectura directa, producto negro + `A.a` visible no prueba falta de `COL0.a`; H1 no aplica al producto restaurado.

#### R2-06 · Verificación del FPO embebido era "opcional" [zoom_out Z2-6] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** puerta G0 obligatoria en §6.0/§6.1: SHA-256 de PKG/EBOOT y extracción/comparación del FPO embebido en 020/021/010; si no se puede extraer, identidad "no verificada" y no se usa para causalidad. §6.5 solo deja `fpcheck` y sello de fecha como endurecimiento opcional.

#### R2-07 · Telemetría: 256 claves es tope saturado y la clave omite estados ROP [critic D2-1; codebase K2-1] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** resumen 3, §3.1, R1, H1/H2 y limitaciones ahora dicen "primeras apariciones dentro de las primeras 256 claves capturadas"; se documenta `USM_DBG_MAX_KEYS=256` (`d3d9_rsx.c:684,4960-4969`) saturado en C0 y que la clave (`:4931-4953`) solo incluye VS/PS/firmas/tex/RT, no blend/atest/cmask/mat. R1 vale por draw con estado verificado; se pide histograma por draw (VS/PS/mat.a/blend/src-dst/atest-ref/cmask/cobertura) en Paso 2.1. `C0` recuentos 84/41/32/17/15 son distribución observada, no caracterización exhaustiva.

#### R2-08 · `STAGE0_ALPHA_ONLY` también afecta PS#2 [critic D2-2] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** §3.2, tabla de flags, H1 y H2/efectos ahora incluyen PS#2 `80239f83` (VS `2cf17d34`, 19 primeras apariciones, `ST1=(0,0,2,0)`, `TM=(1,0,1,0)`): original `COL0.a*T2.a`; `STAGE0_ONLY` sola deja `COL0.a`; combinado con RESAMPLE deja `T0.a`. Tabla de variantes §6.3 incluye PS#2.

#### R2-09 · `u_mat` no es siempre `c4`; distribución de `2e81a53d`+PS#12 truncada [critic D2-3] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** notación y §3.1 usan `u_mat.a`/`mat.a`; `c4` solo para VS rígidos con `color_reg=4`; skinned iluminados copian `vs_c[7]` (`d3d9_rsx.c:4632-4636`). Distribución completa de 28 primeras apariciones: `.314×8, .252×9, .198×3, .331×2, .176×2, .082×2, .269×1, .26×1`; `1e53fa70`+PS#14 `.282×4`. Resumen y H2 sincronizados; vault actualizado.

#### R2-10 · FPO actual usado para afirmar runtime no observado [comprehension C2-5? Nit D2-6; codebase K2-2] — 🟡 Major real (listado como Nit por dos lentes, corregido) — PROPOSE FIX aplicado
- **Cambio:** §3.4 y H1: solo 012–014 observados en hardware con alfa forzado; I1 solo estático (`MOV R0.w,CONST 1.0` y salida R0), runtime en gameplay no observado.

#### R2-11 · Notación incompleta de telemetría/analizador [comprehension C2-3] — 🟡 Major — PROPOSE FIX aplicado
- **Cambio:** tabla de notación ampliada con MODE/SKIN/POS, CTRL/TM/ST0/ST1 y significado de w=alpha_mode, S1/m/n/a11/c12, siglas FPO/ARB/FP40/VP40 y VS#n/PS#n. Fila 016 corregida: `cur.a` es alfa de COLOR0 interpolado tras VS/material, no ATTR3 crudo.

### Nits y correcciones menores

| ID | Revisor | Finding | Acción |
|---|---|---|---|
| R2-12 | comprehension C2-4 | Anexo EGM enlazaba informe de otro documento | PROPOSE FIX: esta ruta raíz reemplazada por el informe consolidado real; anexo actualizado. |
| R2-13 | comprehension C2-5 / C2-7 | Magenta = G ausente; 256 vs 255 T0 | PROPOSE FIX: `t0.g=0` explícito; único registro sin T0 es draw sin textura `5a186d79`+`0cb60b5d`, `tm=0`; denominadores T0 sobre 255 de 256 primeras apariciones. |
| R2-14 | critic D2-6 / codebase K2-3 | Fórmula 3.9 %/96 % sin condicionar a `T0.a≈1` | PROPOSE FIX: `As = col0.a·T0.a ≈ mat.a·T0.a` con `ATTR3.a=255`; porcentajes condicionados a `T0.a≈1`, si no cota superior. |
| R2-15 | codebase K2-4/K2-5/K2-6 | Líneas maxlod; ROI excluye HUD; alfa crudo de f315cd60 | PROPOSE FIX: mipmap 2210–2211, maxlod 2235, publicación 2244; métricas `outside_hud_*` explícitas; crudos 0/0x59 solo en b22f6b28, f315cd60 muestra 1/63/95/255. |

## Handoff acumulado

- Ronda 1: 12 grupos PROPOSE FIX aplicados; 1 CONTEST (vault existente, evidencia commits `92fdcac`/`099b141`); 1 DECLINE parcial (Nit colocación, mitigado).
- Ronda 2: 2 Blockers + 15 Majors + 8 Nits → todos corregidos en el informe; vault sincronizado. **Ronda 2 no fue clean; ronda 3 obligatoria.**

---

## Ronda 3 — hallazgos y resolución

Detalle completo: [round3/goldfish_r3_raw_findings.md](docs/reviews/rsx_shader_texture/round3/goldfish_r3_raw_findings.md). **0 Blocker, 10 Major, 12 Nit; 4/4 completed.** Todas las acciones son PROPOSE FIX aplicadas antes de ronda 4.

### Majors

- **R3-01 · [zoom_out Z3-1] §6.4 se contradecía con E4(C)/H3:** el encabezado exigía alfa medido correcto, excluyendo la sonda H3 para alfa bajo. **Fix:** §6.4 re-gateado por tres rutas explícitas: (i) `T0.a`/`COL0.a` bajos en opacos → sonda DXT1/DXT5/A8 + histograma/locks; (ii) E4(C) negativo → RGB/depth/estado; (iii) (b) falla R1 con alfa medido correcto → RGB/textura.
- **R3-02 · [zoom_out Z3-2; comprehension C3-04; critic M-02] E4 y artefactos frente a G0:** los paquetes congelados 010/021 no pueden recibir overrides. **Fix:** artefactos nuevos D-B (FP40 C0 verificado + shim diagnóstico, control puente contra C0), D-A solo si G0 extrae/verifica FP40 histórico de 010 y hay control puente contra baseline 010; si no, E4 no se corre sobre el histórico y A queda baseline observacional + comparación con (b); D-CLEAN para la reconstrucción nueva. I1 excluido de E4. Procedimiento y criterio pass/fail de G0 documentados (prerrequisito externo de extracción EBOOT, longitudes/hashes esperados). Alfa no forzado vs alfa medido definidos.
- **R3-03 · [comprehension C3-01; critic M-01] H2/`As≈mat.a·T0.a` aplicado a PS#12/#14 y a C0 ejecutado:** PS#12/#14 tienen alfa original `T0.a` independiente de `mat.a`; C0 ejecuta `As=T0.a` solo, luego con `T0.a≈1` las capas con `mat.a` bajo quedan opacas en C0, no atenuadas. **Fix:** fórmula y H2 restringidas a PS#47/#22 original/variante (b); PS#12/#14 fuera de evidencia H2; peso en pista B marcado "no aplica bajo WIP"; resumen/§3.1/H2/H1/vault sincronizados. `c4.a<1` genérico reemplazado por `mat.a<1` (`c4.a` en VS rígidos).
- **R3-04 · [comprehension C3-02/C3-03] Mode 0–4 y Stage/extras sin definir; guía permitía saltar notación.** **Fix:** glosario en §3.1 separa pase del FS Mode 0–4 de telemetría `MODE`/`u_mode`; define Stage 0–3, extras, alfa no forzado/medido, literales en línea, ROP/POT/H-regs; guía exige leer glosario antes de §4–§6; C0/I1 definidos en el bloque de pistas.
- **R3-05 · [codebase_details] `f315cd60` no multiplica por `c4`:** es `cm=0, creg=-1`, `mov oD0,v2` crudo; `u_mat` neutro hace coincidir al shim numéricamente. **Fix:** notación restringida a `color_mode=2/color_reg≥0` (VS#23/#25/#31 etc.); §3.1 describe `f315cd60` como pass-through crudo con `u_mat=(1,1,1,1)`; ya no se agrupa en `v*.xxxw*mat`.
- **R3-06 · [zoom_out Z3-4; critic N-01] presupuesto de instrumentación y fila B de E4:** controles opcionales/histograma por draw sin coste; positivo en B no implica alfa>0 (con `GREATER ref` solo alfa ≤ref; con blend off y ref128 un positivo es compatible con alfa=0; con blend `SRC_ALPHA` activo sí implica contribución >0). **Fix:** build diagnóstico de §6.2 agrupa overrides + controles opcionales + registro por draw; fila B reescrita; Pasar a C sigue siendo decisivo.

### Nits

- **R3-07 [comprehension C3-07] locks parciales:** AP-USM-RSX-11 ahora los separa como defecto estático con exposición no confirmada; §3.3 los titula "Defecto estático — riesgo".
- **R3-08 [comprehension C3-08] fallo de (b):** ya no presupone regresión nueva; debe determinarse frente al baseline 010 si reproduce el fallo original o es regresión nueva antes de bisectar.
- **R3-09 [comprehension C3-09] qualifiers:** filas 008/011–014 etiquetadas como hecho reportado por usuario (+ boot log donde existe), no como captura verificada; resumen/AP1 acotan logs `drw=88 tri=176` a 018/019 (020 sin log); anexo marca FPO C0 como standalone atribuido pendiente G0.
- **R3-10 [comprehension C3-10] lenguaje opaco:** "240 palabras = 191 opcodes + 49 slots literales embebidos"; "pérdida del canal/registro alfa"; §6.6 renombrado a "escritura del alfa en la salida"; eliminada la referencia a cuatro variantes; ROP/POT/H-regs definidos.
- **R3-11 [critic N-02] RPCS3 como contraevidencia de H4:** retirado; se aclara que el emulador software no informa sobre hazards de silicio.
- **R3-12 [codebase_details Nit] cel_en/white_webs:** documentados como campos del layout con defaults 0 (`g_cfg_cel_shading=0`, `g_cfg_white_webs=0`), nunca asignados en `submit_draw_command`; 014 descrito como rutas compiladas no acreditadas en runtime. Vault y matriz sincronizados.
- **R3-13 [zoom_out Z3-3/Z3-5] objetivo de B:** acotado a la pregunta WIP-side que §6 decide; veredicto de tres vías exige gate separado de captura hardware de 021/C0.

**Handoff ronda 3:** 10 Majors + 12 Nits corregidos. Ronda 4 obligatoria.

---

## Ronda 4 — hallazgos y resolución

Detalle completo: [round4/goldfish_r4_raw_findings.md](docs/reviews/rsx_shader_texture/round4/goldfish_r4_raw_findings.md). **0 Blocker, 8 Major, 9 Nit; 4/4 completed.** Todas las correcciones son PROPOSE FIX aplicadas antes de la ronda 5.

### Majors

- **R4-01 [zoom_out R4-ZO-01] rama negativa de I1 forzado sin entrada a §6.4:** se añadió la ruta (iv) explícita a §6.4 para I1 G0-verificado que sigue negro con `FORCE_ALPHA1=1`; caracteriza RGB del WIP forzado, no C0 sin forzar ni A. §6.6 generalizado a cualquier artefacto G0-verificado con entradas≈1 y RGB correcto que siga oscuro sin explicación; en I1 forzado un RGB negro no es culpa del alfa.
- **R4-02 [comprehension C-R4-01] AP-USM-RSX-10 presentaba la atenuación por material como ejecutada por C0:** fila reescrita: la ecuación `src·0.0392+dst·0.9608` aplica solo al pipeline original/limpio PS#47/#22 con alfa de material/vértice y `T0.a≈1`, `dst` oscuro; es compatible con translucidez, no prueba intención. Bajo el diseño atribuido a C0 (pendiente G0), `As=T0.a`; con `T0.a≈1` esas capas se predicen opacas, no atenuadas. Vault sincronizado.
- **R4-03 [critic M1] "C0 ejecuta" afirmado con G0 pendiente:** resumen, §3.1/H2/§6.3/AP10 ahora dicen "diseño atribuido a C0/021 (identidad pendiente G0)"; la conclusión de que H2 no aplica en C0 queda condicionada a que G0 confirme identidad. La semántica estática de fuente/FPO standalone es incondicional.
- **R4-04 [critic M2] restos de `mat.a` en H1/§3.2:** H1 ya no cita `2e81a53d`+PS#12 ni valores `.314/.252` como evidencia; §3.2 dice "cualquier PS cuyo alfa original dependa de alfa de material/vértice (p. ej. PS#47/#22; PS#1/#2 lo combinan con `T2.a`; PS#12/#14 no lo usan)".
- **R4-05 [critic M3] ruta (i) enviaba `COL0.a` bajo a sonda DXT:** §6.3.1 y §6.4 separan: ruta (i)/H3 solo `T0.a` bajo en texeles que deberían ser opacos; si solo `COL0.a` es bajo, comparar con ecuación original (material/vértice translúcido legítimo H2/H1) o diagnosticar VS/material (`ATTR3.a`, `u_mat.a`, `color_mode`, `oD0/COL0` esperado); no sonda DXT.
- **R4-06 [critic M4] D-CLEAN sin control puente:** ahora exige baseline (b) pura sin shim diagnóstico en misma plataforma/escena; overrides inactivos deben igualar apariencia/log de (b); si no, resultados aplican solo a D-CLEAN. Fila A de E4 actualizada para C0/010/(b).
- **R4-07 [critic M5] VS de alfa crudo con PS#47 omitidos:** nueva viñeta §3.1: `5a186d79`(VS#55)+PS#47, 23 primeras apariciones, blend `SRC_ALPHA/INV_SRC_ALPHA`, `GREATER 0`, `cmask=0xf`, original `mov oD0,v1`, `alpha=ATTR3.a*T0.a`, crudos 0×3,200×2,255 resto; `02e3e82e`(VS#53/54)+PS#47, 3 apariciones, original `oD0=v1`, crudos 255/103/51, `mat=(1,1,1,1)`. Total 26 primeras apariciones de PS#47 fuera de `As≈mat.a*T0.a`. H1/H2 e instrumentación (`ATTR3.a`,`COL0.a`,`color_mode`) actualizados; predicción de mayor opacidad/posible dibujo de fragmentos con alfa 0 original.
- **R4-08 [codebase R4-CD-01] H2 decía "solo PS#47/#22 consumen material/vértice":** corregido: cuantificación numérica en PS#47/#22 `color_mode=2`; PS#1 (`sat(COL0.a)*T2.a`) y PS#2 (`COL0.a*T2.a`) también usan alfa de material/vértice con `T2.a`, fuera de la estimación; VS crudos PS#47 usan alfa de vértice; PS#12/#14 no usan `mat.a` en alfa.

### Nits

- R4-09 [zoom_out/comprehension/critic] referencias huérfanas "(2)/(3)" en §6.6 eliminadas; interpretación reescrita con valores medidos.
- R4-10 [zoom_out R4-ZO-03] fila C de E4: candidatos específicos por artefacto (entradas/transporte en C0 sin forzar; atenuación material legítima vs defecto en original/limpio).
- R4-11 [zoom_out R4-ZO-04] `tools/rsx_loop/compare.py` nombrado como ayuda cuantitativa existente para controles puente (MAE/RMSE/SSIM/fracción oscura), con caveat de que similitud visual es apoyo y log/SHA mandan.
- R4-12 [codebase R4-CD-02] `tex_uploads` cuenta comandos procesados (incluidas subidas omitidas/fallo malloc); ausencia de evicción/fallo de asignación se apoya en `tex_evict=0`, `tex_fail=0`, staging `oom=0`.
- R4-13 [codebase R4-CD-03] `STAGE0_ALPHA_ONLY` suprime todo el bloque de alfa Stage2 (`n2≠0` o `n4≠0`), no solo `n4`; tabla de flags y §3.2 actualizados (PS#2 por `n2`; PS#53/54 si Stage2 habilitada).
- R4-14 [critic N2] G0 describe magic `46 50 00 00` ("FP"), conteo de palabras en offset `0x0C`, `ucode_off` en `0x18` (0x130 p.ej.); aclara que `rsx_fp` es nombre de estructura del loader, no cadena literal.
- R4-15 [comprehension C-R4-03] guía de lectura indica consultar glosario/notación desde el Resumen y §2 al primer uso.

**Handoff ronda 4:** 8 Majors + 9 Nits corregidos; ronda 5 es la última del cap (5). Si ronda 5 es clean, solo habría una ronda clean consecutiva (cap alcanzado antes de dos clean consecutivas): se reportará el estado real y se pedirá decisión al usuario según protocolo.

---

## Ronda 5 (cap) — resultado y resolución

Detalle: [round5/goldfish_r5_raw_findings.md](docs/reviews/rsx_shader_texture/round5/goldfish_r5_raw_findings.md). `codebase_details` falló una vez (`AMBIGUOUS_DELIVERY`, sin mensaje); se reintentó una vez y completó. 4/4 completed: zoom_out **CLEAN** (0B/0M/4N), comprehension **CLEAN** (0B/0M/5N), design_critic 0B/**3M**/2N, codebase_details retry 0B/**2M**/1N. **Ronda 5 no clean → no convergida; cap=5 alcanzado.**

### Open findings de ronda 5 y acción del Elephant (sin ronda 6)

| ID | Severidad | Revisor | Hallazgo | Acción tras r5 |
|---|---|---|---|---|
| R5-01 | 🟡 Major | design_critic M1 | §6.0 decía reconstruir C0 desde `HEAD`+defines FIX; `HEAD` no contiene código FIX/resample. Fuente C0 real: `iterations/I1/before/usm_fshader.fcg` (`C173BBDE…`) y `.fpo` (`53AF20D5…`, 4176 B/242); o revertir `C0-to-I1.patch`. | **Corregido** en §6.0: recuperación desde `I1/before`; `HEAD` solo base de (b). |
| R5-02 | 🟡 Major | design_critic M2 / codebase CD-R5-02 | VS de alfa crudo omitía `f315cd60`×PS#47: 10 primeras apariciones, 9 blend on/1 off, `mat=(1,1,1,1)`, original `mov oD0,v2` crudo, `As=(ATTR3.a/255)*T0.a`, crudos 255×7,1,63,95; total 26→36. | **Corregido** en §3.1/H1/H2 con estados, DRAWs, predicción raw63 (~24.7 % vs C0 full) y `a25adc4c` no contraejemplo. |
| R5-03 | 🟡 Major | design_critic M3 / codebase CD-R5-02 | `5a186d79`×PS#47 alfa crudo mal leído: es 0×3 y 255×20; `(200,200,200,255)` es RGBA opaco (200=RGB, alfa255). | **Corregido** en §3.1: 0×3, 255×20, nota RGB vs alfa. |
| R5-04 | 🟡 Major | codebase CD-R5-01 | Offsets G0 erróneos `0x0C`/`0x18`; reales count BE u32 `0x08`, ucode_off BE u32 `0x14`, invariante file_size=ucode_off+count×16. | **Corregido** en G0: magic `0x00`, count `0x08`, ucode_off `0x14`, invariante; eliminados 0x0C/0x18. |
| R5-05 | 🟡 Major | design_critic M2/M3 | Propagación de evidencia raw-alpha a H1/H2 total 36 y variante f315cd60. | **Corregido** en H1/H2/§6.6 instrumentación (ya incluía ATTR3/COLOR/color_mode). |
| R5-06 | 🟢 Nits | zoom_out/comprehension/critic/codebase | Matiz `COL0.a` bajo (entrada legítima vs H2 ejecutado); mediciones sobre artefacto G0 con ALPHA_CHANNELS; D-B reconstruido vs embebido; AP10 ejemplar; variante (d) acotada; G0 010 sin referencia independiente → inconcluso/D-A no disponible; E4 fila B negativa; fallback microcódigo G0; lista no exhaustiva del árbol. | **Aplicados** en informe. N-04 editorial (mover recetas a anexo) **DECLINE** por cap; sin impacto técnico. |

### Decisión requerida al usuario (regla de cap de egm-review-loop)

No se completaron dos rondas clean consecutivas dentro del límite de 5. Opciones:
1. **Aceptar y proceder** con el informe en el estado corregido actual (r5 clean en zoom_out/comprehension; correcciones factuales de critic/codebase aplicadas pero no re-revisadas).
2. **Continuar más allá del cap**: ejecutar ronda 6 (idealmente las 4 lentes, o al menos `design_critic` y `codebase_details`) para verificar las correcciones y buscar segunda ronda clean.
3. **Devolver a redacción** con instrucciones adicionales.

Pregunta al usuario: *¿Acepto el informe y procedo, autorizo una ronda 6 más allá del cap, o lo devuelvo a redacción?*

> **Actualización:** el usuario autorizó ronda 6 (ejecutada, no clean por 1 Major) y después autorizó explícitamente seguir en loop hasta dos rondas limpias seguidas. Ronda 7 clean; ronda 8 en curso.

### Ronda 7 (limpia) — resumen

Detalle: [round7/goldfish_r7_raw_findings.md](docs/reviews/rsx_shader_texture/round7/goldfish_r7_raw_findings.md). 4/4 completed, **0 Blockers, 0 Majors, 11 Nits**: zoom_out CLEAN (2N), comprehension CLEAN (3N), design_critic CLEAN (3N), codebase_details CLEAN (3N). Los 11 Nits son editoriales (glosario G0/E4, normalización `(ATTR3.a/255)`, blends de `02e3e82e`, frontera Mode 0/Mode 4, registro per-draw por defecto en build diagnóstico, referent log/SHA, plataforma D-B, conteo anexo r5 `0B/0M/5N`, cita analizador `:3692`/`:3781-3797`, salvedad telemetría `ST1.y`) y se aplicaron al informe antes de la ronda 8. **Primera ronda clean consecutiva.**

---

## Ronda 8 (limpia) — resumen y convergencia

Detalle: [round8/goldfish_r8_raw_findings.md](docs/reviews/rsx_shader_texture/round8/goldfish_r8_raw_findings.md).

| Revisor | Blocker | Major | Nit |
|---|---:|---:|---:|
| zoom_out | 0 | 0 | 0 |
| comprehension | 0 | 0 | 1 |
| design_critic | 0 | 0 | 3 |
| codebase_details | 0 | 0 | 3 |

**Ronda 8 LIMPIA (0B/0M/7N). R7 limpia + R8 limpia = dos rondas limpias consecutivas → CONVERGIDO según el criterio EGM.**

- **Verificado sin hallazgos:** G0 (magic/cuenta@`0x08`/ucode_off@`0x14`/invariante/criterio pass con hash de blob completo, 010 inconcluso coherente), recuperación C0 desde `I1/before` (solo línea 59 distinta al árbol actual, FPO `53AF20D5…` byte a byte igual a `cand021.fpo`), telemetría 256 con distribuciones exactas, VS crudos ×PS#47 (23/3/10; 28 a 255; 8 <255 con split 5 `INV_SRC_ALPHA` / 3 `SRC_ALPHA/ONE`), alcances de alfa por PS/VS, E4/D-B/D-A/D-CLEAN con puentes, rutas (i)–(iv), H4 fuera de la ruta crítica e infraestructura reutilizada (`--log-shaders`, sonda 3 canales, `[SHDBG]`, `compare.py`).
- **7 Nits editoriales aplicados tras r8** (sin cambiar conclusiones, gates ni números): (1) frase de §6.2:237 reescrita en dos frases (registro por draw por defecto con su lista; control RGB constante opcional/diferido) — señalada por comprehension, design_critic y codebase_details; (2) puente D-A con calificativo "misma plataforma/escena"; (3) sonda de 3 canales acotada a pipelines de alfa-`T0` (alfa final PS#1/#2 a H7/§6.5); (4) citas `cel_en`/`white_webs` completadas con `:3063,3065`; (5) etiqueta `f315cd60` alineada a `(VS#8/#35/#36)`.
- **Nota de método:** entre r7 y r8 se aplicaron los 11 nits editoriales de r7; r8 revisó el texto ya corregido. Tras r8 volcaron solo los 7 nits anteriores. No hubo ronda 9; si se exige pureza formal (mismo byte), una ronda 9 de confirmación revisaría el texto post-nits. En cualquier caso, ninguna corrección editorial altera un gate, una atribución, un recuento ni una confianza del informe.

### Actualización: ronda de confirmación ejecutada (ronda 9)

El usuario autorizó continuar el loop ("sigue en loop hasta tener dos runs seguidas limpias"); con R7+R8 limpias, se ejecutó además una **ronda 9 de confirmación** sobre el texto final (SHA-256 `665AA09D…`, 104 505 B). Resultado: **4/4 completaron, 0 Blockers, 0 Majors, 5 Nits** (zoom_out 0N, comprehension 0N, design_critic 3N, codebase_details 2N). Detalle: [round9/goldfish_r9_raw_findings.md](docs/reviews/rsx_shader_texture/round9/goldfish_r9_raw_findings.md).

- Los 5 nits de r9 (alcance de overrides E4/depth/`cmask`; estimador del registro por draw; umbral operativo del puente; "mismo tamaño/texto" de `full_current`/`hfree` con diferencia de 3 B en comentario; precisión de que `alpha_reg` solo se parsea e imprime) se **aceptaron sin aplicar** al informe, para que el documento entregado sea byte a byte el revisado limpio en r9. Quedan registrados en el artefacto de ronda 9.
- **Convergencia final:** R7 limpia + R8 limpia + R9 limpia = **tres rondas limpias consecutivas**. Loop cerrado.

---

## Ronda 6 (autorizada por el usuario) — resultado y resolución

Detalle: [round6/goldfish_r6_raw_findings.md](docs/reviews/rsx_shader_texture/round6/goldfish_r6_raw_findings.md).

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out | completed — **CLEAN** | 0 | 0 | 2 |
| comprehension | completed — **CLEAN** | 0 | 0 | 5 |
| codebase_details | completed — **CLEAN** | 0 | 0 | 3 |
| design_critic | completed — NOT CLEAN | 0 | 1 | 2 |

**Ronda 6 no clean (1 Major) → no hay dos rondas clean consecutivas todavía.**

### Hallazgo Major y correcciones

- **R6-01 · design_critic M1 (también codebase_details Nit1) — §6.0 fila C0:** decía que C0 "también se obtiene revirtiendo `C0-to-I1.patch` sobre el árbol actual". El parche es un diff entre snapshots archivados `I1/before/usm_fshader.fcg` → `I1/after/usm_fshader.fcg` (`FORCE_ALPHA1 0→1`), no aplicable a `source/shaders/usm_fshader.fcg`; usarlo así dejaría el árbol en I1 y produciría el FPO equivocado (`89A9DCC1…`, 240 palabras/4144 B) en lugar de C0. **Corregido:** recuperación primaria desde `build/rsx_loop/iterations/I1/before/usm_fshader.fcg` (SHA `C173BBDE…`) y su FPO `I1/before/usm_fshader.fpo` (byte a byte igual a `cand021.fpo`: 242 palabras/4176 B/`53AF20D5…`); alternativa: en una copia del fuente actual cambiar solo línea 59 `#define USM_DIAG_FORCE_ALPHA1 1`→`0` (resultado byte a byte idéntico a `I1/before`); recompilar y verificar FPO. Se advierte explícitamente que `C0-to-I1.patch` es diff entre snapshots archivados, no parche aplicable al árbol.
- **R6-02 · design_critic N1 / comprehension Nit3 / codebase_details Nit2-Nit3 — raw-alpha "36":** aclarado que son 36 primeras apariciones de VS de alfa crudo cuyo original no usa `mat.a`; 28 tienen crudo 255 y coinciden numéricamente con `T0.a` (`mat=(1,1,1,1)`); solo 8 con crudo <255 pueden divergir (0×3,103,51,1,63,95). De esos 8, cinco con `INV_SRC_ALPHA` se predicen más opacos/dibujados donde el original tenía alfa 0/muy bajo; tres con `SRC_ALPHA/ONE` (`f315cd60` raw63/raw95 DRAW#281473/281474; `02e3e82e` raw51 DRAW#354013) reciben mayor contribución aditiva, no más opacos. `b22f6b28` con crudos distintos de 255 (0×3,89,102,128) sigue `(ATTR3.a/255)·mat.a·T0.a`, fuera del grupo de 36. "Primer vértice" → "primer vértice muestreado". Notación: `aᵥ=ATTR3.a/255`; `v1`/`v2` de bytecode VS distintos de `v0`/`v1` del PS.
- **R6-03 · design_critic N2 — E4 fila B:** positivos tras desactivar solo el test en los 11 `atest on GREATER 128` implican alfa efectivo ≤128/255 (incluido 0), no solo "compatible con alfa=0"; no lo cuantifica por sí solo.
- **R6-04 · zoom_out N1/N2 — atribución D-B y etiqueta variante (b):** un positivo en C sobre D-B se atribuye a D-B; si D-B es reconstruido sin G0 del FPO embebido de C0, la atribución es solo a D-B emparejado por puente con baseline C0; atribución a C0 solo con G0 verificado. Variante (b) renombrada "reconstrucción limpia desde `HEAD` (candidato nuevo; ecuaciones de alfa originales)".
- **R6-05 · comprehension Nit4/Nit5:** glosario añade `i.f_ctrl=(pass,cel_en,white_webs,0)` desde `(u_ps_ctrl.x,u_ps_ctrl.w,u_stage1.y,0)` (`usm_vshader.vcg:194`), aclara que `CTRL` telemetría imprime `u_ps_ctrl` y su cuarta lane `u_ps_ctrl[3]` no es la fuente de `cel_en` empaquetado (defaults `g_cfg_cel_shading=0`/`g_cfg_white_webs=0`). E4 fila C afinada: en C0 atribuido, `T0.a` baja es candidato; `COL0.a` baja no atenúa en ese diseño y solo se consideraría si G0 mostrara otro binario; transporte/escritura H4 solo tras medir.
- **R6-06 · comprehension Nit1/Nit2:** definición explícita "semántica original/limpia (b) = ecuaciones D3D originales reproducidas por (b), no binario 010 ni C0"; H2/AP10/E4/§6.3 alineados; AP10 añade `ATTR3.a=255`, `T0.a≈1`, `dst` oscuro y "registros de primera aparición". AP10 sigue excluyendo PS#1/#2 y VS crudos de la estimación numérica y condiciona la atribución a C0 a G0.

### Estado de convergencia

Rondas 5 y 6: r5 no clean (zoom_out y comprehension clean; critic/codebase con 5 Majors); r6 no clean (zoom_out, comprehension y codebase clean; critic con 1 Major). **No existe todavía una secuencia de dos rondas clean consecutivas.** Las correcciones post-r6 son acotadas y verificables, pero no se auto-certifican: se requiere **ronda 7** para confirmar una segunda ronda clean consecutiva. El usuario autorizó específicamente la ronda 6; el loop queda a la espera de esa autorización para r7.
