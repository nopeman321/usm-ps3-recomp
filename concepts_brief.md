# Concepts Brief: Ultimate Spider-Man (PS3 Static Recompilation)

## 1. Problema y Restricción Dura que Falla Primero
Alcanzar 1080p nativos a 60 FPS sostenidos en hardware real de PS3 desde una recompilación estática x86→C→PPC64 presenta una contradicción física inmediata. Como referencia empírica, `the-deshpande/usm_switch` (derivado de `boomannotjeff/usm_vita`) corre en Nintendo Switch (ARM64 out-of-order, Little-Endian, 4 GB RAM) a 720p@30 en relojes base y requiere overclock para sostener 1080p@30. En PS3 enfrentamos un PPU in-order Big-Endian, 256 MB de XDR RAM (≈200–210 MB útiles bajo GameOS/HEN) y un RSX con bus de 128 bits (22.4 GB/s).

**Conclusión del Brainstorm**: 1080p@60 se define como techo máximo alcanzable por perfiles (**720p@60** objetivo principal de fluidez + **1080p@30/desbloqueado** objetivo de nitidez), soportado por resolución dinámica y descarga real a SPU.

## 2. Enjambre Goldfish de 6 Lentes + Contradicción TRIZ

| Lente Goldfish | Hallazgo crítico (qué se rompe) | Decisión arquitectónica acordada |
|---|---|---|
| **1. Contrarian** | ¿Por qué recompilar si `ps2_netemu` ya corre el juego? Si el port queda a 720p@25 fps con tirones de PPU, fracasa frente a la emulación oficial. | El port solo se justifica si supera el piso de 720p nativos a >30 fps estables, 16:9 real, 16x AF y menú vanilla+ integrado. |
| **2. Economía de RAM/CPU** | `USM.exe` (~4.6 MB x86, ≈44,032 funciones) expande su `.text` al compilarse a PPC64 entre 25 y 60 MB. Sumado al heap del motor NGL y memoria virtual fija (`0x00400000` / `0x09000000`), GameOS puede matar el proceso por OOM. | Compilar el bloque recompilado con `-Os -ffunction-sections -fdata-sections`, dividir funciones frías y mapear la arena de memoria del juego mediante `sys_mmapper` con presupuesto estricto ≤185 MB XDR. |
| **3. Endianness y PPU** | Hacer byte-swap en cada lectura de memoria Little-Endian sobre un PPU in-order destruye la caché de instrucciones y mata los 60 FPS. | Separación híbrida: mantener los `.PAK` 100% Little-Endian sin modificar, convertir solo texturas RSX (swizzled/DXT) y audio SPU al cargarse, y restringir `lwbrx`/`stwbrx` vía intrínsecos inline únicamente a la RAM emulada del juego. |
| **4. GPU / Ancho de banda RSX** | A 1080p sin compresión, el overdraw de partículas (Venom, humo, bloom) y el pase de contornos (inking) saturan los 22.4 GB/s de la GDDR3. | MSAA 2x habilitado solo en 720p; en 1080p forzar MSAA Off, depth-prepass ligero y render targets ajustables en caliente desde el menú. |
| **5. Determinismo 60 FPS** | Desbloquear el motor NGL a 60 FPS sin portar los hooks de delta-time rompe el balanceo, QTEs, animaciones de combate y física de cámara. | Integrar de base los offsets de `ThirteenAG/WidescreenFixesPack` como parches en C dentro del código levantado, nunca como hacks de memoria externos. |
| **6. Economía del Pipeline AI** | Enviar miles de funciones C recompiladas a Antigravity agota contexto y créditos; testear solo en RPCS3 introduce falsos positivos de rendimiento y VRAM. | Google AI Studio absorbe repos completos (vía Repomix) y diseña arquitectura/shims; Antigravity en swarms low ejecuta tareas acotadas por archivo, compila en Docker `ps3dev` y valida humo en RPCS3; el profiling de 60 FPS y memoria real se valida en hardware PS3. |
| **7. TRIZ (Contradicción)** | Queremos máxima nitidez (1080p) y máxima fluidez (60 FPS) sin exceder el presupuesto de PPU ni el ancho de banda RSX. | **Principio de Separación en el Espacio/Condición**: UI, HUD, fuentes y viñetas de cómic renderizados siempre a 1080p nativos sobre un framebuffer 3D configurable dinámicamente (720p / 900p / 1080p) más descarga de Audio a SPU #1 y culling/skinning a SPU #2. |

## 3. Decisión de Repositorio Base (Refinamiento Arquitectónico)
- **Repositorio Base Principal**: `boomannotjeff/usm_vita` (v1.1+) por su alineación directa con las restricciones de PS3:
  - `src/vita/d3d_cg.c` (traducción D3D9 → Cg, compatible con `cgcomp` para RSX).
  - Presupuesto estricto de RAM/VRAM (~300 MB / 128 MB) con recortes de memoria, LOD de mapa y control de texturas.
  - `src/vita/native.c` + `hot.txt` (hotspots reescritos en C nativo) + separación en 3 hilos (lógica / dibujo / render).
  - Iconos PlayStation nativos (`tools/make_glyphs.py` + `glyphs.h`).
  - Target `vpc/` + `usm_pc.exe` para depuración rápida del lifter en Windows.
- **Cherry-pick exclusivo (3 piezas)** desde `the-deshpande/usm_switch`:
  1. Separación de direcciones guest de 32 bits vs punteros host de 64 bits (`sizeof(void*) == 8` en PPC64).
  2. Menú overlay in-game con pestañas y guardado persistente.
  3. Escalado y render targets probados en 720p y 1080p.
