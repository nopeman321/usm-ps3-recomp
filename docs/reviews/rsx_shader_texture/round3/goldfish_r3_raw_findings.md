# EGM Goldfish — Ronda 3: hallazgos brutos por revisor

- **Target:** `docs/RSX_SHADER_TEXTURE_REPORT.md` (full file, 297 líneas al revisar; copia previa a correcciones r3).
- **Modo:** REVIEW, 4 subagentes frescos, solo lectura.

| Revisor | Estado | Blocker | Major | Nit |
|---|---|---:|---:|---:|
| zoom_out (`egm-r3-zoomout`) | completed | 0 | 2 | 3 |
| comprehension (`egm-r3-comprehension`) | completed | 0 | 5 | 5 |
| design_critic (`egm-r3-critic`) | completed | 0 | 2 | 3 |
| codebase_details (`egm-r3-codebase`) | completed | 0 | 1 | 1 |
| **Total bruto** | 4/4 completed | **0** | **10** | **12** |

**Resultado ronda 3: NO CLEAN por 10 Majors. Corregido; ronda 4 obligatoria.**

## zoom_out (0B/2M/3N)
- **Z3-1 Major:** §6.4 se titula "Solo si (b) produce alfa correcto medido..." pero E4(C) negativo enruta allí y la sonda H3 sólo tiene sentido si el alfa medido es bajo; positivo H3 queda sin salida. Re-gatear como unión de rutas: alfa bajo→sonda fuente; E4(C) negativo→RGB/depth/estado; (b) falla R1 con alfa correcto→RGB/textura.
- **Z3-2 Major:** E4 pista A nombra `USM000010.pkg` congelado pero exige rebuild de shim; no hay artefacto A ejecutable identificado ni fuente 010 preservada. Separar paquete congelado (solo baseline Paso0) de builds diagnósticos D-B/D-A/D-CLEAN con identidad propia y control puente.
- **Z3-3 Nit:** fila B de E4: positivo con test off solo implica alfa ≤ref (no "no es 0"); con blend ya off y ref128, positivo es compatible con alfa 0; solo con blend `SRC_ALPHA` activo implica contribución >0.
- **Z3-4 Nit:** build diagnóstico "uno con dos overrides" luego ofrece control RGB constante y per-draw histogram sin coste; R1/H2 "inmediata/alta" requieren per-draw no disponible en `[SHDBG]`. Agrupar controls opcionales en mismo build o diferirlos y alinear prioridades.
- **Z3-5 Nit:** objetivo B promete veredicto triple (regresión WIP/artefacto emulador/mismo fallo) pero el árbol solo decide lado WIP; captura hardware 021/C0 es opcional. Acotar B o hacer gate explícito.

## comprehension (0B/5M/5N)
- **C3-01 Major:** H2/`As≈mat.a·T0.a` cita `mat.a` de PS#12/#14 como atenuación legítima, pero PS#12/#14 tienen alfa original `T0.a` independiente de `mat.a`/`COL0.a`; restringir H2/fórmula a PS#47/#22 y sacar PS#12/#14 de evidencia H2.
- **C3-02 Major:** "Mode 0..4" nunca definido y colisiona con telemetría `MODE=(u_mode)`; Stage 0–3/extras tampoco. Añadir glosario de pases y etapas.
- **C3-03 Major:** guía permite saltar §3 pero la notación está en §3.1; C0/I1 se definen recién en §6.0. Mover/espejar definiciones antes de §4–§6 y corregir guía.
- **C3-04 Major:** E4 en pista A no identifica ejecutable con overrides: 010 congelado no puede recibir shim nuevo; reconstrucción HEAD es nuevo candidato. Nombrar artefactos por pista, SHA propio, cómo se recupera estado C0, y si E4 no corre sobre 010 decirlo.
- **C3-05 Major:** G0 manda extraer FPO embebido de PKG/EBOOT sin procedimiento/herramienta ni criterio pass/fail/hash completo. Documentar procedimiento o prerrequisito externo y criterios exactos.
- **C3-06 Nit:** "alfa real" significa dos cosas (shader no forzado vs valor numérico observado). Definir "alfa no forzado" vs "alfa medido"; C0 elegible solo tras G0.
- **C3-07 Nit:** locks parciales aparecen como bug de calidad verificado y "riesgo verificado" pese a exposición no confirmada. Separar defecto estático de exposición observada.
- **C3-08 Nit:** "si (b) falla, investigar qué añadió la reconstrucción" presupone regresión nueva; puede ser persistencia del bug original. Determinar frente a baseline 010 antes de bisectar.
- **C3-09 Nit:** calificadores: filas 011–014 marcadas "Hecho" sin "reportado por usuario"; resumen/AP1 hablan de logs de 018–020 pero 020 no tiene log; anexo no repite "FPO standalone atribuido pendiente G0".
- **C3-10 Nit:** frases opacas: "lanes perdidas", "materialización de alfa", "cuatro variantes" sin enumerar, "slots literales en línea", ROP/POT/_SAT/H-regs sin explicar.

## design_critic (0B/2M/3N)
- **M-01 Major:** bajo telemetría C0 se presenta `As≈mat.a·T0.a` y "translucidez correcta" para 32 draws blend-on, pero los dibujó el WIP C0 que devuelve `As=T0.a` solo; con `T0.a≈1` esas capas son opacas en C0, no atenuadas. Reconciliar: fórmula/H2 valen para PS#47/#22 original y variante (b), no para C0; H2 no explica oscuridad C0; peso B "no aplica bajo WIP/no medido".
- **M-02 Major:** E4 requiere rebuild de shim sobre C0/010 pero no se definen artefactos diagnósticos ni control puente; riesgo de atribuir resultado de binario modificado al paquete congelado. Definir D021/D010, hashes, control con overrides inactivos reproduciendo baseline; si no se puede extraer FP40 de 010, quitar brazo E4 sobre 010.
- **N-01 Nit:** fila B positivo: con `GREATER ref`, alfa efectivo ≤ref; con blend off y ref128 positivo es compatible con alfa=0; solo blend `SRC_ALPHA` activo implica alfa efectivo>0.
- **N-02 Nit:** H4 no debe usar RPCS3 C0 como contraevidencia a hazard de silicio PS3; RPCS3 software no informa sobre eso. Mantener baja confianza por FPO/008.
- **N-03 Nit:** resumen reintroduce `c4.a<1` genérico donde puede ser `u_mat.a` no c4; usar `u_mat.a<1 (c4.a en VS rígidos)`.

## codebase_details (0B/1M/1N)
- **Major:** `f315cd60` es VS#8/#35/#36 `mov oD0,v2`, `cm=0 creg=-1`, `u_mat=(1,1,1,1)` en C0; no multiplica por c4. Notación/§3.1 deben restringir `col0.a=ATTR3.a*mat.a` a VS color_mode=2/color_reg≥0 y documentar f315cd60 como pass-through crudo (shim coincide numéricamente por material neutro).
- **Nit:** `cel_en` y `white_webs` se documentan como campos activos pero `u_ps_ctrl[3]`/`u_stage1[1]` nunca se asignan en submit; al empaquetar toman `g_cfg_cel_shading=0`/`g_cfg_white_webs=0` por defecto. 014 no acreditado con cel/webs activos; describir como rutas compiladas sin evidencia de activación.

### Confirmado sin hallazgos
SHA/hashes/tamaños FPO, colas de alfa, telemetría 256/84/52/41/32/17/15/distribuciones, texturas DXT counts, G0 inputs, Makefile, logs, enlaces.
