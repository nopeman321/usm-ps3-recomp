# Auditoría de bugs de dibujado/render y plan de resolución en hardware (PS3 real)

- **Proyecto:** USM-PS3 Recomp (`E:\DSH\USM`, Ultimate Spider-Man PS3 sobre PSL1GHT/PS3HEN con shims Win32/D3D9→RSX).
- **Fecha de la auditoría:** 2026-12-30 (America/Guayaquil, UTC−5).
- **Árbol auditado:** `main` en `67cf8f2` (`chore(repo): ignore local .antigravity state and advance pkg cursor to USM000108`), 11 commits por delante de `origin/main`, árbol limpio salvo `.spannercg/` sin seguimiento.
- **Hardware objetivo:** PS3 física `192.168.18.103` (PS3HEN + webMAN MOD 1.47.50d MOD (NTFS) [Full]), salida `1280x720 -> 1280x720`.
- **Alcance:** bugs de **dibujado/render** reportados y depurados en las sesiones de Antigravity («agy»). Se incluye el estado de las investigaciones, lo ya descartado, las causas confirmadas y el plan completo para cerrar lo abierto **en la PS3 real**.
- **Naturaleza del entregable:** auditoría y plan. Esta sesión **no** ha modificado código fuente, no ha compilado paquetes y no se ha comunicado con la PS3. Las líneas de código citadas corresponden al árbol de trabajo en `67cf8f2`.

---

## 0. Resumen ejecutivo (para decisión)

### 0.1 Lo que ya está cerrado y confirmado por el usuario
1. **Huecos de cielo/suelo y triángulos negros/morados gigantes** → resueltos con `rsxSetZMinMaxControl(g_ctx, GCM_FALSE, GCM_TRUE, GCM_FALSE)` + `rsxSetDepthBoundsTestEnable(g_ctx, GCM_FALSE)` (`USM000080`/`USM000081`, commit `334afe1`). El usuario confirmó: «cielo y piso correctos».
2. **Pérdida de imagen tras abrir/cerrar el overlay PS/Home** → recuperación de display/RSX implementada (`d3d9_rsx_notify_xmb_closed`, re-registro de buffers, `gcmResetFlipStatus`, timeout de 250 ms en `gcmGetFlipStatus`). El usuario confirmó «salida limpia» repetidamente.
3. **Personajes invisibles con skinning hardware `vp_skin=1`** → fix de microcódigo `usm_vp_skin.vpo` en `tools/patch_vp_skin.py` (`USM000091`). El usuario confirmó después «todo bien en gameplay y audio» (`USM000092`) y `docs/perf_matrix.md` registra «Personajes con skinning visibles y correctos (user)».
4. **Edificios/graderíos rojos por alias `oCol`/`TEMP R0` de `cgcomp -f -a`** → fix `tools/patch_fp_ocol.py` (`USM000095`). El usuario confirmó: «si se quitó el rojo».
5. **(No es render)** pico de volumen/audio en menú y streaming → corregido en `USM000092` (`FILE_FLAG_OVERLAPPED` en `fs_loose_loader.c`). Confirmado por el usuario.

### 0.2 Lo que sigue abierto (lo que el usuario sigue viendo)
| # | Síntoma que reporta el usuario | Causa raíz |
|---|---|---|
| **RB-05** | Z-fighting/parpadeo entre el piso y las líneas de la cancha / letras amarillas («una T en la cancha sigue parpadeando») | **CONFIRMADA**: `D3DRS_DEPTHBIAS (195)` y `D3DRS_SLOPESCALEDEPTHBIAS (175)` no se traducen a `rsxSetPolygonOffset*`. El juego los usa (`fo_76dba0`). |
| **RB-06** | Texturas de graderíos, árboles y paredes de edificios «totalmente negras o morado claro»; las ventanas parecen correctas | **PARCIAL**: el morado claro coincide exactamente con el color de niebla `0xFF292237` tras gamma `0.4545` → `(111,102,127)`. El negro de paredes/graderíos **no tiene causa única probada**. |
| **RB-07** | «La iluminación de las lámparas se corta y la de los fondos no parece funcionar» | **PARCIAL**: los cortes de iluminación en el campo coinciden con draws `S0` con blending (`bl=1`) y con el corte recto sobre el campo; falta aislar el draw exacto y la causa (alpha/estado/orden). |
| **RB-08** | Grandes polígonos planos oscuros/bandas oscuras y corte recto sobre campo y cielo (vistos al desactivar blending y en fotos de P5/PS3/RPCS3) | **AISLADO, NO CERRADO**: son draws `FP_VARIANT_S0` con `bl=SRCALPHA/INVSRCALPHA`; los mayores usan texturas DXT3 «tipo sombra» (ids 804, 805, 798, 799, 796, 800, 837, 819) con alpha bajo en origen. Por qué oscurecen tanto **no está confirmado**. |
| **RB-10** | Artefactos/correctitud de VS programables clip-space | **CONFIRMADO EN CÓDIGO**: `usm_vshader.vcg:110-111` evalúa `m2_only` como Modo 1 en vez de Modo 2. |
| **RB-11** | Colores incorrectos en FFP Stage 0 con `D3DTOP_ADD` / `SELECTARG2` | **CONFIRMADO EN CÓDIGO**: los 5 fragment shaders calculan `s0_mix + t0*f_stg0.z` y `SELECTARG2` no se traduce. |
| **RB-12** | Backlog RSX no reaplicado tras el revert a M38 | **CONFIRMADO EN CÓDIGO**: C3, A2, A3, A4 (blend color/orden `sep_alpha`), A5, A6, M1, M3, M4, M6. |
| **RB-13** | Higiene/diagnóstico | **CONFIRMADO**: `USM_TEX_DIAG` vale `1` en HEAD (10 bloques activos); modos `rsx_diag_blend_off` 1–4 en código de producción; `SHDBG` imprime `float` con `%u`; flags A/B (`fp_variants`, `native_dxt`, `vp_skin`) valen `0` por defecto sin `usm_telemetry.cfg`. |
| **RB-14** | Regresión de fluidez de `USM000095` | `PS#1` (`ed8c30fb`) pasa por `FP_VARIANT_WATER` (70 instrucciones) en vez de un shader especializado (~21). |

### 0.3 Estado exacto de la PS3 y del paquete vigente (último dato conocido)
- Último paquete instalado en PS3: **`USM000107.pkg`** (build `2026-12-30 00:51:10 UTC`, `.text = 64,139,244 B`, instalado `00:53:18 GMT`, `EBOOT.BIN = 19,955,248 B`).
- Última configuración conocida de `/dev_hdd0/tmp/usm_telemetry.cfg`:
  ```ini
  hud=1
  udp=0
  verbose_fs=0
  home_guard=0
  rsx_diag_alpha_test_off=0
  rsx_diag_blend_off=2
  fp_variants=1
  native_dxt=1
  tile_zcull=0
  vp_skin=1
  ```
- **`USM000107.pkg` no ha sido probado en hardware.** Se instaló tras el aviso «no hay letras en la interfaz» (que fue con **`USM000106.pkg`**, cuyo modo diagnóstico aún tocaba las fuentes de la UI). El último render en colores normales reportado por el usuario corresponde a la era `USM000096/097`: «las texturas siguen oscuras».
- Hoy 2026-12-30 a las 17:05 UTC (12:05 local) la sesión `3d8a44f1` desplegó `USM000107.pkg` en el laboratorio RPCS3 (`build/rsx_loop/rpcs3_lab/rpcs3.exe`, PID 8448, PINE 28012) y abrió la GUI; no hay aún resultados de render de esa ejecución.

### 0.4 Plan propuesto en una línea por fase
| Fase | Objetivo | Build | Salida |
|---|---|---|---|
| **F0** | Restaurar banco limpio (`rsx_diag_blend_off=0`) y re-baseline visual de `USM000107` | No | Evidencia «known-bad» actual en color normal |
| **F1** | A/B sin compilar: `native_dxt=0`, `rsx_diag_blend_off=3/2/4` | No | Decidir si el oscurecimiento es DXT nativo, capas S0 y/o aditivos |
| **F2** | Arreglos confirmados de bajo riesgo: PolygonOffset, `m2_only`, Stage 0 ADD/SELECTARG2, `SHDBG`, key `fog_enabled` para A/B | Sí (`USM000108`) | Z-fighting cerrado + diagnóstico de niebla |
| **F3** | Causa raíz de texturas negras/moradas, iluminación cortada y polígonos gigantes con árbol de decisión | Sí (1 build por hipótesis) | Cierre de RB-06/07/08 |
| **F4** | Backlog de correctitud RSX (A2/A6/A3/C3/A4/A5/M1/M3/M4/M6) | Sí | Elimina corrupción latente |
| **F5** | Cierre: quitar sondas, fijar defaults validados, docs, RC y aceptación | Sí | Build limpio + evidencia completa |

---

## 1. Fuentes, estado y método

### 1.1 Sesiones de agy auditadas
Las sesiones del IDE Antigravity viven en `C:\Users\Juanjo\.gemini\antigravity`. Cada conversación tiene un
`brain/<uuid>/.system_generated/logs/transcript_full.jsonl` con mensajes de usuario, respuestas del planner, llamadas a herramientas y **salidas completas** de herramientas. El almacén de `agy` CLI (`C:\Users\Juanjo\.gemini\antigravity-cli`) no contiene sesiones del workspace `E:/DSH/USM` (sus 44 conversaciones son de `C:/Users/Juanjo`, Monochrome-PS3, `E:/DSH/8btdoplging`, etc., última modificación 2026-12-26).

| UUID | Título | Rango (UTC) | Pasos | Papel en la auditoría |
|---|---|---|---:|---|
| `5c330f56-f415-474d-8a06-35e3fe617930` | Code Review de RSX y Renderizado | 2026-12-26 07:17 → 2026-12-28 04:35 | 856 | Revisión C1–C4/A1–A7/M1–M7; regresión rojo/negro; USM000075–079 |
| `33ffefaa-cb75-442c-a451-f0cdbcd078bc` | Debugging Black And Purple Triangles | 2026-12-28 04:37 → 06:36 | 269 | USM000078/079: pruebas IDLE/FORCE_RING/SKIP_SKIN/WHITE_TEX/GREEN_CLEAR |
| `c38e0bdf-315b-4859-a050-7f4ca058b61f` | Continuar la Última Sesión | 2026-12-28 06:47 → 19:27 | 194 | `USM000080`/`USM000081`: fix ZMinMax y release `0.0.2` |
| `bd7f6804-8ff9-4ff5-8175-a1b0c363df99` | PS3 Cell And RSX Optimization Plan | 2026-12-28 19:35 → 20:18 | 121 | Diseño 60 FPS; preguntas Q1–Q3 |
| `9b5bff77-834c-466e-8824-3c2d979cbaf3` | Exec Phase A1 Optimization | 2026-12-28 20:25 → 21:53 | 367 | USM000082–088 |
| `be501a6e-0b07-43d7-9f5f-72d2b1d28d4f` | Implementación De Sistema De Controles | 2026-12-29 18:50 → 20:15 | 180 | Controles DS3 (`USM000100`); sin relación con render |
| `bc5eb3ec-108a-4324-bf54-2fa450edd6ab` | Optimización Cell RSX 60 FPS | 2026-12-28 21:53 → 2026-12-30 00:52 | 2230 | Campaña A1–A3 y **toda la investigación de render** (`USM000089`–`USM000107`) |
| `3d8a44f1-49c3-4868-a1c6-0e6776256a6a` | Abrir La Ultima Ver en RPCS3 | 2026-12-30 17:05 → 17:06 | 36 | Despliegue de `USM000107` en RPCS3 (sin resultados de render) |

También se ha revisado la documentación existente del repositorio: `README.md`, `docs/perf_matrix.md`, `docs/RSX_SHADER_TEXTURE_REPORT.md`, `docs/HARDWARE_FINDINGS.md`, `docs/P5_GAMMA_BUILD.md`, `docs/RGB_PROBE_RESULTADO.md`, `docs/D_E4_RESULTADO.md`, `.antigravity/HANDOFF.md` y los logs de hardware en `build/hw_usm*`.

### 1.2 Estado del repositorio en la auditoría
- `git log -1`: `67cf8f2 chore(repo): ignore local .antigravity state and advance pkg cursor to USM000108` (2026-12-30 11:52:24 −0500).
- El trabajo de agy de `USM000094`–`USM000107` se commiteó el 2026-12-30 11:49–11:52 local en `8541e89` (shaders/build), `0abc0bc` (RSX/diag), `69967e4` (input), `43e9155` (PPU), `0fc88d7` (UI overlay), `6893543` (docs) y `67cf8f2` (repo).
- `tools/pkg_counter.txt` = `000108`; el último paquete local es `USM000107.pkg` (19,970,864 B; su `EBOOT.BIN` instalado mide 19,955,248 B).
- `source/shims/d3d9_rsx.c` tiene 10 757 líneas; la compilación usa Docker `usm-ps3dev:cg` con `make pkg USM_PROF=1` (gate `.text <= 73,400,320 B`, gate de 0 H-regs en los 5 shaders Mode 0, `patch_fp_ocol.py --patch/--check`, `patch_vp_skin.py`).

### 1.3 Método
1. Lectura cronológica de las conversaciones de agy desde el almacén binario crudo (no solo el índice FTS): mensajes de usuario literales, respuestas del asistente, llamadas a herramientas y salidas de herramientas.
2. Contraste de cada afirmación con el **código actual en `67cf8f2`** (búsqueda de símbolos y lectura directa), no con el estado histórico de la sesión.
3. Contraste con los **logs reales** guardados en `build/hw_usm*` (timestamps de build, `telem: initialized`, `[S0BIG]`, `[DXT3-HIST]`, `[TDIAG-*]`, `[RSXOVR]`, etc.).
4. Clasificación explícita de cada conclusión: **HECHO CONFIRMADO** (código/log/binario), **REPORTE DE USUARIO** (texto literal) o **HIPÓTESIS** (pendiente de prueba).

### 1.4 RPCS3 frente a hardware real
El propio usuario lo delimitó el 2026-12-28: «solo se reproduce en hardware real, no en emulador». RPCS3 ejecuta el mismo EBOOT recompilado y sirve como referencia visual y banco rápido, pero **el veredicto de estos bugs es siempre en la PS3 física**. Además, varios comportamientos documentados (p. ej. mipmaps sobre texturas `LIN`) son permisivos en RPCS3 y estrictos en NV47 real; los formatos nativos DXT y el sampler de texturas `SWZ` son precisamente puntos que solo se pueden verificar en hardware.

### 1.5 Limitaciones de esta auditoría
- No se ha ejecutado nada en la PS3 ni se ha conectado a ella: el «último estado conocido» de la consola sale de los logs de las sesiones (`build/hw_usm*`) y del último despliegue registrado (`USM000107`, cfg `rsx_diag_blend_off=2`).
- Las cifras de FPS, tiempos y tamaños provienen de los logs/telemetría de agy; los textos de usuario son literales de los transcripts.
- Las líneas de código son las de `67cf8f2`; si se modifica el árbol antes de ejecutar el plan, deben re-verificarse.
- La causa raíz última de RB-06 (negro) y parte de RB-07/RB-08 sigue **abierta**: este documento no la inventa; fija las pruebas que la deciden y los fixes confirmados.
- El caso `USM000107` (modo diagnóstico acotado a 3D) no tiene resultado de hardware; la instancia RPCS3 abierta el 2026-12-30 por `3d8a44f1` no tiene resultados de render registrados.

---

## 2. Cronología de los síntomas de render reportados por el usuario

Todas las horas son UTC (PS3/USM local = UTC−5). Se conserva el texto literal original (incluidas erratas).

### 2.1 Primera oleada: `5c330f56` (26–28 dic)
| Fecha UTC | Paso | Texto literal | Paquete/contexto |
|---|---:|---|---|
| 2026-12-26 18:02:26 | 183 | «pantalla en negro sin sonido ni respuesta» | XMB tras instalar |
| 2026-12-26 22:43:05 | 215 | «al aplastar home y salir, no muestra mas imagen y solo sonido, puedes recibir video? los edificios y graderios se ven rojos y el bug sigue» | `USM000075` |
| 2026-12-26 23:13:28 / 23:43:58 | 240 / 353 | (sin texto; 2 vídeos adjuntos `WhatsApp_Video_2026-12-26_at_6.09.19_PM.mp4`) | — |
| 2026-12-27 20:10:36 | 374 | «esto es una regresion, regresa a la version mas funcional y cierra la sesion» (+1 imagen) | `USM000076` |
| 2026-12-27 20:13:31 | 385 | «sigue, solucionalo, quiero que ya se vea como debe» | — |
| 2026-12-28 00:37:04 | 692 | «Estoy en remoto, necesito Que avras y ejecutes tu, que hay del error del parpadeo en hardware real, el del video, esta solucionado?» | — |
| 2026-12-28 04:25:53 | 830 | «siguen los mismos problemas, tal vez un poco reducidos, cierra la sesion» | `USM000077` |
| 2026-12-28 04:34:57 | 852 | «los edificios no son rojos, son negros, pero es una regresion , cierra la sesion» | `USM000077` |

### 2.2 Triángulos negros/morados: `33ffefaa` (28 dic)
| Fecha UTC | Paso | Texto literal | Notas |
|---|---:|---|---|
| 2026-12-28 04:37:15 | 0 | «seguimos con el mismo problema de renderizado de triangulos negros y morados, como en el video, ningun intento de debuguear ha funcionado, solo se reproduce en hardware real, no en emulador, necesitamos arreglarlo» | — |
| 2026-12-28 04:52:21 | 95 | «si, siguen apareciendo, especificamente, lo morados son triangulos o cuadrilateros que se muetran en morado suave, como si desaparecieran las texturas de esa parte, lo mismo conel cielo, pero ahi son pedazos grandes del cielo que se muestran en negro y lo restante en el mismo morado» | — |
| 2026-12-28 05:15:33 | 208 | «todo es totalmente blanco, no se distingue nada» | Prueba `WHITE_TEX=1` (sustituía también el RT offscreen) |
| 2026-12-28 05:29:42 | 247 | «texto de inicio y menu como bloques blancos, en gameplay, los personajes se ven blancos, el piso pasa entre blanco y morado claro en partes, el cielo se mantiene igual» | `WHITE_TEX=1` solo en escena (`USM000079`) |
| 2026-12-28 05:38:00 | 258 | «lo que era morado pasa a ser verde en el cielo, o en algunos casos vuelve a morado por unos instantes, lo del piso igual pasa a verde» | `GREEN_CLEAR=1` → los morados son el *clear color* |
| 2026-12-28 06:35:52 | 263 | «aun se ven los triangulos a veces» | `GREEN_CLEAR=1 + NO_CULL=1` |

### 2.3 Fix ZMinMax: `c38e0bdf` (28 dic)
| Fecha UTC | Paso | Texto literal | Notas |
|---|---:|---|---|
| 2026-12-28 18:37:32 | 70 | «1. ya no aparecen 2. ya no se ven, se ven peaueñas lineas o la niebla en verde, 3. menus y personajes normales,» | `USM000080` con `GREEN_CLEAR=1 + ZMINMAX=1` (+2 fotos) |
| 2026-12-28 19:01:28 | 119 | «cielo y piso correctos» | `USM000080` con `ZMINMAX=1` sin verde |

### 2.4 Campaña de rendimiento y persistencia del bug: `bc5eb3ec` (28–30 dic)
| Fecha UTC | Paso | Texto literal | Paquete/contexto |
|---|---:|---|---|
| 2026-12-28 22:05:56 | 109 | «1. correcto pero el bug continua 2. los personajes desaparecieron en gameplay poblado 3 salida limpia» | `USM000089` (`vp_skin=1`) |
| 2026-12-28 22:23:42 | 268 | «el bug ocurrio en el tiempo que estuven en el menu, los personajes se ven» | aclaración |
| 2026-12-29 00:46:48 | 495 | «todo bien en gameplay y auido,» | tras `USM000092` |
| **2026-12-29 05:47:40** | **669** | **«1 bien 2 hay z fighting/ parpadeos rprincipalmente entre el piso y las texturas que van encima como las lineas de la cancha y las letras amarillas, tanbien las texturas de los graderios arboles y paredes de los edificios se ven totalmente negras o morado claro, las ventanas de los edificios parecen correctas. tambien la iluminacion de las lamparas se corta y la de los fondos no parece funcionar 3.  salida limpio»** | `USM000093` (`tile_zcull=1`) y luego `tile_zcull=0` |
| 2026-12-29 06:21:33 | 806 | «las letras EJ: una t en la cancha sigue parpadeando, lo mismo las lineas, basicamente todo igua» | `USM000093` A/B |
| 2026-12-29 17:12:46 | 910 | «los fondos del graderio se ven rojos, mientra que la textura como tal sigue negra, los edificios ahora se ven completamente rojos» | `USM000094` (bug `oCol`/`R0` en `usm_fp_water`) |
| 2026-12-29 17:41:31 | 1031 | «si se quito el rojo, el gameplay parece menos fluido pero levemente, salida limpia, sigue sin poder arreglarse el bug de las texturas de los edificios y graderios, investig a profunciddad» | `USM000095` |
| 2026-12-29 18:50:14 | 1659 | «ya, cuando ninguno de los personajes se mueve queda estatico y los artefactos aparecen con los personajes moviendose, las texturas siguen oscuras» | `USM000096` (se instaló `USM000097` justo después) |
| 2026-12-29 20:53:01 / 20:53:16 | 1778 | «/compact lo principal que cambio de color son esas partes en verde menta, peo aun hay partes negras» (+6 fotos) | `USM000101` (sonda `USM_DIAG_S2_INPUTS=1`) |
| 2026-12-29 21:09:08 | 1925 | «abro y todo es cyan no puedo usar el menu, cierra la sesion» | `USM000102` (FP_ID en S0) |
| 2026-12-29 21:59:28 | 1950 | (sin texto; 2 fotos) | `USM000103` run 1 (`FP_ID` S1/S2/WATER/FULL, S0 normal, `blend_off=0`) |
| 2026-12-29 22:30:43 | 1979 | (sin texto; 3 fotos) | `USM000103` run 2 (`rsx_diag_blend_off=1`) |
| 2026-12-29 23:31:16 | 2183 | «todo igual excepto la luz que todavia es demasiado» | `USM000105` con `rsx_diag_blend_off=2` mal interpretado como `1` |
| 2026-12-30 00:50:23 | 2209 | «no hay letras en la interfaz, cierra la sesion» | `USM000106` (`rsx_diag_blend_off=2` sin acotar a 3D) |

### 2.5 Última sesión: `3d8a44f1` (30 dic)
| Fecha UTC | Paso | Texto literal | Notas |
|---|---:|---|---|
| 2026-12-30 17:05:02 | 0 | «abre la ultima ver en rpcs3» | despliegue de `USM000107` en RPCS3; sin resultados de render |

---

## 3. Inventario de bugs: estado y fichas

### 3.1 Tabla resumen
| ID | Bug | Estado | Causa raíz | Evidencia principal |
|---|---|---|---|---|
| RB-01 | Huecos de geometría en cielo/suelo; triángulos negros/morados gigantes | **RESUELTO** | `ZMinMaxControl` por defecto descartaba primitivas que cruzan near/far | `USM000079`/`USM000080`: `GREEN_CLEAR` → verde; `ZMINMAX=1` → «cielo y piso correctos» |
| RB-02 | Sin imagen tras overlay PS/Home (solo sonido) | **RESUELTO** | Flip/display perdido tras volver del overlay | `rsx_recover_after_xmb_overlay`, `d3d9_rsx_notify_xmb_closed`, timeout 250 ms; «salida limpia» repetida |
| RB-03 | Personajes invisibles con `vp_skin=1` | **RESUELTO** | `cgcomp -v -a` emitía `c[A0.x+k]` con `src0_type=NONE`; segundo bug de 2 constantes en 11 instrucciones | `tools/patch_vp_skin.py`; `USM000091`; usuario: personajes visibles |
| RB-04 | Edificios/graderíos rojos | **RESUELTO** | `cgcomp -f -a` aliasa `oCol` y `TEMP R0` → `oCol.rgb=(1,0,0)` en `usm_fp_water.fpo` | `tools/patch_fp_ocol.py`; `USM000095`; usuario: «si se quitó el rojo» |
| RB-05 | Z-fighting/parpadeo líneas de cancha y letras amarillas | **ABIERTO** | **CONFIRMADA**: `D3DRS_DEPTHBIAS` (195) / `D3DRS_SLOPESCALEDEPTHBIAS` (175) sin traducir a RSX | `recomp_106.c:6659-6708`; `d3d9_rsx.c:6439-6457`, `:4211-4239`; grep sin coincidencias |
| RB-06 | Texturas negras/morado claro en graderíos, árboles y paredes; ventanas OK | **ABIERTO** | **PARCIAL**: morado = niebla `0xFF292237` + gamma; negro sin causa única probada | `SHDBG`/`TDIAG`; `USM000096/097/101/103`; ver §4.2 |
| RB-07 | Iluminación de lámparas cortada; fondos sin iluminar | **ABIERTO** | **PARCIAL**: cortes coinciden con draws S0 con `bl=1`; falta aislar el draw exacto | `USM000103` fotos con `blend_off=0/1`; `USM000105` `[S0BIG]` |
| RB-08 | Polígonos planos gigantes oscuros / bandas oscuras / corte recto de luz | **ABIERTO** | **AISLADO**: draws `FP_VARIANT_S0` con `blend=SRCALPHA/INVSRCALPHA`; causa exacta (alpha/estado/orden) pendiente | `USM000103` run 2; `USM000105` `[S0BIG]`; `USM000106` `[DXT3-HIST]` |
| RB-09 | «Todo cyan» (`USM000102`) y «no hay letras en la interfaz» (`USM000106`) | **NO ES BUG DE PRODUCTO** (efectos de sondas) | Sondas de diagnóstico que tiñeron/apagaron también la UI | `USM000103` y `USM000107`; este último sin probar en hardware |
| RB-10 | VS programables en clip-space (`wvp_base == -1`) | **ABIERTO** (código) | `usm_vshader.vcg:110-111` usa la máscara de Modo 1 en vez de Modo 2 | Revisión `5c330f56`; `[TDIAG-CLIP]` con `umode=(2.0,*, -1.0)` |
| RB-11 | Stage 0 FFP `D3DTOP_ADD` / `SELECTARG2` | **ABIERTO** (código) | `cur.rgb = saturate(s0_mix + t0.rgb * f_stg0.z)` y `SELECTARG2` sin traducir | 5 shaders; `d3d9_rsx.c:6713-6716` |
| RB-12 | Backlog RSX no reaplicado (C3, A2, A3, A4, A5, A6, M1, M3, M4, M6) | **ABIERTO** (código) | Revert a M38 tras la revisión del 26–28 dic; nunca se reaplicó | Ver Anexo A |
| RB-13 | Higiene de diagnóstico y defaults | **ABIERTO** | `USM_TEX_DIAG=1`; modos `rsx_diag_blend_off` 1–4; `SHDBG %u`; flags A/B por defecto 0 | `d3d9_rsx.c:497`, `:4122-4149`, `:6934`; `telemetry.c:94` |
| RB-14 | Regresión de fluidez `USM000095` | **ABIERTO** (perf) | `PS#1` (`ed8c30fb`) cae en `FP_VARIANT_WATER` (70 insns) | `USM000095` análisis |
| RB-15 | Pico de volumen/audio en menú | **RESUELTO** (no render) | `ReadFile` con `FILE_FLAG_OVERLAPPED` devolvía `TRUE` síncrono y el streamer no avanzaba | `USM000092`; usuario: audio funcional |

### 3.2 Fichas detalladas

#### RB-01 — Huecos de geometría en cielo/suelo (RESUELTO)
- **Síntoma:** «triángulos negros y morados», «pedazos grandes del cielo que se muestran en negro y lo restante en el mismo morado»; solo en hardware real.
- **Evidencia y discriminación:**
  - `USM000078`/`USM000079` con `IDLE_EACH_DRAW=1` (descarta carreras CPU↔GPU), `FORCE_RING=1` (descarta caché de VB estáticos), `SKIP_SKIN=1` (descarta skinning) y `WHITE_TEX=1` solo en escena (descarta DXT/Morton/mipmaps/caché de texturas como causa): el bug persiste en todos.
  - `GREEN_CLEAR=1` (`USM000079`): los triángulos/cuadriláteros morados del suelo y del cielo pasan a **verde brillante** `0xFF00FF00` → son **huecos que muestran el color de borrado**, no geometría pintada.
  - `GREEN_CLEAR=1 + NO_CULL=1`: aún aparecen a veces → el culling por sí solo no lo explica.
- **Causa raíz confirmada:** estado por defecto de `ZMinMax` en RSX real (`cullNearFar=1`, `zClamp=0`) que descarta primitivas que cruzan los planos near/far (cielo/suelo).
- **Fix aplicado:** `rsx_apply_zminmax()` en `source/shims/d3d9_rsx.c:2377-2383`:
  ```c
  rsxSetZMinMaxControl(g_ctx, GCM_FALSE, GCM_TRUE, GCM_FALSE);
  rsxSetDepthBoundsTestEnable(g_ctx, GCM_FALSE);
  ```
  llamado tras cada `rsxSetSurface` (`rsx_bind_scene_surface` línea 2421, `rsx_bind_tex_surface` 2467, `rsx_bind_display_surface` 2496).
- **Validación de usuario:** `USM000080` con `ZMINMAX=1` + `GREEN_CLEAR=1`: «1. ya no aparecen 2. ya no se ven, se ven peaueñas lineas o la niebla en verde, 3. menus y personajes normales»; después sin verde: «cielo y piso correctos». Commit `334afe1`.
- **Estado:** CERRADO. No volver a tocar `ZMinMax`/`DepthBounds` (guardrail).
- **Residual:** los «pequeñas líneas o la niebla en verde» del horizonte son el borde real sin geometría detrás; con `ZMINMAX=1` sin verde el usuario dio el cielo y piso por correctos.

#### RB-02 — Pérdida de imagen tras overlay PS/Home (RESUELTO)
- **Síntoma:** «al aplastar home y salir, no muestra mas imagen y solo sonido».
- **Causa:** al volver del overlay de la consola el flip/display quedaba perdido; el audio seguía. Solución: detección del cierre `1→0` de `g_usm_xmb_open` en `usm_xmb_refresh()` (`main.c`), `d3d9_rsx_notify_xmb_closed()` (`d3d9_rsx.c:1447`), re-registro de buffers de pantalla, `gcmResetFlipStatus()`, invalidación de cachés y timeout de seguridad de ~250 ms en `while (gcmGetFlipStatus() != 0)` (`rsx_recover_after_xmb_overlay`, `d3d9_rsx.c:5095`, `exec_cmd_present` `:5127`).
- **Evidencia:** el usuario confirmó «salida limpia» en `USM000095` (paso 1031, 2026-12-29 17:41:31 UTC) y de nuevo en pruebas posteriores; p. ej. `hw_usm000092_a32_audio`: «salida XMB en 16 ms».
- **Estado:** CERRADO. Guardrail: no quitar el timeout de 250 ms ni el loop `gcmGetFlipStatus()`.

#### RB-03 — Personajes invisibles con `vp_skin=1` (RESUELTO)
- **Síntoma:** «los personajes desaparecieron en gameplay poblado» tras `USM000089`; «el bug ocurrio en el tiempo que estuven en el menu, los personajes se ven».
- **Causas raíz (2 bugs de `cgcomp` de PSL1GHT):**
  1. `cgcomp -v -a` marca los operandos indexados `c[A0.x + k]` con `reg.type = 6` en vez de `5`; las 12 instrucciones `MOV R*, c[A0.x + 0/1/2]` de `usm_vp_skin.vpo` quedaron con `src0_type = 0 (NONE)`, `cidx = 0`, `INDEX_CONST = 0`, y NV47 leía `{0,0,0,0}` para todos los huesos → todos los vértices colapsaban a `(0,0,0)`.
  2. NV40 VP40 admite un solo registro constante por instrucción; 11 instrucciones de `usm_vp_skin.vpa` referenciaban dos constantes y `cgcomp` sobrescribía el primer índice.
- **Fix:** `tools/patch_vp_skin.py` parchea los 12 `MOV` (`src0_type = 3`, `cidx = 0/1/2`, `NV40_VP_INST_INDEX_CONST = 1`) y el linter comprueba `0 NONE srcs left`; se corrigieron las 11 instrucciones en `usm_vp_skin.vpa`. Integrado en `Makefile:148-153`.
- **Evidencia de usuario:** `USM000091` se instaló con el fix; tras `USM000092` el usuario respondió «todo bien en gameplay y audio», y `docs/perf_matrix.md` registra «Personajes con skinning visibles y correctos (user)».
- **Estado:** CERRADO. Nota: los renders «skinned» con `u_mode[1] >= 4.5` o `u_light_dir[3] >= 0.5` no usan `vp_skin` y siguen por PPU (`submit_draw_command` líneas 4305-4323).

#### RB-04 — Edificios/graderíos rojos por alias `oCol`/`R0` (RESUELTO)
- **Síntoma:** «los fondos del graderio se ven rojos, mientras que la textura como tal sigue negra, los edificios ahora se ven completamente rojos» en `USM000094`.
- **Causa raíz:** en `usm_fp_water.fpo`, `cgc -profile fp40` emitió `MADR_SAT oCol.xyz, ...` y luego reutilizó `TEMP R0.xyz` para calcular `oCol.w`; `cgcomp -f -a` mapea `oCol` y `TEMP R0` al mismo registro físico `R0` de NV40, sobrescribiendo `oCol.rgb` con `(1.0, 0.0, 0.0)` (rojo puro) en todos los draws `PS#1` (`s1=11`, fachadas y fondos de graderío).
- **Fix:** `tools/patch_fp_ocol.py` integrado en `Makefile:155-168` (`--patch` y `--check` en todos los `.fpo.asm`); redirige los cálculos posteriores de `oCol.xyz` a `R4` (`7 R-regs`, `0 H-regs`).
- **Validación de usuario (`USM000095`):** «si se quito el rojo, el gameplay parece menos fluido pero levemente, salida limpia…».
- **Estado:** CERRADO el rojo. La «menor fluidez» es RB-14.

#### RB-05 — Z-fighting/parpadeo de líneas de cancha y letras amarillas (ABIERTO; causa confirmada)
- **Síntoma literal:** «hay z fighting/ parpadeos rprincipalmente entre el piso y las texturas que van encima como las lineas de la cancha y las letras amarillas» (2026-12-29 05:47:40Z, paso 669) y «las letras EJ: una t en la cancha sigue parpadeando, lo mismo las lineas, basicamente todo igua» (paso 806).
- **Evidencia de causa raíz:**
  - `source/recomp/recomp_106.c:6659-6708` (`fo_76dba0`): multiplica su argumento por `*(float*)0x93af20` y llama a `SetRenderState(0xC3)` = **195** (`D3DRS_DEPTHBIAS`) en las líneas 6683-6685 y a `SetRenderState(0xAF)` = **175** (`D3DRS_SLOPESCALEDEPTHBIAS`) en las líneas 6700-6702. Mantiene caché de redundancia en `0x973a20` / `0x973a24`.
  - `source/shims/d3d9_rsx.c`: `shim_Dev_SetRenderState` (`:8638-8647`) guarda `st->rs[rs]` para `rs < 256`, pero **nadie lee `rs[195]` ni `rs[175]`**: grep en `source/` de `DEPTHBIAS`, `SLOPESCALEDEPTHBIAS`, `PolygonOffset`, `polygon_offset`, `depth_bias` → **0 coincidencias**. `CmdDrawData` (`:1191-1284`) no tiene campos de polygon offset y `exec_cmd_draw` (`:4100-4239`) no llama a RSX.
  - La referencia del port a Switch (`_refs/usm_switch/src/switch/gl.c`, líneas ~1223-1231) documenta exactamente este estado y lo traduce a `glPolygonOffset(slope, bias * 16777216.f)` comentando «D3DRS_DEPTHBIAS (195, in depth units) y SLOPESCALEDEPTHBIAS (175): decals such as wall posters sit on their wall this way; without it they z-fought and flashed at a distance. One D24 step is 2^-24».
  - Firmas de PSL1GHT verificadas dentro de `usm-ps3dev:cg` (`/usr/local/ps3dev/ppu/include/rsx/commands_inc.h:44-46`):
    ```c
    void rsxSetPolygonOffsetFillEnable(gcmContextData *context, u32 enable);
    void rsxSetPolygonOffset(gcmContextData *context, f32 factor, f32 units);
    void rsxSetPolygonOffsetLineEnable(gcmContextData *context, u32 enable);
    ```
    Desensamblado de `libgcm` en la sesión: `rsxSetPolygonOffset` escribe el método `0x00080A78` con los dos `float` (factor y units) tal cual; `rsxSetPolygonOffsetFillEnable` escribe `0x00040A68` con el enable.
- **Diagnóstico:** CONFIRMADO. El juego pide bias y el shim lo ignora.
- **Fix propuesto:** ver §4.1 (Fase 2).
- **Criterio de cierre:** en el estadio, las líneas de la cancha y la letra amarilla «T» dejan de parpadear en la PS3 real, sin sombras acneicas ni desplazamiento visible de decales; evidencia en vídeo/foto y log indicando los valores `rs[195]`/`rs[175]` aplicados.

#### RB-06 / RB-07 / RB-08 — Texturas negras/moradas, iluminación cortada, polígonos gigantes (ABIERTO)
- **Síntoma literal (paso 669):** «las texturas de los graderios arboles y paredes de los edificios se ven totalmente negras o morado claro, las ventanas de los edificios parecen correctas. tambien la iluminacion de las lamparas se corta y la de los fondos no parece funcionar».
- **Síntoma posterior:** «sigue sin poder arreglarse el bug de las texturas de los edificios y graderios, investig a profuncidad» (paso 1031); «cuando ninguno de los personajes se mueve queda estatico y los artefactos aparecen con los personajes moviendose, las texturas siguen oscuras» (paso 1659).
- **Evidencia acumulada** (detalle completo y cadena de deducción en §4.2):
  - Los datos de entrada de PS#1/PS#2 en el estadio están vivos: T0 avg 53..129, T1 82..127, T2 (`id=28`, `256×1`) 129..205 avg 174, T3 (`id=54`) 153..245 avg 205, `col0=(255,255,255,255)` o `(161..172)`, `c8/u_mat=(0.514,0.427,0.690,1.0)`, `wy=0.20..15.20`, `h2=0.0040..0.3040`, `h3=0.0120..0.0704`.
  - Las LUT `256×1` en VRAM están intactas; `id=28` = `US_RAINY_LIGHT` (no `US_NIGHT_LIGHT`), `id=43` = `US_NIGHT_LIGHT`, `id=45` = `US_NIGHT_LIGHT_WINDOW`. Cero llamadas `LockRect(pRect != NULL)`.
  - Simulación instrucción a instrucción del VP40 compilado con entradas reales de `USM000097`: `result.color = [0.514,0.427,0.69,1.0]`, `texcoord[1]=[0.024..0.104]`, `texcoord[3..5]` exactos.
  - La sonda `USM000101` (`USM_DIAG_S2_INPUTS=1`) demostró que en `PS#2` los tres canales (`t2`, `i.col0`, `t0`) llegan vivos y no nulos (fachadas lavanda, techos/árboles verde menta/lima), así que los inputs no son negros.
  - `USM000103` (sonda `USM_DIAG_FP_ID=1` en S1/S2/WATER/FULL y S0 normal): 0 píxeles rojos (`FULL`); amarillo (`S1`) = Peter y Venom; magenta (`S2`) = fachadas de edificios de fondo, techos y árboles; verde (`WATER` = PS#1/PS#8/PS#18) = casi todo el campo, charcos, postes y parte del fondo.
  - Con `rsx_diag_blend_off=1` (run 2 de `USM000103`), las manchas oscuras y el corte recto se revelan como polígonos planos enormes y opacos sobre el campo y el cielo: p. ej. quad marrón-dorado `(76,81,49)`, triángulo oliva-gris `(61,68,57)`, lámina teal oscura `(30,60,74)`, cuña oliva-marrón `(74,72,68)`, triángulo negro `(8,21,14)`.
  - `USM000103` run 1 (con blending, S0 normal): sobre el campo verde brillante `(3,236,92)` aparecen franjas oscuras `(8,112.5,43)` ≈ 47.6 % sRGB, caseta `(12,110,55)` 46.6 %, graderíos `(7,132,51.5)` 55.9 %, franja inferior `(15,56,42)` 23.7 %, y un corte horizontal recto en `y=425`: arriba `(4,203,65)`, abajo `(5,129,84)`.
  - `USM000105` `[S0BIG]` (fotogramas estables `f=1778` y `f=1978`): los draws `FP_VARIANT_S0` + `PS#47 (1e745f38)` con `bl=5/6` (`GCM_SRC_ALPHA`/`GCM_ONE_MINUS_SRC_ALPHA`), `at=1(5/0)` (alpha test GREATER 0), `zw=0`, `zf=4 (LEQUAL)`, `mat=(0.51,0.43,0.69,1.0)`, `c0.a=255` y áreas proyectadas de hasta 1.00 (quad de fog `#0`) y 0.85 (textura 804). Texturas DXT3 implicadas: `804` (256×256, área 0.85), `798` (256×128, área 0.81), `805` (256×256, área 0.52), `796` (128×128, área 0.41), `800`, `799`, `837`, `819`. También `t0=49` (16×16 DXT1, aditivo `5/2`, haces de luz del estadio) y un quad a pantalla completa `[S0BIG f=1778 #0]` con `t0=2` (1×1 blanca), `c0=(41,34,55,255)`, `z=0.54`, `zf=8 (ALWAYS)`, `zw=0`.
  - `USM000106` `[DXT3-HIST]` (lectura de los nibbles de alpha reales en el origen): `id=804`: `a=[0:61012, 1-7:4524, 8-14:0, 15:0]` (93.1 % alpha 0); `id=805`: `a=[0:54535, 1-7:11001, 8-14:0, 15:0]` (83.2 % alpha 0); `id=796`: `a=[0:6529, 1-7:9855, 8-14:0, 15:0]`; `id=798`, `799`, `800` tienen parte de su alpha en 8..14; `id=837`, `819` en 1..7.
- **Lo que está confirmado:** (a) el morado claro es exactamente el color de niebla; (b) hay capas S0 con blending que oscurecen el campo/graderíos/caseta y producen el corte recto; (c) los datos de entrada (T0/T1/T2/T3/col0/mat) no son negros.
- **Lo que NO está confirmado:** por qué el negro de paredes/graderíos ocurre y por qué esas capas S0 oscurecen tanto si su alpha de origen es bajo. Ver hipótesis H1–H7 en §4.2.
- **Criterio de cierre:** en el estadio y en ciudad, las texturas de graderíos, árboles y paredes se ven a color y con iluminación comparable a RPCS3; las lámparas iluminan completas; no hay polígonos planos oscuros, bandas ni cortes rectos; las ventanas siguen correctas; las capturas y logs lo demuestran.

#### RB-09 — «Todo cyan» y «no hay letras en la interfaz» (NO ES BUG DE PRODUCTO)
- «abro y todo es cyan no puedo usar el menu» (paso 1925) fue con `USM000102`, donde `USM_DIAG_FP_ID=1` se aplicó también a `usm_fp_s0.fcg`, que dibuja la UI/menú 2D. Se corrigió en `USM000103` dejando S0 normal.
- «no hay letras en la interfaz» (paso 2209) fue con `USM000106` y `rsx_diag_blend_off=2` sin acotar: las fuentes de la UI también usan DXT3 con `bl=1` en `rt=5`. `USM000107` acotó los modos 2/3/4 a `dd->to_offscreen_rt && dd->blend_en && dd->u_fog[2] > 0.5f`, pero **no se ha probado aún en hardware**.
- Acción: estos modos son de diagnóstico y no deben existir en un build normal (RB-13).

#### RB-10 — `m2_only`/`is_clip` en el vertex shader (ABIERTO)
- **Código actual** (`source/shaders/usm_vshader.vcg:110-111`):
  ```hlsl
  float m2_only = step(0.5, u_mode.x) * (1.0 - step(1.5, u_mode.x));
  float is_clip = m2_only * step(0.0, -u_mode.z);
  ```
  `m2_only` es idéntico a `m1` (`:100`), es decir, selecciona **Modo 1 (RHW 2D)**, no Modo 2 (VS programable rígido, `u_mode[0]=2.0f`) ni Modo 3 (`u_mode[0]=3.0f`, skinned).
- **Efecto:** en draws Mode 2 con `wvp_base == -1` (el VS original ya emite clip-space), `is_clip=0` → se les aplica la escala de FOV (`u_skin.z`) y el offset de centro de píxel (`u_fix.xy`, `:120`). En los draws Mode 1 (RHW), el shim nunca asigna `u_mode[2]` (queda 0 por `memset` en `:6396`) → `step(0.0, -0.0)=1` → `is_clip=1` → se les omite el offset de centro de píxel.
- **Evidencia de que afecta a draws reales:** `[TDIAG-CLIP]` en `build/hw_usm000097_diag/usm_boot.log`, p. ej.:
  ```
  [   5529 ms][0096] [TDIAG-CLIP] f=6 vs=5a186d79 ps=1e745f38 rt=1/5 umode=(2.0,0.0,-1.0) bl=1 t=(25,0,0,0)
  ```
  (también `VS#55`/`VS#56` con `umode=(2.0,*, -1.0)`).
- **Fix propuesto:** ver §4.3. Impacto con `g_cfg_fov_scale = 1.0` (valor por defecto, `d3d9_rsx.c:743`): solo el desplazamiento de medio píxel en Mode 1/2; si el usuario cambia el FOV scale, los VS clip-space se escalan incorrectamente.

#### RB-11 — Stage 0 FFP ADD y SELECTARG2 (ABIERTO)
- **Código actual** en los 5 shaders (`usm_fp_s0.fcg:39`, `usm_fp_s1.fcg:46`, `usm_fp_s2.fcg:60`, `usm_fp_water.fcg:50`, `usm_fshader.fcg:151`):
  ```hlsl
  float3 s0_mul = cur.rgb * t0.rgb * i.f_stg0.y;
  float3 s0_mix = lerp(s0_mul, t0.rgb, i.f_stg0.x);
  cur.rgb = saturate(s0_mix + t0.rgb * i.f_stg0.z);
  ```
- Para draws FFP (`st->ps == NULL`) con `D3DTSS_COLOROP = 7` (`D3DTOP_ADD`), `submit_draw_command` (`d3d9_rsx.c:6713-6716`) fija `u_stage0[0]=0`, `u_stage0[1]=1`, `u_stage0[2]=1` → `saturate(cur.rgb*t0.rgb + t0.rgb)` = `t0*(cur+1)`, en lugar de `cur + t0`.
- `D3DTSS_COLOROP = 3` (`D3DTOP_SELECTARG2`) no tiene rama en `d3d9_rsx.c:6713-6716` y cae en el comportamiento por defecto de `MODULATE` (`cur*t0`) en lugar de devolver el color actual.
- **Contexto:** ambos bugs se detectaron y se corrigieron en la sesión `5c330f56` (`USM000075`) pero el árbol se revirtió a M38; la corrección no está en HEAD.
- **Fix propuesto:** ver §4.3.

#### RB-12 — Backlog RSX de la revisión del 26–28 dic no reaplicado (ABIERTO)
- La revisión `5c330f56` identificó C1–C4, A1–A7, M1–M7. Tras el revert a M38 solo sobrevivieron algunas correcciones. Verificación en `67cf8f2`:
  - **Presentes (sin corregir):** C3 (fuga de refcount en `shim_Dev_SetStreamSource`, `d3d9_rsx.c:9298-9303`); A2 (`DrawIndexedPrimitiveUP` valida `num_v * stride` y no `(min_v+num_v)*stride`, `:8871-8878`; `static_vb_base_v` con `(uint32_t)base_v` negativo, `:6845`; streams 1..3 sin validación de límites, `:6792-6797`); A3 (`ComVertDecl.sig` omite `usage_index` y solapa `offset<<16` con `stream<<24`, `:8912-8915`; caché principal de VB no compara `src_stride`, `:4531-4533`, `:4848-4851`); A4 parcial (`g_rsx_cache.sep_alpha` se asigna antes de comprobar `rsxSetBlendEquation`, `:4216-4234`; `blend_factor` no se inicializa con blend desactivado, `:4215-4239`); A5 (`shim_Dev_Reset` asigna `rt_guest = bb_surf_guest` sin AddRef/Release, `:8002`; `ComSurface` hija no mantiene viva a `owner_tex`, `:7864`, `:7470-7484`); A6 (`ppu_skin_vertices_be` no escribe pos/norm si `used_w <= 1e-6f`, `:3984-4018` y `:4077-4096`; caché `g_m11_sk_ent` solo se limpia en `exec_cmd_present`, `:5336`); M1 (`shim_Tex_LockRect`/`shim_Surf_LockRect` ignoran `pRect` y `flags`, `:9914-9933`, `:9987-10025`); M3 (`shim_Dev_Clear` ignora `Count`/`pRects`, `:8507-8535`); M4 (`shim_SB_Apply` ignora `sb->type`, `:10065-10092`); M6 (`EnumAdapterModes` anuncia 1600×900 y 1920×1080, `:7704-7717`).
  - **Corregidos en HEAD (verificado):** C1 (mipmaps en texturas `LIN`), C2 (invalidación de caché de texturas), A4 parcial (overlay sí llama `rsxSetBlendEquation`, `:10649-10651`).
  - **No equivalente a corregido:** A1 de la revisión es precisamente `m2_only` (sigue abierto como RB-10); M2 (`alpha_reg`) se parsea (`:5633`) pero no se aplica de forma general, y el bug de `D3DTOP_ADD` sigue (RB-11).
  - **No re-verificados en esta auditoría (no asumir corregidos):** A7, M5 y M7. Se comprueban al ejecutar F4.
- **Prioridad para render:** A2 y A6 son los que pueden producir artefactos visibles (geometría con bytes basura, vértices skinned sin escribir); A3/A4 pueden producir texto/estado incorrecto; A5/C3/M1/M3/M4/M6 son robustez/paridad.

#### RB-13 — Higiene de diagnóstico y defaults (ABIERTO)
- `source/shims/d3d9_rsx.c:496-498`:
  ```c
  #ifndef USM_TEX_DIAG
  #define USM_TEX_DIAG 1
  #endif
  ```
  → los 10 bloques `#if USM_TEX_DIAG` (líneas 505, 535, 809, 2862, 3471, 7006, 9043, 9148, 9918, 9991) están compilados en HEAD, incluidos los buckets de `submit_draw_command` (`:7006-7390`) y logs `[TDIAG-*]` / `[S0BIG]` / `[DXT3-HIST]`. El comentario dice «temporary read-only diagnostic probe … Flip to 0 to disable».
- `rsx_diag_blend_off` / `rsx_diag_alpha_test_off`: `telemetry.c:281-288`, `d3d9_rsx.c:4122-4149`; los modos 2/3/4 pueden saltar draws completos. Son de diagnóstico y **no** deben estar activos en un build normal. La última config conocida de la PS3 tiene `rsx_diag_blend_off=2`.
- `d3d9_rsx.c:6934`/`:6937`: `rc_log("… fog_en=%u …", …, dd->u_fog[2], …)` imprime un `float` con `%u` (comportamiento indefinido en varargs); debe ser `%.3g`.
- `source/telemetry.c:94`: `static UsmTelemConfig g_cfg = { 1, 0, "255.255.255.255", 9999u, 0, 0, 0, 0, 0, -1, -1, 0, 0, 0, 0 };` → `fp_variants=0`, `native_dxt=0`, `tile_zcull=0`, `vp_skin=0`. Sin `/dev_hdd0/tmp/usm_telemetry.cfg` (o el de `USRDIR`), el shim fuerza `FP_VARIANT_FULL` en todos los draws, decodifica DXT por software y hace skinning en PPU. Todo lo validado en `USM000082`–`USM000107` depende de que exista ese archivo con `fp_variants=1 native_dxt=1 vp_skin=1`. `tools/telemetry.cfg.example` refleja esos defaults 0.
- **Acción:** no dejar sondas en el build de producción; fijar los defaults validados cuando el RC pase las puertas; separar «diagnóstico» con macro de build explícito (`0` por defecto) y documentar el cfg canónico.

#### RB-14 — Regresión de fluidez de `USM000095` (ABIERTO, rendimiento)
- Tras `USM000095` el usuario notó «el gameplay parece menos fluido pero levemente». Análisis de `hw_usm000095_a33/usm_boot.log`: menú 59.9–60.0 FPS; gameplay activo 18.3–29.1 FPS; vista estática `drw=531`, `tri=51,585`: 26.2 FPS (`38.1 ms`), `rt=37.2–37.6 ms`, `fp=368/163/0`, `rsk=0.0`, `fw=0.0`. Causa: `PS#1` (`ed8c30fb`) cae en `FP_VARIANT_WATER` (`1360 B`, 70 insns, 7 R-regs) junto con `s1`/`s2`; 163 draws/frame retienen el hilo `usm_rsx_render`. Propuesta de la sesión: especializar `usm_fp_ps1.fcg` (~21 insns). No implementado.

---

## 4. Análisis técnico de las causas y diseño de los fixes

### 4.1 RB-05 — Z-fighting de decales: `D3DRS_DEPTHBIAS` / `D3DRS_SLOPESCALEDEPTHBIAS`

#### Semántica D3D9
- `D3DRS_DEPTHBIAS` (195) y `D3DRS_SLOPESCALEDEPTHBIAS` (175) son **DWORD que contienen un `float`** (`memcpy(&v, &rs[195], 4)`), no enteros.
- En D3D9 el offset de profundidad por polígono es `bias + slope * maxDepthSlope`; un paso del depth buffer D24 es `2^-24`. La referencia de `_refs/usm_switch/src/switch/gl.c` los traduce a `glPolygonOffset(slope, bias * 16777216.f)` (con `GC_EN(GC_POLY_EN, rs[195] || rs[175], GL_POLYGON_OFFSET_FILL)`).
- `rsxSetPolygonOffset(g_ctx, factor, units)` escribe ambos `float` directos al método NV40 `0x0A78`; `rsxSetPolygonOffsetFillEnable(g_ctx, enable)` escribe `0x0A68`. La semántica esperada es la de OpenGL/Vulkan: `offset = factor * m + units * r`, con `r = 2^-24` para profundidad de 24 bits; por tanto `factor = slope` y `units = bias * 2^24`.

#### Diseño del cambio (Fase 2, archivo `source/shims/d3d9_rsx.c`)
1. En `CmdDrawData` (junto a `blend_factor`, línea 1231) añadir:
   ```c
   uint32_t poly_offset_en;      /* rs[195] || rs[175] */
   float    poly_offset_factor;  /* rs[175] como float (slope) */
   float    poly_offset_units;   /* rs[195] como float * 16777216.0f */
   ```
2. En `submit_draw_command`, al copiar el estado (líneas 6439-6457), añadir:
   ```c
   {
       float bias = 0.0f, slope = 0.0f;
       memcpy(&bias,  &st->rs[195], 4u);
       memcpy(&slope, &st->rs[175], 4u);
       dd->poly_offset_en     = (bias != 0.0f || slope != 0.0f) ? 1u : 0u;
       dd->poly_offset_factor = slope;
       dd->poly_offset_units  = bias * 16777216.0f; /* un paso D24 = 2^-24 */
   }
   ```
   (No modificar `st->rs[]`; son valores del dispositivo.)
3. En `RsxDrawCache` (`:1390-1424`) añadir `uint32_t poly_offset_en; float poly_offset_factor; float poly_offset_units;` (el `memset` de `rsx_draw_cache_invalidate`, `:1430-1433`, los limpia a 0).
4. En `exec_cmd_draw`, tras el bloque de depth func (después de `:4187`) o junto al bloque de blend:
   ```c
   if (!cvalid || g_rsx_cache.poly_offset_en != dd->poly_offset_en) {
       rsxSetPolygonOffsetFillEnable(g_ctx, dd->poly_offset_en ? GCM_TRUE : GCM_FALSE);
       g_rsx_cache.poly_offset_en = dd->poly_offset_en;
   }
   if (dd->poly_offset_en && (!cvalid ||
       g_rsx_cache.poly_offset_factor != dd->poly_offset_factor ||
       g_rsx_cache.poly_offset_units  != dd->poly_offset_units)) {
       rsxSetPolygonOffset(g_ctx, dd->poly_offset_factor, dd->poly_offset_units);
       g_rsx_cache.poly_offset_factor = dd->poly_offset_factor;
       g_rsx_cache.poly_offset_units  = dd->poly_offset_units;
   }
   ```
5. Opcional (diagnóstico acotado, 24 líneas): log `[RSX-POLYOFF] en=%u bias=%.6g slope=%.6g units=%.6g` solo cuando cambie el estado, para verificar en el log que `fo_76dba0` entra con valores no nulos.
6. **Calibración del signo y escala:** si `units = bias * 2^24` no elimina el z-fighting, probar `units = bias` (la escala exacta de `POLYGON_OFFSET_UNITS` en RSX real se valida en la Fase 2). Criterio A/B: misma escena, dos builds, mirar la `T` amarilla y las líneas.
7. **No** tocar: `ZMinMax` (`:2377-2383`), gamma (`g_cfg_gamma=0.4545f`, `:754`), invalidación de vertex cache por draw, timeout de 250 ms.

#### Verificación
- Build: `docker run --rm -v "e:/DSH/USM:/src" -w /src usm-ps3dev:cg make pkg USM_PROF=1` (reserva `USM000108.pkg`).
- Gates: `.text <= 73,400,320 B` (el log `[HardGate]`); `0 H-regs` en `usm_fshader`/`usm_fp_s0`/`s1`/`s2`/`water` (Makefile `:163-167`); `patch_fp_ocol.py --check` OK; `grep` del log `[RSX-POLYOFF]` con `bias<0`, `slope<0` (el juego pasa valores negativos escalados por `*(float*)0x93af20 = -1e-5f`).
- Prueba hardware: estadio contra Venom; observar la letra «T» y las líneas amarillas/blancas de la cancha; grabar vídeo o fotos a los 0 s, 5 s y 10 s; salir limpio al XMB y descargar `usm_boot.log`.
- Criterio de cierre: sin parpadeo ni z-fighting en la `T` y las líneas; los decales no desaparecen ni «flotan» visiblemente; sin artefactos nuevos en personajes, césped o HUD.

### 4.2 RB-06/RB-07/RB-08 — Mundo oscuro/morado, iluminación cortada y polígonos gigantes

Esta es la parte no cerrada. Se documenta lo que la evidencia demuestra y lo que no, y el árbol de decisión para resolverlo en hardware sin más ciclos perdidos.

#### 4.2.1 Cadena de hechos (solo evidencia)
1. **El morado claro tiene una coincidencia exacta:** el color de niebla usado por el juego es `0xFF292237` → `(41, 34, 55)`. Tras `pow(c, 0.4545) * 255` da `(111, 102, 127)`, que coincide bit a bit con el máximo RGB medido en los polígonos morados del techo en las fotos de `USM000101` y con el tono del árbol lejano `(91, 83, 104)`.
2. **La niebla está activa y saturada en superficies lejanas:** en `[TDIAG-B1]` de `USM000097` (`build/hw_usm000097_diag/tdiag_extracted.txt`), con `fog=(100.0,0.0526,1.0)` (inicio 100, inverso del rango 0.0526 → fin ≈ 119):
   ```
   v0=(-1000.00,5.20,-670.00) ... pw=120.31 fog=(100.0,0.0526,1.0,0.0) fogf=1.000 fogc=(0.161,0.133,0.216)
   v0=(-980.00,0.20,-650.00) ... pw=148.44 fog=(100.0,0.0526,1.0,0.0) fogf=1.000 fogc=(0.161,0.133,0.216)
   v0=(-1000.00,6.20,-770.00) ... pw=64.60  fog=(100.0,0.0526,1.0,0.0) fogf=0.000 fogc=(0.161,0.133,0.216)
   ```
   Es decir, todo lo que esté a `pw > 119` recibe el color de niebla al 100 %. En esos draws `PS#2` (`80239f83`, VS `2cf17d34`) `T0` está vivo (`avg 52..129`), `T2` (`id=28`, `US_RAINY_LIGHT`) está vivo (`avg 174`) y `col0` es `(255,255,255,255)` o `(172,170,210,255)`.
3. **Los datos de entrada y la matemática de shader en CPU no son negros:** `USM000097` dio `T0stat`/`T1stat`/`T2stat`/`T3stat` vivos, `wy=0.20..15.20`, `h2=0.0040..0.3040`, `h3=0.0120..0.0704`, cero draws `is_building_lit` (`VS#42/#43/#45`), cero `PS#23/#24`, solo `rt=5`. La simulación del `vp40` compilado con entradas reales dio `result.color = [0.514,0.427,0.69,1.0]`.
4. **Las LUT `256×1` en VRAM están intactas:** `id=28` (256×1) `ff818181..ffcdcdcd` = **`US_RAINY_LIGHT`** (no `US_NIGHT_LIGHT`), `id=43` = `US_NIGHT_LIGHT` (`ffcec788..ff000019`), `id=45` = `US_NIGHT_LIGHT_WINDOW` (`ffc6c287..ffc9c9c9`), `id=54` = `ffb599b9..fff5f2f5`. Sampler: `gfmt=0x5` (`A8R8G8B8|SWZ|NRM`), `swz=1`, `mips=1`, `maxlod=0`, `pitch=0`, `remap=0xaae4` (identidad A/R/G/B), `au=av=3` (`CLAMP_TO_EDGE`), `min=mag=2` (`LINEAR`). Cero `pRect != NULL` en `LockRect`.
5. **En `PS#2` los tres canales llegan vivos a la GPU** (`USM000101`, `USM_DIAG_S2_INPUTS=1`): fachadas izquierda `lin=(0.38,0.27,0.62)`, centro `(0.63,0.60,0.65)`, derecha `(0.81,0.84,0.69)`, techo `(0.94,1.00,0.49)` (lima), árboles izquierdos `(0.79,1.00,1.00)` (menta). Las zonas que siguieron negras: edificio inferior de 5 ventanas, graderíos y franja horizontal `y=190..310`.
6. **Qué shader dibuja qué** (`USM000103`, `USM_DIAG_FP_ID=1`; S0 sin teñir): `FULL` rojo = 0 px; `S1` amarillo = Peter y Venom; `S2` magenta = fachadas de fondo, techos, árboles; `WATER` verde = casi todo el campo, charcos, postes y parte del fondo. Las zonas oscuras sobre el campo/graderíos/caseta son pasadas `S0` con blending normales (no teñidas).
7. **Al desactivar el blending** (`rsx_diag_blend_off=1`) se ven como polígonos planos enormes y opacos (colores `(76,81,49)`, `(61,68,57)`, `(30,60,74)`, `(74,72,68)`, `(8,21,14)` según las 3 fotos). **Ojo:** desactivar blending hace opaco *cualquier* draw con blending, así que esto demuestra que esas capas existen y cubren esas áreas, no que en modo normal su alfa sea 1.
8. **`[S0BIG]`** en `USM000105` identifica las capas S0 con blending y área proyectada grande. Extracto de las mayores (los datos completos están en `build/hw_usm000105_s0big/s0big_extracted.txt`):
   | Fotograma / # | Área | Textura t0 | Formato | Color medio RGBA (calculado sobre bloques muestreados) | `c0` | `mat` | Blend |
   |---|---:|---|---|---|---|---|---|
   | f=1778 #0 | 1.00 | id=2 `1×1` | A8R8G8B8 | `(255,255,255,255)` | `(41,34,55,255)` | `(1,1,1,1)` | `5/6` |
   | f=1978 #72 | 0.85 | id=804 `256×256` | DXT3 | `(34,63,42,7)` | `(221,221,181,255)` | `(0.51,0.43,0.69,1)` | `5/6` |
   | f=1978 #53 | 0.81 | id=798 `256×128` | DXT3 | `(37,58,36,44)` | `(216,255,255,255)` | `(0.51,0.43,0.69,1)` | `5/6` |
   | f=1978 #65 | 0.52 | id=805 `256×256` | DXT3 | `(73,95,79,63)` | `(221,221,181,255)` | `(0.51,0.43,0.69,1)` | `5/6` |
   | f=1778 #75 | 0.46 | id=804 `256×256` | DXT3 | `(34,63,42,7)` | `(221,221,181,255)` | `(0.51,0.43,0.69,1)` | `5/6` |
   | f=1978 #97 | 0.41 | id=796 `128×128` | DXT3 | `(55,48,27,47)` | `(255,255,255,255)` | `(0.51,0.43,0.69,1)` | `5/6` |
   | f=1778 #1 | 0.39 | id=286 `128×128` | DXT1 | `(109,90,136,255)` | `(129,129,129,0)` | `(1,1,1,1)` | `5/6` |
   | f=1778 #49 | 0.15 | id=49 `16×16` | DXT1 | `(255,252,127,255)` | `(255,255,255,0)` | `(1,1,0.72,1)` | `5/2` (aditivo, haz de luz) |
   | f=1778 #105 | 0.21 | (sin textura) | — | — | `(0,0,0,255)` | `(1,1,1,1)` | `5/6` |
   Nota: la columna «alpha medio» de `[S0BIG]` no es la media real de todos los texels; `td_record_tex_stat` para DXT usa `bp[0]` (primer byte del bloque alpha) sobre hasta 128 bloques (`d3d9_rsx.c:870-887`). La distribución fiable es `[DXT3-HIST]`.
9. **`[DXT3-HIST]`** (`USM000106`, lee nibbles reales): id=804 y 796 tienen alpha 0..7/15; id=805 tiene 83.2 % alpha 0 y el resto 1..7/15; id=798/799/800 tienen parte en 8..14/15. Con `alpha_mode=2`, el shader S0 calcula `cur.a = col0.a * t0.a`; `[SHDBG]` confirma `fnv=1e745f38 … amode=2 … tm=01`. Con `col0.a=1`, la opacidad esperada de id=804/805/796 es ≤ 0.47 en todos los casos y de media muy baja: ≈0.02 para 804, ≈0.04 para 805 y ≈0.16 para 796 (estimando media 4 en los valores 1..7).
10. **El quad a pantalla completa `f=1778 #0`:** `t0=2` (1×1 blanca), `c0=(41,34,55,255)` = exactamente el color de niebla, `bl=5/6`, `at=1(5/0)`, `z=0.54`, `zf=8` (`ALWAYS`), `zw=0`, `mat=(1,1,1,1)`, `fog en=0`. Si se dibuja antes de la escena, es el relleno de fondo morado; si se dibujara después, taparía toda la pantalla de morado opaco. Su posición en el orden de dibujo no está confirmada en el log (el bucket no imprime el índice de draw global).

#### 4.2.2 Hipótesis vivas para el oscurecimiento/negro (con su prueba discriminante)
| ID | Hipótesis | Predicción | Prueba discriminante | Si se cumple |
|---|---|---|---|---|
| **H1** | El alpha de las capas S0 DXT3 es bajo, pero se acumulan muchas capas translúcidas oscuras (sombras/dirt) y/o hay capas S0 opacas (p. ej. el quad a pantalla completa o draws con `c0.a=1` y `t0.a≈1`) que oscurecen | `native_dxt=0` no cambia; saltar S0 bl=1 (`modo 3`) aclara; saltar solo DXT3 (`modo 2`) cambia poco | F1: modos 3, 2, 4; sonda de alpha en GPU (§4.2.3) | Corregir la fuente del oscurecimiento (orden/estado/alpha de la capa culpable) y documentar cuáles son sombras legítimas |
| **H2** | La ruta de DXT nativo (SWZ DXT23) hace que NV47 real muestree un alpha distinto (más alto) que el origen; RPCS3 no lo reproduce | `native_dxt=0` (con `fp_variants=1`) elimina o cambia drásticamente las capas oscuras/manchas | F1: `native_dxt=0` sin recompilar | Corregir layout/formato DXT nativo (o desactivar `native_dxt` para DXT23) y validar |
| **H3** | El color morado de paredes lejanas es simplemente la niebla saturada (fogf=1 para `pw>119`) amplificada por gamma 0.4545; en la referencia el aspecto sería también morado oscuro/menos saturado | `fog_enabled=0` → el morado desaparece y aparece la textura subyacente; las distancias `pw>119` son muchas | F2: añadir key `fog_enabled` o temporal A/B y comparar con RPCS3 | Ajustar parámetros/calibración de niebla o gamma; no tocar `g_cfg_gamma` sin evidencia |
| **H4** | El muestreo de la LUT `256×1` swizzled (`US_RAINY_LIGHT`/`US_NIGHT_LIGHT`) en NV47 real difiere del esperado (RPCS3 lo tolera) y da valores oscuros en `T2`, produciendo paredes negras | La sonda de `factor` pre-niebla (`cur*t0*t2`) sale negra donde `T2` es baja o 0; cambiar a textura `LIN` de 1 fila o a constante `1.0` cambia el color de las paredes | F2/F3: probe de factor pre-fog + A/B de sampler `T2` | Forzar `LIN` en texturas de altura 1 o corregir el sampler |
| **H5** | El negro son capas S0 opacas oscuras (p. ej. texturas 804/805/798 con `mat.a=1`, `col0.a=255`) cuya fuente real en GPU no coincide con `[DXT3-HIST]` (texturas dinámicas re-subidas, o alpha distinto al histograma inicial) | Saltar por id de textura las 804/805/798… aclara las paredes/graderíos; sonda de alpha en GPU > 0.5 | F2/F3: sonda de alpha + skip por id | Corregir el origen del alpha de esas texturas/capas |
| **H6** | El orden de dibujo hace que el quad morado a pantalla completa (color de fog) se dibuje **después** de alguna geometría, tapándola | Saltar el quad `vs=f315cd60 ps=1e745f38` con `t0=2` hace desaparecer manchas moradas en techos/árboles y deja ver la textura | F3: log de orden o skip por `svb=0/t0=2` con color fog | Reproducir el orden real del juego (corregir depth/orden/blend) |
| **H7** | El negro proviene de la matemática de shader en GPU (p. ej. `f_ps_ctrl`/máscaras/`usm_gt` con precisión real) solo para algunos draws, no de texturas | La salida `SRC_RGB`/`cur*t0*t2` pre-niebla de un draw concreto es ~0 aunque sus inputs son >0; la simulación CPU no coincide | F3: probe de salida pre-fog por draw/familia + cálculo esperado en CPU | Corregir la fórmula/registro del shader/variante |

#### 4.2.3 Sondas diagnósticas propuestas para F3 (precisas)
- **P-A (sin build, F1).** Con `USM000107` y `rsx_diag_blend_off=0` como baseline; luego:
  - `rsx_diag_blend_off=3` (salta todos los draws S0 bl=1 3D con fog): si las paredes/graderíos/bandas oscuras se aclaran → H1/H2/H5. Si NO cambia → el oscurecimiento no son esas capas.
  - `rsx_diag_blend_off=2` (salta solo S0 bl=1 DXT23 3D con fog): si el resultado es igual que 3 → las DXT3 culpables; si no → otras texturas S0.
  - `rsx_diag_blend_off=4` (salta aditivos `5/2`): aísla haces de luz.
- **P-B (sin build, F1).** `native_dxt=0` (resto igual): aísla H2 (DXT nativo) para todas las texturas DXT (T0 y T2/T3). También probar `native_dxt=1` de nuevo para confirmar reproducibilidad.
- **P-C (build F2).** Añadir a `telemetry.c`/`telemetry.h` una clave `fog_enabled` (0/1, default 1) y `rsx_diag_log_s0=1` que imprima, solo en los primeros N draws 3D con `u_fog[2] > 0.5`, un resumen por draw: `seq`, `vs`, `ps`, `t0 id/fmt/alpha`, `u_stage0`, `col0.a efectivo`, `mat.a`, `z/zf/zw`, `blend`, y el orden relativo del quad de fog. Sirve para H3/H5/H6.
- **P-D (build F3).** En `usm_fp_s0.fcg`, añadir macro diagnóstica `USM_DIAG_S0_ALPHA` (0 por defecto) que devuelva `float4(t0.a, cur.a, cur.a * t0.a, 1.0)`: en pantalla, `R` = alpha muestreado por la GPU, `G` = alpha del color de vértice, `B` = alpha final. Comparar la zona de las texturas 804/805/796/798 con `[DXT3-HIST]`. Si `R` sale alta donde el histograma dice 0..7/15 → H2/H5 confirmada.
- **P-E (build F3).** En `usm_fp_s2.fcg`, añadir macro `USM_DIAG_S2_FACTORS` (0 por defecto) que devuelva `float4(luminancia(cur), luminancia(cur * t2.rgb), t2.r, f_fog.r)` (o canales equivalentes): distingue si el negro aparece antes o después de multiplicar por `T2` y si es la niebla (H3/H4/H7).
- **P-F (build F3).** Skip por id de textura para las S0 DXT3 grandes (`804`, `805`, `798`, `799`, `796`, `800`, `837`, `819`) y para el quad de fog (`t0=2`, `c0≈(41,34,55)`): confirma H5/H6.
- **P-G (sin build).** Comparar las fotos de la misma escena en RPCS3 (`USM000107` ya desplegado, ejecutando el mismo EBOOT) con las fotos de PS3. Sirve para cuantificar qué es «correcto» y evitar llamar bug a una niebla intencional.

#### 4.2.4 Árbol de decisión (F3)
```
P-A (modo 3) aclara las zonas oscuras?
├─ SÍ ─→ P-A (modo 2) == modo 3?
│         ├─ SÍ ─→ H1/H2/H5 (DXT3 S0). P-B (native_dxt=0):
│         │          ├─ mejora ─→ H2: corregir DXT nativo / desactivar para DXT23.
│         │          └─ igual ─→ P-D alpha GPU + P-F skip por id → identificar capa(s) culpable(s)
│         │                     y corregir alpha/estado/orden; documentar sombras legítimas.
│         └─ NO ─→ otras S0 bl=1 (DXT1 u opacas). P-F/P-C → identificar; revisar alpha_mode=2 y c0.a.
└─ NO ─→ las capas S0 no son la causa del oscurecimiento.
           P-E (factores PS#2) + P-C (fog_enabled=0):
           ├─ T2≈0 o color pre-fog ≈0 ─→ H4/H7 (LUT 256×1 o matemática PS#2)
           └─ pre-fog bien, con fog morado/oscuro ─→ H3 (calibrar niebla/gamma)
```
- Cada rama termina en un fix concreto + prueba en hardware + evidencia en `docs/perf_matrix.md` (o documento de render) y actualización de este documento.

#### 4.2.5 Descartado explícitamente en esta familia (no volver a probar sin nueva evidencia)
- **`FP_VARIANT_FULL` como culpable del mundo negro**: en `USM000094`/`USM000095` `fp_full` cayó a `0` en toda la sesión (`fp=328/82/0`, `510/77/0`, `599/193/0`) y las texturas negras siguieron. El `[S0BIG]` de `USM000105` muestra solo `PS#47` (`FP_VARIANT_S0`) y `PS#2`/`PS#1` especializados, no fallback FULL.
- **`is_building_lit` / `PS#23`/`PS#24` (shadows) como culpables en el estadio**: `USM000097` dio cero `[TDIAG-BL]` y cero `[TDIAG-SHD]` en la escena del estadio; todos los draws 3D van a `rt=5`.
- **VRAM corrupta de las LUT `256×1` / `LockRect(pRect)`**: `USM000096` verificó los bytes en VRAM (`id=28/43/45/54`), y cero llamadas con `pRect != NULL`.
- **`tile_zcull=1` como solución**: A/B pareado en `USM000093`: `tile_zcull=0` `24.1–24.2 FPS` / `rt=39.8–40.1 ms` frente a `tile_zcull=1` `21.3–21.4 FPS` / `rt=45.9–46.2 ms` (`docs/perf_matrix.md`). Se mantiene `tile_zcull=0`.
- **Carreras CPU↔GPU, caché de VB estáticos, skinning y decodificación DXT por software como causa de los huecos morados** (`USM000078`/`USM000079`: `IDLE_EACH_DRAW=1`, `FORCE_RING=1`, `SKIP_SKIN=1`, `WHITE_TEX=1`): todos reprodujeron; los huecos eran `clear color` y se cerraron con `ZMinMax` (RB-01).
- **La suposición de que el `[S0BIG]` `avg_a` impreso es la media real de alfa**: `td_record_tex_stat` para DXT usa `bp[0]` en bloques muestreados (`d3d9_rsx.c:870-887`); usar `[DXT3-HIST]` como fuente fiable.

#### 4.2.6 Nota sobre la calibración de niebla/gamma
- `g_cfg_gamma = 0.4545f` está protegido por guardrail porque `gamma=1.0` oscureció severamente el mundo nocturno: en la sesión `5c330f56` (paso 384, análisis de la foto de `USM000076`) el asistente describió que «el HUD y el cuadro de tutorial se ven nítidos, mientras que el resto del mundo (suelo, cielo, Venom, Peter) caía casi a negro y solo quedaban los graderíos/edificios en rojo/naranja». Cualquier cambio de gamma debe ser un A/B explícito y comparado contra RPCS3; no es la primera línea de ataque.
- La niebla se calcula en `usm_vshader.vcg:192` como `fog_f = saturate((p.w - u_fog.x) * u_fog.y) * u_fog.z * (1.0 - m4)` y se aplica en cada shader como `lerp(cur.rgb, i.f_fog.gba, i.f_fog.r)`; `u_fog[0]=fstart`, `u_fog[1]=1/(fend-fstart)`, `u_fog[2]=enable`, `u_fog[3]` es el modo de generación de UV0 (`0` normal, `1`/`2` modos de edificios o `wvp_from_c95`, `usm_vshader.vcg:154-156`) (`d3d9_rsx.c:6750-6759`). `fstart/fend` se escalan por `g_cfg_draw_dist` (1.0 por defecto).

### 4.3 RB-10/RB-11/RB-13 — Fixes concretos de código

#### RB-10 (`source/shaders/usm_vshader.vcg:110-111`)
Cambiar:
```hlsl
float m2_only = step(0.5, u_mode.x) * (1.0 - step(1.5, u_mode.x));
float is_clip = m2_only * step(0.0, -u_mode.z);
```
por:
```hlsl
float m2_only = step(1.5, u_mode.x) * (1.0 - step(2.5, u_mode.x));
float is_clip = m2_only * step(0.5, -u_mode.z);
```
- Efecto: Modo 2 con `wvp_base == -1` (`u_mode.z=-1`) → `is_clip=1` (sin FOV ni offset de centro de píxel, como en D3D9 clip-space). Modo 2 con `wvp_base >= 0` → `is_clip=0` (proyección normal). Modo 3 (skinned) → `is_clip=0` (recibe offset, que es lo correcto para una matriz de proyección). Modo 1 (RHW) → `is_clip=0` (recibe el offset de centro de píxel que antes perdía).
- Riesgo: desplazamiento de medio píxel en UI 2D RHW (debería ser el correcto según D3D9). Verificar en menús/HUD y con `fov_scale=1.0` (default) y con un valor distinto.
- Gates: `make pkg` (el gate de 0 H-regs de `Makefile:163-167` cubre los FPO; el `.vpo` debe recompilarse y verificarse su cabecera; el `.vpo` cambia de tamaño).
- Verificación: `[TDIAG-CLIP]` sigue mostrando `umode=(2.0,*, -1.0)` pero ya no recibe offset; capturas antes/después en menú, HUD y estadio.

#### RB-11 (los 5 `.fcg`: `usm_fp_s0.fcg:39`, `usm_fp_s1.fcg:46`, `usm_fp_s2.fcg:60`, `usm_fp_water.fcg:50`, `usm_fshader.fcg:151`)
Cambiar:
```hlsl
cur.rgb = saturate(s0_mix + t0.rgb * i.f_stg0.z);
```
por (usando el `cur.rgb` de entrada antes de reasignar):
```hlsl
cur.rgb = saturate(lerp(s0_mix, cur.rgb + t0.rgb, i.f_stg0.z));
```
- `SELECTARG2` (`st->tss[0].color_op == 3`): en `submit_draw_command`, cuando `st->ps == NULL` y `color_op == 3`, el resultado de Stage 0 debe ser el color entrante `cur` (sin multiplicar por `t0`). Implementación mínima: tratar el stage 0 como «sin textura» cuando el alpha no la use (forzar `tex_on = 0` para s=0 en el bucle de `:6682-6698` y/o añadir un modo explícito en `u_stage0` y en los shaders `cur.rgb = lerp(cur.rgb, <resultado>, ...)`). Verificar con los draws FFP que usen `color_op=3` (si no existen en USM, documentarlo y no tocar).
- Riesgo: cambia el color de draws FFP con ADD/SELECTARG2 que hoy salen mal; no afecta a draws con pixel shader (para ellos `u_stage0[2]=0`). Validar con la matriz visual completa (menú, ciudad, estadio, HUD).

#### RB-13 (higiene)
- `d3d9_rsx.c:497`: `#define USM_TEX_DIAG 0` (o eliminar los bloques antes del RC).
- `d3d9_rsx.c:6934`: `fog_en=%u` → `fog_en=%.3g`.
- Retirar los modos `rsx_diag_blend_off` 2/3/4 (y `rsx_diag_alpha_test_off` si no se usan) del código de envío; si se quieren conservar para diagnóstico, compilarlos bajo `#if USM_TEX_DIAG` con valor por defecto 0 y documentarlo.
- `source/telemetry.c:94`: tras validar el RC, fijar `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1` (posiciones 12–15 del inicializador) y actualizar `tools/telemetry.cfg.example`; mientras dure la investigación, mantener defaults 0 y usar siempre el cfg canónico explícito para que el banco sea reproducible.
- `source/shims/d3d9_rsx.c:7704-7717`: limitar `EnumAdapterModes` a `1280x720@60` (M6) para que el juego no elija 900p/1080p si se le pregunta.

#### RB-12 (backlog con impacto en render; orden recomendado)
1. **A6** (`ppu_skin_vertices_be` sin escribir pos/norm si `used_w <= 1e-6f`, `:3984-4018`/`:4077-4096`; reset de `g_m11_sk_ent_n` en `:5336`): escribir el vértice sin skinning (copia de entrada) cuando no hay huesos; invalidar caché M11 al subir/liberar VB. *Evidencia: posible origen de artefactos con personajes moviéndose (paso 1659).*
2. **A2** (`static_vb_base_v` con `(uint32_t)base_v` negativo en `:6845`; validación `num_v*stride` en `DrawIndexedPrimitiveUP` `:8871-8878`; streams 1..3 `:6792-6797`): forzar ruta dinámica si `base_v < 0`; validar `(min_v+num_v)*stride` y rangos de índices; validar los 4 streams.
3. **A3** (`ComVertDecl.sig` `:8912-8915`; `cached_stride` frente a `src_stride` `:4531-4533`, `:4848-4851`): incluir `usage_index` y desplazar campos sin solape; incluir `static_vb_bytes`/stride fuente en la clave del caché principal.
4. **A4 parcial** (`:4215-4239`): no escribir `g_rsx_cache.sep_alpha` hasta después de comprobar la ecuación; inicializar `blend_factor` cuando blend está desactivado o comparar `!cvalid`.
5. **C3** (`:9298-9303`): solo AddRef/Release si `nv != old`.
6. **A5** (`:8002`, `:7864`, `:7470-7484`): refcount correcto de `rt_guest` en `Reset`; que `ComSurface` hija retenga `owner_tex` (o desvincule antes de liberar).
7. **M1/M3/M4/M6** (`:9914-9933`, `:9987-10025`, `:8507-8535`, `:10065-10092`, `:7704-7717`): `LockRect` con `pRect`/`flags`; `Clear` con `Count`/`pRects`; `SB_Apply` respetar `sb->type`; `EnumAdapterModes` a 720p.
- Cada uno: commit independiente, build, smoke test hardware de la escena correspondiente y log.

### 4.4 RB-14 — Especialización `usm_fp_ps1.fcg`
- El `PS#1` (`ed8c30fb`) tiene 21 instrucciones originales; hoy pasa por `usm_fp_water.fcg` (70 insns, 7 R-regs). Crear `usm_fp_ps1.fcg` con la ruta exacta de PS#1 (`s0..s3`, `c11`, `a11`) y seleccionarla cuando `stage1_mode == 11`; añadirla a `FP_VARIANT_COUNT`, a los gates del Makefile (`:163`) y a `patch_fp_ocol.py`. Se mide `rt_draw`/FPS en `USM000095` vs build nueva en la misma escena.

---

## 5. Plan maestro por fases

### F0 — Banco limpio y re-baseline (sin build)
- **Objetivo:** eliminar la ambigüedad de la configuración de diagnóstico y capturar el estado actual en color normal.
- **Acciones:**
  1. Escribir en la PS3 `/dev_hdd0/tmp/usm_telemetry.cfg` con `rsx_diag_blend_off=0`, `rsx_diag_alpha_test_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`, `hud=1`, `udp=0`, `home_guard=0`.
  2. Verificar por FTP el contenido.
  3. Lanzar `USM000107.pkg` y entrar en el partido del estadio contra Venom; fotos (campo, graderíos, edificios, letras/líneas, lámparas) y salida limpia.
  4. Descargar `usm_boot.log` y `usm_diag.txt` a `build/hw_usm000107_base/`.
- **Salida:** evidencia «known-bad» en color normal del último paquete; confirmar si el `USM000107` en modo `0` se comporta como `USM000105` normal.
- **Criterio de paso:** log con `build: timestamp=2026-12-30 00:51:10 UTC`, `rsx_diag: ... blend_off=0`, `telem: initialized (... fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`.

### F1 — A/B sin compilar (matriz de aislamiento)
Cada fila: mismo paquete `USM000107`, misma escena (estadio contra Venom), misma iluminación/cámara aproximada, foto + log.
| Prueba | Config a cambiar en `/dev_hdd0/tmp/usm_telemetry.cfg` | Qué aísla | Observación esperada |
|---|---|---|---|
| F1.0 | `rsx_diag_blend_off=0` (resto canónico) | baseline normal | referencia |
| F1.1 | `rsx_diag_blend_off=3` | salta todos los draws S0 bl=1 3D con fog | si desaparecen bandas/oscuridad → capas S0/H1/H2/H5 |
| F1.2 | `rsx_diag_blend_off=2` | salta solo S0 bl=1 DXT23 3D con fog | si igual que F1.1 → DXT3; si no → DXT1/otras |
| F1.3 | `rsx_diag_blend_off=4` | salta aditivos `5/2` | aísla haces de luz / lámparas |
| F1.4 | `native_dxt=0`, `rsx_diag_blend_off=0` | DXT por software en vez de nativo | si cambia el oscurecimiento → H2 (layout/formato DXT nativo) |
| F1.5 | `fp_variants=0` (todo FULL), `native_dxt=1`, `rsx_diag_blend_off=0` | variante FULL frente a S0/S1/S2/WATER | si cambia → bug en variante especializada; útil para acotar shader |
- **Criterio de salida:** una fila decide si RB-08 es por DXT nativo (F1.4), por capas S0 (F1.1/F1.2) o por otra cosa. *No se necesita build en F1.*

### F2 — Fixes confirmados de bajo riesgo (`USM000108.pkg`)
- **Cambios:**
  1. `D3DRS_DEPTHBIAS`/`SLOPESCALEDEPTHBIAS` → `rsxSetPolygonOffsetFillEnable`/`rsxSetPolygonOffset` (§4.1) — cierra RB-05 si la calibración es correcta.
  2. `m2_only`/`is_clip` (§4.3) — cierra RB-10.
  3. Stage 0 ADD en los 5 shaders + `SELECTARG2` si aplica (§4.3) — cierra RB-11.
  4. `SHDBG` `%u`→`%.3g` — RB-13.
  5. Añadir a `telemetry.c/h` la clave de diagnóstico `fog_enabled` (default 1) para F1/F3 sin recompilar.
  6. **No** cambiar aún `USM_TEX_DIAG` a 0 hasta terminar F3; pero anotar que antes del RC debe quedar 0.
- **Gates:** build con `docker run --rm -v "e:/DSH/USM:/src" -w /src usm-ps3dev:cg make pkg USM_PROF=1`; `.text <= 73,400,320 B`; 0 H-regs; `patch_fp_ocol.py --check` OK; sin warnings nuevos en `d3d9_rsx.c`/shaders.
- **Prueba hardware:** instalación por FTP secuencial (sin `-C -`) + `/install.ps3` (sin `/refresh.ps3?xmb`), comprobar `EBOOT.BIN` por FTP, jugar estadio y ciudad; capturas y log.
- **Criterio de salida:** la `T` y las líneas no parpadean; no hay regresión visual en UI (m2_only) ni en partida; el usuario lo confirma.

### F3 — Causa raíz de RB-06/RB-07/RB-08
- Ejecutar P-C a P-F (§4.2.3) según el árbol de decisión §4.2.4.
- Implementar la corrección que resulte; una hipótesis por build; guardar evidencia y registrar valores de cfg y SHA del PKG.
- Criterio de salida: paredes/graderíos/árboles a color con iluminación comparable a RPCS3; lámparas completas; sin bandas ni corte recto; ventanas correctas; confirmación del usuario.

### F4 — Backlog de correctitud (RB-12)
- Aplicar en el orden A6 → A2 → A3 → A4 → C3 → A5 → M1 → M3 → M4 → M6; cada uno con su prueba.
- Criterio de salida: sin artefactos al mover personajes, sin corrupción en escenas densas, sin fugas; evidencia de logs.

### F5 — Cierre y release candidate
- `USM_TEX_DIAG 0` y retirada de buckets 1–8 y `[S0BL]`/`[WBL]`; retirada de los modos `rsx_diag_blend_off` 2/3/4 o compilación condicional a 0; `USM_DIAG_FP_ID 0` y `USM_DIAG_S2_INPUTS 0` en todos los shaders (ya están a 0 en HEAD).
- Fijar defaults validados en `telemetry.c:94` y actualizar `tools/telemetry.cfg.example`.
- Actualizar `docs/perf_matrix.md` con filas de `USM000094`–`USM000107` y del RC (hoy la matriz solo llega a `USM000093`).
- Actualizar `docs/reviews/README.md` con este documento.
- Build final, gates, matriz de aceptación §9, tag/release con enlace de donación `https://paypal.me/nopeman321` y `.github/FUNDING.yml`.

---

## 6. Protocolo operativo de hardware (repetible)

1. **Compilar** (Docker Desktop encendido):
   ```powershell
   docker run --rm -v "e:/DSH/USM:/src" -w /src usm-ps3dev:cg make pkg USM_PROF=1
   ```
   Anotar el número reservado (`tools/pkg_counter.txt`), `[HardGate] .text size`, y los comentarios de cabecera de `build/shaders/usm_fp_s*.fpo.asm` (insns, R-regs, H-regs).
2. **Configurar** `/dev_hdd0/tmp/usm_telemetry.cfg` con el cfg canónico:
   ```ini
   hud=1
   udp=0
   verbose_fs=0
   home_guard=0
   rsx_diag_alpha_test_off=0
   rsx_diag_blend_off=0
   fp_variants=1
   native_dxt=1
   tile_zcull=0
   vp_skin=1
   ```
3. **Subir por FTP secuencial** a `/dev_hdd0/packages/<PKG>` (nunca `curl -C -`, según hallazgo de sesiones previas) y **verificar tamaño/MD5**:
   ```powershell
   curl.exe -sS --max-time 60 -T "e:\DSH\USM\USM000108.pkg" ftp://anonymous:anonymous@192.168.18.103/dev_hdd0/packages/USM000108.pkg
   ```
4. **Instalar** por webMAN MOD (nunca `/refresh.ps3?xmb`):
   ```powershell
   curl.exe -sS --max-time 60 "http://192.168.18.103/install.ps3/dev_hdd0/packages/USM000108.pkg"
   ```
   Esperar y verificar `EBOOT.BIN` por FTP (`Last-Modified`, `Content-Length`).
5. **Probar** en la PS3: menú → ciudad → estadio/combate contra Venom (escena de referencia de los bugs), capturando fotos/video y anotando la hora.
6. **Descargar evidencias**:
   ```powershell
   curl.exe -sS --max-time 25 ftp://anonymous:anonymous@192.168.18.103/dev_hdd0/tmp/usm_boot.log -o build/hw_usm000108_render/usm_boot.log
   curl.exe -sS --max-time 25 ftp://anonymous:anonymous@192.168.18.103/dev_hdd0/tmp/usm_diag.txt -o build/hw_usm000108_render/usm_diag.txt
   ```
   Crear el directorio antes. Verificar en el log `build: timestamp=`, `telem: initialized (...)`, `rsx_diag: ...` y el marcador de la sonda correspondiente.
7. **Registrar** la fila en `docs/perf_matrix.md` o en la matriz de render: PKG, commit, fecha, cfg, escena, FPS, `rt_draw`, `VRAM`, `XDR av`, `oom`/`ev`, resultado visual y confirmación literal del usuario.
8. **Salida limpia** siempre por PS/Home → Salir del juego; comprobar que la consola vuelve al XMB y responde por FTP/HTTP.

**Guardrails que no se pueden romper durante todo el plan:**
- No quitar `rsxInvalidateVertexCache(g_ctx)` por draw (`d3d9_rsx.c:5012`, `:5026`, `:5038`).
- No quitar el timeout de 250 ms de `gcmGetFlipStatus()` ni la recuperación del overlay (`:5095`, `:5127`).
- No cambiar `g_cfg_gamma = 0.4545f` (`:754`) ni `rsxSetZMinMaxControl(GCM_FALSE, GCM_TRUE, GCM_FALSE)` + `DepthBounds=FALSE` (`:2377-2383`) sin A/B explícito.
- No tocar `source/recomp/recomp.h`.
- Mantener `USM_PROF=1` durante la campaña; `.text <= 73,400,320 B`; 0 H-regs en `usm_fshader`, `usm_fp_s0`, `usm_fp_s1`, `usm_fp_s2`, `usm_fp_water`; `patch_fp_ocol.py --check` OK.
- No reintroducir empaquetado escalar→VMX en bucles calientes de Cell PPU (LHS medido en `USM000085`).
- En PS3: FTP secuencial sin `-C -`, instalar por webMAN sin `/refresh.ps3?xmb`, no dejar `rsx_diag_blend_off` distinto de 0 al concluir una prueba normal.
- RPCS3 no es el veredicto final; la confirmación es visual en la PS3 y del usuario.

**Antipatrones operativos ya documentados en las sesiones (no repetir):**
- No usar `/refresh.ps3?xmb` tras `/install.ps3`: colgó el VSH de PS3HEN en varias sesiones (`USM000075`, etc.).
- No subir PKG con `curl -C -`: el FTP de webMAN MOD dio timeouts; usar subida secuencial nueva y verificar tamaño/MD5.
- No instalar con el servidor HTTP de webMAN caído: en `USM000106` la instalación remota dio timeout y hubo que instalarla desde el XMB; verificar siempre `EBOOT.BIN` (`Last-Modified`/`Content-Length`) tras instalar.
- No confiar en el `BUILD_TIMESTAMP` sin confirmar que `main.o` se recompiló: el log debe mostrar el timestamp esperado y `telem: initialized` con el cfg esperado (`docs/RSX_SHADER_TEXTURE_REPORT.md`, AP-USM-RSX-6).
- No teñir `usm_fp_s0.fcg` de forma incondicional: dibuja la UI/menú 2D (`USM000102`: «todo es cyan»).
- No interpretar `rsx_diag_blend_off=2` con un shim que no soporta el modo 2: `USM000105` lo interpretó como `1` y la prueba «todo igual excepto la luz» no fue la del modo 2 (por eso `USM000107` debe ser el primer modo 2 válido probado).
- No concluir de un log sin `telem: initialized` o sin el `build: timestamp` correcto: puede ser el paquete anterior.
- No dar por bueno un «ya» ambiguo tras un fallo de instalación: confirmar en el log qué build y cfg se ejecutaron.

---

## 7. Riesgos y mitigaciones
| Riesgo | Probabilidad | Impacto | Mitigación |
|---|---|---|---|
| Aplicar `rsxSetPolygonOffset` con escala/signo incorrectos y no arreglar el z-fighting | Media | Medio | A/B de `units = bias*2^24` vs `bias`; log de valores; comparar con referencia Switch |
| Cambio `m2_only` desplaza la UI medio píxel | Alta (esperado) | Bajo | Verificar que es el comportamiento D3D9; comparar menús/HUD antes/después |
| Fix de `SELECTARG2`/ADD rompe draws FFP que hoy salen «bien por casualidad» | Baja | Medio | Solo afecta a `st->ps == NULL`; matriz visual completa; se puede aislar en commit propio |
| Las sondas de diagnóstico (`USM_TEX_DIAG=1`) dejan el build de producción con overhead y logs enormes | Alta si no se limpia | Medio | F5 obliga a `USM_TEX_DIAG 0`; el Makefile podría añadir un grep que falle si vale 1 |
| Perder la evidencia de la sesión de agy (el almacén está fuera del repo) | Media | Medio | Este documento resume la evidencia; los logs de hardware están en `build/` |
| Instalar un PKG con `rsx_diag_blend_off=2` y confundirlo con un bug del juego | Alta (ya ocurrió con `USM000106`) | Medio | F0: restaurar cfg a 0 y verificar el contenido antes de cada prueba |
| Reintroducir la pérdida de imagen tras PS/Home o el cuelgue del XMB | Baja | Alto | Mantener el protocolo de salida limpia y la recuperación; no usar `/refresh.ps3?xmb` |
| Confiar en RPCS3 | Media | Medio | Criterio de aceptación siempre en PS3 física + confirmación del usuario |

**Rollback:** cualquier fase se revierte reinstalando el PKG anterior por webMAN y restaurando `usm_telemetry.cfg`; no hay cambios irreversibles en la consola. En el repo, cada fix va en un commit independiente.

## 8. Criterios de aceptación (Definition of Done)
- [ ] **RB-05:** la letra amarilla «T» y las líneas de la cancha no parpadean ni hacen z-fighting en PS3 (vídeo/foto + log con `[RSX-POLYOFF]` y confirmación del usuario).
- [ ] **RB-06:** graderíos, árboles y paredes de edificios se ven con textura y color correctos; las ventanas siguen correctas; no hay superficies negras injustificadas ni morado claro fuera de la niebla esperada.
- [ ] **RB-07:** las lámparas iluminan completas y la iluminación de fondo funciona; sin cortes rectos de luz en el campo.
- [ ] **RB-08:** no hay polígonos planos oscuros ni bandas oscuras sobre el campo/cielo en la escena del estadio; la salida es comparable a RPCS3.
- [ ] **RB-10:** VS clip-space (`wvp_base=-1`) sin FOV/offset indebido; menú/HUD/escena sin regresiones.
- [ ] **RB-11:** FFP Stage 0 ADD/SELECTARG2 semánticamente correctos (o documentado que USM no los usa).
- [ ] **RB-12:** A6, A2, A3, A4, C3, A5, M1, M3, M4, M6 corregidos o explícitamente descartados con evidencia.
- [ ] **RB-13:** `USM_TEX_DIAG=0` (o eliminado), sin modos de diagnóstico activos en producción, `SHDBG` corregido, defaults validados.
- [ ] **RB-14:** `PS#1` con shader especializado; `USM000095` no pierde fluidez frente a `USM000092`.
- [ ] Salida limpia al XMB tras el overlay PS/Home; sin pérdida de imagen; XDR `av >= 4.0 MiB`, `oom=0`, `ev=0`; 1280×720; `.text <= 73,400,320 B`; 0 H-regs; `patch_fp_ocol.py --check` OK.
- [ ] `docs/perf_matrix.md` actualizado con los PKGs posteriores a `USM000093`; este documento y `docs/reviews/README.md` actualizados; release con enlace de donación.

---

## Anexo A — Mapa de código (verificado en `67cf8f2`)
| Tema | Archivo:línea | Qué contiene |
|---|---|---|
| Almacenamiento de estados D3D9 | `source/shims/d3d9_rsx.c:594`, `:8638-8647` | `uint32_t rs[256]`; `shim_Dev_SetRenderState` guarda `rs[rs]=val` |
| Copia de estado al comando de draw | `source/shims/d3d9_rsx.c:6439-6457` | `dd->z_en`, `z_write`, `z_func`, `alpha_test_en`, `blend_en`, `src_blend`, `dst_blend`, `blend_op`, `sep_alpha`, `blend_factor`, `cull_mode`, `fill_mode`, `color_mask`, stencil…; no hay depth bias |
| Estado RSX por draw | `source/shims/d3d9_rsx.c:4202-4239` | alpha test, blend func/equation/color, cull, fill, shade, color mask; no hay `rsxSetPolygonOffset*` |
| Caché de estado RSX | `source/shims/d3d9_rsx.c:1390-1424`; `rsx_draw_cache_invalidate` `:1430-1433` | `RsxDrawCache`; `memset` completo |
| ZMinMax | `source/shims/d3d9_rsx.c:2377-2383` | `rsxSetZMinMaxControl(GCM_FALSE, GCM_TRUE, GCM_FALSE)` + `rsxSetDepthBoundsTestEnable(FALSE)` |
| Gamma / fog / dist | `source/shims/d3d9_rsx.c:754-756` | `g_cfg_gamma=0.4545f`, `g_cfg_fog_enabled=1`, `g_cfg_draw_dist=1.0f` |
| `u_stage0` / `u_stage1` / `u_fog` | `source/shims/d3d9_rsx.c:6707-6759` | Alpha mode `ps->alpha_mode`; fog `u_fog[0..3]`, `u_fogc` |
| Análisis PS | `source/shims/d3d9_rsx.c:5755-5888` | `alpha_mode=2` por defecto; detección en `:5819-5825`; `tex_mask==0 → 0` `:5852-5855`; PS#2 `alpha_mode=0` `:5885` |
| Análisis VS | `source/shims/d3d9_rsx.c:5529` | `alpha_reg` en `:5633` (se parsea) |
| Subida de texturas | `source/shims/d3d9_rsx.c:3161-3460` | DXT nativo `:3356-3374`; SW decode alternativo |
| Sampler | `source/shims/d3d9_rsx.c:2798-2882` | `gt.mipmap = tex->swizzled ? uploaded_levels : 1u`; remap/format/filtros |
| Variantes FP | `source/shims/d3d9_rsx.c:4424-4453` | Selección S0/S1/S2/WATER/FULL; `fp_full` etc. |
| Modos diagnóstico | `source/shims/d3d9_rsx.c:4122-4149`; `source/telemetry.c:281-302` | `rsx_diag_alpha_test_off`, `rsx_diag_blend_off` 0–4 |
| `USM_TEX_DIAG` | `source/shims/d3d9_rsx.c:496-498`; bloques en `:505,535,809,2862,3471,7006,9043,9148,9918,9991` | Vale 1 en HEAD |
| `SHDBG` | `source/shims/d3d9_rsx.c:6934`, `:6937` | `fog_en=%u` con `dd->u_fog[2]` (float) |
| Defaults A/B | `source/telemetry.c:94`; `source/telemetry.h:184-200` | `fp_variants=0`, `native_dxt=0`, `tile_zcull=0`, `vp_skin=0` |
| Vertex shader | `source/shaders/usm_vshader.vcg:100-111`, `:120`, `:192` | `m1`, `m2_only` erróneo, `is_clip`, offset de píxel, fog |
| Fragment shaders | `source/shaders/usm_fp_s0.fcg:37-42,52-56`; `usm_fp_s1.fcg:44-49,81-86`; `usm_fp_s2.fcg:57-63,76,82-85`; `usm_fp_water.fcg:47-53,64-68,90-94`; `usm_fshader.fcg:148-154,227-229` | Stage 0, alpha, fog; ADD incorrecto |
| `m2_only` documentado | `source/shaders/usm_vshader.vcg:107-111` | Comentario: VS clip-space (`wvp_base == -1`) no debe recibir FOV ni offset |
| Constantes del juego | `source/recomp/recomp_106.c:6659-6708` | `fo_76dba0`: escala por `0x93af20`, `SetRenderState(195)` y `(175)` |
| Makefile | `Makefile:116-133`, `:148-168`, `:261-269` | `USM_PROF ?= 1`, gate `.text`, `patch_fp_ocol`, gate H-regs, `patch_vp_skin` |

## Anexo B — Secuencia de paquetes reciente (evidencia de hardware)
| PKG | Build UTC | `.text` (B) | Cambio principal | Resultado relevante |
|---|---|---:|---|---|
| `USM000080`/`081` | 080: 2026-12-28 06:51:19 | — | Fix ZMinMax + release `0.0.2` | «cielo y piso correctos»; `USM000081` es el baseline de la campaña de rendimiento (`docs/perf_matrix.md`) |
| `USM000082`–`088` | 2026-12-28 20:26–21:41 | — | Fases A1–A2.3 (`fp_variants`, `native_dxt`, triple buffer, AltiVec, -O2…) | FPS 5.0 → 24.3 ciudad; ver `docs/perf_matrix.md` |
| `USM000089`–`093` | 2026-12-28 21:59 → 2026-12-29 05:28 | — | `vp_skin` hardware, audio fix, `tile_zcull` A/B | `tile_zcull=0` gana; `vp_skin` personajes visibles |
| `USM000094` | 2026-12-29 06:32:52 | 64,079,700 | S2/water FP, -O2 en 11 TUs | `fp_full=0`; estadio 42.7 FPS; apareció rojo por `oCol`/`R0` |
| `USM000095` | 2026-12-29 17:28:58 | — | `patch_fp_ocol.py` | Rojo eliminado; leve pérdida de fluidez (PS#1 en WATER) |
| `USM000096` | 2026-12-29 18:36:29 | 64,087,188 | Sonda TDIAG v1 | LUTs VRAM intactas; 0 `pRect`; filtro `!to_offscreen_rt` dejó fuera la escena |
| `USM000097` | 2026-12-29 18:53:08 | 64,088,020 | Sonda TDIAG v2 | T0–T3, col0, c8, VP40 ok; `pw/fogf`; 0 building_lit/PS#23-24 |
| `USM000101` | 2026-12-29 20:18:19 | 64,125,356 | Sonda `S2_INPUTS` | `t2`, `col0`, `t0` vivos en PS#2; verde menta y negras restantes |
| `USM000102` | 2026-12-29 21:02:49 | 64,125,356 | `FP_ID` en los 5 (incl. S0) | Menú cyan ilegible |
| `USM000103` | 2026-12-29 21:50:52 | 64,125,356 | `FP_ID` en S1/S2/WATER/FULL, S0 normal | run1: S1/S2/WATER y bandas S0; run2 (`blend_off=1`): polígonos gigantes opacos |
| `USM000104` | 2026-12-29 22:33:33 | 64,135,852 | Sonda `[S0BL]`/`[WBL]`, shaders normales | 64 slots llenos en frame de carga `f=807` |
| `USM000105` | 2026-12-29 22:58:33 | 64,138,252 | Sonda `[S0BIG]` | IDs DXT3 804/805/798/799/796/800/837/819, aditivo 49, quad de fog `#0` |
| `USM000106` | 2026-12-29 23:07:10 | 64,139,244 | `[DXT3-HIST]` + modos skip 2/3/4 | Histogramas de alpha; «no hay letras» con modo 2 sin acotar |
| `USM000107` | 2026-12-30 00:51:10 | 64,139,244 | Modos 2/3/4 acotados a 3D con fog (`u_fog[2]>0.5`) | **Instalado, no probado**; PS3 con `rsx_diag_blend_off=2` |

Fuentes de los datos: logs de `build/hw_usm*` y mensajes de la conversación `bc5eb3ec`; los valores de `.text` de `USM000094`–`USM000107` aparecen en los mensajes de compilación de la sesión. `docs/perf_matrix.md` solo llega hasta `USM000093` (actualizarla es parte de F5).

## Anexo C — Citas literales adicionales de evidencia
- **Usuario, 2026-12-29 05:47:40 UTC:** «1 bien 2 hay z fighting/ parpadeos rprincipalmente entre el piso y las texturas que van encima como las lineas de la cancha y las letras amarillas, tanbien las texturas de los graderios arboles y paredes de los edificios se ven totalmente negras o morado claro, las ventanas de los edificios parecen correctas. tambien la iluminacion de las lamparas se corta y la de los fondos no parece funcionar 3.  salida limpio»
- **Usuario, 2026-12-29 06:21:33 UTC:** «las letras EJ: una t en la cancha sigue parpadeando, lo mismo las lineas, basicamente todo igua»
- **Usuario, 2026-12-29 17:41:31 UTC:** «si se quito el rojo, el gameplay parece menos fluido pero levemente, salida limpia, sigue sin poder arreglarse el bug de las texturas de los edificios y graderios, investig a profunciddad»
- **Usuario, 2026-12-29 18:50:14 UTC:** «ya, cuando ninguno de los personajes se mueve queda estatico y los artefactos aparecen con los personajes moviendose, las texturas siguen oscuras»
- **Usuario, 2026-12-29 20:53:01 UTC:** «lo principal que cambio de color son esas partes en verde menta, peo aun hay partes negras»
- **Usuario, 2026-12-29 23:31:16 UTC:** «todo igual excepto la luz que todavia es demasiado»
- **Usuario, 2026-12-30 00:50:23 UTC:** «no hay letras en la interfaz, cierra la sesion»
- **Asistente `bc5eb3ec`, paso 1621 (2026-12-29 18:04:19 UTC):** «El "morado claro" en techos lejanos y árboles es `fogc` + `gamma = 0.4545`: … `fogc = 0xFF292237` … Tras `pow(c, 0.4545)*255` eso da exactamente `(111, 102, 127)`, que coincide bit a bit con el máximo RGB medido en los polígonos morados del techo (`(111, 102, 127)`) y en el mismo tono que el árbol lejano (`(91, 83, 104)`)».
- **Asistente `bc5eb3ec`, paso 1621:** «Las paredes negras de edificios y graderíos siguen sin causa raíz única confirmada en estático».
- **Asistente `bc5eb3ec`, paso 1770 (2026-12-29 20:09:05 UTC):** «`USM000097.pkg` descartó por completo todos los datos de entrada y la matemática de shaders en CPU».
- **Asistente `bc5eb3ec`, paso 2013 (2026-12-29 22:33:36 UTC):** «Las 3 fotos confirman al 100 % que las manchas oscuras y el corte recto sobre el campo son draws `S0` con `bl=1`».
- **Asistente `bc5eb3ec`, paso 2222 (2026-12-30 00:51:18 UTC):** «El menú perdió las letras porque las fuentes de la UI también usan `DXT3` con `bl=1` en `rt=5`.»
- **Asistente `bc5eb3ec`, paso 2229:** «`USM000107.pkg` instalado y verificado … con `rsx_diag_blend_off=2` (salta **solo** `S0 bl=1 DXT3` 3D con fog — la UI y el menú quedan intactos). Después sin recompilar podemos probar `=3` y `=4`.»

## Anexo D — Glosario mínimo
- **S0/S1/S2/WATER/FULL/POST:** variantes de fragment shader de `d3d9_rsx.c` (`FP_VARIANT_*`). `S0` = solo etapa 0 (un sampler); `S1` = etapas 0+1; `S2` = etapas 0+2 (`PS#2`); `WATER` = agua/reflejo/sombra multicapa; `FULL` = `usm_fshader` completo; `POST` = bloom/composición/UI.
- **PS#NN / VS#NN:** índice y hash FNV de los pixel/vertex shaders originales del juego extraídos de `USM.exe` (ver `build/diag/shader_map.txt`).
- **`fp=s0/s1/full`:** contadores de draws por variante en la telemetría (`g_perf_fp_*`).
- **`rt=5`:** render target offscreen de la escena 3D (`1280x720`), que luego se compone a pantalla.
- **`rt_draw` / `lg` / `qw` / `fw` / `rsk` / `rvc`:** tiempos de telemetría del hilo RSX y de la lógica (ver `docs/perf_matrix.md`).
- **`TDIAG-*` / `S0BIG` / `DXT3-HIST` / `RSXOVR`:** sondas de diagnóstico del shim RSX introducidas en `USM000096`–`USM000107` (activas porque `USM_TEX_DIAG=1`).
- **`wvp_base == -1`:** vertex shader programable cuyo `oPos` ya está en clip-space; no debe recibir FOV ni offset de píxel.
- **`cgcomp -f -a` / `cgcomp -v -a`:** compiladores de shaders de PSL1GHT para FP40/VP40; ambos tienen bugs de codegen documentados y parcheados por herramientas del repo.
