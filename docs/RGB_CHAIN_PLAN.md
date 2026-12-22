# Plan de implementación — RGB Stage 2: sonda P4 `RGB_CHAIN_T25`

- **Fecha:** 2026-12-18 (America/Guayaquil).
- **Estado:** plan cerrado tras revisión adversarial, listo para implementación y **una única compilación**. La ejecución en hardware queda fuera de este turno y requiere confirmación expresa.
- **Base real:** commit local `981663b` **más** el bloque de tres sondas sin commitear del worktree. El hash de partida antes de añadir P4 era `source/shaders/usm_fshader.fcg` SHA-256 `DABA3E3B…F43C218D` (byte a byte igual a `build/rsx_loop/runs/RGB-probe-20261216-124638/usm_fshader_probes_default_off.fcg`); tras implementar P4 con el define a 0 el worktree queda en `BDA5B654…78F50`. No se parte de un `git checkout` limpio de `981663b`: ese commit no contiene los defines P1–P3 ni su `#if/#elif/#endif`.
- **Antecedentes:** [RGB_PROBE_RESULTADO.md](RGB_PROBE_RESULTADO.md) (EGM convergido, SHA-256 `3A4065CF…A551C31`), [D_E4_RESULTADO.md](D_E4_RESULTADO.md), [G0_FASE_RESULTADO.md](G0_FASE_RESULTADO.md), [RSX_SHADER_TEXTURE_REPORT.md](RSX_SHADER_TEXTURE_REPORT.md). Sin push ni cambios en sellados; no tocar builds/evidencia previos con `make clean`.
- **Restricciones:** un solo cambio experimental por variante; diagnósticos a 0 por defecto en builds no diagnósticos; cada variante es un PKG completo propio; sin toggles por FTP sobre la instalación; ninguna instalación o prueba en consola sin confirmación expresa; no reutilizar un banco con cfg residual.

## 1. Pregunta y hallazgo que corrige el diseño

P1 (`USM000028.pkg`) mostró RGB crudo de T0 con color/brillo en amplias superficies y anomalías fuertes (Venom magenta, planos lavados, negros, artefactos blancos), sin acreditar salud de texturas. P2 (`USM000029.pkg`) se vio mayormente oscuro al escribir `saturate(cur.rgb)` con `A=1` antes del ROP. P3 (`USM000030.pkg`) salió blanco/lavanda, pero la foto de cámara no permite leer alfas: H2/H3 siguen sin resolver. G0 directo confirmó que `USM000014.pkg` embebe el mismo FPO `C7F34124…CB73` de P2 y el mismo VS `usm_vshader.vpo` (`846c332c…450f`); el reporte histórico de 014 visible/sobreexpuesto no tiene log `hw_014` archivado y el resto del EBOOT/ELF difiere.

**Hallazgo nuevo de la revisión del plan que condiciona P4:** el blit final que copia el render target offscreen `5` a la superficie de escena **también es un draw Mode 0**. En los `[SHDBG]` muestreados de P1/P2/P3 hay un único bloque `rt=0/0/1280x720` (vs `00a42ba0`, ps `00a42c40`, quad fullscreen, `TEXID=(5,0,0,0)`, `ST0=(1,1,0,1)`, `CTRL=(0,0,0,0)`, `TM=(1,0,0,0)`, `ST1=0`, `fog_en=0`) y los demás son `rt=1/5/1280x720`. P1 y P2 sobreviven a esa segunda pasada porque son idempotentes bajo el blit (`t0`/`cur` copian el color del RT); una sonda no idempotente NO sobrevive: P3 pudo quedar blanca en gran parte por este reprocesamiento (el RT tiene A=1 y el blit la reinterpreta). Por tanto una sonda de bits sin gate se colapsaría en el blit final a `(const, L, L)` y P3 no debe seguir usándose como lectura directa de alfas del mundo.

**Pregunta de P4:** en fragmentos de draws Mode 0 **no-tex-only** (`i.f_stg0.x <= 0.5`) que sobreviven a profundidad/stencil y se escriben con alpha-test y blend desactivados, ¿en cuál de tres puntos el pico de canal RGB cae a ≤0.25: (A) ya en `i.col0.rgb`, (B) tras Stage 0, o (C) solo tras las etapas posteriores hasta `cur.rgb` final?
P4 no cuantifica valores continuos, no da histograma por draw y no describe la escena normal con blending. El blit final y los draws `tex_only` quedan fuera de la sonda y pasan sin transformar.

## 2. Diseño de la sonda P4 `RGB_CHAIN_T25`

### 2.1 Señal, métrica y código de color

Un único define nuevo `USM_DIAG_RGB_CHAIN`, **0 por defecto**, activado a 1 solo en la copia de build de P4. En Mode 0:

1. `dbg_stage0_bit` se calcula inmediatamente después de Stage 0 y antes de Stage 1; guardar un solo float evita mantener tres registros vivos durante toda la cadena.
2. Se calcula `peak(c)=max(max(c.r,c.g),c.b)` —el máximo de canal, independiente del tono— para tres puntos: `saturate(i.col0.rgb)` de entrada, `cur.rgb` recién cerrado Stage 0 (ya saturado) y `saturate(cur.rgb)` final tras Stage 3/spec/cel/webs/fog.
3. Código de tres bits ideal: `R = (peak(i.col0.rgb) > T)`, `G = (peak(stage0) > T)`, `B = (peak(final) > T)`, `A=1`, con `T=0.25`. El comparador es `usm_gt(x,T)=saturate((x-T)*4096)`: solo es exactamente 0/1 fuera de la banda gris `(T, T+1/4096)` ≈ `(0.25, 0.250244)`; valores intermedios producen un color fuera de paleta que se descarta como no clasificable. No se afirma que cada canal sea siempre binario exacto.
4. **Gate del blit final:** si `i.f_stg0.x > 0.5` (etapa `tex_only`, como el quad de copia fullscreen), la salida P4 no se aplica: se deja `out_col = saturate(cur)` original. Para `i.f_stg0.x <=0.5` se emite el código de bits. Así el código escrito en el RT 5 se copia sin recomputarse. Los draws `tex_only` de mundo, si existieran, quedan fuera de la sonda y no se interpretan como bits P4.

La columna «color ideal» es la salida del shader antes de ROP y composite. En pantalla solo se corresponde con rojo/amarillo/etc. si el color-mask permite escribir RGB y el composite Mode 3 sigue con sus defaults sin cfg (`gamma=1.0`, paleta PC, `bloom=0`, `max(rgb,0.0001)`); la cámara/TV puede alterar el color. El cfg de P4 no cambia esos defaults. Bajo estas premisas, el código ideal se lee así (siempre que el píxel sea atribuible a un fragmento P4 escrito; ver §2.2):

| `(R,G,B)` ideal | Color | `COL0` peak | tras Stage 0 | final | Lectura acotada (no prueba defecto por sí sola) |
|---|---|---|---|---|---|
| `000` | negro | ≤T | ≤T | ≤T | **NO INTERPRETABLE como code P4:** puede ser ausencia de cobertura, clear/fondo, rechazo ROP, máscara o realmente bits 000. No se deduce «entrada baja» |
| `100` | rojo | >T | ≤T | ≤T | el pico cruza a ≤T ya en Stage 0 y no recupera |
| `110` | amarillo | >T | >T | ≤T | cruza a ≤T después de Stage 0 (Stage 1–3/spec/cel/webs/fog) |
| `111` | blanco | >T | >T | >T | ningún cruce bajo T en los tres puntos; no acredita salud ni ausencia de oscurecimiento (p. ej. 0.9→0.3) |
| `010` | verde | ≤T | >T | ≤T | Stage 0 sube sobre T y las etapas posteriores lo devuelven a ≤T; combinación lógica posible, no prueba fallo |
| `001` | azul | ≤T | ≤T | >T | etapas posteriores elevan el pico sobre T (puede ser legítimo: specular/fog); revisar |
| `101` | magenta | >T | ≤T | >T | baja en Stage 0 y una etapa posterior lo eleva; combinación lógica posible, revisar |
| `011` | cian | ≤T | >T | >T | Stage 0 sube sobre T y permanece; combinación lógica posible, revisar |

Solo se interpretan colores de paleta nítidos (canales cerca de 0 o de 1) en regiones amplias, interiores y consistentes entre tomas. Un canal intermedio/fuera de paleta, un borde o una zona negra/`000` no se decodifica. Cualquier código no monótono es una combinación lógica posible y no equivale a fallo. Si solo se observa negro/`000` o la imagen es ambigua, el resultado es **inconcluyente**; no se infiere nada de la ausencia de color.

### 2.2 ROP, cobertura y alcance real

P4 incluye dentro de su propio PKG `USRDIR/telemetry.cfg` (no se copia nada suelto por FTP), 150 bytes LF exactos:

```ini
# USM RGB-chain diagnostic P4: Mode 0 alpha-test OFF + blend OFF
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=1
rsx_diag_blend_off=1
```

- El parser lee primero `/dev_hdd0/game/USM000001/USRDIR/telemetry.cfg` y después `/dev_hdd0/tmp/usm_telemetry.cfg`; una clave en tmp puede sobrescribir la instalada. Antes de cada corrida debe verificarse ausencia de `/dev_hdd0/tmp/usm_telemetry.cfg` y `/dev_hdd0/tmp/telemetry.cfg`, y presencia/hash del cfg instalado igual al embebido. El cfg se escribe con Python/binario LF (no `Set-Content` CRLF). Después de P4, antes de instalar otra variante, se borra su `telemetry.cfg` residual de `USRDIR` y se verifica ausente (webMAN no elimina archivos ajenos al PKG nuevo).
- El shim de `981663b` ya soporta ambas claves; no se modifica. En todo draw D3D9 con `u_ps_ctrl[0]==0` (Mode 0) desactiva alpha test y blending; los pases raw de bloom/composite/overlay Mode 4 no pasan por ese camino, pero **la UI/menús D3D9 sí son Mode 0** y también reciben los overrides y la sonda: se espera su degradación y no se usan para leer el RGB del mundo. Profundidad, stencil, color mask, culling, viewport y constantes no se tocan.
- Con blend off, los draws translúcidos/partículas/decals/banners escriben su código de forma opaca en lugar de mezclarse; alpha-test off deja pasar fragmentos antes descartados. P4 mide **fragmentos crudos de draws no-tex-only que ganan el depth/stencil con estas condiciones forzadas**, no la escena normal ni una muestra insesgada de draws. No se interpretan regiones de HUD/UI/banners/partículas/lluvia/transparencias; si una región no se puede atribuir a geometría de mundo opaca, no se reporta.
- La máscara de color original sigue activa. Los logs muestran `[SHDBG] DRAW#` con `ALPHA: … cmask=…` solo para primeras apariciones de hasta 256 claves (256/247/232 bloques en P1/P2/P3; la mayoría `cmask=0x7` o `0xf`, ambos con RGB completo; un bloque `0x0`). No hay cobertura draw-píxel: si un draw con máscara parcial o un overlay contribuye a una zona, los bits podrían mezclarse; esas zonas no son atribuibles y se excluyen de conclusiones. La salida P4 no reclama precisión numérica ni atribución por draw.

## 3. Implementación exacta

### 3.1 Cambios en `source/shaders/usm_fshader.fcg`

Único archivo de código. El árbol original queda con todos los defines diagnósticos a 0; la variante P4 se edita solo en la copia aislada de build.

1. En el bloque de defines (hoy líneas 43–60), añadir comentario breve y `#define USM_DIAG_RGB_CHAIN 0`. Verificar además que `USM_DIAG_UNIFORM_FLAGS=0` y `USM_MODE0_SIMPLE=0` (los seis interruptores que pueden anular/alterar Mode 0 quedan a 0 en el árbol).
2. Después de `cur.a = lerp(...)` que cierra Stage 0 (hoy línea 144) y antes de `/* Stage 1`, insertar:
```c
#if USM_DIAG_RGB_CHAIN
        float dbg_stage0_bit = usm_gt(max(max(cur.rgb.r, cur.rgb.g), cur.rgb.b), 0.25);
#endif
```
3. **Sustituir el `#endif` final** de la cadena diagnóstica de Mode 0 (hoy línea 224, que cierra el bloque iniciado en `#if USM_DIAG_T0_RGB`) por la nueva rama seguida de un único `#endif`; no añadir un segundo `#endif`:
```c
#elif USM_DIAG_RGB_CHAIN
        float3 dbg_c0  = saturate(i.col0.rgb);
        float3 dbg_fin = saturate(cur.rgb);
        float3 dbg_bits = float3(
            usm_gt(max(max(dbg_c0.r, dbg_c0.g), dbg_c0.b), 0.25),
            dbg_stage0_bit,
            usm_gt(max(max(dbg_fin.r, dbg_fin.g), dbg_fin.b), 0.25));
        float dbg_copy = usm_gt(i.f_stg0.x, 0.5);
        out_col = lerp(float4(dbg_bits, 1.0), saturate(cur), dbg_copy);
#endif
```
El bloque queda dentro del pass Mode 0 (el `else` de `i.f_ctrl.x >0.5`), después de `out_col=saturate(cur)` y de la cadena de overrides. `dbg_stage0_bit` solo existe bajo el define. Con todos los defines a 0, todas las líneas añadidas son comentarios, defines de preprocesador o bloques `#if USM_DIAG_RGB_CHAIN … #endif` que el preprocesador elimina; el resto del archivo es byte a byte el de `usm_fshader_probes_default_off.fcg`. No se modifica VS, shim, telemetría ni composite.

### 3.2 Build aislado: una sola invocación, hard stop

- Crear un directorio temporal **nuevo y vacío** `%TEMP%\usm_rgbchain_build` fuera de la evidencia. Copiar allí `source/` y `Makefile`, y la caché incremental `build/obj` y `build/shaders` (no copiar `build/diag`, `build/rsx_loop`, PKGs previos). Crear `build/pkg/USRDIR` vacío en la copia y no copiar EBOOT/PARAM/ICON previos. Esto conserva la caché pesada sin tocar `E:\DSH\USM\build`.
- En la copia temporal: editar solo `source/shaders/usm_fshader.fcg` pasando `USM_DIAG_RGB_CHAIN` a 1 (demás defines a 0, incluidos `USM_MODE0_SIMPLE` y `USM_DIAG_UNIFORM_FLAGS`); escribir `build/pkg/USRDIR/telemetry.cfg` con los 150 bytes LF de §2.2; borrar de la copia `build/shaders/usm_fshader.fpo`, `usm_fshader.fpo.asm`, `usm_fshader.fpo.o`, `usm_fshader_fpo.h`, `build/obj/shims/d3d9_rsx.o` y `build/obj/main.o` para forzar su regeneración. No tocar mtime/contenido de `source/main.c`. Verificar en la copia que el `.fcg` tiene hash distinto al de control y que el cfg mide 150 bytes.
- Crear antes el nuevo run dir `build/rsx_loop/runs/RGB-chain-20261218-stage2/` (o timestamp real de ejecución) y redirigir allí el log. Ejecutar **una sola vez**:
```powershell
docker run --rm -v <TEMP_BUILD>:/src -w /src usm-ps3dev:cg `
  make -j1 pkg PKG_OUT=/src/USM000031.pkg *> <RUN_DIR>/build_P4_RGB_CHAIN.log
```
- **Hard stop:** si el único build falla, no se reintenta ni se cambia diseño/shim en este turno; se guarda el log, se informa el error y se termina. Si tiene éxito, no se ejecuta un segundo build/control a 0 en este turno. La compilación debe mostrar en el log `cgc -profile fp40 source/shaders/usm_fshader.fcg`, `cgcomp -f -a`, regeneración de `usm_fshader_fpo.h`/`.fpo.o`, compilación de `d3d9_rsx.c` y `main.c`, enlace y `[OK] Built /src/USM000031.pkg`; el FPO resultante debe tener SHA-256 distinto de `229E6788…F75A`. Si el FPO quedara igual al de control, el build no contendría P4: se informa como fallo sin reintentar.

### 3.3 Verificación post-compilación (offline, sin consola)

1. **Build:** log completo, exit code 0, `[HardGate] .text` ≤ 70 MiB, `PKG_OUT=/src/USM000031.pkg`; listar comandos de build observados y confirmar recompilación de shader, objeto shim, `main.o`, enlace y empaquetado. La receta del header `usm_fshader_fpo.h` es silenciosa (`@printf`): verificar su regeneración por mtime/contenido o por la compilación de `d3d9_rsx.c` tras haber borrado el `.o`.
2. **Artefactos:** copiar a la raíz `USM000031.pkg` (numeración consecutiva; antes no existe) y al run nuevo: `.fcg` de la variante (define=1), `.fpo`, `.fpo.asm`, `EBOOT_staging.bin` (copia de la salida de `make_self_npdrm`/`build/pkg/USRDIR/EBOOT.BIN`), `telemetry.cfg`, copia del PKG, log y manifiesto con SHA-256/tamaños.
3. **G0:** `python tools/rsx_loop/g0_verify.py USM000031.pkg --work <TEMP_VERIFY> --out <RUN_DIR>/g0_P4.json --expect-fpo-sha <sha FPO standalone P4>` debe dar **G0 PASS**, con `fpo_embedded` cuya cantidad de palabras y SHA-256 coinciden con los del standalone del build. Verificar además con un script Python de solo lectura que descifra el PKG (misma receta AES-CTR de `g0_verify.py`) y extrae/hashea entradas: el conjunto exacto debe ser `ICON0.PNG`, `PARAM.SFO`, `USRDIR`, `USRDIR/EBOOT.BIN`, `USRDIR/telemetry.cfg`; el SHA-256 de la cfg extraída debe ser el del cfg 150 B de entrada; el EBOOT extraído debe empezar por los bytes de `EBOOT_staging.bin` y su tamaño debe ser el de staging más el padding de `pack()` (no se exige SHA igual: el padding cambia el contenedor; el FPO embebido es el invariante G0). Guardar `entries_verify.json`.
4. **Shader:** revisar `.fpo.asm`/microcódigo: la rama P4 contiene los tres comparadores `usm_gt`, `max` por canal, el gate `i.f_stg0.x`, `lerp` final; sin ramas/H-regs en Mode 0 (revisar cabecera/instrucciones y `tools/rsx_loop/shader_audit.py` si aplica). Confirmar que la salida `000` no se usará como lectura. Opcional estático: un script que normalice el bloque de comentario de sondas al de la base, elimine el `#define USM_DIAG_RGB_CHAIN 0` nuevo y quite los dos bloques `#if USM_DIAG_RGB_CHAIN...#endif`/`#elif ... #endif` (conservando el `#endif` exterior) debe reproducir byte a byte `usm_fshader_probes_default_off.fcg`; esto sustituye al segundo build, prohibido por el hard stop.
5. **Integridad:** hashes de sellados intactos, `git diff` sin cambios fuera de `source/shaders/usm_fshader.fcg` + docs/runs nuevos, sin commit ni push. **No** se toca la PS3 en este turno: ni upload, ni install, ni refresh, ni lanzamiento. El run termina aquí.

## 4. Protocolo de hardware posterior (no ejecutado ahora)

Todo paso requiere confirmación expresa y banco limpio con XMB visible, HEN activo y log previo rescatado.

### 4.1 Compuerta dura G-014 (imprescindible antes de P4)

El informe precedente exige explicar la divergencia 014/P2 antes de atribuir nada a otra sonda. **No se ejecuta P4 hasta resolver esta compuerta.**

1. Con confirmación, reinstalar `USM000014.pkg` desde su PKG completo (verificar EBOOT), entrar a gameplay poblado con el mismo save/escena/cámara que sea posible, grabar log en caliente y fotos.
2. **Si 014 reproduce visible/sobreexpuesto:** P4 no se ejecuta ni se interpreta todavía. Aislar primero la diferencia entre el 014 histórico y el build actual con el mismo FPO (shim/VS/constantes/estado/pase): p. ej. recompilar o comparar el shim de 014 frente al actual, o construir la misma sonda con el shim antiguo; solo cuando la divergencia esté acotada fuera de la variable medida se reanuda P4.
3. **Si 014 sale oscuro o no reproduce el brillo histórico:** registrar que el reporte antiguo no se confirma en este banco y que P4 medirá solo el artefacto/build actual. Si no se puede comparar (no se llega a gameplay, no hay captura), P4 queda pendiente.
La compilación offline de P4 puede completarse como preparación provisional; no convierte P4 en evidencia causal mientras G-014 siga abierta.

### 4.2 Ejecución de P4 (solo tras pasar G-014 y con confirmación aparte)

1. Subir `USM000031.pkg` por FTP a `/dev_hdd0/packages/`, instalar por webMAN, refrescar XMB. Verificar EBOOT instalado y `USRDIR/telemetry.cfg` por FTP contra el PKG; comprobar ausencia de `/dev_hdd0/tmp/usm_telemetry.cfg` y `/dev_hdd0/tmp/telemetry.cfg`; ningún otro cfg suelto. Guardar log previo.
2. Lanzar, entrar a gameplay poblado con el mismo save/recorrido que P2 si es posible (mínimo cientos de draws y decenas de miles de triángulos: referencia P2 `drw=566 tri=90126` en `hb[18]`, máximo 659/91660). Tomar fotos con cámara de móvil en lo posible en modo manual: misma posición/exposición por toma, incluir en el encuadre una **carta de referencia con blanco, gris medio, negro y primarios puros** (pantalla/impresión o teléfono adicional) o, si no hay cámara manual, varias tomas con compensación de exposición distinta. Debe verse la telemetría en las fotos para emparejar estado. Sin referencia/ajuste manual, las fotos solo pueden sostener «hay o no hay color», no asignar bits con confianza.
3. Descargar log en caliente y rescatarlo antes de salir/reiniciar. Guardar las fotos y sus hashes en el run.
4. **Validez de corrida:** `FP=` del log = `count_words×16` del FPO standalone P4 (coherencia de recuento; la identidad descansa en hashes/G0); log contiene `rsx_diag: alpha_test_off=1 blend_off=1`, líneas `[RSXOVR] mode0=1 atestOff=1 blendOff=1 effAlphaTestEn=0 effBlendEn=0`, heartbeats poblados y sin crash; cfg remoto hash = embebido; composite defaults sin claves que los cambien. Si falta cualquier condición, P4 no se interpreta.
5. **Lectura:** limitada a regiones amplias interiores de geometría de mundo opaca que sean consistentes entre fotos y fuera de la banda gris; describir por regiones, no «todos los draws». Aplicar la tabla §2.1 con estas reglas: un rojo amplio y consistente indica cruce del pico por T en Stage 0 para esos fragmentos; amarillo indica cruce después de Stage 0; blanco indica que T=0.25 no lo captura; colores no monótonos o mixtos se reportan sin forzar causa; negro/`000` se reporta «sin código interpretable / inconcluyente». No se usa como histograma ni se extrapola a la escena completa ni a la dispersión de alfas H2/H3.
6. **Siguiente variante solo si procede:** nuevo PKG con un cambio (p. ej. umbral T=0.5 para distinguir 111, sonda de cobertura/color reservado para `000`, readback numérico si se habilita framebuffer, o RGB tras Stage 1 si sale amarillo), siempre con nueva confirmación y sin reutilizar P4 cambiando cfg.

## 5. Alternativas consideradas

- **Readback numérico de framebuffer:** sería el ideal, pero el shim actual no expone readback ni hay captura de framebuffer validada (el intento webMAN `/screenshot.ps3` de la sesión previa devolvía respuesta 501/OK sin archivo recuperable y `/xmb.ps3$screenshot` es de XMB). Requeriría cambios grandes y prueba propia; se pospone como línea futura, no como prerrequisito de P4.
- **Tres variantes continuas separadas (`COL0`, `Stage0`, final):** tres compilaciones y tres corridas, más coste y más oportunidades de confusión ROP; P4 las agrupa en una sola compilación/corrida con bits de umbral, a costa de perder valores continuos y no cubrir `000`.
- **Bits RGB con luminancia Rec.601 frente a pico de canal:** Rec.601 penaliza fuertemente el azul puro (0.114) y confunde tono con caída; se elige `max(r,g,b)` por ser independiente del tono y responder «¿queda algún canal por encima de T?».
- **Gate del blit por `f_stg0.x` frente a flag nuevo desde shim/VS:** añadir un flag al shim/VS cambia interfaces y el VS de todos los builds; el gate `tex_only` deja el blit (y cualquier `tex_only`) con su salida original sin tocar VS/shim y está respaldado por los logs muestreados (único rt=0 con ST0.x=1). Limitación aceptada: draws `tex_only` de mundo no se miden en P4.
- **No añadir cfg de overrides:** conserva composición más cercana a P2 pero deja test/blend activos y mezcla colores de bits; se elige diagnosticar con alpha-test/blend OFF para que los bits no se interpolen. Coste aceptado: la imagen es una composición diagnóstica forzada, no la escena normal; por eso se excluyen overlays y no se compara pixel a pixel con P2.

## 6. Riesgo y mitigación

| Riesgo | Mitigación en este plan |
|---|---|
| Doble aplicación en blit fullscreen Mode 0 | Gate `i.f_stg0.x>0.5`: esos draws emiten salida original; P4 solo mide no-tex-only. |
| `000`/negro no significa muestra de bits | Se excluye `000` de interpretación; si no hay código de paleta no blanco visible, resultado inconcluyente. |
| Umbral único / tono | `peak=max(r,g,b)` independiente del tono, T fijo declarado; `111` no se interpreta como sano; banda `(0.25,0.250244)` descartada. |
| Cámara/AWB/moiré | Bits de intensidad 0/1 en canales, fotos múltiples con carta de referencia y ajuste manual si se puede; solo paleta nítida en regiones amplias; sin referencia solo color/no color. |
| Blending OFF cambia composición / masks | Se explicita que mide fragmentos crudos con ROP alterado; excluir UI/overlays/translúcidos; no se afirma escena normal ni atribución por draw. |
| Cobertura ROP parcial | Se revisan `[SHDBG]`/`cmask` como muestras, no cobertura; regiones atribuibles solo si son consistentes y de geometría opaca; limitación declarada. |
| Shader no recompilado o FPO control | Borrar en la copia `.fpo/.fpo.asm/.fpo.o/header/d3d9_rsx.o/main.o`; exigir log de cgc/cgcomp y FPO distinto de `229E…`; G0 PASS. |
| Cfg incorrecta o residual | Cfg 150 B LF exactos en `build/pkg/USRDIR`; verificación AES-CTR del contenido; ausencia de cfg tmp; borrado del residual antes de otra variante; runtime `rsx_diag:`. |
| 014/P2 no reconciliado | G-014 es compuerta dura antes de ejecutar/interpretar P4; si reproduce brillo, se detiene y aísla shim/estado. |
| Build único fallido | Hard stop de sesión: no reintento; log y error reportados, sin tocar más fuente/shim. Caché y archivos forzados minimizan riesgo. |

## 7. Entregables y hard stop

- **Ahora:** este plan; implementación del define/bloque P4 en `source/shaders/usm_fshader.fcg` con todos los defines a 0 en el árbol de trabajo; `telemetry.cfg` de P4 en el run; una única compilación de `USM000031.pkg` en copia temporal aislada; verificación G0/entradas/estática; copia de PKG y artefactos al run nuevo; actualización de manifiesto. **Hard stop al terminar la primera compilación/verificación offline**, sin tocar la PS3, sin instalar/probar, sin push ni commit.
- **Fuera de este turno:** G-014, cualquier prueba P4 en consola, nuevas variantes, corrección del render. Requieren confirmación expresa y se ejecutan solo tras leer este plan y el manifiesto del run.

## 8. Criterios de «listo para implementar»

- Pregunta y métrica (`peak` de canal), T, gate `tex_only`, tabla de códigos (incluido `000` no interpretable) y límites de ROP/foto/014 cerrados.
- Diff mínimo en un único archivo de shader con puntos exactos, `#endif` correcto, seis flags a 0 en el árbol, y control default-off verificado estáticamente sin segundo build.
- Cfg exacta LF, rutas de carga y residuales, criterios de validez runtime (`rsx_diag`, `[RSXOVR]`, `FP=`) y de identidad (G0 + hash de entrada cfg + prefijo EBOOT staging).
- Procedimiento de build aislado determinista, forzando regeneración de productos, con una invocación/hard stop y log exhaustivo.
- Alternativas, riesgos/mitigaciones y secuencia de hardware posterior (G-014 como compuerta dura) documentados.
