# EGM Goldfish — RGB-PROBE — Ronda 2 — design_critic

- **Target:** `D:\DSH\USM\docs\RGB_PROBE_RESULTADO.md` — 135 líneas, 31 677 B; archivo completo.
- **SHA-256 verificado del archivo actual:** `9BA2C4913A33FE822DABF7312DD4B0F69BBE0FDFEEC196B9977E4F376DBCF412`. **No coincide** con el hash entregado al inicio de la ronda: `9BA2C4913A33FE822DABF7312DD4B0F69BBE0FDFFEC196B9977E4F376DBCF412` (difieren en el carácter 41: actual `E`, informado `F`). Mtime UTC: 2026-12-17T17:03:11Z.
- **Veredicto:** **NO CLEAN**
- **Recuento:** Blocker 1 / Major 2 / Nit 2
- **Timeline:** tree=tree-2a7fb9219982abe7; task=egm-review
- **Modo:** REVIEW, solo lectura.

## Hallazgos

### B-01 — Severidad: Blocker
- **Affected Scope:** Identidad del Target y compuerta de la ronda 2; todo el documento revisado.
- **Finding & Recommendation:** El contenido revisado no corresponde al hash informado como punto de partida de la ronda. No puede certificarse que estos 135 líneas sean la versión congelada que el orquestador pretendía someter, ni que los hallazgos se refieran a ese hash. Puede tratarse de una errata en el hash entregado o de una edición concurrente; debe determinarse. Congelar el archivo, verificar cuál es el digest previsto, corregir el pin, registrar el delta frente a la versión de inicio y repetir las lentes afectadas si el cambio fue de contenido.

### M-01 — Severidad: Major
- **Affected Scope:** §1.3 (l. 25), §4.2 (l. 92 y 94), §4.4 (l. 104), §5 fila H2 (l. 113), §6 (l. 121) y evidencia P2.
- **Finding & Recommendation:** El informe admite que las fotos son de cámara sin calibrar, pero sigue presentando la observación de P2 como medición de `cur.rgb`: «la oscuridad observada está […] en el valor calculado de la fuente», «el valor que P2 escribe ya es ese cur.rgb oscuro» y «P2 mide RGB antes del ROP». Lo verificado en el shader es que P2 escribe `saturate(cur.rgb)` con `A=1`; lo observado es una foto de televisor y un reporte verbal de pantalla oscura. El composite Mode 3 neutro elimina una transformación intermedia, no la respuesta del televisor, la exposición/balance de la cámara ni el recorte de negros. Además, la foto de mundo usada para esa afirmación (`foto_P2_02.png`) está recortada y sin línea de telemetría. Que la pantalla se vea oscura es compatible con `cur.rgb` bajo, pero no acredita su valor ni permite afirmar que el oscurecimiento esté en esa fuente antes de que una lectura numérica o un umbral con referencia lo mida. Reescribir estas frases como observación cualitativa de la salida mostrada («P2 se ve oscura; compatible con…»), eliminar «mide» y no usar la fila H2/R1 como si P2 hubiera medido el canal; mantener la atribución a la cadena RGB como hipótesis hasta el readback/umbral con referencia.

### M-02 — Severidad: Major
- **Affected Scope:** Antecedentes, reconciliación con `USM000014` (l. 19), §1.5 (l. 27), §4.4 (l. 105) y §6 (l. 125).
- **Finding & Recommendation:** El texto reconoce que la igualdad de `probe014.fpo` con el FPO de P2 «no prueba que el PKG 014 embebiera ese FPO», pero acto seguido afirma que esa igualdad «impide tratar "P2 oscuro" como una propiedad intrínseca» e incluso que «un FPO idéntico se comportó visible antes y da oscuro ahora». La segunda afirmación presupone precisamente lo no verificado: que `USM000014.pkg` ejecutó el blob preservado. Verifiqué que `build/diag/probe014.fpo` y `probe014.asm` son byte a byte iguales a los de P2 standalone (`C7F34124…CB73`, `E5888591…6016`) y que `USM000014.pkg` existe con el hash declarado; la identidad del FPO embebido en 014 sigue sin G0. Esto importa porque la reconciliación se usa para posponer nuevas sondas. El chequeo es estático y barato con la misma receta ya aplicada a 028–030: descifrar el PKG 014 existente y comparar su FPO embebido con el standalone. Hacerlo y registrarlo antes de fijar el rumbo. Si G0 pasa, afirmar entonces la contradicción entre builds y acotarla a entradas/shim/VS/estado; si no pasa, retirar la inferencia del «mismo FP40» y corregir l. 19/105. Mientras tanto, todas esas frases deben quedar condicionadas a la identidad de 014.

### N-01 — Severidad: Nit
- **Affected Scope:** §5 fila H2 (l. 113), a la luz de `source/shaders/usm_fshader.fcg:125-144,161-195` y `source/shaders/usm_vshader.vcg:136-140,152`.
- **Finding & Recommendation:** «Un `COL0.a` bajo podría afectar el RGB de Stage 0 como entrada de color» no se sigue de estos artefactos. En el shader Mode 0, `i.col0.a` alimenta `cur.a` y las operaciones de alfa de Stage 1/2; el RGB de Stage 0 se calcula con `i.col0.rgb`, `t0.rgb` y uniforms. El VS selecciona el color difuso con `u_mat`, pero no premultiplica el RGB por `u_mat.a` ni por `col0.a`. Por tanto, con salida `A=1`, un `COL0.a` bajo no puede atenuar el RGB de Stage 0 por esa vía. H2 sigue sin medirse como comportamiento de la semántica original (test/blend u otras etapas de alfa), pero no debe sostenerse con un mecanismo de atenuación RGB interna que el código no implementa. Eliminar la cláusula o reformularla explícitamente como mecanismo de la canalización original fuera de Mode 0, no como entrada RGB de Stage 0.

### N-02 — Severidad: Nit
- **Affected Scope:** §6 (l. 121), §3.2 (l. 69–73) y fotos P1/P2.
- **Finding & Recommendation:** «solo las fotos P3 pueden cruzarse con la telemetría visible» es incorrecto. `foto_P1_01.png` muestra la línea de telemetría con 6.1 fps, `DRW=1070`, `TRI=137825`, que coincide con `hb[16]` de la tabla; `foto_P2_01.png` muestra 7.0 fps, `DRW=566`, `TRI=90126`, coincidente con el primer heartbeat poblado `hb[18]` (`drw=566`, `tri=90126`). `foto_P2_04.png` también conserva telemetría del menú de pausa. Solo `foto_P2_02.png` carece de esa línea por el recorte. La conclusión no cambia, pero la limitación subestima la corroboración disponible. Corregir la frase y citar la telemetría visible de P1_01 y P2_01 como respaldo de estado poblado; conservar la cautela específica sobre P2_02.
