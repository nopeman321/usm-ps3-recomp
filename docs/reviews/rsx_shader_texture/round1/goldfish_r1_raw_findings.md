# EGM Goldfish — Ronda 1: hallazgos brutos por revisor

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, líneas 1–222 en el momento de la revisión).
- **Modo:** REVIEW, contexto fresco por subagente, solo lectura.
- **Estándares:** `zoom_out` → `zoom-out-standard.md`; `design_critic`, `comprehension`, `codebase_details` → `re-implementation-standard.md` como barra de rigor/zero-assumption para un informe técnico.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r1-zoomout`) | completed | 0 | 5 | 2 |
| comprehension (`egm-r1-comprehension`) | completed | 0 | 6 | 4 |
| design_critic (`egm-r1-critic`) | completed | 0 | 7 | 1 |
| codebase_details (`egm-r1-codebase`) | completed | 0 | 3 | 3 |
| **Total bruto** | 4/4 completed | **0** | **21** | **10** |

## zoom_out

- **Z1 🟡 Major** — Conflación de dos defectos: bug original de hardware (track A) vs fidelidad del WIP 021/C0 en RPCS3 (track B). Líneas 15, 56–57, 116–118, 149–157, 177–187, 201. Pide separar pistas, escoger ruta crítica y no llamar "limpio" a 021.
- **Z2 🟡 Major** — Programa de pruebas no minimal ni ordenado; §6 tiene dos listas solapadas (items + E4/E2/E3) y ~docena de builds. Pide un árbol de decisión único con puertas y separar backlog de calidad.
- **Z3 🟡 Major** — E4 línea 191: interpretación negativa errónea ("si nunca aparece sin tocar shader, el alfa está cero/corrupto antes del ROP"). Con blend ONE/ZERO y test off, negro puede ser RGB cero. Pide tabla de resultados correcta.
- **Z4 🟡 Major** — Infrautiliza instrumentación existente: `tools/rsx_loop/rsx_loop.py --log-shaders` / `rpcs3_worker.py` activa `Log shader programs`; sonda de 3 canales existente puede leerse numéricamente; overlay/telemetría; `fpcheck.py` no está disponible en el repo. Pide paso explícito de reutilización.
- **Z5 🟡 Major** — Artefacto del vault `anti-patterns/usm-rsx-shader-texture-graveyard.md` no existía al revisar (línea 161). [CONTESTADO: se creó/integró en el vault durante la revisión; ver commit local del vault `92fdcac`.]
- **Z6 🟢 Nit** — Tabla de hipótesis desordenada (H9 entre H5 y H6; H6 es restricción; "confianza" mezcla causalidad y prioridad).
- **Z7 🟢 Nit** — Demasiada densidad de detalles de registro/línea en el cuerpo; mover a anexo.

## comprehension

- **C1 🟡 Major** — Línea 133 dice que el FPO actual con FORCE=1 "demuestra" que RGB y R0 funcionan; I1 no tiene observación runtime. Atribuirlo solo a 012–014.
- **C2 🟡 Major** — Línea 135 contra líneas 83/93: PS#1 con `STAGE0_ALPHA_ONLY` solo da `Ca*Ta`, no `t0.a` re-muestreado; solo RESAMPLE/FORCE dan `T0.a`. Dar alfa por configuración.
- **C3 🟡 Major** — E4 línea 191 reglas de interpretación inválidas. Mismo fondo que Z3.
- **C4 🟡 Major** — E3 línea 193: producto negro con `A.a` visible apunta a `COL0.a`/material o su codegen, no a H3 (alfa de textura). Además "alfa producido es 0" debe ser "falla test o atenúa fuerte; valor exacto no medido".
- **C5 🟡 Major** — Línea 181: "worktree/copia a partir de HEAD (o reponer flags a 0)" ambiguo; HEAD no es C0 ni producción limpia; nombrar líneas base y vectores de flags.
- **C6 🟡 Major** — Notación de alfa sin definir: `v0.a` del PS = COLOR0 interpolado = `col0.a` = atributo crudo×c4; `t0/T0`, `cur.a`, `Ca/Ta`, `R0.w/R1.w/COL0.w`. Añadir tabla de símbolos.
- **C7 🟢 Nit** — Línea 12 y H1 atribuyen `0.479/0.314` al clúster e6141b58 o mezclan valores; separar por VS y dar reparto de alpha test de las 52 blend-off.
- **C8 🟢 Nit** — H6 cita "33+8 claves" sin derivación; definir/reconciliar.
- **C9 🟢 Nit** — Términos sin definir: TSS0, PS#37, xpad/autoarranque, ROI, goldens; referencia de sesión/hora para xpad.
- **C10 🟢 Nit** — Ruta `usm_fshader.fpo(.asm)` sugiere `usm_fshader.asm` inexistente (es `.fpo.asm`); marcar `53AF20D5…` como atribución pendiente de verificar FPO embebido.

## design_critic

- **D1 🟡 Major** — H8/AP7 afirman divergencia HW↔RPCS3 sin evidencia pareada; es límite de validación no apareado.
- **D2 🟡 Major** — H1 sobreestima confianza causal de la sobreexposición observada en 021; separar semántica estática, predicción condicional y contribución visual no medida.
- **D3 🟡 Major** — H3/H4 ignoran contraevidencia de USM000008 (si usó producto RGBA con alfa vivo): no puede ser fallo universal de alfa dinámico; verificar FPO/fuente de 008 o divulgar; rebajar H3/H4.
- **D4 🟡 Major** — H2/AP10 convierten alfa de material bajo en intención no probada y cálculo de blend incompleto; `0.0392·src+0.9608·dst`, casi negro solo si dst oscuro.
- **D5 🟡 Major** — Prueba A/B de compilador §6 item4 no aísla codegen si el blend normal consume alfa; neutralizar ROP o volcar alfa en canal RGB.
- **D6 🟡 Major** — E4 rama terminal inversa (mismo fondo Z3/C3).
- **D7 🟡 Major** — E3 clasifica mal `COL0.a` bajo y convierte "bajo umbral" en "exactamente cero".
- **D8 🟢 Nit** — Orden de hipótesis y "33+8" sin definir.

## codebase_details

- **K1 🟡 Major** — Atribución errónea de `c4.a`: b22f6b28+PS#47 usa `{1.0(14),.961(9),.479(4),.107(1),.0392(1),.407(1)}`, no .314/.282; .314 es 2e81a53d+PS#12 (8), .282 es 1e53fa70+PS#14 (4). e6141b58 usa solo {1,.961,.0392}.
- **K2 🟡 Major** — Fila USM000008 cita HARDWARE_FINDINGS líneas 69/85 que no respaldan 008; usar primarias o corregir.
- **K3 🟡 Major** — Anexo EGM afirma resultado consolidado existente pero apunta a auditoría de otro documento (goldfish_review_report antiguo archivado; aún no había artefacto de este informe). Corregir/marcar pendiente.
- **K4 🟢 Nit** — T3 es solo A8R8G8B8=144; T2 mezcla DXT1=19 y A8=140.
- **K5 🟢 Nit** — Rama `#elif RESAMPLE` es líneas 191–192, no 191–197.
- **K6 🟢 Nit** — 240 son palabras/slots FP40 (191 opcodes + 49 literales), no "instrucciones" ejecutables.

### Comprobaciones que el revisor confirmó correctas

Flags actuales, líneas 82–95/101–106, FPO nativos (conteos/regs/tuplas/hashes `89A9DCC1…`, `53AF20D5…`, `53AF20D5…`/cand021, 246/238/238/242/240 palabras), hashes de PKG 021/022, colas de microcódigo, telemetría C0 (84/30/16/10/3 claves), reparto `e6141b58`+PS#47 (8 + 33 + 11 blend off; 17+15 blend on), métricas C0 (64.182 %, 67.507 %, 14.899 %), `FP=3872 B`, run I1 solo startup+stderr GDB, estado del árbol y Makefile.
