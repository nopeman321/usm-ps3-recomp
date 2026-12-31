# RSX fixes implementados — 2026-12-30

- **Repositorio:** `E:\DSH\USM`, `HEAD = 67cf8f2` + cambios locales sin commitear de esta sesión.
- **Paquete final:** [USM000111.pkg](../USM000111.pkg) (`19,964,528` B, SHA-256 `244271DBEB83C6F2F104F804177A8466B9F86E65925B0DDE3346D3853CC9908A`, `BUILD_TIMESTAMP = 2026-12-30 21:03:53 UTC`, `[HardGate] .text size = 64,131,668 bytes` ≤ `73,400,320`).
- **Nota de numeración:** `USM000108.pkg` fue reservado por un build que falló por errores de compilación (queda como hueco, según el diseño del contador); `USM000109` y `USM000110` fueron builds intermedios superados por `USM000111.pkg`. `tools/pkg_counter.txt` queda en `000112`.
- **Estado de hardware:** **desplegado en la PS3 (`192.168.18.103`) el 2026-12-30 y probado por el usuario.** Subida FTP verificada (`USM000111.pkg`, `19,964,528` B, `Last-Modified 21:08:08 GMT`), instalación remota webMAN `HTTP=200`/`RC=0`, `EBOOT.BIN` en consola actualizado (`Last-Modified 2026-12-30 21:08:20 GMT`, `19,948,912` B). `/dev_hdd0/tmp/usm_telemetry.cfg` se reescribió y se leyó de vuelta con `rsx_diag_blend_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`. **Resultado del usuario: «probado en la ps3 todo esta igual»** (2026-12-30, 16:35 local). El log descargado (`build/hw_usm000111_test/usm_boot.log`, 28 964 B, 207 líneas) confirma que se ejecutó `USM000111` (`build: timestamp=2026-12-30 21:03:53 UTC`, `telem: initialized (... fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`, sin línea `rsx_diag`, 69 s hasta salida limpia). Conclusión: los fixes no cambiaron los síntomas visuales dominantes reportados.
- **Emulador RPCS3:** **no se probó visualmente antes del despliegue.** Se lanzó una prueba de arranque después (16:17:58 local): RPCS3 se quedó recompilando módulos PPU y no generó `usm_boot.log` en la ventana de 20 min (timeout del script), así que no hubo resultado visual en emulador.
- **Log de build:** `build/build_rsx_fixes2.log` (compilación completa con `docker run --rm -v "e:/DSH/USM:/src" -w /src usm-ps3dev:cg make pkg USM_PROF=1`).

---

## 1. Hallazgos implementados

Convención: el ID corresponde a [RSX_CODE_REVIEW_2026-12-30.md](RSX_CODE_REVIEW_2026-12-30.md).

### 1.1 Estado D3D9 / RSX (camino de render)

| ID | Estado | Cambio aplicado |
|---|---|---|
| **RSX-H01** | **Implementado** | `D3DRS_DEPTHBIAS` (195) y `D3DRS_SLOPESCALEDEPTHBIAS` (175) se leen como float en `submit_draw_command`; `CmdDrawData` y `RsxDrawCache` tienen `poly_offset_en`, `poly_offset_factor`, `poly_offset_units`; `exec_cmd_draw` llama a `rsxSetPolygonOffsetFillEnable` + `rsxSetPolygonOffset(g_ctx, slope, bias × 2²⁴)` cuando cambian. |
| **RSX-H02** | **Implementado** | `usm_vshader.vcg`: `m2_only = step(1.5, u_mode.x) * (1.0 - step(2.5, u_mode.x))` y `is_clip = m2_only * step(0.5, -u_mode.z)` (Modo 2 con `wvp_base < 0`). |
| **RSX-H03** | **Implementado** | Los 5 fragment shaders (`usm_fp_s0/s1/s2/water.fcg`, `usm_fshader.fcg`) calculan `ADD` como `cur + t0` mediante `lerp(s0_mix, s0_add, f_stg0.z en {0,1})`. |
| **RSX-H04** | **Parcial** | `u_stage0[2] = 2` para `D3DTOP_SELECTARG2 (3)` y los shaders seleccionan `cur.rgb`; `ADD` queda implementado. **Pendiente:** operaciones de alpha de Stage 0 y argumentos `D3DTA_*` distintos de los por defecto. |
| **RSX-H05** | **Implementado** | `c10_w = lerp(float3(col1.a), col1.rgb, usm_gt(f_stg1.z, 3.5))`: PS#8 (stage2 mode 4) usa `COLOR1.rgb`; PS#20 sigue usando `COLOR1.a`. Aplicado en S1, WATER y FULL. |
| **RSX-H06** | **Implementado** | `analyze_ps_bytecode` detecta la cadena aditiva de PS#53/#54 (`stage1_mode = 13`, `stage2_mode = 0`); WATER/FULL implementan el modo 13 (`t0*v0.a + t1*v1.a + t2*v0.b (+ t3*v1.b)`) con su alpha; `u_stage1[2]/[3]` se anulan para modo 13 y la selección de variante enruta el modo 13 a WATER. |
| **RSX-H07** | **Implementado** | `usm_vshader.vcg: o.col1 = i.col1 * (1.0 - m4)` y `usm_vp_skin.vpa: MOV result.color.secondary, vertex.attrib[4]`; el shim solo activa `u_ps_ctrl[1]` (vía `f_ctrl.w`) si `st->ps == NULL && rs[29]` (specular FFP). Los 5 FP shaders suman `i.col1.rgb * i.f_ctrl.w`. |
| **RSX-H08** | **Implementado** | `DrawIndexedPrimitiveUP` valida `num_v > 0`, `ifmt ∈ {INDEX16, INDEX32}`, `(min_v + num_v) * stride` y devuelve `D3DERR_INVALIDCALL` si no; el rango de índices se valida contra `[min_v, min_v + num_v)` antes de empaquetar. |
| **RSX-H09** | **Implementado** | Si `is_indexed && base_v < 0` se fuerza la ruta dinámica/local (que ya rebasa índices y valida); la ruta estática nunca recibe un `base_v` negativo que pudiera convertirse en `uint32_t` gigante. |
| **RSX-H10** | **Implementado** | Para cada stream 1–3 referenciado se valida que exista respaldo (`shadow` o `uploaded_raw`), `offset < bytes`, y `(vstart + vert_count) * stride` dentro del rango. Ya no se rellena con ceros un stream ausente. También se añade comprobación nula en `ppu_skin_vertices_be`. |
| **RSX-H11** | **Implementado** | `ppu_skin_vertices_be` (ruta rápida y lenta) escribe el vértice sin skinning (`pos`, `normal`) cuando `used_w <= 1e-6f`, y escribe `pos.w = 1.0f` si `dst_elems >= 4`. |
| **RSX-H12** | **Parcial** | `tex_lock_level` devuelve éxito/fallo; `LockRect` devuelve `E_OUTOFMEMORY_HR` si falla el staging (en vez de `D3D_OK` con `pBits=NULL`); se respeta `D3DLOCK_READONLY`; se siembra staging desde `sysmem_lvl` en `D3DPOOL_SYSTEMMEM`; se valida `level < tex->levels`. **Pendiente:** soporte real de `pRect` y seeding de texturas no-SYSTEMMEM. |
| **RSX-H13** | **Implementado** | `GetAdapterModeCount` y `EnumAdapterModes` usan los argumentos correctos (`Adapter`, `Format`, `Mode`, `pMode`), validan puntero guest y anuncian solo `1280x720@60`. |
| **RSX-H14** | **Implementado** | `Device::Reset` toma referencia del backbuffer implícito, libera la del RT anterior y actualiza las dimensiones del descriptor del backbuffer. |
| **RSX-H15** | **Implementado** | `rsx_bind_tex_surface` devuelve `int`; `exec_cmd_draw` y `exec_cmd_clear` abortan el comando si no se puede bindear el RT (en vez de dibujar/borrar en la superficie anterior). |
| **RSX-H16** | **Implementado** | Tras subir un nivel, se hace `rsx_dcache_flush_range(t->vram_ptr, t->vram_bytes)` de toda la cadena (el reemplazo multi-nivel copia la cadena completa). |
| **RSX-H17** | **Implementado** | `RsxVB.cached_src_stride` se guarda y compara en las cachés principales estática y `vp_skin`; un cambio de stride de origen invalida la conversión cacheada. |
| **RSX-H18** | **Implementado** | `ensure_render_thread_started` comprueba mutex/cond/malloc/`sysThreadCreate`, libera la cola parcial, registra `FATAL` y solo publica `g_render_started = 1` tras crear el hilo. |
| **RSX-H19** | **Implementado** | Todos los caminos `FATAL` de `rsx_hw_init` ponen `g_ctx = NULL` antes de retornar, de modo que los comandos posteriores no operan sobre un contexto parcial. |

### 1.2 Caché, sincronización y robustez

| ID | Estado | Cambio aplicado |
|---|---|---|
| **RSX-M01** | **Implementado** | `staging_alloc`/`staging_free` alinean en 64 bits y rechazan tamaños > `UINT32_MAX` (sin wrap a 0). |
| **RSX-M02** | **Implementado** | `staging_free` coalesce antes de exigir hueco nuevo; si la tabla está llena y no hay adyacencia, no finge haber liberado (no decrementa `g_stg_used_bytes`). |
| **RSX-M04** | **Implementado** | Cola de retiro llena a mitad de frame: tras `rsx_gpu_wait_idle_fence()` se llama a `rsx_retire_drain(1)` en vez de `drain(0)`. |
| **RSX-M05** | **Implementado** | Esperas de labels RSX con deadline de 2 s y log acotado (`g_geo_label_ptr`, `g_retire_label_ptr`, `g_seg_label_ptr`); en el segmento de geo ring se descarta el draw si expira. |
| **RSX-M07** | **Parcial** | En `exec_cmd_draw` se traducen `D3DBLEND_BOTHSRCALPHA (12)` y `BOTHINVSRCALPHA (13)` a los factores por pares. **Pendiente:** `SRCCOLOR2`/`INVSRCOLOR2` (16/17). |
| **RSX-M08** | **Implementado** | `sep_changed` se calcula antes de los dos bloques de estado y `g_rsx_cache.sep_alpha` se actualiza tras `rsxSetBlendEquation`. |
| **RSX-M09** | **Implementado** | `rsxSetBlendColor` se sincroniza aunque el blending esté desactivado. |
| **RSX-M10** | **Parcial** | `submit_draw_command` valida `start_idx + index_count` contra `st->ib->length` antes de usar índices. **Pendiente:** mover el contador de stats para no contar draws con `vram_ptr == NULL` en `exec_cmd_draw` (ver §2). |
| **RSX-M11** | **Implementado** | `rsxInvalidateTextureCache` añadido entre las pasadas Bloom 1→2 y 2→composite. |
| **RSX-M12** | **Implementado** | `gcmSetFlip` se comprueba, se registra el fallo, no se avanza `g_cur_disp_idx` ni se marca flip pendiente si falla; `g_flip_pending` se limpia tras esperar el flip. |
| **RSX-M13** | **Implementado** | `SetRenderTarget` rechaza superficies sin `owner_tex`, con `owner_level != 0` o sin `D3DUSAGE_RENDERTARGET` (salvo backbuffer implícito). |
| **RSX-M14** | **Implementado** | `CreateTexture` solo acepta `A8R8G8B8`/`X8R8G8B8` como render target (ABGR deja de aceptarse para RT). |
| **RSX-M15** | **Implementado** | FVF `LASTBETA_D3DCOLOR` (UBYTE4 + `swap_bgra`) se trata como D3DCOLOR en `ppu_skin_vertices_be` (intercambio R/B y normalización), incluida la ruta lenta. |
| **RSX-M16** | **Implementado** | `exec_cmd_upload_tex` calcula el tamaño mínimo esperado en 64 bits y rechaza subidas cortas (evita lecturas fuera de rango, incluido `D16` a 4 bpp); `tmp` de DXT se asigna con `calloc` y se comprueba; el nivel solo se marca como subido tras decodificar correctamente. |
| **RSX-M20** | **Implementado** | `SetStreamSource` solo hace `AddRef`/`Release` cuando `old != nv` (sin fuga al reasignar el mismo VB con otro offset/stride). |
| **RSX-M21** | **Implementado** | La firma de `ComVertDecl` incluye `stream`, `offset`, `type`, `method`, `usage` y `usage_index` en rangos de bits sin solape. |
| **RSX-M23** | **Implementado** | `GetVertexShaderConstantF`/`GetPixelShaderConstantF` validan el span de salida; `CreateVertexDeclaration` valida cada elemento leído. |
| **RSX-M25** | **Parcial** | Se liberan las referencias capturadas del `StateBlock` si falla `alloc_guest_com`, el staging persistente de VB/IB si falla `alloc_guest_com`, la superficie si falla su wrapper, y se falla la creación del shader si falla `malloc` del bytecode. **Pendiente:** limpieza de hijos de `CreateDevice` si falla su wrapper y de `ComStateBlock` en rutas adicionales. |
| **RSX-M34** | **Implementado** | `#define USM_TEX_DIAG 0` por defecto (los 10 bloques de la sonda quedan compilados fuera salvo `-DUSM_TEX_DIAG=1`). |
| **RSX-M35** | **Implementado (parcial)** | Defaults de `source/telemetry.c`: `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`; `tools/telemetry.cfg.example` actualizado (`1/1/0/1`). **Pendiente:** retirar los overrides `rsx_diag_blend_off` 2/3/4 del código de producción; con cfg `rsx_diag_blend_off=0` quedan inertes. |
| **RSX-M37** | **Implementado** | `d3d9_rsx_set_vsync` normaliza valores fuera de `{0,1,2}` a `USM_VSYNC_OFF` (evita índice `-1` en `k_vsync_names`). |
| **RSX-L01** | **Implementado** | `SHDBG`: `fog_en=%u` → `fog_en=%.3g` para `dd->u_fog[2]`. |
| **RSX-L02** | **Implementado** | Gate de H-regs del `Makefile` incluye `usm_fp_post`; al subir `fp_variants` por defecto a 1 se usa la variante especializada (las 4 son branch-free). |
| **RSX-L03** | **Implementado (FP)** | `tools/patch_fp_ocol.py` falla (`--check` y `--patch`) si no se parsean instrucciones o no aparece ninguna escritura `oCol`, en lugar de devolver OK. |
| **RSX-M02 / M10 / M40 / M41 / M38** | **Implementado** | Coalescing de staging; validación de IB en submit; `D3DFVF_XYZW` (0x4002) como `FLOAT4`; defaults D3D9 de fog (`0/1/1`) y filtros (`POINT/POINT/NONE`); reintento de asignación del atlas de glifos/fuente si falla |

### 1.3 Shaders: resumen de archivos modificados
- `source/shaders/usm_vshader.vcg`: `m2_only`/`is_clip`, `o.col1` pass-through, `f_ctrl.w = u_ps_ctrl.y`.
- `source/shaders/usm_vp_skin.vpa`: `result.color.secondary = attrib[4]` sin gate.
- `source/shaders/usm_fp_s0.fcg`, `usm_fp_s1.fcg`, `usm_fp_s2.fcg`, `usm_fp_water.fcg`, `usm_fshader.fcg`: Stage 0 `ADD`/`SELECTARG2`; specular FFP gated por `f_ctrl.w`.
- `source/shaders/usm_fp_s1.fcg`, `usm_fp_water.fcg`, `usm_fshader.fcg`: corrección PS#8 (`COLOR1.rgb`).
- `source/shaders/usm_fp_water.fcg`, `usm_fshader.fcg`: modo 13 de partículas aditivas PS#53/#54.
- `source/shims/d3d9_rsx.c`: todo lo listado en §1.1/§1.2.
- `source/telemetry.c`, `tools/telemetry.cfg.example`, `tools/patch_fp_ocol.py`, `Makefile`, `source/overlay/debug_hud.c`.

---

## 2. Pendiente (no implementado en esta pasada)

- **RSX-H04 (completo)**: operandos `D3DTA_*` y ops de alpha de Stage 0 (solo se cubrieron `ADD` y `SELECTARG2` por defecto).
- **RSX-H12 (completo)**: `pRect` real en `LockRect` y seeding de texturas no-SYSTEMMEM.
- **RSX-M03**: bloqueo de cola para uso multihilo del guest (la combinación de locks necesita diseño de dos fases).
- **RSX-M06**: overflow 32-bit de `d3d_level_bytes`/`calc_swizzled_level_size` en superficies offscreen sin límite de dimensiones.
- **RSX-M10**: contador de stats cuando `ib->vram_ptr == NULL` (no se cuenta el draw no emitido).
- **RSX-M18**: `StateBlock` respetando `D3DSBT_PIXELSTATE`/`D3DSBT_VERTEXSTATE`.
- **RSX-M19**: `Clear` con `Count`/`pRects`.
- **RSX-M22**: `IDirect3DQuery9` real (hoy fabrica resultados).
- **RSX-M24**: orden de `CreateTexture` RT (encola upload antes de `alloc_guest_com`).
- **RSX-M26**: validación unificada de formatos/capacidades y `QueryInterface` con IID real.
- **RSX-M27–M33**: expansión de familias de shaders (PS#51/#52, PS#4/#32/#34, PS#33, PS#5 alpha, PS#36/#37 alpha, VS#11/#12/#38, Stage 1–3 FFP).
- **RSX-M36/M38/M39/M40/M41**: parcheo de iconos en todas las rutas, validación de overlay, `alpha_reg`, material difuso FFP, modos de fog EXP/EXP2/vertex y filtros restantes.
- **RSX-L04–L24** y el resto de Low del informe.

---

## 3. Verificación ejecutada

| Comprobación | Resultado |
|---|---|
| Build Docker `usm-ps3dev:cg make pkg USM_PROF=1` | **OK** (`USM000111.pkg`, timestamp `2026-12-30 21:03:53 UTC`) |
| HardGate `.text` | **64,131,668 B** ≤ 73,400,320 B (`[HardGate]` en `build/build_rsx_fixes2.log`) |
| Warnings de compilación | Solo el aviso estándar de make (`-j8 forced in submake`); `d3d9_rsx.c` y `debug_hud.c` compilan sin warnings |
| Shaders (Post-gate) | `usm_fp_s0` 21 insns/4 R/0 H; `usm_fp_s1` 77/9/0; `usm_fp_s2` 47/5/0; `usm_fp_water` 88/10/0; `usm_fshader` 234/11/0; `usm_fp_post` 76/3/0 |
| `patch_fp_ocol.py --check` en los 7 `.fpo.asm` | **OK** los 7; además se probó que un ASM sin `oCol` devuelve `exit=1` con `FAIL … no oCol writes found` |
| `patch_vp_skin.py` | `patched 12 indexed-const MOVs across 4 ARL blocks (0 NONE srcs left)` |
| `USM_SHADER_DBG` | Sigue a `0`; `fog_en=%.3g` corregido |
| Despliegue FTP de `USM000111.pkg` | **OK** (`UPLOAD_RC=0`, 5.9 s; tamaño remoto `19,964,528` B = local) |
| Instalación webMAN `/install.ps3/dev_hdd0/packages/USM000111.pkg` | **HTTP=200, INSTALL_RC=0**; `EBOOT.BIN` en consola `Last-Modified 21:08:20 GMT`, `19,948,912` B |
| Config en consola leída de vuelta tras subirla | **OK**: `rsx_diag_blend_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1` |

**No ejecutado:** prueba visual en la PS3 (requiere que el usuario lance el juego y reporte) y RPCS3.

---

## 4. Cómo probar en hardware (USM000111 ya instalado)

La consola ya tiene `USM000111.pkg` instalado y la configuración canónica escrita. Solo falta lanzar el juego desde el XMB y reportar.

Configuración canónica que quedó en `/dev_hdd0/tmp/usm_telemetry.cfg`:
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
   (El `rsx_diag_blend_off=2` de la sesión anterior ya se sustituyó por 0; si no, se saltan draws de diagnóstico y se enmascara el resultado.)
2. **Ya realizado:** subida de `USM000111.pkg` por FTP secuencial a `/dev_hdd0/packages/` (`UPLOAD_RC=0`, tamaño verificado) e instalación por webMAN (`HTTP=200`, `INSTALL_RC=0`, sin `/refresh.ps3?xmb`).
3. **Pendiente del usuario:** lanzar el juego desde el XMB y comprobar en consola:
   - Estadio contra Venom: (a) la letra amarilla «T» y las líneas de la cancha no parpadean (H01); (b) graderíos, árboles y paredes no se ven negros/morados; (c) las lámparas iluminan completo; (d) sin polígonos planos oscuros ni corte recto.
   - Ciudad/personajes: sin artefactos al moverse (H11), sin personajes invisibles, sin cambios de color raros (H05/H06/H07).
   - Menú, HUD y textos intactos; salida limpia por PS/Home → Salir.
4. Recoger `/dev_hdd0/tmp/usm_boot.log` y `usm_diag.txt` y comparar con `USM000107` en la misma escena.

**Nota de calibración para H01:** la conversión `bias × 2²⁴` es la usada por la referencia de Switch (`glPolygonOffset(slope, bias * 16777216.f)`). Si en hardware el z-fighting persistiera o apareciera un desplazamiento excesivo de decales, el A/B a probar es `units = bias` (sin escala) en `submit_draw_command`.

---

## 5. Build de diagnóstico y A/B #1 (`USM000112.pkg`) — 2026-12-30 18:05 local

Tras la prueba de `USM000111` («todo está igual»), se añadió instrumentación acotada y un control de escala para aislar causas sin más builds:

### 5.1 Cambios de diagnóstico
- `source/shims/d3d9_rsx.c`:
  - `shim_Dev_SetRenderState`: registra las primeras 24 llamadas de `SetRenderState` con estado **195** (`D3DRS_DEPTHBIAS`) o **175** (`D3DRS_SLOPESCALEDEPTHBIAS`):
    ```
    [RSX-POLYOFF-SET] state=195 raw=0x… value=…
    [RSX-POLYOFF-SET] state=175 raw=0x… value=…
    ```
    Si no aparece ninguna línea de este tipo en una ejecución, el juego no está fijando esos estados en esa escena (y el z-fighting no puede deberse a ellos).
  - `submit_draw_command`: registra los primeros 24 cambios de los valores efectivos aplicados al draw:
    ```
    [RSX-POLYOFF] #1 bias=… slope=… units=… scale=…
    ```
    `bias` es el float de `rs[195]`, `slope` el float de `rs[175]`, `units = bias * scale`.
- `source/telemetry.h`, `source/telemetry.c`:
  - Nueva clave de configuración `poly_offset_scale` (float, default `16777216` = 2²⁴ = un paso de profundidad D24). Permite probar `units = bias` (poniendo `poly_offset_scale=1`) sin recompilar.
  - `g_cfg` amplía su inicializador con `poly_offset_scale = 16777216.0f`.

### 5.2 Identidad del build
- **Paquete:** `USM000112.pkg` (`19,965,616` B, SHA-256 `C2188C06E1E96D996938ED56CA79BA1E9CFB3C7C866FFA3E3E6EA15B543EB0EF`).
- **Build:** `2026-12-30 23:01:55 UTC`, `[HardGate] .text size = 64,132,308 bytes` (límite `73,400,320`).
- **EBOOT local:** `19,949,968` B; en PS3: `19,950,000` B (webMAN reempaqueta), `Last-Modified 2026-12-30 23:04:49 GMT`.
- **Despliegue PS3:** subida FTP `23:04:37 GMT` (`UPLOAD_RC=0`), instalación webMAN `HTTP=200`/`INSTALL_RC=0`, sin `/refresh.ps3?xmb`.
- **Configuración dejada en la PS3 para el A/B #1:**
  ```ini
  hud=1
  udp=0
  verbose_fs=0
  home_guard=0
  rsx_diag_alpha_test_off=0
  rsx_diag_blend_off=0
  fp_variants=1
  native_dxt=0
  tile_zcull=0
  vp_skin=1
  ```
  (`poly_offset_scale` omitido → default `16777216.0f`.)

### 5.3 Qué debe hacer el usuario y qué se observa
1. Lanzar el juego desde el XMB con `USM000112.pkg` instalado y entrar al estadio contra Venom.
2. Observar y reportar: (a) ¿cambian las texturas negras/moradas de graderíos, árboles y paredes? (b) ¿desaparecen o cambian los polígonos/bandas oscuras y el corte recto? (c) ¿sigue el z-fighting en la «T» amarilla y las líneas? (d) ¿lámparas y fondos?
3. Salir limpio con PS/Home → Salir del juego y avisar para descargar `/dev_hdd0/tmp/usm_boot.log`.

**Lectura del resultado:**
- Si con `native_dxt=0` desaparecen o cambian manchas/polígonos negros → la ruta de DXT nativo es la causante (H2/H5); siguiente paso: corregir el layout DXT nativo o dejar `native_dxt=0` para DXT23.
- Si sigue igual con `native_dxt=0` → el siguiente A/B sin compilar es `rsx_diag_blend_off=3` (salta todos los draws S0 con `bl=1` en 3D con fog), después `=2` (solo DXT3) y `=4` (solo aditivos `5/2`).
- Si `[RSX-POLYOFF]` aparece con valores no nulos pero el z-fighting persiste → probar `poly_offset_scale=1` (sin factor 2²⁴) en el cfg, manteniendo el resto.
- Si `[RSX-POLYOFF-SET]` no aparece → `fo_76dba0` no se está ejecutando en esta escena o no fija 195/175; el z-fighting tiene otra causa y no hay que seguir tocando `poly_offset_scale`.

### 5.4 Resultado A/B #1 (`USM000112`, `native_dxt=0`) y configuración del A/B #2

**Respuesta literal del usuario:**
> «a negros, niebla morada b poligonos negros al fondo c lineas de la cancha constante numeros blancos y letras grandes amarillas con parpadeo d lamparas funcionales, cielo negro excepto rayos»

**Log descargado:** `build/hw_usm000112_ab1/usm_boot.log` (`101,266` B, 544 líneas, hasta `hb[87]`, ~417 s, salida limpia; 0 líneas `WARN`/`FATAL`).
- `telem: initialized (hud=1 udp=0 … fp_var=1 native_dxt=0 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-30 23:01:55 UTC`
- Sin línea `rsx_diag:` → `rsx_diag_blend_off=0` efectivo.
- **`[RSX-POLYOFF-SET]` (24 líneas, cap):** el juego llama `SetRenderState(195)` y `SetRenderState(175)` con `raw=0xb727c5ac` (`value=-9.99999975e-06`), `raw=0xb7a7c5ac` (`-1.99999995e-05`), y valores equivalentes de `-3e-5` y `-4e-5`, intercalando resets `raw=0x80000000` (`-0`).
- **`[RSX-POLYOFF]` (24 líneas, cap):** se envían a RSX `bias=slope` de `-1e-5/-2e-5/-3e-5/-4e-5` con `units=-167.772156/-335.544312/-503.316467/-671.088623` y `scale=16777216`.
- **Conclusión de H01:** el camino de código **sí se ejecuta** y los valores llegan al shim; no es que el juego no fije los estados.
- **Conclusión sobre `native_dxt`:** con `native_dxt=0` (decodificación DXT por software) las texturas negras, la niebla morada y los polígonos negros **persisten** → la ruta DXT nativo **no es la causa principal** de RB-06/RB-07/RB-08 (se refuta H2/H5 como causa primaria).
- **Observación de z-fighting:** las líneas de cancha quedaron constantes, pero los números blancos y las letras grandes amarillas siguen parpadeando → el parpadeo restante puede tener otra causa (capas distintas, estado sin bias, o acumulación de alpha), no solo el estado 195/175.

**A/B #2 configurado en la PS3** (`build/hw_usm000112_cfg_ab2_blendoff3.txt`, subido y verificado por FTP):
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=3
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
Qué prueba: `rsx_diag_blend_off=3` salta, entre los draws 3D con fog, todos los que usan solo el sampler 0 (`u_tex_mask[1..3] < 0.5`) y tienen blending activo. Si las bandas/polígonos negros y las paredes negras desaparecen o cambian, son esas capas S0 con blending; si todo sigue igual, no son esas capas y el siguiente paso será `=4` (aditivos `5/2`) o sondear la ruta de niebla/LUT.

**Qué observar en el A/B #2:** (a) graderíos/árboles/paredes negros; (b) polígonos negros al fondo; (c) líneas/números/letras; (d) lámparas, cielo y rayos. Después, salir limpio por PS/Home → Salir y avisar para descargar `usm_boot.log` y comprobar `rsx_diag: alpha_test_off=0 blend_off=3`.

### 5.5 Resultado A/B #2 (`rsx_diag_blend_off=3`, `native_dxt=1`) y A/B #3 (`USM000113`)

**Respuesta literal del usuario:**
> «a igual, b, igual, se deforman los edificios al moverme, c desaparecen solo queda cesped d no hay lamparas ni rayos, cielo negro»

**Log descargado:** `build/hw_usm000112_ab2/usm_boot.log` (`68,527` B, 0 `WARN`/`FATAL`).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `rsx_diag: alpha_test_off=0 blend_off=3 (solo draws Mode 0; depth/cmask intactos)`
- `build: timestamp=2026-12-30 23:01:55 UTC`
- `[RSX-POLYOFF-SET]` y `[RSX-POLYOFF]` siguen apareciendo (24 + 24 líneas, cap).

**Interpretación:**
- **(a) y (b) iguales:** saltar los draws S0 con blending **no** elimina las texturas negras, la niebla morada ni los polígonos negros del fondo. → H1/H2/H5 como causa de RB-06/RB-07/RB-08 quedan **descartadas**. La deformación de edificios al moverse apunta además a geometría de otros pases (S2/WATER/S1/FULL) o a la transformación de vértices, no a las capas S0 blended.
- **(c) desaparecen, solo queda césped:** las líneas, los números blancos y las letras amarillas grandes **son** draws S0 con `bl=1`. El césped se dibuja por otra variante (no S0).
- **(d) sin lámparas ni rayos, cielo negro:** las lámparas, los rayos de luz y el relleno de cielo/niebla a pantalla completa también son draws S0 con `bl=1` (el quad `[S0BIG #0]` con `t0=2` y `c0=0xFF292237`); al saltarlos desaparecen y queda el color de borrado negro.

**Nuevo build de diagnóstico `USM000113.pkg`:**
- **Paquete:** `USM000113.pkg` (`19,965,488` B, SHA-256 `22104B2F590A66371F6F09DA850BB6CA8671D9C00E94B08551CB0CEB9B6180BE`), build `2026-12-30 23:22:22 UTC`, `[HardGate] .text = 64,132,596 B`.
- **Modos nuevos de `rsx_diag_blend_off`** (se aplican solo a draws 3D con fog, Mode 0):
  - `5` = saltar `FP_VARIANT_S2` (PS#2: edificios/graderíos/árboles).
  - `6` = saltar `FP_VARIANT_WATER` (PS#1/PS#8/PS#18/PS#24: agua, reflejos, fondo).
  - `7` = saltar `S2` + `WATER`.
  - `8` = saltar `S1`; `9` = saltar `FULL`; `10` = saltar `S0`.
  - Se amplió el parser de `rsx_diag_blend_off` a `0..10` (`source/telemetry.c`).
- **Nueva clave `fog_enabled`** (`1` por defecto, `0` desactiva la niebla en `submit_draw_command`; `source/telemetry.c`, `source/telemetry.h`).
- **Despliegue:** FTP OK (`23:24:39 GMT`, `19,965,488` B), instalación webMAN `HTTP=200`/`INSTALL_RC=0`, `EBOOT.BIN` en consola `Last-Modified 2026-12-30 23:24:53 GMT`.

**A/B #3 configurado en la PS3** (`build/hw_usm000113_cfg_ab3_skip_s2_water.txt`, subido y verificado):
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=7
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
Qué prueba: si los edificios negros, las manchas moradas y los polígonos del fondo desaparecen al saltar **PS#2 (S2) y WATER**, entonces el origen está en esas variantes; si persisten, quedan S1/FULL/FFP o una causa común de texturas/niebla (para la que ya está la clave `fog_enabled=0`).

**Qué observar en el A/B #3:** (a) graderíos/árboles/paredes negros; (b) polígonos negros al fondo y deformación de edificios al moverse; (c) si desaparece el césped o parte del escenario; (d) qué se ve donde estaban las paredes/techos. Después salir limpio por PS/Home → Salir y avisar para descargar el log y confirmar `rsx_diag: … blend_off=7`.

### 5.6 Resultado A/B #3 (`rsx_diag_blend_off=7`, skip S2+WATER) y A/B #4 (`rsx_diag_blend_off=5`)

**Respuesta literal del usuario:**
> «a desaparecen b no, hay parpadeo ccesped»

Lectura: **(a)** al saltar S2+WATER, las texturas negras y la niebla morada **desaparecen**; **(b)** los polígonos negros del fondo / deformación **no** desaparecen y hay **parpadeo**; **(c)** solo queda césped.

**Log descargado:** `build/hw_usm000113_ab3/usm_boot.log` (`67,056` B, 0 `WARN`/`FATAL`, hasta `hb[58]`, ~254 s).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `rsx_diag: alpha_test_off=0 blend_off=7 (solo draws Mode 0; depth/cmask intactos)`
- `build: timestamp=2026-12-30 23:22:22 UTC`
- Contadores FP al final: `fp=669/28/0` → con S2 y WATER saltados solo se emiten draws `S0` y `28` draws `S1` (no hay `FULL`).

**Interpretación:**
- **(a) desaparecen:** las texturas negras/moradas proceden de **S2 (PS#2)** o **WATER (PS#1/PS#8/PS#18/PS#24)**, no de S0 ni de la ruta DXT nativo (ya descartada en A/B #1).
- **(b) persisten + parpadeo:** con S2 y WATER saltados quedan draws `S0` y `S1`; los polígonos negros del fondo y el parpadeo deben venir de la variante **S1** (o de draws `S0` opacos/no blended que no se saltan en modo 7). El siguiente discriminante es el modo 8 (saltar solo `S1`).
- **(c) césped:** el campo sigue dibujándose por draws no S2/WATER (S0/S1).

**Siguiente prueba A/B #4 configurada en la PS3:** `rsx_diag_blend_off=5`, que salta **solo S2** (mantiene WATER, S1 y S0):
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=5
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
- Si con modo 5 las texturas negras/moradas **siguen apareciendo** (y desaparecieron con modo 7), el causante es **WATER** (PS#1/PS#8/PS#18/PS#24). Si con modo 5 **desaparecen**, el causante es **S2 (PS#2)**.
- Si tras esto queda por resolver el parpadeo/polígonos del fondo, el siguiente modo sin recompilar es `rsx_diag_blend_off=8` (saltar solo `S1`).

### 5.7 Resultado A/B #4 (`rsx_diag_blend_off=5`, skip S2 solo) y A/B #5 (`USM000114`, modo 8)

**Respuesta literal del usuario:**
> «a siguen b si c igua lineas normales, numeros y t amarilla parpadea»

Lectura: **(a)** las texturas negras/niebla morada **siguen apareciendo**; **(b)** sí siguen los polígonos negros del fondo / deformación y el parpadeo; **(c)** el resto igual: líneas normales, números y «T» amarilla parpadeando.

**Log descargado:** `build/hw_usm000113_ab4/usm_boot.log` (`321,568` B, 0 `WARN`/`FATAL`, hasta `hb[310]`, ~1 521 s).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `rsx_diag: alpha_test_off=0 blend_off=5 (solo draws Mode 0; depth/cmask intactos)`
- `build: timestamp=2026-12-30 23:22:22 UTC`
- Contadores FP al final: `fp=621/49/0`.

**Conclusión:**
- El modo 5 salta **solo S2** y las texturas negras/moradas **siguen**; el modo 7 salta S2+WATER y **desaparecían** → el causante de las texturas negras/moradas es **WATER** (PS#1, PS#8, PS#18, PS#24 o FFP que caiga en WATER), **no PS#2**.
- Los polígonos negros del fondo y el parpadeo persisten tanto con S2 saltado (modo 5) como con S2+WATER saltados (modo 7); el único grupo de draws 3D que quedó en modo 7 aparte de S0 es **S1** (`fp=669/28/0`, 28 draws S1). Siguiente discriminante: modo 8 (saltar solo S1).

**Build `USM000114.pkg` (diagnóstico ampliado):**
- **Paquete:** `USM000114.pkg` (`19,965,488` B, SHA-256 `A3F142E0BBC8F44B926D9C4B879FEF53507858C77C5549A2BD2E32DB2688CDF5`), build `2026-12-31 00:02:00 UTC`, `[HardGate] .text = 64,132,852 B`.
- **Modos nuevos para aislar WATER** (`rsx_diag_blend_off` ampliado a `0..15`):
  - `11` = saltar WATER con `stage1_mode == 11` (PS#1 agua/reflejo).
  - `12` = saltar WATER con `stage1_mode == 10` (PS#8).
  - `13` = saltar WATER con `stage1_mode == 9` (PS#18/#24 shadow+alpha).
  - `14` = saltar WATER con `stage1_mode == 13` (PS#53/#54 partículas; añadido en esta sesión).
  - `15` = saltar WATER con `stage1_mode == 0` (otras).
- **Despliegue:** FTP OK (`31 Dec 00:04:07 GMT`, `19,965,488` B), instalación webMAN `HTTP=200`/`INSTALL_RC=0`, `EBOOT.BIN` en consola `Last-Modified 2026-12-31 00:04:12 GMT`, `19,949,872` B.

**A/B #5 configurado en la PS3** (`build/hw_usm000113_cfg_ab5_skip_s1.txt`, verificado tras instalar `USM000114`):
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=8
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
El modo 8 salta **solo S1**. Si los polígonos negros del fondo/parpadeo **desaparecen** con modo 8 → vienen de S1; si **persisten** → vienen de draws `S0` opacos (que el modo 8 no salta). (Las texturas negras/moradas volverán a aparecer porque WATER se vuelve a dibujar en modo 8.)

### 5.8 Resultado A/B #5 (`USM000114`, `rsx_diag_blend_off=8`, skip S1) y A/B #6 (modo 11: WATER/PS#1)

**Respuesta literal del usuario:**
> «a si, ademas los personajes se ven negros, el problema parece z targetin entre la niebla y los edificios, persiste, la y esa del futbol americano se ve bien, letras en cancha parpadean»

**Log descargado:** `build/hw_usm000114_ab5/usm_boot.log` (`62,471` B, 0 `WARN`/`FATAL`, hasta `hb[49]`).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `rsx_diag: alpha_test_off=0 blend_off=8 (solo draws Mode 0; depth/cmask intactos)`
- `build: timestamp=2026-12-31 00:02:00 UTC`
- Contadores FP al final: `fp=600/112/0` (los draws S1 saltados no se contaron).

**Interpretación:**
- **(a) sí vuelven las texturas negras/moradas:** coherente, porque WATER se vuelve a dibujar en modo 8. Confirma que el origen de las texturas negras/moradas es WATER.
- **Los personajes se ven negros:** los personajes se dibujan por la variante **S1** (coincide con la sonda `FP_ID` de `USM000103`, donde S1 = Peter/Venom en amarillo); saltar S1 los oscurece/elimina. Evidencia adicional de que S1 es de personajes, no del fondo.
- **El problema de polígonos negros / niebla / parpadeo persiste:** saltar solo S1 no lo elimina. Como tampoco se eliminó saltando S2+WATER (modo 7), el grupo de draws que queda en ambos casos es **S0** (y FULL, que es 0). Los polígonos negros del fondo probablemente son draws `S0` **opacos** (los S0 blended los saltaba el modo 3 y también persistían). La impresión del usuario «parece z targeting entre la niebla y los edificios» es consistente con capas de niebla/agua de WATER y con la profundidad de los pases, pero aún no está demostrada.
- **«La Y y esa del fútbol americano se ve bien, letras en cancha parpadean»:** el parpadeo afecta solo a un subconjunto de decales de la cancha; las líneas quedaron constantes en A/B #1 y aquí algunas letras se ven estables y otras parpadean. El polygon offset sí recibe valores no nulos (`[RSX-POLYOFF]`), pero falta calibrar signo/escala o cubrir los draws donde están esas letras.

**Siguiente prueba A/B #6 configurada en la PS3:** `rsx_diag_blend_off=11`, que salta solo los draws **WATER con `stage1_mode == 11` (PS#1 agua/reflejo)**:
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=11
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
- Si las texturas negras/moradas **desaparecen** con el modo 11 → el causante es **PS#1** (`stage1_mode=11` en WATER).
- Si **siguen** → probar modo 12 (WATER `stage1_mode=10`, PS#8) y después modo 13 (`stage1_mode=9`, PS#18/#24). No hace falta recompilar: `USM000114` ya tiene los modos 11–15.

### 5.9 Incidencia: cuelgue al pulsar «New Game» con modo 11 (`USM000114`)

**Mensaje del usuario:**
> «se colgó al aplastar new game en la run 1»

**Evidencia del log descargado** (`build/hw_usm000114_ab6/usm_boot.log`, `25,689` B, 195 líneas):
- Cabecera: `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`, `rsx_diag: alpha_test_off=0 blend_off=11`, `build: timestamp=2026-12-31 00:02:00 UTC`.
- Secuencia del cuelgue:
  ```
  [  45878 ms][00d2] hb[17] ph=RUNNING | f=2178 60.0fps(16.7ms ppu=0.8ms) 1280x720->1280x720 drw=88 tri=176 | ...
  [  46880 ms][00d2] WATCHDOG STALL (5s): ph=RUNNING ic=23989404 sh=22489015 fn=0xfff000c0<-0x00582a4c shim=WaitForSingleObject
  [  50893 ms][00d2] hb[18] ph=RUNNING | f=2178 60.0fps(16.7ms ppu=0.8ms) 1280x720->1280x720 drw=88 tri=176 | ...
  [  53002 ms][00d2] [SYSUTIL] XMB overlay state -> 1 (draw=1 menu=0)
  [ 111065 ms][00d2] home: SYSUTIL_EXIT_GAME received; waiting for guest Present thread to exit cleanly
  [ 112742 ms][00d2] [SYSUTIL] XMB overlay state -> 0 (draw=0 menu=0)
  [ 116071 ms][00d2] home: no guest progress for 5000 ms (waited 5000 ms); stopping host subsystems and exiting
  [ 116085 ms][00d2] [D3D9-RSX] Render thread shut down cleanly
  ```
- `build/hw_usm000114_ab6/usm_diag.txt` (snapshot de `SHUTDOWN`):
  ```
  [ACTIVE PPU/WIN32 THREADS]
    ppu_main_wd    ppu=013800d2 w32= 0 state=RUN      wait_ms=    0 ...
    usm_logic       ppu=013800d4 w32= 1 state=THR      wait_ms=74384 h=80012ca3 tgt=00582a80(ThreadJoin) fn=fff000c0<-00582a4c shim=none
    win32_worker    ppu=013800d9 w32=101 state=RUN      wait_ms=    0 ...
  [UNIMPLEMENTED STUBS: 1 distinct / 4 total hits]
            4 hits  BINKW32.dll   !_BinkOpen@8                          pops= 8 caller=00629a5f
  ```
- El frame counter deja de avanzar en `f=2178` (hb[17] y hb[18] idénticos). El hilo `usm_logic` queda en `WaitForSingleObject` (watchdog), luego en `ThreadJoin` sobre `0x00582a80`. El hilo de render no reporta cuelgue; al pulsar PS/Home el host logra cerrar el render thread limpiamente y termina por el fallback de 5 s.

**Interpretación:** el cuelgue está en el hilo de lógica del juego esperando un objeto Win32/hilo, no en un bucle del render thread. No está demostrado que lo cause el modo 11: puede ser (a) un efecto de saltar draws PS#1 durante la carga de New Game, (b) una regresión de los cambios previos de esta sesión (USM000111–114), o (c) un comportamiento preexistente de la ruta New Game (p. ej. la dependencia de `BINKW32.dll!_BinkOpen@8`, que está stubbeada y aparece con 4 hits). Hace falta aislarlo.

**Acción tomada:** se restauró en la PS3 la configuración canónica (`rsx_diag_blend_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`, `rsx_diag_alpha_test_off=0`) manteniendo `USM000114.pkg` instalado. El A/B #6 (modo 11) queda **incompleto** por este cuelgue y no se ha obtenido resultado visual de qué subtipo de WATER causa las texturas negras.

**Próxima prueba solicitada:** lanzar `USM000114` con `rsx_diag_blend_off=0` y pulsar «New Game».
- Si **vuelve a colgarse** con modo 0 → el cuelgue no es específico del modo 11; se bisecciona instalando el build anterior `USM000111.pkg` (o `USM000107.pkg` si sigue en la consola) para determinar si es una regresión de esta sesión.
- Si **funciona** → el cuelgue es específico de saltar los draws `WATER` con `stage1_mode == 11` (PS#1) durante New Game; se evitará ese modo y se aislará el problema de texturas negras con los modos 12/13 (PS#8 / PS#18-24) o por otra vía.

### 5.10 Confirmación: modo 0 funciona; A/B #6b (modo 12, PS#8)

**Respuesta literal del usuario:** «funciona» (refiriéndose a `USM000114` con `rsx_diag_blend_off=0`).

**Log verificado:** `build/hw_usm000114_mode0_newgame/usm_boot.log` (`28,370` B, 0 `WARN`/`FATAL`):
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 00:02:00 UTC`
- `phase: -> RUNNING (active rendering loop)` a los 2 790 ms
- `hb[15]` con `fp=310/82/0` → el juego llegó a gameplay sin cuelgue.

**Conclusión:** el cuelgue de §5.9 es específico de saltar los draws `WATER` con `stage1_mode == 11` (PS#1) durante la ruta de New Game (o de la temporización que provoca ese salto). Se **abandona el modo 11** como vía de diagnóstico.

**Siguiente prueba A/B #6b configurada en la PS3:** `rsx_diag_blend_off=12`, que salta solo los draws **WATER con `stage1_mode == 10` (PS#8)**:
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=12
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
- Si las texturas negras/moradas **desaparecen** → el causante es **PS#8** (`stage1_mode=10` en WATER, `stage2_mode=4`), observable con el par VS#12 + PS#8.
- Si **siguen** → siguiente modo 13 (WATER `stage1_mode=9`, PS#18/#24).
- Si esta vez **se cuelga** también con modo 12 al pulsar New Game → saltar draws WATER en la carga no es fiable; se volverá a modo 0 y se usará una sonda no destructiva (tintado por subtipo) o pruebas dentro de partida ya cargada.

### 5.11 Resultado A/B #6b (modo 12, WATER `stage1_mode=10` / PS#8) y A/B #6c (modo 13)

**Respuesta literal del usuario:**
> «mo desaparecen, no desaparece, no se cuelga»

Lectura: las texturas negras/moradas **no desaparecen**; el problema de fondo/polígonos **no desaparece**; **no se cuelga** al pulsar New Game.

**Log descargado:** `build/hw_usm000114_ab6b/usm_boot.log` (`120,896` B, 0 `WARN`/`FATAL`, hasta `hb[109]`, ~522 s).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `rsx_diag: alpha_test_off=0 blend_off=12 (solo draws Mode 0; depth/cmask intactos)`
- `build: timestamp=2026-12-31 00:02:00 UTC`
- Contadores finales: `fp=541/92/0`.

**Conclusión:** saltar solo WATER `stage1_mode=10` (PS#8) **no** elimina las texturas negras/moradas ni los polígonos oscuros. PS#8 no es el causante principal. No hubo cuelgue.

**Siguiente prueba A/B #6c configurada en la PS3:** `rsx_diag_blend_off=13`, que salta solo los draws **WATER con `stage1_mode == 9` (PS#18/#24, shadow+alpha)**:
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=13
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
- Si las texturas negras/moradas **desaparecen** → el causante es **PS#18/#24** (`stage1_mode=9` + `stage2_mode=3`): la capa de sombra/alpha está oscureciendo las superficies.
- Si **siguen** → quedan los modos 14 (WATER `stage1_mode=13`, PS#53/#54) y 15 (WATER `stage1_mode=0`, otras) sin recompilar.

### 5.12 Resultado A/B #6c (modo 13, WATER `stage1_mode=9` / PS#18/#24) y A/B #6d (modo 15)

**Respuesta literal del usuario:** «todo igual».

**Log descargado:** `build/hw_usm000114_ab6c/usm_boot.log` (`30,788` B, 0 `WARN`/`FATAL`, hasta `hb[17]`).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `rsx_diag: alpha_test_off=0 blend_off=13 (solo draws Mode 0; depth/cmask intactos)`
- `build: timestamp=2026-12-31 00:02:00 UTC`
- Contadores finales: `fp=561/86/0`.

**Conclusión:** saltar solo WATER `stage1_mode=9` (PS#18/#24) no cambia nada visible: PS#18/#24 no es la causa. No hubo cuelgue.

**Siguiente prueba A/B #6d configurada en la PS3:** `rsx_diag_blend_off=15` (saltar WATER con `stage1_mode == 0`, el resto de draws WATER):
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=15
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
- Si las texturas negras/moradas **desaparecen** → el causante está en WATER con `stage1_mode=0` (FFP/otros con Stage 2/3).
- Si **siguen** → solo quedarían los modos 14 (PS#53/#54) y 11 (PS#1, que causó el cuelgue en New Game); se probará 14 y, si tampoco, quedará PS#1 como único candidato WATER.

### 5.13 Resultado A/B #6d (modo 15, WATER `stage1_mode=0`) y A/B #6e (modo 14)

**Respuesta literal del usuario:** «todo igual».

**Log descargado:** `build/hw_usm000114_ab6d/usm_boot.log` (`57,992` B, 0 `WARN`/`FATAL`, hasta `hb[49]`, ~209 s).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `rsx_diag: alpha_test_off=0 blend_off=15 (solo draws Mode 0; depth/cmask intactos)`
- `build: timestamp=2026-12-31 00:02:00 UTC`
- Contadores finales: `fp=79/0/0`.

**Conclusión:** saltar WATER con `stage1_mode=0` no cambia nada visible. Quedan como únicos candidatos dentro de WATER: **PS#53/#54 (`stage1_mode=13`)** y **PS#1 (`stage1_mode=11`)**.

**Siguiente prueba A/B #6e configurada en la PS3:** `rsx_diag_blend_off=14` (saltar WATER `stage1_mode == 13`, partículas aditivas PS#53/#54):
```ini
hud=1
udp=0
verbose_fs=0
home_guard=0
rsx_diag_alpha_test_off=0
rsx_diag_blend_off=14
fp_variants=1
native_dxt=1
tile_zcull=0
vp_skin=1
```
- Si las texturas negras/moradas **desaparecen** → el causante es PS#53/#54.
- Si **siguen** igual → dentro de WATER solo queda **PS#1 (`stage1_mode=11`)** como causante de las texturas negras/moradas; el modo 11 (saltar PS#1) fue el que provocó el cuelgue en New Game, así que se pasará a una sonda **no destructiva** (tintado/override de PS#1 manteniendo el draw) para confirmarlo y luego corregir PS#1.

### 5.14 Resultado A/B #6e (modo 14, WATER `stage1_mode=13` / PS#53/#54) y sonda no destructiva PS#1 (`USM000115`)

**Respuesta literal del usuario:** «todo igual».

**Log descargado:** `build/hw_usm000114_ab6e/usm_boot.log` (`28,462` B, 0 `WARN`/`FATAL`, hasta `hb[15]`).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `rsx_diag: alpha_test_off=0 blend_off=14 (solo draws Mode 0; depth/cmask intactos)`
- `build: timestamp=2026-12-31 00:02:00 UTC`
- Contadores finales: `fp=601/177/0`.

**Conclusión por eliminación dentro de WATER:** se han saltado por separado `stage1_mode` 10 (modo 12), 9 (modo 13), 0 (modo 15) y 13 (modo 14), y en todos los casos «todo igual». El único subtipo de draw WATER con fog que queda es **`stage1_mode == 11` = PS#1 (agua/reflejo/`lerp(t1*t3, cur*t2, t0.a)`, alpha `col0.a*t2.a`)**. El modo 11 (saltar PS#1) es el que colgó New Game en §5.9, por lo que no se puede usar para confirmar visualmente.

**Sonda no destructiva implementada (`USM000115.pkg`):**
- En `source/shaders/usm_fp_water.fcg` se añadió `#define USM_DIAG_PS1_TINT 1` y, tras la niebla y antes de la salida:
  ```hlsl
  #if USM_DIAG_PS1_TINT
      cur.rgb = lerp(cur.rgb, float3(1.0, 0.0, 1.0), m11);
      cur.a   = lerp(cur.a, 1.0, m11);
  #endif
  ```
  Es decir, **no se salta ningún draw**: los draws WATER con `stage1_mode == 11` (PS#1) se siguen enviando, pero se pintan en **magenta sólido** después de la niebla. Si las zonas negras/moradas se vuelven magenta, PS#1 es quien las pinta y cubre. Si el juego no se cuelga con esta sonda, confirma además que el cuelgue de §5.9 venía de saltar el draw, no de la ruta de carga en sí.
- **Paquete:** `USM000115.pkg` (`19,965,488` B, SHA-256 `C9BA2D02D04066FE482F197D9A38D4FC54AAAFE386B974C930505ABCA34E1A3A`), build `2026-12-31 04:41:28 UTC`, `[HardGate] .text = 64,132,852 B`.
- **Despliegue:** primera subida FTP cortada a 16,3 MB y borrada; segunda subida completa verificada (`19,965,488` B, `Last-Modified 31 Dec 04:46:29 GMT`), instalación webMAN `HTTP=200`/`INSTALL_RC=0`, `EBOOT.BIN` en consola `Last-Modified 2026-12-31 04:46:41 GMT`, `19,949,872` B.
- **Configuración en la PS3:** restaurada a la canónica `rsx_diag_blend_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`, `rsx_diag_alpha_test_off=0`.

**Qué pedir al usuario:** lanzar el juego (New Game) con `USM000115` y responder:
- (a) ¿las zonas que antes estaban negras/moradas aparecen ahora en **magenta**? ¿Qué zonas?
- (b) ¿se cuelga o funciona?
- (c) ¿los polígonos negros del fondo / deformación / parpadeo cambian?
- Después salir limpio y avisar para descargar el log (debe mostrar `build: timestamp=2026-12-31 04:41:28 UTC`, `telem … fp_var=1 native_dxt=1 …`, sin línea `rsx_diag`).

### 5.15 Resultado de la sonda magenta PS#1 (`USM000115`) y sonda de canales PS#1 (`USM000116`)

**Respuesta literal del usuario:**
> «los edificis se ven magenta, sigue elparpadeo»

**Log descargado:** `build/hw_usm000115_tint/usm_boot.log` (`166,131` B, 0 `WARN`/`FATAL`, hasta `hb[152]`, ~733 s).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 04:41:28 UTC`
- Sin línea `rsx_diag:` → modo 0 (sin overrides).

**Conclusión:** al teñir de magenta **solo** los draws WATER con `stage1_mode == 11` (PS#1), **los edificios se ven magenta**. Por tanto, los edificios (y las superficies oscuras que se ven negras/moradas) se dibujan con **PS#1**; no es una capa overlay de otro shader. El parpadeo continúa. Esto confirma PS#1 como origen del color anómalo de los edificios y descarta que el problema sea de S2/S1/S0 para esas superficies.

**Nuevo build de diagnóstico `USM000116.pkg` (sonda de canales PS#1, no destructiva y seleccionable en caliente):**
- En `source/shims/d3d9_rsx.c` (`submit_draw_command`) se pasa el selector `rsx_ps1_diag` al canal `f_pc0.w` solo para draws PS#1 (`stage1_mode == 11`).
- En `source/shaders/usm_fp_water.fcg` y `source/shaders/usm_fshader.fcg` se añadió el helper `usm_luma()` y el siguiente diagnóstico multiplicado por `m11` (solo PS#1), aplicado después de la niebla y con alpha 1:
  - `rsx_ps1_diag=0`: sin cambios (render normal).
  - `rsx_ps1_diag=1` (**dejado configurado**): `R = luma(stage0 * t2)`, `G = luma(t1 * t3)`, `B = t0.a`.
  - `rsx_ps1_diag=2`: texturas crudas `R = luma(t0)`, `G = luma(t1)`, `B = luma(t2)`.
  - `rsx_ps1_diag=3`: `R = luma(t3)`, `G = t2.a`, `B = factor de niebla`.
- **Nueva clave de configuración** `rsx_ps1_diag` en `source/telemetry.c`/`source/telemetry.h` (default 0, rango 0..3).
- **Paquete:** `USM000116.pkg` (`19,965,744` B, SHA-256 `51BB1A9A69F4827A865FF81E8089637C1AB5556E1349F217FA92AEA06ECB587E`), build `2026-12-31 04:55:13 UTC`, `[HardGate] .text = 64,133,108 B`.
- **Despliegue:** subida FTP completa verificada (`19,965,744` B, `Last-Modified 31 Dec 05:01:06 GMT`), instalación webMAN `HTTP=200`/`INSTALL_RC=0`; `EBOOT.BIN` en consola actualizado `Last-Modified 2026-12-31 05:01:54 GMT`, `19,950,128` B. `usm_telemetry.cfg` verificado con `rsx_diag_blend_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`, `rsx_ps1_diag=1`.

**Cómo leer el resultado del modo 1 (`rsx_ps1_diag=1`):** los edificios se pintan con `RGB = (R,G,B)` donde:
- **R** = luminancia de `stage0 * t2` (el término `v0*t0*t2` de PS#1),
- **G** = luminancia de `t1 * t3` (el término de reflejo/ventana),
- **B** = `t0.a` (factor de mezcla entre ambos).

Combinaciones: **rojo** = solo término 1 vivo; **verde** = solo término 2 vivo; **azul** = `t0.a` alto; **amarillo** = término 1 + `t0.a` altos y término 2 bajo (o R+G); **cian** = término 2 + `t0.a`; **magenta** = términos 1 y 2 altos; **blanco** = los 3 altos; **negro** = los 3 a cero. Lo que vea el usuario en los edificios determina si el fallo es que un término/textura llega a cero o que la mezcla elige el término oscuro.

**Qué pedir al usuario:** lanzar `USM000116` (cfg actual `rsx_ps1_diag=1`), pulsar New Game y decir de qué color se ven los edificios que antes eran negros/morados (y si se cuelga o no). Después, según el color, se probará `rsx_ps1_diag=2` y `=3` por cfg sin recompilar.

### 5.16 Resultado de `rsx_ps1_diag=1` (canales de PS#1): el término `stage0*t2` llega a cero

**Respuesta literal del usuario:**
> «la pared es azul, las ventanas cyan con un centro verde» (+ captura `image.png` 1280×720)

**Log descargado:** `build/hw_usm000116_ps1diag1/usm_boot.log` (`410,602` B, 0 `WARN`/`FATAL`, hasta `hb[395]`).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 04:55:13 UTC`
- Sin línea `rsx_diag:` → `rsx_diag_blend_off=0`.

**Análisis de la captura (Pillow, región del edificio derecho `(700,60)-(1150,200)`):**
- Clases dominantes por canal (umbral 0.55): `-GB` (cian: G y B altos, R bajo) = 30 787 px; `--B` (azul: solo B) = 17 950 px; `RGB` (blanco) = 9 898 px; `-G-` (verde) = 1 071 px; `RG-` = 196 px; `R--` = 16 px. Prácticamente **no hay rojo**.
- En el modo 1: `R = luma(stage0 * t2)`, `G = luma(t1*t3)`, `B = t0.a`.

**Interpretación:**
- **B alto (azul/cian) en paredes y ventanas** → `t0.a ≈ 1`: la textura T0 está llegando al shader (al menos su canal alfa) y el factor `t0.a` no es el problema.
- **G alto en ventanas/parte de fachada** → el término `t1*t3` sí llega en algunas zonas; en las paredes azules `G ≈ 0`.
- **R ≈ 0 en todas las superficies** → el término `stage0 * t2` = `col0 * t0 * t2` es **cero en la GPU**. Es decir, la causa del negro de los edificios está en que ese término se anula: o `T0.rgb` se muestrea como 0 (aunque su alpha sea 1), o `T2.rgb` (LUT `256×1`) se muestrea como 0, o `col0` es 0 en hardware.

**Siguiente prueba configurada en la PS3:** `rsx_ps1_diag=2`, que muestra las texturas crudas:
- **R** = luma(`t0`), **G** = luma(`t1`), **B** = luma(`t2`).
- Si los edificios se ven **azules** (solo B) → `t0` y `t1` son negros; si **magenta** (R+B) → `t1` es negro; si **amarillo** (R+G) → `t2` es negro; si **blanco** → las tres texturas llegan y el fallo estaría en `col0`/`stage0`.
- Tras la respuesta se decidirá el fix: si `t0` es negro en GPU, revisar la subida/muestreo de T0 (formato/swizzle/mips); si `t2` es negro, revisar la LUT `256×1` y `tc2_gen_mode`; si `t0`, `t1` y `t2` llegan, revisar `col0` de VS#1.

### 5.17 Resultado de `rsx_ps1_diag=2` (texturas crudas) y prueba `rsx_ps1_diag=4` (`USM000117`)

**Entrada del usuario:** captura `image.png` (1280×720) sin texto.
**Respuesta original (captura):** edificios con paredes **magenta/rosadas**, ventanas **azules**, y zonas **cian/verdosas**; personajes oscuros; HUD normal.
**Log descargado:** `build/hw_usm000116_ps1diag2/usm_boot.log` (`63,440` B, 0 `WARN`/`FATAL`, hasta `hb[51]`).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 04:55:13 UTC`, sin línea `rsx_diag` (`rsx_diag_blend_off=0`).
- Contadores finales: `fp=580/107/0`.

**Análisis de la captura (Pillow):**
- Región edificio derecho: 31,1 % `--B` (azul), 28,0 % `RGB`, 26,6 % `R-B` (magenta), 8,8 % `-GB` (cian), 5,3 % oscuro.
- Región edificio izquierdo: 34,7 % `RGB`, 24,2 % `R-B`, 24,1 % `--B`, 16,9 % `-GB`.
- Región edificio medio: 56,4 % `--B`, 17,5 % `RGB`, 15,9 % `R-B`, 10,2 % `-GB`.

**Interpretación:** en modo 2, `R=luma(t0)`, `G=luma(t1)`, `B=luma(t2)`:
- `t0` (R) está presente en las paredes (tonos rosados/magenta `R-B`) — no es una textura globalmente negra.
- `t2` (B) está presente prácticamente en todo (todos los tonos tienen B alto).
- `t1` (G) está presente en ventanas y zonas cian/verdosas.
- Por tanto **no** es que `T0` o `T2` estén ausentes en la GPU. El modo 1 mostraba R=luma(stage0*t2) muy bajo; como `stage0 = col0 * t0`, el factor que queda por comprobar es **`col0`** (salida de color de VS#1 a la GPU), o que el producto real sea simplemente muy oscuro en esas muestras.

**Nuevo modo 4 y build `USM000117.pkg`:**
- Se amplía `rsx_ps1_diag` a rango 0..4 (`source/telemetry.c`, `source/telemetry.h`, `source/shims/d3d9_rsx.c`, `usm_fp_water.fcg`, `usm_fshader.fcg`). El modo 4 muestra:
  - **R** = luma(`i.col0`) → color de vértice real que llega al FP (resultado de VS#1: `v2.x * c8.rgb`).
  - **G** = luma(`ps1_st0`) = luma(`col0 * t0`) → Stage 0.
  - **B** = luma(`ps1_st0 * t2`) → término 1 completo (`col0*t0*t2`).
- **Paquete:** `USM000117.pkg` (`19,965,872` B, SHA-256 `BD2A8E32EE5823A1A06213C99AF45C8EE76DD7DB9968422AED09204FC45ABB15`), build `2026-12-31 05:46:38 UTC`, `[HardGate] .text = 64,133,108 B`.
- **Despliegue:** FTP OK (`19,965,872` B, `Last-Modified 31 Dec 05:48:57 GMT`), instalación webMAN `HTTP=200`/`INSTALL_RC=0`, `EBOOT.BIN` en consola `Last-Modified 2026-12-31 05:49:10 GMT`, `19,950,256` B.
- **Configuración en la PS3:** `rsx_diag_blend_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`, `rsx_diag_alpha_test_off=0`, **`rsx_ps1_diag=4`**.

**Qué observar en el modo 4 (edificios):**
- **Rojo** (R alto, G y B bajos) → `col0` llega, pero `col0*t0` (G) es cero → problema de muestreo/valor de `t0` en esas zonas.
- **Amarillo** (R+G, B bajo) → `col0` y `col0*t0` llegan, pero `t2` multiplicado los anula → problema de muestreo de `T2` / LUT.
- **Blanco** (R+G+B) → los tres llegan; el término 1 no es cero y el problema sería la mezcla/fog/otro término.
- **Negro/oscuro sin rojo** → `col0` es cero en el FP → problema de la salida de color de VS#1 (`color_mode=3`, `u_mat = c8`) hacia el interpolador.
- Pedir también si se cuelga o no y salir limpio por PS/Home → Salir para descargar el log (debe mostrar `telem … rsx_ps1_diag=4` en el cfg y `build: timestamp=2026-12-31 05:46:38 UTC`; el log no imprime el valor de `rsx_ps1_diag`, solo el cfg en `telem: initialized` no lo muestra — se verifica por el archivo cfg leído de la consola).

### 5.18 Resultado de `rsx_ps1_diag=4` ("rojo") y build `USM000118` con diagnóstico ampliado + log de fog

**Respuesta literal del usuario:** «rojo».
**Log descargado:** `build/hw_usm000117_ps1diag4/usm_boot.log` (`36,993` B, 0 `WARN`/`FATAL`, hasta `hb[24]`).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 05:46:38 UTC`
- Contadores finales: `fp=565/179/0`.

**Lectura:** en modo 4, R = luma(`i.col0`), G = luma(`ps1_st0` = `col0*t0`), B = luma(`ps1_st0*t2`). «Rojo» significa que predomina R (col0 llega al FP). **No permite concluir que G y B sean cero**: con los valores esperados (col0 luma ≈ 0,47; stage0 ≈ 0,08; term1 ≈ 0,056) la salida tras gamma es aproximadamente `(181, 81, 69)`, que también se percibe rojo/naranja. Hace falta una lectura con canales amplificados o umbrales binarios.

**Nuevo build de diagnóstico `USM000118.pkg`** añade:
- `rsx_ps1_diag=5`: `RGB = saturate(modo4 × 4)` → hace visibles valores pequeños (si un término es exactamente 0 su canal desaparece).
- `rsx_ps1_diag=6`: presencia binaria (> 0,02) de `col0` (R), `stage0` (G) y `term1` (B) → colores puros rojo/verde/azul/amarillo/magenta/cian/blanco.
- `rsx_ps1_diag=7`: controles de Stage 0 (`R = f_stg0.x`, `G = f_stg0.y`, `B = f_stg0.z`); para PS#1 se espera `(0, 1, 0)` = verde.
- Log acotado `[RSX-FOG] #n en=… tablemode=… start=… end=… density=… vmode=… color=… -> u_fog=(…)` (primeras 16 combinaciones distintas) para verificar si la niebla que percibe el usuario se corresponde con los valores D3D9 recibidos.
- **Paquete:** `USM000118.pkg` (`19,966,512` B, SHA-256 `220D4A85882B443B8FF6E71521E6EED2EA73EE6F195F82DEE90103D3778A7A8A`), build `2026-12-31 05:53:17 UTC`, `[HardGate] .text = 64,133,364 B`.
- **Despliegue:** FTP OK (`19,966,512` B, `Last-Modified 31 Dec 05:55:30 GMT`), instalación webMAN `HTTP=200`/`INSTALL_RC=0`, `EBOOT.BIN` en consola `Last-Modified 2026-12-31 05:55:35 GMT`, `19,950,896` B.
- **Configuración en la PS3:** canónica + `rsx_ps1_diag=5` (`rsx_diag_blend_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`, `rsx_diag_alpha_test_off=0`).

**Qué pedir al usuario:** lanzar `USM000118` con `rsx_ps1_diag=5`, pulsar New Game y decir/de qué color se ven los edificios (idealmente captura). Si los tres términos están vivos, se verán colores claros/blancos (los tres canales altos); si falta el verde, `stage0` es 0; si falta el azul, `term1` es 0. Después salir limpio para descargar el log, donde además aparecerán las líneas `[RSX-FOG]` con el estado real de niebla.

### 5.19 Resultado de `rsx_ps1_diag=5` (canales ×4): R saturado, G bajo, B ≈ 0

**Entrada del usuario:** captura `image.png` (1280×720) sin texto.
**Log descargado:** `build/hw_usm000118_ps1diag5/usm_boot.log` (`43,784` B, 0 `WARN`/`FATAL`).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 05:53:17 UTC`
- `[RSX-FOG]` primeras 16 combinaciones: todas de arranque temprano con `en=0/1 tablemode=0 start=0 end=1.4013e-45 density=1 color=0x00000000 -> u_fog=(0,0,0)`; el tope de 16 se agotó antes del gameplay, por lo que no hubo muestra de niebla real en este run.

**Análisis de la captura (Pillow):** modo 5 = `saturate(modo4 × 4)`:
- Región de edificios `(160,130)-(1050,300)`: media `(164.7, 66.3, 49.2)`; clases dominantes: `R--` (solo rojo) **75,3 %**, `RGB` (saturado/HUD) 18,0 %, `R-B` 3,9 %.
- Edificio izquierdo `(160,160)-(640,290)`: media `(209.4, 67.2, 35.8)`; **93,3 % `R--`**; percentiles: R p50=254, G p50=74, B p50=25.
- Edificio derecho `(720,160)-(1050,300)`: media `(143.7, 56.6, 47.0)`; 68,0 % `R--`, 24,3 % `RGB`.

**Interpretación (con cautela por ser foto de TV):** R se satura → `col0` es alto. G mediano 74/255 → tras deshacer gamma y dividir por 4, `stage0 ≈ 0,016` (muy bajo; lo esperado con `col0≈0,47` y `t0≈0,22` es ≈ 0,10). B mediano 25/255 → `term1 ≈ 0,0015`, prácticamente cero. Es decir, **el término `col0 * t0 * t2` está casi anulado**, y el producto ya es muy bajo en Stage 0 (`col0 * t0`). Como en modo 2 `t0` se veía alto en las paredes y en modo 4/5 `col0` es alto, el siguiente factor a comprobar es el propio `u_stage0` que llega al FP: `f_stg0.x` (`tex_only`), `f_stg0.y` (`mul_scale`) y `f_stg0.z` (`add`/select). Para PS#1 debería ser `(0, 1, 0)`.

**Siguiente prueba configurada en la PS3:** `rsx_ps1_diag=7` (build `USM000118`, ya instalado):
- **R** = `f_stg0.x`, **G** = `f_stg0.y`, **B** = `f_stg0.z`.
- Si los edificios se ven **verdes** `(0,1,0)` → los controles llegan bien y `stage0` debería ser `col0*t0`; el fallo estaría en la muestra de `t0` en esas superficies o en el producto.
- Si se ven **negros/rojos** (sin verde) → `f_stg0.y` llega 0 al FP: la constante `u_stage0` no está llegando correctamente a la GPU en los draws PS#1, lo que anularía `col0 * t0` en todos esos draws (causa directa de edificios negros).
- Además, el log `[RSX-FOG]` volverá a capturarse (aunque el tope de 16 se agota en las conmutaciones de arranque); si hace falta, se ampliará el filtro para registrar solo estados con `tablemode != 0`.

**Qué pedir al usuario:** lanzar `USM000118` (cfg actual `rsx_ps1_diag=7`), pulsar New Game, decir de qué color se ven los edificios (idealmente captura) y si se cuelga. Después salir limpio para descargar el log.

### 5.20 Resultado de `rsx_ps1_diag=7` (controles Stage 0): «verde»

**Respuesta literal del usuario:** «verde».
**Lectura:** los edificios se ven verdes → `(R,G,B) = (f_stg0.x, f_stg0.y, f_stg0.z) = (0, 1, 0)` tal como se esperaba. Los controles de Stage 0 **sí llegan a la GPU**: `tex_only=0`, `mul_scale=1`, `add/select=0`. Por tanto `u_stage0` no es la causa.

**Contradicción a resolver:** en modo 2 `t0` (R) se veía con señal alta en las paredes (p50 ≈ 139/255 en la región derecha) y en modo 4/5 `col0` está saturado (R=254), pero en modo 5 `stage0 = col0*t0*f_stg0.y` salía muy bajo (G mediano 74/255 → ≈ 0,016 tras deshacer gamma y /4). Con `f_stg0.y=1`, `stage0` debería ser `col0*t0`. Para distinguir «valor pequeño atrapado por la cámara de TV» de «cero real», el modo 6 convierte cada término en 0/1 con umbral 0,02:
- **R** = (`luma(col0) > 0,02`), **G** = (`luma(stage0) > 0,02`), **B** = (`luma(stage0*t2) > 0,02`).
- **Amarillo** (R+G) → `stage0 > 0,02` y `term1 < 0,02` (se pierde al multiplicar por `t2`).
- **Rojo** (solo R) → `stage0 < 0,02` (se pierde en `col0*t0`, aunque ambos por separado parezcan altos).
- **Blanco** → los tres términos superan 0,02 (el oscurecimiento sería de magnitud, no de anulación).
- **Magenta** (R+B) → `stage0 < 0,02` pero `term1 > 0,02` (imposible si `term1 = stage0*t2` con `t2≤1`, indicaría que la diferencia está en otro factor).

**Configuración actual de la PS3:** `rsx_ps1_diag=6` (build `USM000118` ya instalado), resto de cfg canónico (`rsx_diag_blend_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`).

### 5.21 Resultado de `rsx_ps1_diag=6` («rojo») y build `USM000119` con modo 8 (`t0` / `stage0` / `col0` en la misma imagen)

**Respuesta literal del usuario:** «rojo».
**Log descargado:** `build/hw_usm000118_ps1diag6/usm_boot.log` (`65,927` B, 0 `WARN`/`FATAL`, hasta `hb[57]`, ~248 s).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 05:53:17 UTC`
- Contadores finales: `fp=406/82/0`.
- Las 16 líneas `[RSX-FOG]` siguen siendo del arranque temprano (`en=0/1`, `tablemode=0`, `u_fog=(0,0,0)`), agotando el tope antes del gameplay.

**Lectura:** modo 6 = `(luma(col0) > 0,02, luma(stage0) > 0,02, luma(stage0*t2) > 0,02)`. «Rojo» → R=1, G=0, B=0:
- `col0 > 0,02` (coherente con modo 5: R saturado).
- `stage0 = col0 * t0 < 0,02`.
- `term1 = stage0 * t2 < 0,02`.

**Paradoja a resolver:** en modo 2 `t0` se veía alto (p50 ≈ 139/255 en la región derecha), en modo 4/5 `col0` está saturado y en modo 7 `f_stg0=(0,1,0)` llega bien. Entonces `stage0 = col0 * t0 * 1` debería superar 0,02 de largo. Como las capturas son de ejecuciones/momentos distintos y la cámara del TV puede engañar en magnitudes, se necesita una imagen que muestre los tres a la vez en la misma ejecución.

**Nuevo build `USM000119.pkg`:**
- Modo 8 (`rsx_ps1_diag=8`): **R = luma(`t0`)** crudo, **G = luma(`stage0` = `col0*t0`)**, **B = luma(`col0`)**, todo en el mismo píxel y ejecución.
  - Si R y B altos y G bajo → el producto se pierde realmente en Stage 0 aunque las entradas individuales sean altas.
  - Si R y G altos → la lectura «rojo» del modo 6 no se corresponde con los valores reales (se revisaría la captura/umbral).
  - Si R bajo y B alto → `t0` se está muestreando bajo en ese momento/zonas, aunque en la captura del modo 2 se viera alto.
- Se añade log `[RSX-PS1DIAG] mode=N` al primer uso para confirmar en el log el modo activo.
- `[RSX-FOG]` ahora solo registra estados con `u_fog[2] > 0,5` (niebla activa), de modo que el próximo log contendrá los parámetros reales de niebla durante el gameplay.
- **Paquete:** `USM000119.pkg` (`19,966,512` B, SHA-256 `9A7C6CE1C9E19383FE651009C15D81DD64E430AE55832906F4115921BDA6B35D`), build `2026-12-31 06:23:16 UTC`, `[HardGate] .text = 64,133,492 B`.
- **Despliegue:** FTP OK (`19,966,512` B, `Last-Modified 31 Dec 06:25:34 GMT`), instalación webMAN `HTTP=200`/`INSTALL_RC=0`, `EBOOT.BIN` en consola `Last-Modified 2026-12-31 06:25:39 GMT`, `19,950,896` B.
- **Configuración en la PS3:** `rsx_ps1_diag=8`, `rsx_diag_blend_off=0`, `rsx_diag_alpha_test_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`.

**Qué pedir al usuario:** lanzar `USM000119` (cfg actual modo 8), pulsar New Game, enviar captura (o describir color y canales) y salir limpio. En el log se verá `[RSX-PS1DIAG] mode=8` y las líneas `[RSX-FOG]` de niebla activa.

### 5.22 Resultado del modo 8 («púrpura/magenta»), estado real de la niebla y `USM000120` (colores crudos)

**Respuesta literal del usuario:** «se ven purpura/magenta».
**Log descargado:** `build/hw_usm000119_ps1diag8/usm_boot.log` (`92,437` B, 0 `WARN`/`FATAL`, hasta `hb[86]`, ~395 s).
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 06:23:16 UTC`
- `[RSX-PS1DIAG] mode=8` a los 220 488 ms (confirma el modo activo).
- `[RSX-FOG] #1 en=1 tablemode=3 start=100 end=119 density=1 vmode=0 color=0xff292237 -> u_fog=(100,0.0526316,1)` → el juego sí fija **niebla lineal de tabla**, `FOGSTART=100`, `FOGEND=119`, color `0xFF292237` (morado), sin niebla de vértice. El shim la aplica tal cual: superficies con `pw > 119` quedan al 100 % del color de niebla (0,161,0,133,0,216 → tras gamma ≈ (111,102,127)).
- Contadores finales: `fp=397/82/0`.

**Interpretación del modo 8:** R = luma(`t0`), G = luma(`stage0`), B = luma(`col0`). «Púrpura/magenta» = R y B altos, G bajo, en la **misma ejecución y el mismo píxel**:
- `t0` se muestrea con señal alta.
- `col0` (salida de color de VS#1 hacia el FP) está alto.
- `stage0 = col0 * t0 * f_stg0.y` (con `f_stg0.y=1` confirmado en modo 7) sale bajo.

Esto descarta que la discrepancia anterior fuera solo por comparar capturas de ejecuciones distintas. La causa posible es que la **distribución por canales** de `col0` y `t0` sea casi disjunta (p. ej. `col0` muy azul y `t0` muy roja), de modo que ambas luminancias sean altas pero el producto componente a componente sea bajo; o un problema de codegen/compilación FP40 del shader. Para distinguirlo se muestran ahora los colores crudos.

**Nuevo build `USM000120.pkg` (modos 9–13):**
- `rsx_ps1_diag=9`: **R/G/B = `i.col0.rgb`** (color real de salida del vertex shader que llega al FP).
- `rsx_ps1_diag=10`: **R/G/B = `t0.rgb`** (textura T0 real muestreada por la GPU).
- `rsx_ps1_diag=11`: **R/G/B = `t2.rgb`** (LUT T2).
- `rsx_ps1_diag=12`: **R/G/B = `t1.rgb`**.
- `rsx_ps1_diag=13`: **R/G/B = `t3.rgb`**.
- Parser de `rsx_ps1_diag` ampliado a `0..13` (`source/telemetry.c`, `source/telemetry.h`, `source/shims/d3d9_rsx.c`, `usm_fp_water.fcg`, `usm_fshader.fcg`).
- **Paquete:** `USM000120.pkg` (`19,966,704` B, SHA-256 `CD0440790DB2265FC83F77647E87DEA27A307A39CB20459B73D4D5D704E3AF70`), build `2026-12-31 06:38:36 UTC`, `[HardGate] .text = 64,133,492 B`.
- **Subida FTP:** OK (`19,966,704` B, `Last-Modified 31 Dec 06:40:49 GMT`).
- **Instalación en PS3:** los dos primeros intentos de `/install.ps3/dev_hdd0/packages/USM000120.pkg` dieron timeout (`HTTP=000`, `RC=28`) mientras el juego seguía abierto (`USM000001` activo en `/cpursx.ps3`). Tras cerrar el juego, el reintento devolvió **`HTTP=200`/`INSTALL_RC=0`** y `EBOOT.BIN` en consola pasó a `Last-Modified 2026-12-31 06:53:55 GMT`, `19,951,088` B.
- **Configuración en la PS3:** `rsx_ps1_diag=9`, `rsx_diag_blend_off=0`, `rsx_diag_alpha_test_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`.

**Siguiente paso:** lanzar `USM000120` con `rsx_ps1_diag=9` y enviar captura del color de los edificios (`R/G/B = col0.rgb`). Si `col0` se ve morado/azulado intenso (como `u_mat=(0.514,0.427,0.69)`), la salida de color de VS#1 es correcta y el problema estará en la superposición de canales con `t0`; si `col0` se ve de otro color (p. ej. azul puro), el problema estará en la salida de color de VS#1.

### 5.23 Resultado de `rsx_ps1_diag=9` (col0.rgb): col0 llega lavanda claro; nuevo test de producto directo `USM000121` (modos 14/15)

**Entrada del usuario:** captura `image.png` (1280×720), sin texto.
**Análisis de la captura (Pillow):**
- Edificio superior izquierdo `(90,45)-(360,165)`: media `(192.9, 193.6, 209.5)`; medianas R=237, G=241, B=248; 66,5 % clasificados `RGB`, 28,4 % `--B`.
- Edificio superior derecho `(720,35)-(1120,150)`: media `(199.3, 198.5, 206.6)`; medianas R=219, G=229, B=237; 78,2 % `RGB`.
- Es decir, `col0.rgb` se ve como un **lavanda casi blanco**, consistente con `u_mat=(0.514,0.427,0.69)` tras la gamma del composite (`(188,173,215)`). No es azul puro ni rojo: la salida de color de VS#1 que llega al FP es razonable.

**Log:** `build/hw_usm000120_ps1diag9/usm_boot.log` (`2,298,955` B, 0 `WARN`/`FATAL`). Ojo: el archivo está rotado (`=== USM-PS3 Boot Log (rotated) ===`), empieza en `hb[4931]` y no contiene la cabecera `build: timestamp=`; sí contiene `[35559127 ms][00b9] [RSX-PS1DIAG] mode=9` (confirma el modo). Llegó hasta `hb[7530]` (~37 785 s de uptime; el juego quedó abierto mucho tiempo).

**Estado lógico:**
- `col0` llega con el color esperado (lavanda claro) → descartado que VS#1 entregue un color puro/disparatado.
- `t0` se ve con señal en modo 2 (`R ≈ 139/255` en la región del edificio derecho) → no es una textura globalmente negra.
- Aun así, los modos 5/6/8 indicaban `stage0 = col0 * t0` bajo (< 0,02). Esto puede ser: (a) una diferencia real de codegen/compilación FP40 entre el camino genérico de Stage 0 y el producto directo, o (b) que la captura del modo 2 y la del modo 6/8 correspondan a momentos/zonas distintas y el producto real sí sea bajo.

**Nuevo build `USM000121.pkg` con producto directo (evita `ps1_st0`):**
- `rsx_ps1_diag=14`: **R/G/B = `i.col0.rgb * t0.rgb`** (producto directo de col0 por T0, sin pasar por la variable `ps1_st0`).
- `rsx_ps1_diag=15`: **R/G/B = `i.col0.rgb * t0.rgb * t2.rgb`** (término 1 completo directo).
- **Paquete:** `USM000121.pkg` (`19,966,960` B, SHA-256 `51428B493D0C53A182A6732EA6F5BE7FFA7B9538719247A664057E74F4DF7983`), build `2026-12-31 17:30:00 UTC`, `[HardGate] .text = 64,133,492 B`.
- **Despliegue:** FTP OK (`19,966,960` B, `Last-Modified 31 Dec 17:32:21 GMT`); instalación webMAN `HTTP=200`/`INSTALL_RC=0` tras un primer intento con reset de conexión; `EBOOT.BIN` en consola `Last-Modified 2026-12-31 17:35:19 GMT`, `19,951,344` B.
- **Configuración en la PS3:** `rsx_ps1_diag=14`, `rsx_diag_blend_off=0`, `rsx_diag_alpha_test_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`.

**Resultado del modo 14 (`USM000121`):** el usuario envía dos capturas sin texto (`44919447…` y `bea2433c…`). Análisis Pillow:
- Captura 1: banda superior `(120,80)-(1050,260)` media `(117,3, 95,4, 122,6)`; banda izquierda media `(138,5, 103,6, 134,1)`; banda derecha media `(111,9, 108,2, 136,0)`.
- Captura 2: banda superior media `(107,1, 97,4, 122,7)`; banda derecha `(152,5, 137,6, 175,4)`.
- Visualmente los edificios aparecen **rosa/lavanda, con color y sin ser negros**, usando el producto directo `col0 * t0`. Es decir, `col0` y `t0` se multiplican correctamente si se calcula el producto directamente; el resultado oscuro/negro aparece por la ruta genérica de Stage 0/Stage 1 de WATER (la variable `ps1_st0` y los enmascarados de `f_stg0`/`f_stg1`), no porque las entradas sean oscuras.

**Log descargado:** `build/hw_usm000121_ps1diag14/usm_boot.log` (`237,609` B, 0 `WARN`/`FATAL`, hasta `hb[224]`):
- `telem: initialized (… fp_var=1 native_dxt=1 tile_zcull=0 vp_skin=1)`
- `build: timestamp=2026-12-31 17:30:00 UTC`
- `[40190 ms][00af] [RSX-PS1DIAG] mode=14`
- Contadores finales: `fp=428/80/0`.

---

## 6. Fix implementado: variante FP dedicada para PS#1 (`usm_fp_ps1.fcg`, `USM000122.pkg`)

Dado que el producto directo `col0 * t0` sí produce color visible y la ruta genérica de WATER no, se ha creado una variante específica para PS#1 que implementa la ecuación original directamente, sin `f_stg0`/`f_stg1` ni las máscaras genéricas:

- **Archivo nuevo:** `source/shaders/usm_fp_ps1.fcg`.
  - Ecuación: `rgb = lerp(t1.rgb * t3.rgb, v0.rgb * t2.rgb * t0.rgb, t0.a)`, `a = v0.a * t2.a`, luego fog `lerp(rgb, i.f_fog.gba, i.f_fog.r)`.
  - Sin ramas, 0 H-regs. Compilado: **11 instrucciones, 3 R-regs, 0 H-regs**; `patch_fp_ocol.py --check` OK.
- **`Makefile`:** añadidos `SHADER_FP_PS1`, su header generado `usm_fp_ps1_fpo.h`, objeto `usm_fp_ps1.fpo.o`, `.PRECIOUS`, y `usm_fp_ps1` al gate de H-regs de `Makefile:163-167`.
- **`source/shims/d3d9_rsx.c`:**
  - `#include "usm_fp_ps1_fpo.h"`.
  - Nuevo `FP_VARIANT_PS1` en el enum de variantes (antes de `FULL`; `FP_VARIANT_COUNT = 7`).
  - `k_fp_bins[]` incluye `usm_fp_ps1_fpo`.
  - Selección en `exec_cmd_draw`: si `s1_eff` ∈ (10.5, 11.5) → `FP_VARIANT_PS1` con `samp_bind_mask = 0xFu` (PS#1 original). El resto de WATER (modos 9, 10, 12/13/0) sigue yendo a `FP_VARIANT_WATER`.
  - `Shaders loaded` ahora registra también `ps1=%u B`.
- **Paquete:** `USM000122.pkg` (`19,967,216` B, SHA-256 `D274ECA287999779B36D699402C84BDD2D046D82AF80775F7C09AB737D63C617`), build `2026-12-31 18:57:12 UTC`, `[HardGate] .text = 64,133,588 B`.
- **Despliegue:** FTP OK (`19,967,216` B, `Last-Modified 31 Dec 18:59:39 GMT`); el primer intento de instalación webMAN dio timeout mientras el juego seguía activo; tras cerrarlo, `HTTP=200`/`INSTALL_RC=0`; `EBOOT.BIN` en consola `Last-Modified 2026-12-31 19:02:05 GMT`, `19,951,600` B.
- **Configuración en la PS3:** canónica y sin diagnóstico: `rsx_ps1_diag=0`, `rsx_diag_blend_off=0`, `rsx_diag_alpha_test_off=0`, `fp_variants=1`, `native_dxt=1`, `tile_zcull=0`, `vp_skin=1`.

**Qué debe probar el usuario:** lanzar el juego con `USM000122` (modo normal, sin tintes) y entrar al estadio contra Venom. Si los edificios ya muestran textura/color en vez de negros, el fix PS#1 funciona. Si no, se descarta la ruta genérica de Stage 0 como causa y quedaría revisar el orden/mezcla con `t2` y la niebla.

**Nota:** si se quiere comparar el nuevo PS#1 con el resto de diagnósticos, `rsx_ps1_diag` sigue disponible en `USM000122`, pero el modo 11 ya no aplica a PS#1 porque ahora usa `FP_VARIANT_PS1` en vez de `FP_VARIANT_WATER`.


