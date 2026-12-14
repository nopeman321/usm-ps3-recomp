# Especificación de Diseño: Ultimate Spider-Man PS3 (Static Recompilation)

## 1. Definición del Problema

Portar *Ultimate Spider-Man* (PC v1.0.0.1) de forma nativa a PlayStation 3 (PSL1GHT/PS3HEN/CFW) reutilizando `boomannotjeff/usm_vita` (v1.1+) como repositorio base principal y haciendo cherry-pick de 3 piezas clave de `the-deshpande/usm_switch` (separación de punteros 32/64 bits, menú overlay in-game y render targets 720p/1080p).

El objetivo técnico máximo es alcanzar **1080p a 60 FPS** (con perfiles degradables limpios a **720p@60** y **1080p@30**), incorporando los parches comunitarios vanilla+ (Widescreen, 60 FPS con física corregida, UI HD con iconos DualShock 3, paleta consola, distancia de dibujado, White Webs, Venom sin drenaje y Menú Debug) como opciones activables en tiempo real desde un menú overlay propio.

El desarrollo se orquestará en un pipeline de tres etapas (**Gemini → Google AI Studio → Antigravity con swarms low**) validado mediante pruebas autónomas en RPCS3 y verificación periódica en hardware real.

### 1.1 Goals
- Port jugable completo de inicio a fin en PKG instalable para PS3 (`TITLE_ID=USM000001`, compatible con PS3HEN y CFW).
- Perfil principal de fluidez **720p@60 FPS** y perfil de nitidez **1080p@30/desbloqueado** con resolución 3D dinámica y UI/HUD/Overlay siempre a resolución nativa XMB (hasta 1080p).
- Integración nativa en C de los parches vanilla+ (Widescreen 16:9, física 60 FPS corregida, iconos DualShock 3, paleta consola, distancia de dibujado, White Webs, Venom sin drenaje y Menú Debug) configurables en tiempo real.

### 1.2 Non-Goals
- No se soportan paquetes de texturas 4K sin downscale ni inyección TexMod en tiempo real.
- No se implementan funciones online, trofeos PSN ni multijugador.
- No se recompilan las versiones de PS2 (`PS2Recomp`) ni GameCube (Gekko).
- No se incluye Frame Generation por interpolación.

---

## 2. Plan Técnico y Arquitectura del Sistema

### 2.1 Capas de Arquitectura

#### Capa de Recompilación Estática (`recomp/`)
- Traducción de `USM.exe` (44,032 funciones) y stubs de `binkw32.dll` a C99 estricto compatible con `ppu-gcc`.
- **Particionado obligatorio y flags PPC64**: El lifter particiona la salida en ~150–250 unidades de traducción (`recomp_000.c` ... `recomp_200.c`) para compilación paralela en Docker (`make -j`) y soporte de LTO/Unity selectivo solo en hot loops, evitando OOM en `ppu-gcc` y saturación de caché de ramas del PPU. Las TUs recompiladas se compilan con `-O1 -ffunction-sections -fdata-sections -mminimal-toc` (debido a un ICE de GCC 7.2 en `-Os` dentro de `rs6000_savres_routine_name`, usando trampolines long-branch automáticos de `ppu-ld`, y `-mlongcall` reservado para `CORE_CFLAGS`) para evitar truncamientos `R_PPC64_REL24` (`±32 MB`) y desbordamiento de TOC (64 KB) manteniendo `.text ≤ 70 MiB`.
- **Memoria virtual desplazada (`g_mem_base`) y traslación branchless**: Acceso a la arena x86 mediante puntero base global (`uint8_t *g_mem_base` asignado vía `sys_mmapper`, `≤105 MB` contiguos) con traslación **sin ramas ni lookup tables** (`g_mem_base + (addr - GUEST_BASE)`). El lifter remapea estáticamente en tiempo de compilación las regiones de `USM.exe` (`0x00400000` y `0x09000000`) a offsets contiguos dentro del espacio `[0x00000000 .. 0x068FFFFF]` (`.text`/`.data` guest, heap dinámico `HeapAlloc`/`VirtualAlloc`, sub-arena de staging D3D9 para `Lock`/`LockRect`, stack guest y página guarda `NULL`), evitando accesos out-of-bounds y colisiones con el `.text` del `EBOOT.BIN` en LV2/GameOS (compatible con PS3HEN sin parches LV2).
- **Contrato de Marshaling 32/64 bits (`handle_table` e `icall`)**: Dado que PPC64 usa `sizeof(void*) == 8` y el código levantado asume punteros guest de 32 bits, `shims/` mantiene: (1) una tabla de handles thread-safe (protegida por `sysMutex` ligero / operaciones atómicas entre los 3 hilos PPU) de tamaño fijo con contadores de generación anti-ABA y bit alto reservado (`0x80000000 | slot_id`, reservando `0xFFFFFFFF` para `INVALID_HANDLE_VALUE`) para `HWND`, hilos y eventos Win32; (2) structs con vtables falsas en RAM guest para objetos D3D9 COM (`Direct3DCreate9`/`CreateDevice`) que despachan a `d3d9_rsx.c`; y (3) una tabla de despacho `icall` que mapea direcciones de código guest de 32 bits (`0x0040xxxx`) a punteros de función OPD PPC64 de 64 bits (incluyendo overrides en `native.c` y resolución de `lpStartAddress` en `CreateThread`).
- Acceso a memoria virtual x86 mediante macros de byte-swap hardware (`__builtin_bswap32` / ensamblador inline `lwbrx`, `lhbrx`, `stwbrx`) para evitar penalizaciones de branching.
- Optimización de jump tables (~360) con tablas de despacho estáticas y eliminación de cálculo de EFLAGS muertos en el lifter.
- Reutilización de `src/vita/native.c` y `hot.txt` de `usm_vita` para funciones críticas reescritas en C nativo.

#### Capa de Emulación de Sistema (`shims/win32_core.c`, `shims/fs_loose_loader.c`, `shims/dinput_ds3.c`)
- Reemplazo de Win32 API: hilos mapeados a `sysThreadCreate` (manteniendo la separación en 3 hilos de `usm_vita`: lógica / dibujo / render), sincronización a `sysMutex`/`sysCond`, reloj de alta precisión a `mftb` de 79.8 MHz del Cell.
- **Regla binaria estricta de `.PAK`**: Los archivos `.PAK` originales permanecen **100% Little-Endian sin modificar** para garantizar compatibilidad con el código levantado; solo las texturas convertidas para RSX (swizzled/DXT) y el audio SPU se transforman al cargarse en el shim.
- **Loose File Loader** en `shims/fs_loose_loader.c`: antes de abrir cualquier recurso dentro de `/dev_hdd0/game/USM000001/USRDIR/data/*.PAK`, consulta `/USRDIR/mods/` respetando la jerarquía de activos y un flag del menú.

#### Backend Gráfico D3D9 → libGCM / RSX (`shims/d3d9_rsx.c`)
- Implementación mínima del subconjunto real que invoca `Direct3DCreate9` en USM, tomando como base `src/vita/d3d_cg.c` de `usm_vita` y los render targets 720p/1080p de `usm_switch`.
- Compilación offline de shaders Cg vía `cgcomp` (vertex/fragment shaders dedicados para cel-shading, inking, niebla de Manhattan, bloom y post-process de gamma de consola).
- Doble buffer desacoplado opcional: capa 3D a resolución configurable (`720p` / `900p` / `1080p`) y capa 2D/UI/Overlay siempre a la resolución de salida XMB consultada al arranque en `main.c` vía `cellVideoOutGetState` / `cellVideoOutGetResolution` (hasta `1080p`).
- **Propiedad única de `libGCM` (`gcmContextData`)**: El hilo `render` es el único propietario de `gcmContextData` (FIFO RSX). Los hilos `dibujo` y `overlay` encolan comandos de dibujo/VBOs en un ring-buffer lock-free/sincronizado hacia el hilo `render`, evitando race conditions.
- **Pool estático de Render Targets y sincronización RSX**: Los render targets y Z-buffer se pre-asignan en un pool estático de VRAM dimensionado para el peor caso (`1080p + Z-buffer ≤ 32 MB`, haciendo aliasing/reúso de targets intermedios de bloom/DoF sobre el mismo pool). `gcmFinish()` se restringe exclusivamente a cambios manuales de perfil desde el menú; en modo `Dinámica`, se conmutan render targets pre-asignados mediante `gcmSetSurface` + labels/fences RSX sin vaciar la FIFO, guiados por histéresis de tiempo RSX (p.ej. `> 16.0 ms` durante `N` frames consecutivos) y con escalado UV en el pase composite/blit final hacia la capa 2D/UI nativa. Para `Lock`/`LockRect`, `d3d9_rsx.c` devuelve punteros de la sub-arena de staging dentro de `g_mem_base` y copia/swizzlea a VRAM en `Unlock`/`UnlockRect`.
- Filtrado Anisotrópico 16x forzado por defecto en el estado de samplers del RSX.

#### Descarga a SPU (`spu/`) y PPU SMT
- **SPU #1 (`spu/audio_mixer/`, DirectSound 8)**: Mezclador PCM y decodificación de flujos de DirectSound 8 hacia `audioPort` de PS3 con ring buffer de baja latencia y contadores de underruns auditables.
- **SPU #2 (`spu/perf_offload/`, Rendimiento 60 FPS)**: Invocado exclusivamente desde los batches NGL reescritos en `native.c` / `d3d9_rsx.c` para frustum culling y/o skinning de vértices. Opera estrictamente dentro de los **256 KB de Local Store** mediante DMA doble buffer (MFC) sincronizado por fences con el hilo de dibujo PPU antes del envío de VBOs al RSX; si un batch excede el presupuesto LS o el profiler no muestra ganancia neta, hace fallback limpio a ejecución en PPU.
- **Bink Video (`.dat`)**: Decodificado en el **segundo hilo hardware del PPU (SMT)** en M3; solo se movería a SPU si el profiler en consola real mostrara caídas de frame en cinemáticas.

#### Parches Vanilla+ y Menú Overlay In-Game (`overlay/`)
- Cherry-pick del menú overlay con pestañas de `usm_switch`, invocado con `L3 + R3` (o `SELECT + START`), renderizado sobre `libGCM` sin pausar destructivamente el contexto RSX.
- Iconos PlayStation nativos (×, □, △, ○, L/R) reutilizando `tools/make_glyphs.py` y `glyphs.h` de `usm_vita`.
- Persistencia en `/dev_hdd0/game/USM000001/USRDIR/settings.ini`.

---

### 2.2 Matriz de Features y Mods Ajustables en el Menú de Opciones

| Pestaña del Overlay | Opción ajustable | Valores / Rango | Origen técnico |
|---|---|---|---|
| **Gráficos** | Resolución 3D interna | 720p / 900p / 1080p / Dinámica | `d3d9_rsx` (pool estático + `gcmSetSurface`) |
| **Gráficos** | Antialiasing y Filtrado | MSAA Off / 2x (solo ≤720p) · AF 1x–16x | Estado de sampler/surface `libGCM` |
| **Gráficos** | Paleta y Sombras | PC Original / Gamma Consola (GC/PS2) · Bloom · DoF PS2 | Uniforms en shaders Cg (ThirteenAG) |
| **Gráficos** | Distancia de dibujado y LOD | 1x (Vanilla) hasta 4x · Niebla de Manhattan On/Off | Hooks de culling (ThirteenAG / `usm_vita`) |
| **Gráficos** | Estilo Cómic / Texturas | Telarañas Blancas (White Webs) · UI/Trajes HD 2x · Grosor Inking | Shader uniform + Loose File Loader |
| **Rendimiento** | Límite de FPS y Física | 30 FPS / 60 FPS (Física parcheada) / Desbloqueado | Hook de delta-time (ThirteenAG) |
| **Rendimiento** | VSync y Densidad | VSync On/Off/Adaptativo · Tráfico y Peatones (50%–100%) | Hooks NGL + `gcmSetFlipMode` |
| **Controles** | Mapeo DualShock 3 | Iconos PS3 Nativo · Balanceo R2/L2 · Vibración On/Off · Inversión X/Y y Sensibilidad | `shims/dinput_ds3.c` + `glyphs.h` (`usm_vita`) |
| **Jugabilidad / QoL** | Mods Vanilla+ | Saltar Intros · Venom sin drenaje en Free Roam · Pausa rápida de mapa | Parches directos en funciones NGL |
| **Debug / QA** | Herramientas y Telemetría | Menú Debug PS2 (krystalgamer) · HUD FPS / PPU ms / RSX ms / XDR MB · Log a disco | Integración `usm-debug-menu` + profiler interno |

---

### 2.3 Presupuesto de Memoria (Hard Gate)

| Región | Capacidad Total | Asignación Máxima Permitida | Mecanismo de Control |
|---|---|---|---|
| **XDR RAM (Main)** | 256 MB (~205 MB útiles en GameOS) | **≤ 195 MB totales** (`.text` recompilado ≤ 70 MiB en `-O1` por ICE de GCC 7.2 en `-Os` + arena x86/heap dinámica 64–95 MB en `reserve_guest_arena` + buffers SPU/audio ≤ 15 MB + `.data`/`.rodata`/stacks/`libGCM` FIFO/`sys_fs` ≤ 20 MB) | Monitor de telemetría + fallo automático en CI si `.text` supera 70 MiB |
| **GDDR3 VRAM (RSX)** | 256 MB (~249 MB útiles) | **≤ 210 MB** (Framebuffers 1080p + Z-buffer ≤ 32 MB + texturas base/HD 1K-2K ≤ 150 MB + VBOs/shaders ≤ 28 MB) | Presupuesto LRU en `d3d9_rsx`; prohibidas texturas 4K sin downscale |

---

## 3. Alternativas Consideradas y Descartadas (Registro Anti-Revisión)

1. **Usar `the-deshpande/usm_switch` como repo base completo**: Descartado. Asume ~3.1 GB de RAM y OpenGL/Mesa; se usa `boomannotjeff/usm_vita` (v1.1+) como base y solo se hace cherry-pick de 3 piezas (punteros 32/64 bits, menú overlay y render targets 720p/1080p).
2. **Recompilación desde PS2 (`PS2Recomp`)**: Descartada. Mantiene penalización Little-Endian, añade traducción compleja de EE/VU0/VU1/GS y parte de peores assets, mientras PS3 ya ejecuta `ps2_netemu`.
3. **Recompilación desde GameCube (Gekko Big-Endian)**: Descartada para V1. Aunque elimina el byte-swap en CPU, carece de mapa de funciones existente para USM y requiere emular las etapas TEV del Flipper en el RSX.
4. **Paquete de texturas 4K (`evgesha_jk` íntegro) o inyección TexMod en tiempo real**: Descartados. Agotan los 256 MB de VRAM del RSX y añaden stuttering de lectura en HDD. Se usarán únicamente assets pre-convertidos a 1K/2K vía Treyarch Toolkit o Loose File Loader.
5. **Frame Generation por interpolación**: Descartado. Consume ancho de banda RSX y memoria extra introduciendo latencia e inestabilidad visual.

---

## 4. Plan de Implementación y Fronteras Semánticas

- **FeatureRange (Alcance arquitectónico)**: Port jugable completo de inicio a fin en PKG instalable para PS3 (`TITLE_ID=USM000001`), con backend `d3d9_rsx` (Cg), descarga SPU de audio y culling/skinning, menú overlay con todas las opciones vanilla+ persistentes y suite de validación RPCS3/Hardware.
- **DetailedRange (Árbol de archivos y contratos iniciales)**:

```text
usm-ps3/
├── docs/designs/usm-ps3-recomp.md       # Spec aprobada (fuente de verdad para egm-drift-report)
├── tools/
│   ├── lifter/                          # Adaptación Big-Endian + g_mem_base del lifter de usm_vita
│   ├── asset_prep/                      # Scripts Python: downscale 1K/2K + glyphs.h DS3 + pak patch
│   └── rpcs3_harness/                   # Runner autónomo headless/GUI (captura logs, FPS, screenshots)
├── source/
│   ├── main.c                           # Bootstrap PS3, sys_mmapper (g_mem_base), detección 720p/1080p
│   ├── recomp/                          # Código C99 particionado (recomp_000..200.c, -Os) + native.c + hot.txt
│   ├── shims/
│   │   ├── win32_core.c                 # 3 hilos (lógica/dibujo/render), mutex, timers mftb, heap arena
│   │   ├── fs_loose_loader.c            # sys_fs + interceptor /mods/ (.PAK 100% Little-Endian)
│   │   ├── d3d9_rsx.c                   # Traductor D3D9 → libGCM + caché de estado RSX (base d3d_cg.c)
│   │   ├── dsound_spu.c                 # Puente DirectSound 8 → SPU #1 + audioPort
│   │   ├── bink_ppu.c                   # Puente binkw32 → segundo hilo hardware PPU (SMT)
│   │   └── dinput_ds3.c                 # Mapeo DualShock 3, analógicos R2/L2, rumble
│   ├── shaders/                         # Shaders Cg (.vcg/.fcg): cel, ink, bloom, gamma, ui
│   ├── patches/
│   │   ├── widescreen_60fps.c           # Hooks ThirteenAG (FOV, HUD, culling, delta-time)
│   │   ├── debug_menu_ps3.c             # Integración krystalgamer/usm-debug-menu
│   │   └── vanilla_mods.c               # SkipIntro, Venom no-drain, White Webs
│   └── overlay/
│       └── overlay_menu.c               # UI in-game + settings.ini + telemetría
└── spu/
    ├── audio_mixer/                     # Programa ELF SPU #1 (DirectSound 8)
    └── perf_offload/                    # Programa ELF SPU #2 (culling / skinning 60 FPS)
```

### 4.1 Hitos con Criterios de Verificación Observables

| Hito | Entregable | Criterio de verificación (RPCS3 autónomo + Hardware) |
|---|---|---|
| **M0: Toolchain y Esqueleto** | Build Docker `ghcr.io/altps3/ps3dev` generando `EBOOT.BIN` y `.PKG` válidos. | RPCS3 arranca el binario sin crash de LV2 y escribe latido de log en `/dev_hdd0/tmp/usm_boot.log`. |
| **M1: Arranque en Negro (CPU/FS)** | `recomp/` + `win32_core` + `fs_loose_loader` cargan `.PAK` hasta el bucle principal. | El log confirma inicialización de NGL y primera llamada a `Direct3DCreate9` con uso XDR ≤ 185 MB. |
| **M2: Primer Frame 3D (`d3d9_rsx`)** | Menú principal y ciudad de Queens renderizados a 720p con shaders Cg básicos. | Script de `rpcs3_harness` captura screenshot no negra (histograma válido) y cero errores de FIFO RSX. Validación inicial en hardware PS3. |
| **M3: Jugabilidad + SPU + DS3** | Audio SPU #1 sin underruns, Bink en PPU SMT funcional, control DualShock 3 completo. | 5 minutos de balanceo continuo con 0 crashes y tasa de underrun de audio < 0.1%. Checkpoint en hardware PS3. |
| **M4: Suite Vanilla+ y Overlay** | Integración de 60 FPS, Widescreen, Debug Menu, UI HD DS3 y toggles persistentes. | Al activar/desactivar cada opción en el menú y reiniciar, `settings.ini` conserva estado y refleja cambio visual. |
| **M5: Profiling 1080p/60fps en Consola Real** | Optimización de hotspots PPU (`lwbrx`, inlining, dead-flag stripping, SPU #2) y prueba en PS3 física. | Medición real en PS3: 720p@60 objetivo en balanceo libre y perfil 1080p sin drop de VRAM ni OOM. |

---

## 5. Riesgos y Mitigaciones

| Riesgo | Impacto | Mitigación |
|---|---|---|
| **Fragmentación XDR bajo GameOS/HEN** | `sys_mmapper` falla al reservar arena contigua de `≤105 MB`. | Reservar la arena al inicio de `main.c` (`SYS_MEMORY_PAGE_SIZE_1M`, fallback `64K`) antes de inicializar hilos/audio/RSX; si falla, reducir el heap dinámico guest hasta un piso mínimo viable (`≥ 64 MB` totales para `.text/.data` + heap mínimo NGL), abortando limpiamente con log diagnóstico si no se alcanza. |
| **Saturación de ancho de banda RSX (22.4 GB/s)** | Caídas de FPS en 1080p por overdraw de partículas (Venom, humo, bloom) e inking. | MSAA 2x limitado a ≤720p; en 1080p forzar MSAA Off, depth-prepass ligero y resolución 3D dinámica desde `d3d9_rsx.c`. |
| **Cuelgues de FIFO RSX al cambiar resolución** | Hang de GPU o caída de frame pacing al conmutar render targets. | Pool estático pre-asignado en VRAM (`≤ 32 MB`); `gcmFinish()` solo en cambios manuales del menú y `gcmSetSurface` + labels/fences RSX en modo `Dinámica`. |
| **Desbordamiento de Local Store en SPU #2 (256 KB)** | Crash o corrupción en culling/skinning. | DMA doble buffer vía MFC con batches acotados y fallback automático a PPU. |
| **Truncamiento de punteros 32/64 bits** | Corrupción de handles D3D9/Win32 en PPC64. | Tabla de handles `handle_table` (`uint32_t` ↔ `void*`) en `shims/` para todo objeto cruzado entre `recomp/` y `shims/`. |
| **Falsos positivos de rendimiento en RPCS3** | Optimización engañosa por CPU x86 moderna. | RPCS3 solo para corrección funcional y regresión; profiling de 60 FPS y VRAM obligatorio en PS3 física en M2, M3 y M5. |
