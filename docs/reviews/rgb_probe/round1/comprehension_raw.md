# EGM Goldfish — RGB-PROBE — Ronda 1 — comprehension

**Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 131 líneas — SHA-256 verificado: `8011B47B2E1A1877BC462839A80A2543B8FB59211390C0B6342E18CCF9D3AA42`.
**Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review. Modo REVIEW, solo lectura.

## Paráfrasis

**Qué reporta (What this proposes).** Continuando D-E4, el informe reporta el resultado de tres sondas diagnósticas ejecutadas en una PS3 real sobre el FP40 histórico `full_current` de `USM000010`: P1 `T0_RGB`, P2 `SRC_RGB` y P3 `ALPHA`. Cada una es un PKG propio que solo cambia la salida final del pass Mode 0: el RGB crudo de la textura 0, el RGB final calculado antes del ROP, o los tres alfas (`t0.a`, `COLOR0.a`, `cur.a`) con `A=1`. Con logs en caliente, fotos de cámara y reportes verbales del usuario, concluye que el RGB crudo de textura se ve con color y brillo en amplias superficies (P1), que el RGB final se ve mayormente oscuro (P2) y que la salida de los tres alfas se ve blanca (P3); por ello sitúa la atenuación RGB dentro de Mode 0, antes del ROP, y considera que H2 y H3 no reciben apoyo como explicación global. Propone como siguiente paso una sonda nueva que muestre `i.col0.rgb` o `cur.rgb` tras Stage 0; no localiza todavía el factor exacto ni presenta la variante como arreglo.

**Cómo se obtuvo (cómo funciona, según el informe).** Cada sonda es un PKG completo nuevo (`USM000028`–`USM000030`) derivado del FP40 histórico, con los tres defines a 0 reproducen byte a byte el FPO histórico; la identidad se acredita con SHA-256 de PKG, EBOOT y FPO, G0 PASS, la igualdad del FPO embebido en el ELF descifrado con su standalone y el `FP=` del log. El banco se declara limpio por la ausencia de `telemetry.cfg` y de líneas `rsx_diag`/`[RSXOVR]`. Se instalaron por webMAN con confirmación previa del usuario y se descargaron por FTP logs en caliente; las fotos son de cámara sobre el televisor, no están pareadas y solo sustentan observaciones cualitativas.

## Veredicto

**NO CLEAN** — Blocker 0 / Major 2 / Nit 7.

La distinción entre artefacto/log verificado, foto, reporte verbal e interpretación es explícita y consistente (L7, L52, L66, L79, L119–121); no detecté fotos ni reportes verbales presentados como medición numérica. El veredicto se debe a dos vacíos de autosuficiencia que afectan a la cadena de evidencia central.

## Hallazgos

### 1. Major
- **Affected Scope:** Alcance/evidencia primaria (L4–6); Antecedentes (L15); §1.1 (L20); §2.1 y su tabla (L30–39); §3.1 (L54–58).
- **Discrepancy & Rationale:** La argumentación de identidad descansa en términos que el informe no define: `FP40`, `FPO`, «standalone», `G0`, `FP=`, `ucode_off` y «shim». Un lector nuevo no puede saber qué objeto es el FPO, por qué su igualdad byte a byte con el standalone acredita que el binario es el previsto, ni por qué `FP=1616 B (101 palabras)` encaja con un archivo standalone de 1840 B: la relación palabras×16 y el offset `0xe0` son tácitos. Hay enlaces a D_E4, al informe sellado y a G0, pero no se indica que allí estén definidos estos términos ni se enlaza a una sección; el resumen ejecutivo los usa como si fueran conocidos.
- **Arreglo sugerido:** Añadir un glosario breve al inicio, por ejemplo: «FPO: microcódigo de fragmento empaquetado; standalone: archivo `.fpo` preservado de la compilación; G0: comprobación de igualdad byte a byte entre el FPO embebido en el ELF y el standalone; `FP=`: bytes de microcódigo cargados (palabras×16; 101×16=1616); `ucode_off`: offset del microcódigo dentro del archivo FPO; shim: capa de instrumentación del shim de E4».

### 2. Major
- **Affected Scope:** Regla de evidencia (L7); Antecedentes (L16); §1.3 (L22); §2.1 (L38); §2.2 (L43–45); §3.1, columna «Overrides» (L54–58); §5.
- **Discrepancy & Rationale:** «Sin overrides» y «ROP en defaults» son una de las condiciones que hacen válida la comparación P1/P2, pero el informe nunca explica el mecanismo: quién puede forzar alpha-test/blend, mediante qué claves, ni por qué la ausencia de líneas `rsx_diag` y `[RSXOVR]` demuestra que esa fuerza no estuvo activa. El lector debe aceptar como relación no mostrada la inferencia «0 líneas … Por tanto no hay overrides de alpha-test/blend activos».
- **Arreglo sugerido:** En §2.1 o §2.2, precisar que el shim permite forzar alpha-test/blend OFF mediante claves de `telemetry.cfg` (por defecto 0), que cuando lo hace emite `rsx_diag`/`[RSXOVR]`, y que los PKG no llevan cfg y los logs no contienen esas marcas, por lo que el ROP opera con sus valores por defecto.

### 3. Nit
- **Affected Scope:** Definición de P3 (L14) frente a P2 (L13); §1.3–1.4 (L22–23); §4.3 (L97).
- **Discrepancy & Rationale:** P3 define B=`cur.a` como «alfa final calculado tras la cadena Stage 0..2», mientras que la cadena completa de P2 incluye «Stage 0..3, specular/cel/webs/fog». El lector no puede saber si Stage 3 o las operaciones posteriores modifican el alfa, y por tanto por qué `cur.a` tras Stage 0..2 es el «alfa final a la salida» que se usa para descartar H2/H3 globales. Verifiqué en `source/shaders/usm_fshader.fcg` que Stage 3, specular, cel y fog solo modifican `cur.rgb`, pero el informe no declara esa premisa.
- **Arreglo sugerido:** Añadir una frase: «Stage 3 y las operaciones posteriores solo modifican `cur.rgb`; `cur.a` tras Stage 0..2 es el alfa final que llega al ROP».

### 4. Nit
- **Affected Scope:** Antecedentes (L16); §4.4 (L105); tabla §5 (L107–113).
- **Discrepancy & Rationale:** H2 y H3 están definidas, pero H1 se menciona solo como perteneciente al «diseño WIP `021`/C0», que tampoco se define, y R1 aparece por primera vez en la tabla §5 únicamente como «R1 / oscuridad por RGB». Un lector nuevo puede intuir el tema, pero no sabe qué afirmación exacta es la que se declara «coherente y reforzada cualitativamente».
- **Arreglo sugerido:** Definir H1 y R1 en una línea en «Antecedentes y nomenclatura» (o retirar la mención a H1 si queda fuera de alcance), y explicar qué son `021`/C0.

### 5. Nit
- **Affected Scope:** §4.4 (L103).
- **Discrepancy & Rationale:** Se atribuye al «informe sellado» la anticipación de la rama «P2 oscuro + P1 normal». El informe sellado `docs/RSX_SHADER_TEXTURE_REPORT.md` no contiene las sondas P1/P2 ni esa rama; la formulación aparece en el README del run (L24: «P2 oscuro + P1 con color normal») y en `next_step` del manifiesto. Un lector que siga la cita no encontrará allí la predicción.
- **Arreglo sugerido:** Atribuirla a la «interpretación prevista en el README del run / diseño de las sondas» y enlazar el README del run.

### 6. Nit
- **Affected Scope:** §4.3 (L99).
- **Discrepancy & Rationale:** La frase «telemetría de draws muestreados muestra alfas variables por draw» invoca una telemetría de alfas por draw que no se describe en ninguna parte del informe, justo después de afirmar que P3 no cuantifica los alfas. El lector no sabe a qué evidencia se remite.
- **Arreglo sugerido:** Identificar la fuente concreta y su alcance (por ejemplo, la telemetría proxy del informe sellado y su sección), o eliminar la cláusula y conservar solo «un alfa bajo esporádico o translúcido no queda excluido».

### 7. Nit
- **Affected Scope:** L14 y L23 (`i.col0.a`, `COL0.a`, `COLOR0`); §3.1, columnas de la tabla (L56–58) (`f=`, `ph=RUNNING`).
- **Discrepancy & Rationale:** El mismo canal se nombra de tres formas (`COLOR0`, `i.col0.a`, `COL0.a`) sin decir que son equivalentes, lo que puede hacer pensar en magnitudes distintas. Además, la tabla de heartbeats define `hb`, `drw` y `tri`, pero usa `f=1010` y `ph=RUNNING` sin leyenda; `f` no se define en el texto.
- **Arreglo sugerido:** Unificar la nomenclatura o declarar la equivalencia en el primer uso, y añadir a la leyenda «`f` = contador de frames; `fps` = promedio; `ph` = fase de ejecución».

### 8. Nit
- **Affected Scope:** §2.1 (L36).
- **Discrepancy & Rationale:** Tras «el tramo `@0x3e18500` es byte a byte igual al FPO standalone correspondiente», el paréntesis ofrece tres hashes truncados identificados solo por «para los ELF». Según `manifest.json`, son los SHA-256 del ELF descifrado (`elf_descifrado`), no del FPO; el lector puede confundirlos con hashes del FPO y ver una contradicción con la tabla. Además, la ruta `%TEMP%\usm_g0_028..030\eboot.elf` es local y efímera, no verificable desde los artefactos.
- **Arreglo sugerido:** Etiquetarlos explícitamente como «SHA-256 del ELF descifrado» y remitir a los campos `elf_descifrado` del manifiesto; marcar la ruta `%TEMP%` como ruta local de auditoría o suprimirla.

### 9. Nit
- **Affected Scope:** §7 (L131).
- **Discrepancy & Rationale:** El enlace a `docs/reviews/rgb_probe/goldfish_review_report.md` apunta a un archivo que no existe en el momento de esta revisión (solo existe `docs/reviews/rgb_probe/round1/`). Si es una referencia prospectiva, debe indicarse como pendiente; tal como está, un enlace roto.
- **Arreglo sugerido:** Verificar que el archivo consolidado existe antes de publicar el informe o marcarlo como «pendiente de generación».
