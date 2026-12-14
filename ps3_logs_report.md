# USM-PS3 — Análisis de Logs en PS3 (`192.168.18.103`)

**Consola:** PS3 (`192.168.18.103`)  
**Title ID:** `USM000001` (`/dev_hdd0/game/USM000001/USRDIR/`)  
**Fecha de los logs en PS3:** `Dec 10 06:52` (`usm_boot.prev.log`) y `Dec 10 07:16` (`usm_boot.log`, `usm_diag.txt`)  
**Crash log (`/dev_hdd0/tmp/usm_crash.txt`):** No presente (la ejecución más reciente no registró crash).

---

## 1. Resumen Ejecutivo

- **Estado general:** La última ejecución (`usm_boot.log`, `usm_diag.txt`) arrancó `USM.exe` correctamente, inicializó RSX (`1280x720` interno → `1920x1080` salida XMB), `DSOUND-SPU` (`48000 Hz stereo f32`) y `DINPUT -> DS3` (puerto 0 conectado), y corrió de forma estable durante **61.1 segundos** (`1755` frames, ~`29.89 fps`, `ppu_ms=0.45`, `0` OOM, `0` `icall` sin resolver).
- **Ejecución previa (`usm_boot.prev.log`):** Arrancó en modo bootstrap M0 porque `USM.exe` aún no estaba en `/dev_hdd0/game/USM000001/USRDIR/`, verificó memoria, endianness, video `1920x1080`, `handle_table` e `icall` (`42831` funciones) y cerró limpiamente (`SHUTDOWN`).
- **Puntos de atención observados en `usm_diag.txt`:**
  1. **Memoria XDR ajustada:** `avail=16.35 MB` de `209.00 MB` totales; el heap Win32 alcanzó `76.05 MB / 84.00 MB` (`peak=76.05 MB`, `oom=0`).
  2. **17 archivos faltantes (`fs MISS`):** `data\ForceNoShader`, `C:\USM\data\packs\sounds_PC.PAK` y 15 archivos `.WBK` de audio/streams.
  3. **3 stubs Win32/Bink sin implementar (`1030` hits totales):** `USER32.dll!MapVirtualKeyA` (`1024` hits), `BINKW32.dll!_BinkOpen@8` (`4` hits) y `USER32.dll!GetKeyboardState` (`2` hits).
  4. **Cola RSX:** `496` stalls y `562` flip waits (`11.66 s` acumulados en `61.1 s` de uptime), con `11` wraps de `geo_ring` y `6` wraps de `fp_ring`.

---

## 2. Métricas Clave del Snapshot (`usm_diag.txt`)

| Subsistema | Métrica | Valor observado |
|---|---|---|
| **Sistema** | Reason / Uptime / Phase | `HEARTBEAT` / `61115 ms` / `RUNNING` |
| **XDR** | Total / Usado / Disponible | `209.00 MB` / `192.65 MB` / `16.35 MB` |
| **Arena / Heap** | Arena / Heap usado / Pico / OOM | `98.00 MB` (`0x60000000`) / `76.05 MB / 84.00 MB` / `76.05 MB` / `0` |
| **Perm / Handles** | Perm / Handles activos (pico) / Fallos | `484 KB / 4096 KB` / `13470` (`13470`) / `0` |
| **icall** | Resolves / Cache hits / Misses / Unresolved | `1,872,593` / `1,869,123` (`99.81%`) / `3,470` / `0` |
| **Gráficos (RSX)** | Interno → Salida / Frames / FPS | `1280x720` → `1920x1080` / `1755` / `29.89 fps` (`33.45 ms`, `ppu=0.45 ms`) |
| **Draws / VRAM** | Draws / Tris / VRAM total | `88` / `176` / `72.14 MB` (`RT=31.92`, `Tex=19.11`, `Geo=21.11`) |
| **RSX Queue** | Flushes / Stalls / Flip waits | `1756` / `496` / `562` (`11,659,859 us`) |
| **RSX Rings / Staging** | `geo_wraps` / `fp_wraps` / `tex_evict` / Staging pico | `11` / `6` / `0` / `2176 KB` (`oom=0`) |
| **Audio** | Mixer / Bufs / Playing / Streaming / PCM / Dry | `active=1` / `20` / `1` / `1` / `8.54 MB` (`11302` blocks) / `dry=0`, `err=0` |
| **Input (DS3)** | Init / Conn / Port / Polls (empty) | `1` / `1` / `0` / `5278` (`4278` empty) |
| **Filesystem** | `opens_ok` / `opens_fail` / `loose_mod_hits` / Read | `32` / `17` / `0` / `35.28 MB` (`63` calls, `0` err) |

---

## 3. Hilos Activos (`usm_diag.txt`)

| Nombre | PPU ID | Win32 TID | Estado | Detalle |
|---|---|---|---|---|
| `ppu_main_wd` | `01150072` | `0` | `RUN` | Watchdog / telemetry heartbeat |
| `usm_logic` | `01150089` | `1` | `RUN` | `fn=fff000e8<-00582209` (`QueryPerformanceCounter`) |
| `dsound_mix` | `0115008a` | `0` | `RUN` | Mezclador SPU/libaudio (`48000 Hz stereo f32`) |
| `usm_rsx_render` | `0115008b` | `0` | `RUN` | Renderizado RSX |
| `win32_worker` | `01150091` | `101` | `EVT` | `wait_ms=795` en `h=80012e2b` (`WaitForSingleObject` desde `0x00582ab7`) |

---

## 4. Stubs Sin Implementar y Archivos Faltantes

### Stubs (`3` distintos / `1030` hits)
- `USER32.dll!MapVirtualKeyA` — `1024` hits (`pops=8`, `caller=00000000`)
- `BINKW32.dll!_BinkOpen@8` — `4` hits (`pops=8`, `caller=00a1fca8`)
- `USER32.dll!GetKeyboardState` — `2` hits (`pops=4`, `caller=00a1fd2c`)

### Archivos Faltantes (`17` misses)
- `data\ForceNoShader` (probing normal del juego)
- `C:\USM\data\packs\sounds_PC.PAK` (no presente en `/dev_hdd0/game/USM000001/USRDIR/data/packs/`)
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_MUSIC_EN.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT1.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT1_EN.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT2.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT2_EN.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_SFX_EN.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_INTERFACE.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_INTERFACE_EN.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_VOICE.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_SCENE.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_MISC.WBK`
- `C:\USM\DATA\SOUND\PC\CITY_ARENA\CITY_ARENA_EN.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\MARVEL_LOGO.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\ACTIVISION.WBK`
- `C:\USM\DATA\SOUND\PC\STREAMS\TREYARCH_LOGO.WBK` *(registrado en `usm_boot.log` línea 91 y en el Flight Recorder)*

---

## 5. Contenido Completo de los Logs

### 5.1 `/dev_hdd0/tmp/usm_boot.log` (15,729 bytes — `Dec 10 07:16`)

```text
=== USM-PS3 Boot & HEN Hardware Telemetry Log (TITLE_ID=USM000001) ===
[     63 ms][0072] telem: initialized (hud=1 udp=0 target=255.255.255.255:9999 verbose_fs=0)
[     64 ms][0072] phase: -> BOOT_INIT (main() entered)
[     66 ms][0072] boot: main() entered (sizeof(void*)=8, sizeof(f80)=8, GUEST_BASE=0x00400000)
[     67 ms][0072] phase: -> ARENA_RESERVE (sysMMapper/sysMemoryAllocate)
[     69 ms][0072] xdr: total=214016 KB (209.0 MB), avail=143296 KB (139.9 MB)
[    120 ms][0072] arena: mapped 98 MB via sysMMapper (1M) at host=0x60000000 (guest=0x00400000..0x065fffff)
[    147 ms][0072] phase: -> HANDLE_ICALL_INIT (handle_table + icall)
[    172 ms][0072] icall: registered 42831 recompiled functions
[    205 ms][0072] phase: -> VIDEO_QUERY (XMB display resolution)
[    209 ms][0072] video: XMB output 1920x1080 (1080p, res_id=1, scan=1, aspect=2)
[    212 ms][0072] phase: -> SELFTEST (M0 runtime verification)
[    213 ms][0072] selftest: PASS (Big-Endian LD/ST, xchg32, x87/cpuid, handle_table, icall)
[    215 ms][0072] phase: -> PE_LOAD (loading USM.exe)
[    396 ms][0072] loader: USM.exe mapped (base=0x00400000 size=0x005ea060 sections=5 entry=0x008223d6)
[    510 ms][0072] phase: -> WIN32_INIT (initializing Win32/RSX/DS3/DSound shims)
[    511 ms][0072] win32_heap: perm=4MB, heap=84.0 MB [0x00e00000..0x06200000), staging=4.0 MB [0x06200000..0x06600000)
[    519 ms][0072] [D3D9-RSX] Registered strong d3d9.dll::Direct3DCreate9 shim
[    520 ms][0072] win32_core: initialized (494 shims registered, hwnd=0x80010001, heap=0x80030000)
[    522 ms][0072] hud: Debug Telemetry HUD registered (toggle SELECT+L3)
[    527 ms][0072] win32_core: bound 329 PE32 IAT entries
[    528 ms][0072] win32: bound 329 PE32 IAT entries at 0x00400000
[    531 ms][0089] fldcw 0x027f (rounding=0, precision=2)
[    533 ms][0089] phase: -> GUEST_ENTRY (entering USM.exe entry point)
[    534 ms][0089] logic: entering translated entry point 0x008223d6 (guest esp=0x00a203d0)
[    572 ms][0089] win32_core: LoadLibraryA(C:\WINDOWS\system32\d3d9.dll)
[    573 ms][0089] win32_core: GetProcAddress(Direct3DCreate9) -> 0xfff007b0 (pops=4)
[    576 ms][0089] [D3D9-RSX] Staging arena ready: guest=0x06200000 size=4096 KB
[    577 ms][0089] phase: -> D3D9_CREATE (Direct3DCreate9)
[    578 ms][0089] [D3D9-RSX] Direct3DCreate9(SDK=32) -> 0x00a228a0
[    671 ms][0089] fs OPEN: 'C:\USM\data\game.ini' -> '/dev_hdd0/game/USM000001/USRDIR/data/game.ini' (56 B)
[    674 ms][0089] win32_core: LoadLibraryA(C:\WINDOWS\system32\dinput8.dll)
[    676 ms][0089] win32_core: GetProcAddress(DirectInput8Create) -> 0xfff007ac (pops=20)
[    677 ms][0089] win32_core: RegisterClassExA(wndproc=0x005941a0)
[    679 ms][0089] [DSOUND-SPU] DirectSoundCreate8 -> 0x01230500
[    680 ms][008a] [DSOUND-SPU] Mixer active: 48000 Hz stereo f32, blocks=8, start=0x40020000
[    681 ms][0089] win32_core: LoadLibraryA(C:\WINDOWS\system32\shell32.dll)
[    684 ms][0089] win32_core: GetProcAddress(SHGetFolderPathA) -> 0xfff00338 (pops=20)
[    693 ms][0089] win32_core: LoadLibraryA(C:\WINDOWS\system32\shell32.dll)
[    695 ms][0089] win32_core: GetProcAddress(SHGetFolderPathA) -> 0xfff00338 (pops=20)
[    704 ms][0089] shim STUB (first hit): USER32.dll!GetKeyboardState (pops=4, caller=0x00a1fe1c)
[    706 ms][0089] shim STUB (first hit): USER32.dll!MapVirtualKeyA (pops=8, caller=0x00000000)
[    717 ms][0089] phase: -> D3D9_CREATE (Direct3DCreate9)
[    718 ms][0089] [D3D9-RSX] Direct3DCreate9(SDK=2147483680) -> 0x00a228a0
[   1129 ms][008b] [D3D9-RSX] Shaders loaded: VP=1200 B (5 regs, vc=-1 mvp=0), FP=4352 B x 2891 slots (12286 KB)
[   1130 ms][008b] [D3D9-RSX] RSX Ready: disp=1920x1080, rt_pool=32688 KB (<= 32 MB), geo_ring=8 MB, io=4 MB
[   1132 ms][008b] phase: -> RSX_INIT (RSX initialized)
[   1134 ms][0089] [D3D9-RSX] IDirect3DDevice9 created: game_bb=1280x720 fmt=21 rsx_disp=1920x1080
[   1136 ms][008b] phase: -> FIRST_PRESENT (first RSX frame presented)
[   1138 ms][008b] phase: -> RUNNING (active rendering loop)
[   1141 ms][0089] fs MISS (first): 'data\ForceNoShader' (resolved '/dev_hdd0/game/USM000001/USRDIR/data/ForceNoShader')
[   1231 ms][0089] fs OPEN: 'Data\ump.dat' -> '/dev_hdd0/game/USM000001/USRDIR/data/ump.dat' (5061 B)
[   1236 ms][0089] win32_core: LoadLibraryA(d3d9.dll)
[   1238 ms][0089] win32_core: GetProcAddress(DebugSetMute) -> 0xfff00348 (pops=0)
[   1239 ms][0089] win32_core: LoadLibraryA(d3d9d.dll)
[   1241 ms][0089] win32_core: GetProcAddress(DebugSetMute) -> 0xfff00348 (pops=0)
[   1531 ms][0072] hb[1] ph=RUNNING | f=3 25.4fps(39.4ms ppu=108.5ms) 1280x720->1920x1080 drw=0 tri=0 | vram=59.0MB(rt=31.9 tex=7.1 geo=20.0 ev=0 qst=1) | xdr=176.5(av=32.5) heap=26.2/84.0(pk=26.2 oom=0) h=302(pk=302) | fs=ok:3/fail:1/mod:0/rd:6.0MB | aud=v:0/0 dry:0 | pad=1(p0) | ic=76613 sh=75226 stubs=513 fn=0xfff003c4<-0x00598bf8(ReadFile)
[   2586 ms][0072] hb[2] ph=RUNNING | f=3 25.4fps(39.4ms ppu=108.5ms) 1280x720->1920x1080 drw=0 tri=0 | vram=59.0MB(rt=31.9 tex=7.1 geo=20.0 ev=0 qst=1) | xdr=176.5(av=32.5) heap=26.2/84.0(pk=26.2 oom=0) h=301(pk=302) | fs=ok:3/fail:1/mod:0/rd:7.7MB | aud=v:0/0 dry:0 | pad=1(p0) | ic=219040 sh=75318 stubs=513 fn=0xfff00510<-0x004e1abb(qsort)
[   3223 ms][0089] fs MISS (first): 'C:\USM\data\packs\sounds_PC.PAK' (resolved '/dev_hdd0/game/USM000001/USRDIR/data/packs/sounds_PC.PAK')
[   3235 ms][0089] fs OPEN: 'C:\USM\data\packs\amalga_PC.PAK' -> '/dev_hdd0/game/USM000001/USRDIR/data/packs/amalga_PC.PAK' (57344 B)
[   3265 ms][0089] fs OPEN: 'C:\USM\data\packs\scnanims_PC.PAK' -> '/dev_hdd0/game/USM000001/USRDIR/data/packs/SCNANIMS_PC.PAK' (6991872 B)
[   3290 ms][0089] fs OPEN: 'data\packs\scnanims_PC.PAK' -> '/dev_hdd0/game/USM000001/USRDIR/data/packs/SCNANIMS_PC.PAK' (6991872 B)
[   3291 ms][0089] win32_core: DispatchMessageA(msg=0x1c wp=0x1 lp=0x0)
[   3293 ms][0089] win32_core: DispatchMessageA(msg=0x6 wp=0x1 lp=0x0)
[   3294 ms][0089] win32_core: DispatchMessageA(msg=0x7 wp=0x0 lp=0x0)
[   3590 ms][0072] hb[3] ph=RUNNING | f=5 3.5fps(288.6ms ppu=27.4ms) 1280x720->1920x1080 drw=1 tri=2 | vram=60.2MB(rt=31.9 tex=8.0 geo=20.3 ev=0 qst=1) | xdr=180.5(av=28.5) heap=74.6/84.0(pk=74.6 oom=0) h=482(pk=482) | fs=ok:8/fail:2/mod:0/rd:9.1MB | aud=v:0/16 dry:0 | pad=1(p0) | ic=262482 sh=115485 stubs=513 fn=0xfff003c8<-0x007a0091(ReadFileEx)
[   3918 ms][0089] fs OPEN: 'data\packs\back_panel.dat' -> '/dev_hdd0/game/USM000001/USRDIR/data/packs/back_panel.dat' (52147 B)
[   3959 ms][0089] fldcw 0x0e7f (rounding=3, precision=2)
[   4176 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_MUSIC_EN.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_MUSIC_EN.WBK')
[   4205 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT1.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_AMBIENT1.WBK')
[   4215 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT1_EN.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_AMBIENT1_EN.WBK')
[   4224 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT2.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_AMBIENT2.WBK')
[   4234 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT2_EN.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_AMBIENT2_EN.WBK')
[   4249 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_SFX_EN.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_SFX_EN.WBK')
[   4283 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_INTERFACE.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_INTERFACE.WBK')
[   4292 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_INTERFACE_EN.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_INTERFACE_EN.WBK')
[   4302 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_VOICE.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_VOICE.WBK')
[   4617 ms][0072] hb[4] ph=RUNNING | f=5 3.5fps(288.6ms ppu=27.4ms) 1280x720->1920x1080 drw=1 tri=2 | vram=60.2MB(rt=31.9 tex=8.0 geo=20.3 ev=0 qst=1) | xdr=180.5(av=28.5) heap=75.0/84.0(pk=75.0 oom=0) h=486(pk=486) | fs=ok:12/fail:11/mod:0/rd:9.4MB | aud=v:0/16 dry:0 | pad=1(p0) | ic=520581 sh=357320 stubs=513 fn=0xfff00510<-0x0079896c(qsort)
[   4826 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_SCENE.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_SCENE.WBK')
[   4863 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_MISC.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/STREAMS_MISC.WBK')
[   5027 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\CITY_ARENA\CITY_ARENA_EN.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/CITY_ARENA/CITY_ARENA_EN.WBK')
[   5626 ms][0072] hb[5] ph=RUNNING | f=12 4.2fps(235.8ms ppu=0.5ms) 1280x720->1920x1080 drw=444 tri=888 | vram=61.6MB(rt=31.9 tex=9.3 geo=20.3 ev=0 qst=5) | xdr=180.5(av=28.5) heap=75.0/84.0(pk=75.0 oom=0) h=514(pk=514) | fs=ok:17/fail:14/mod:0/rd:14.7MB | aud=v:0/16 dry:0 | pad=1(p0) | ic=542791 sh=375502 stubs=513 fn=0xfff00080<-0x007a00ca(SleepEx)
[   6633 ms][0072] hb[6] ph=RUNNING | f=36 26.2fps(38.2ms ppu=26.6ms) 1280x720->1920x1080 drw=444 tri=888 | vram=69.5MB(rt=31.9 tex=17.1 geo=20.5 ev=0 qst=13) | xdr=184.5(av=24.5) heap=75.2/84.0(pk=75.2 oom=0) h=7119(pk=7119) | fs=ok:17/fail:14/mod:0/rd:23.3MB | aud=v:0/16 dry:0 | pad=1(p0) | ic=691814 sh=491745 stubs=513 fn=0xfff0041c<-0x0053dda8(malloc)
[   7699 ms][0072] hb[7] ph=RUNNING | f=49 18.3fps(54.6ms ppu=6.6ms) 1280x720->1920x1080 drw=444 tri=888 | vram=69.8MB(rt=31.9 tex=17.3 geo=20.6 ev=0 qst=17) | xdr=186.5(av=22.5) heap=75.4/84.0(pk=75.4 oom=0) h=7255(pk=7255) | fs=ok:20/fail:14/mod:0/rd:25.1MB | aud=v:0/16 dry:0 | pad=1(p0) | ic=739726 sh=519731 stubs=513 fn=0xfff00510<-0x00551391(qsort)
[   8706 ms][0072] hb[8] ph=RUNNING | f=59 13.0fps(77.2ms ppu=11.4ms) 1280x720->1920x1080 drw=444 tri=888 | vram=70.0MB(rt=31.9 tex=17.3 geo=20.8 ev=0 qst=19) | xdr=186.5(av=22.5) heap=75.4/84.0(pk=75.4 oom=0) h=7279(pk=7279) | fs=ok:23/fail:14/mod:0/rd:26.1MB | aud=v:0/16 dry:0 | pad=1(p0) | ic=808881 sh=582749 stubs=513 fn=0xfff003c8<-0x007a0091(ReadFileEx)
[   9733 ms][0072] hb[9] ph=RUNNING | f=82 25.0fps(40.1ms ppu=26.2ms) 1280x720->1920x1080 drw=444 tri=888 | vram=70.2MB(rt=31.9 tex=17.5 geo=20.8 ev=0 qst=29) | xdr=186.5(av=22.5) heap=75.6/84.0(pk=75.6 oom=0) h=8028(pk=8028) | fs=ok:28/fail:14/mod:0/rd:31.0MB | aud=v:0/16 dry:0 | pad=1(p0) | ic=851078 sh=610620 stubs=513 fn=0xfff003c8<-0x007a0091(ReadFileEx)
[  10842 ms][0072] hb[10] ph=RUNNING | f=113 29.8fps(33.5ms ppu=13.7ms) 1280x720->1920x1080 drw=444 tri=888 | vram=70.2MB(rt=31.9 tex=17.5 geo=20.8 ev=0 qst=58) | xdr=186.5(av=22.5) heap=75.6/84.0(pk=75.6 oom=0) h=8027(pk=8028) | fs=ok:29/fail:14/mod:0/rd:33.2MB | aud=v:0/16 dry:0 | pad=1(p0) | ic=882541 sh=630556 stubs=513 fn=0xfff00844<-0x0076e9c8(Device::Present)
[  11401 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\MARVEL_LOGO.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/MARVEL_LOGO.WBK')
[  11438 ms][0089] shim STUB (first hit): BINKW32.dll!_BinkOpen@8 (pops=8, caller=0x00a1fca8)
[  11465 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\ACTIVISION.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/ACTIVISION.WBK')
[  11525 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\TREYARCH_LOGO.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/TREYARCH_LOGO.WBK')
[  12108 ms][0089] [DSOUND-SPU] detected streaming buffer (589824 bytes)
[  15868 ms][0072] hb[11] ph=RUNNING | f=320 60.0fps(16.7ms ppu=15.8ms) 1280x720->1920x1080 drw=38 tri=76 | vram=70.2MB(rt=31.9 tex=17.5 geo=20.8 ev=0 qst=257) | xdr=186.5(av=22.5) heap=75.7/84.0(pk=75.7 oom=0) h=8027(pk=8028) | fs=ok:32/fail:17/mod:0/rd:33.7MB | aud=v:1/17 dry:0 | pad=1(p0) | ic=1057752 sh=706432 stubs=517 fn=0xfff000e8<-0x0074a62d(QueryPerformanceCounter)
[  19262 ms][0089] win32_core: LoadLibraryA(C:\WINDOWS\system32\shell32.dll)
[  19266 ms][0089] win32_core: GetProcAddress(SHGetFolderPathA) -> 0xfff00338 (pops=20)
[  20877 ms][0072] hb[12] ph=RUNNING | f=548 30.3fps(33.0ms ppu=0.5ms) 1280x720->1920x1080 drw=25 tri=50 | vram=71.1MB(rt=31.9 tex=18.2 geo=21.0 ev=0 qst=396) | xdr=190.5(av=18.5) heap=76.0/84.0(pk=76.0 oom=0) h=11153(pk=11153) | fs=ok:32/fail:17/mod:0/rd:33.9MB | aud=v:2/19 dry:0 | pad=1(p0) | ic=2226358 sh=1710956 stubs=517 fn=0xfff0007c<-0x005d7026(Sleep)
[  21300 ms][0091] win32_thread: started guest start=0x00582a80 param=0x00000000 (win32_tid=101)
[  25885 ms][0072] hb[13] ph=RUNNING | f=698 30.0fps(33.3ms ppu=0.4ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=396) | xdr=192.6(av=16.4) heap=76.1/84.0(pk=76.1 oom=0) h=13470(pk=13470) | fs=ok:32/fail:17/mod:0/rd:34.1MB | aud=v:1/19 dry:0 | pad=1(p0) | ic=4280676 sh=3626154 stubs=1030 fn=0xfff0007c<-0x005d7026(Sleep)
[  30895 ms][0072] hb[14] ph=RUNNING | f=848 30.0fps(33.3ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=396) | xdr=192.6(av=16.4) heap=76.1/84.0(pk=76.1 oom=0) h=13470(pk=13470) | fs=ok:32/fail:17/mod:0/rd:34.3MB | aud=v:1/19 dry:0 | pad=1(p0) | ic=6375127 sh=5629933 stubs=1030 fn=0xfff00b00<-0x0076eb0c(VB::Unlock)
[  35907 ms][0072] hb[15] ph=RUNNING | f=999 30.1fps(33.3ms ppu=0.4ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=396) | xdr=192.6(av=16.4) heap=76.1/84.0(pk=76.1 oom=0) h=13470(pk=13470) | fs=ok:32/fail:17/mod:0/rd:34.3MB | aud=v:1/19 dry:0 | pad=1(p0) | ic=8466127 sh=7630801 stubs=1030 fn=0xfff0007c<-0x005d7026(Sleep)
[  40912 ms][0072] hb[16] ph=RUNNING | f=1149 30.1fps(33.2ms ppu=0.6ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=396) | xdr=192.6(av=16.4) heap=76.1/84.0(pk=76.1 oom=0) h=13470(pk=13470) | fs=ok:32/fail:17/mod:0/rd:34.5MB | aud=v:1/20 dry:0 | pad=1(p0) | ic=10500148 sh=9574879 stubs=1030 fn=0xfff0007c<-0x005d7026(Sleep)
[  46026 ms][0072] hb[17] ph=RUNNING | f=1302 33.5fps(29.9ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=496) | xdr=192.6(av=16.4) heap=76.1/84.0(pk=76.1 oom=0) h=13470(pk=13470) | fs=ok:32/fail:17/mod:0/rd:34.6MB | aud=v:1/20 dry:0 | pad=1(p0) | ic=11332694 sh=10315561 stubs=1030 fn=0xfff0007c<-0x005d7026(Sleep)
[  51087 ms][0072] hb[18] ph=RUNNING | f=1454 30.1fps(33.2ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=496) | xdr=192.6(av=16.4) heap=76.1/84.0(pk=76.1 oom=0) h=13470(pk=13470) | fs=ok:32/fail:17/mod:0/rd:34.9MB | aud=v:1/20 dry:0 | pad=1(p0) | ic=13418255 sh=12309881 stubs=1030 fn=0xfff000e8<-0x00582209(Sleep)
[  56097 ms][0072] hb[19] ph=RUNNING | f=1604 29.0fps(34.4ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=496) | xdr=192.6(av=16.4) heap=76.1/84.0(pk=76.1 oom=0) h=13470(pk=13470) | fs=ok:32/fail:17/mod:0/rd:35.1MB | aud=v:1/20 dry:0 | pad=1(p0) | ic=15508981 sh=14310546 stubs=1030 fn=0xfff0007c<-0x005d7026(Sleep)
[  61109 ms][0072] hb[20] ph=RUNNING | f=1754 30.0fps(33.4ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=496) | xdr=192.6(av=16.4) heap=76.1/84.0(pk=76.1 oom=0) h=13470(pk=13470) | fs=ok:32/fail:17/mod:0/rd:35.3MB | aud=v:1/20 dry:0 | pad=1(p0) | ic=17599811 sh=16310775 stubs=1030 fn=0xfff008e4<-0x0077d1b0(Device::SetRenderState)
```

### 5.2 `/dev_hdd0/tmp/usm_diag.txt` (7,932 bytes — `Dec 10 07:16`)

```text
=== USM-PS3 HARDWARE DIAGNOSTIC SNAPSHOT ===
Reason   : HEARTBEAT
Uptime   : 61115 ms
Phase    : RUNNING (active rendering loop)

[MEMORY / XDR / ARENA / HANDLES]
XDR      : total=209.00 MB  avail=16.35 MB  used=192.65 MB
Arena    : 98.00 MB (g_mem_base=0x60000000)
Heap     : used=76.05 MB / 84.00 MB  peak=76.05 MB  allocs=75774  frees=69797  oom=0
Perm     : used=484 KB / 4096 KB
Handles  : active=13470  peak=13470  alloc_fails=0
icall    : resolves=1872593  cache_hits=1869123  cache_misses=3470  unresolved=0 (last=0x00000000<-0x00000000)

[GRAPHICS / D3D9 -> RSX]
Display  : internal=1280x720  output=1920x1080  frames=1755  fps=29.89  frame_ms=33.45  ppu_ms=0.45
Draws    : draws=88  tris=176  culled=0  tex_uploads=3937
VRAM     : total=72.14 MB (RT=31.92  Tex=19.11  Geo=21.11)
RSX Queue: used=67728 B  peak=358640 B  flushes=1756  stalls=496  flip_waits=562 (11659859 us)
RSX Rings: geo_wraps=11  fp_wraps=6  tex_evict=0  tex_fail=0
Staging  : used=0 KB  peak=2176 KB  oom=0
RSX State: IDLE (last_cmd=8)

[AUDIO / DSOUND -> LIBAUDIO]
Mixer    : active=1  bufs=20  playing=1  streaming=1  pcm=8.54 MB  blocks=11302  dry=0  err=0

[INPUT / DINPUT -> DS3]
Pad      : inited=1  conn=1  port=0  mask=0x1  polls=5278  empty=4278  overlay=0  rumble=(0,0)

[FILESYSTEM / LOOSE LOADER]
FS       : opens_ok=32  opens_fail=17  loose_mod_hits=0  finds=2
IO       : read=35.28 MB (63 calls, 0 err)  write=0.00 MB (0 calls, 0 err)

[ACTIVE PPU/WIN32 THREADS]
  ppu_main_wd    ppu=01150072 w32= 0 state=RUN      wait_ms=    0 h=00000000 tgt=00000000() fn=00000000<-00000000 shim=
  usm_logic      ppu=01150089 w32= 1 state=RUN      wait_ms=    0 h=00000000 tgt=00000000() fn=fff000e8<-00582209 shim=QueryPerformanceCounter
  dsound_mix     ppu=0115008a w32= 0 state=RUN      wait_ms=    0 h=00000000 tgt=00000000() fn=00000000<-00000000 shim=
  usm_rsx_render ppu=0115008b w32= 0 state=RUN      wait_ms=    0 h=00000000 tgt=00000000() fn=00000000<-00000000 shim=
  win32_worker   ppu=01150091 w32=101 state=EVT      wait_ms=  795 h=80012e2b tgt=00000000(END EVENT) fn=fff000c0<-00582ab7 shim=WaitForSingleObject

[UNIMPLEMENTED STUBS: 3 distinct / 1030 total hits]
      1024 hits  USER32.dll    !MapVirtualKeyA                       pops= 8 caller=00000000
         4 hits  BINKW32.dll   !_BinkOpen@8                          pops= 8 caller=00a1fca8
         2 hits  USER32.dll    !GetKeyboardState                     pops= 4 caller=00a1fd2c

[MISSING FILES (17)]
  data\ForceNoShader
  C:\USM\data\packs\sounds_PC.PAK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_MUSIC_EN.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT1.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT1_EN.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT2.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT2_EN.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_SFX_EN.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_INTERFACE.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_INTERFACE_EN.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_VOICE.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_SCENE.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_MISC.WBK
  C:\USM\DATA\SOUND\PC\CITY_ARENA\CITY_ARENA_EN.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\MARVEL_LOGO.WBK
  C:\USM\DATA\SOUND\PC\STREAMS\ACTIVISION.WBK

[FLIGHT RECORDER (last events)]
  [   1141 ms][0089] FS_MISS    addr=00000000 clr=00000000 data\ForceNoShader
  [   1231 ms][0089] FS_OPEN    addr=000013c5 clr=00000000 Data\ump.dat
  [   3223 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\data\packs\sounds_PC.PAK
  [   3235 ms][0089] FS_OPEN    addr=0000e000 clr=00000000 C:\USM\data\packs\amalga_PC.PAK
  [   3265 ms][0089] FS_OPEN    addr=006ab000 clr=00000000 C:\USM\data\packs\scnanims_PC.PAK
  [   3290 ms][0089] FS_OPEN    addr=006ab000 clr=00000000 data\packs\scnanims_PC.PAK
  [   3918 ms][0089] FS_OPEN    addr=0000cbb3 clr=00000000 data\packs\back_panel.dat
  [   4176 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_MUSIC_EN.WBK
  [   4205 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT1.WBK
  [   4215 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT1_EN.WBK
  [   4224 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT2.WBK
  [   4234 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_AMBIENT2_EN.WBK
  [   4249 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_SFX_EN.WBK
  [   4283 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_INTERFACE.WBK
  [   4292 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_INTERFACE_EN.WBK
  [   4302 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_VOICE.WBK
  [   4826 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_SCENE.WBK
  [   4863 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\STREAMS_MISC.WBK
  [   5027 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\CITY_ARENA\CITY_ARENA_EN.WBK
  [  11401 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\MARVEL_LOGO.WBK
  [  11438 ms][0089] STUB       addr=00000000 clr=00a1fca8 BINKW32.dll!_BinkOpen@8
  [  11465 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\ACTIVISION.WBK
  [  11525 ms][0089] FS_MISS    addr=00000000 clr=00000000 C:\USM\DATA\SOUND\PC\STREAMS\TREYARCH_LOGO.WBK
  [  21300 ms][0091] THREAD     addr=00582a80 clr=00000065 win32_worker

[RECENT LOG TAIL]
  [  11465 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\ACTIVISION.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/ACTIVISION.W  [  11525 ms][0089] fs MISS (first): 'C:\USM\DATA\SOUND\PC\STREAMS\TREYARCH_LOGO.WBK' (resolved '/dev_hdd0/game/USM000001/USRDIR/DATA/SOUND/PC/STREAMS/TREYARCH_  [  12108 ms][0089] [DSOUND-SPU] detected streaming buffer (589824 bytes)
  [  15868 ms][0072] hb[11] ph=RUNNING | f=320 60.0fps(16.7ms ppu=15.8ms) 1280x720->1920x1080 drw=38 tri=76 | vram=70.2MB(rt=31.9 tex=17.5 geo=20.8 ev=0 qst=257)  [  19262 ms][0089] win32_core: LoadLibraryA(C:\WINDOWS\system32\shell32.dll)
  [  19266 ms][0089] win32_core: GetProcAddress(SHGetFolderPathA) -> 0xfff00338 (pops=20)
  [  20877 ms][0072] hb[12] ph=RUNNING | f=548 30.3fps(33.0ms ppu=0.5ms) 1280x720->1920x1080 drw=25 tri=50 | vram=71.1MB(rt=31.9 tex=18.2 geo=21.0 ev=0 qst=396)   [  21300 ms][0091] win32_thread: started guest start=0x00582a80 param=0x00000000 (win32_tid=101)
  [  25885 ms][0072] hb[13] ph=RUNNING | f=698 30.0fps(33.3ms ppu=0.4ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=396)  [  30895 ms][0072] hb[14] ph=RUNNING | f=848 30.0fps(33.3ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=396)  [  35907 ms][0072] hb[15] ph=RUNNING | f=999 30.1fps(33.3ms ppu=0.4ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=396)  [  40912 ms][0072] hb[16] ph=RUNNING | f=1149 30.1fps(33.2ms ppu=0.6ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=396  [  46026 ms][0072] hb[17] ph=RUNNING | f=1302 33.5fps(29.9ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=496  [  51087 ms][0072] hb[18] ph=RUNNING | f=1454 30.1fps(33.2ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=496  [  56097 ms][0072] hb[19] ph=RUNNING | f=1604 29.0fps(34.4ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=496  [  61109 ms][0072] hb[20] ph=RUNNING | f=1754 30.0fps(33.4ms ppu=0.5ms) 1280x720->1920x1080 drw=88 tri=176 | vram=72.1MB(rt=31.9 tex=19.1 geo=21.1 ev=0 qst=496
```

### 5.3 `/dev_hdd0/tmp/usm_boot.prev.log` (1,334 bytes — `Dec 10 06:52`)

```text
=== USM-PS3 Boot & HEN Hardware Telemetry Log (TITLE_ID=USM000001) ===
[     57 ms][0062] telem: initialized (hud=1 udp=0 target=255.255.255.255:9999 verbose_fs=0)
[     59 ms][0062] phase: -> BOOT_INIT (main() entered)
[     60 ms][0062] boot: main() entered (sizeof(void*)=8, sizeof(f80)=8, GUEST_BASE=0x00400000)
[     62 ms][0062] phase: -> ARENA_RESERVE (sysMMapper/sysMemoryAllocate)
[     63 ms][0062] xdr: total=214016 KB (209.0 MB), avail=143296 KB (139.9 MB)
[    114 ms][0062] arena: mapped 98 MB via sysMMapper (1M) at host=0x60000000 (guest=0x00400000..0x065fffff)
[    157 ms][0062] phase: -> HANDLE_ICALL_INIT (handle_table + icall)
[    191 ms][0062] icall: registered 42831 recompiled functions
[    192 ms][0062] phase: -> VIDEO_QUERY (XMB display resolution)
[    227 ms][0062] video: XMB output 1920x1080 (1080p, res_id=1, scan=1, aspect=2)
[    231 ms][0062] phase: -> SELFTEST (M0 runtime verification)
[    233 ms][0062] selftest: PASS (Big-Endian LD/ST, xchg32, x87/cpuid, handle_table, icall)
[    235 ms][0062] phase: -> PE_LOAD (loading USM.exe)
[    237 ms][0062] loader: /dev_hdd0/game/USM000001/USRDIR/USM.exe not present (M0 bootstrap mode)
[    238 ms][0062] M0_BOOT_OK: core memory, endianness, video (1920x1080), handle_table and icall verified
[    240 ms][0062] phase: -> SHUTDOWN (clean shutdown)
```
