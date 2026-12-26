/* DirectInput 8 -> PlayStation 3 DualShock 3 (PSL1GHT io/pad.h) shim layer
 * for statically recompiled USM.exe on Cell PPU (PPC64 Big-Endian).
 *
 * Design invariants:
 *   - All COM objects in guest RAM (g_mem_base) are 8 bytes:
 *         [+0x00] uint32_t lpVtbl   (guest pointer to vtable built via win32_perm_alloc)
 *         [+0x04] uint32_t handle   (32-bit USM_HANDLE_DINPUT handle in handle_table)
 *   - All 64-bit host state lives strictly on the host heap behind handle_table.
 *   - Every DirectInput structure is read/written field-by-field in Little-Endian
 *     via LD8/LD16/LD32 and ST8/ST16/ST32 (no raw host struct memcpy into guest RAM).
 *   - Hardware polling uses ioPadInit(7), ioPadSetPressMode, ioPadGetInfo2,
 *     ioPadGetData (with len > 0 caching to prevent Bluetooth zero-flicker), and
 *     ioPadSetActDirect for dual-motor rumble.
 *   - Overlay combo (L3+R3 or SELECT+START) toggles overlay_capture edge-triggered;
 *     while captured, game reads neutral inputs and rumble is silenced.
 */

#include <io/pad.h>
#include <sys/mutex.h>
#include <sys/time.h>

#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "recomp/rt.h"
#include "telemetry.h"

extern volatile int g_usm_xmb_open;
#include "shims/handle_table.h"

typedef void (*usm_shim_fn)(Ctx* c);
extern uint32_t win32_perm_alloc(uint32_t size);
extern uint32_t win32_shim_register(const char* dll, const char* name, usm_shim_fn fn, int pops);
extern uint32_t win32_shim_new(const char* name, usm_shim_fn fn, int pops);

/* ---- Wrapper macros over win32_core.c ---- */
#define DI_PERM_ALLOC(sz)                    win32_perm_alloc((sz))
#define DI_SHIM_IMPORT(dll, name, fn, pops)  win32_shim_register((dll), (name), (fn), (pops))
#define DI_SHIM_VTABLE(name, fn, pops)       win32_shim_new((name), (fn), (pops))

/* ---- DirectInput 8 HRESULT codes ---- */
#define DI_OK                     0x00000000u
#define DI_NOEFFECT               0x00000001u
#define DI_NOTATTACHED            0x00000001u
#define DI_BUFFEROVERFLOW         0x00000001u
#define DI_PROPNOEFFECT           0x00000001u
#define DI_POLLEDDEVICE           0x00000002u

#define DI_E_NOTIMPL              0x80004001u
#define DI_E_NOINTERFACE          0x80004002u
#define DI_E_POINTER              0x80004003u
#define DI_E_FAIL                 0x80004005u
#define DI_E_OUTOFMEMORY          0x8007000Eu
#define DI_E_INVALIDARG           0x80070057u
#define DIERR_OBJECTNOTFOUND      0x80070002u
#define DIERR_NOTACQUIRED         0x8007000Cu
#define DIERR_INPUTLOST           0x8007001Eu
#define DIERR_DEVICENOTREG        0x80040154u
#define DIERR_UNSUPPORTED         DI_E_NOTIMPL

/* ---- DirectInput 8 constants ---- */
#define DI8DEVCLASS_ALL           0u
#define DI8DEVCLASS_DEVICE        1u
#define DI8DEVCLASS_POINTER       2u
#define DI8DEVCLASS_KEYBOARD      3u
#define DI8DEVCLASS_GAMECTRL      4u

#define DI8DEVTYPE_MOUSE          0x12u
#define DI8DEVTYPE_KEYBOARD       0x13u
#define DI8DEVTYPE_JOYSTICK       0x14u
#define DI8DEVTYPE_GAMEPAD        0x15u

#define DI8DEVTYPEMOUSE_STANDARD     (2u << 8)
#define DI8DEVTYPEKEYBOARD_PCENH     (4u << 8)
#define DI8DEVTYPEGAMEPAD_STANDARD   (2u << 8)
#define DIDEVTYPE_HID                0x00010000u

#define DIDC_ATTACHED             0x00000001u
#define DIDC_POLLEDDEVICE         0x00000002u
#define DIDC_EMULATED             0x00000004u
#define DIDC_FORCEFEEDBACK        0x00000100u

#define DIDFT_ALL                 0x00000000u
#define DIDFT_RELAXIS             0x00000001u
#define DIDFT_ABSAXIS             0x00000002u
#define DIDFT_AXIS                0x00000003u
#define DIDFT_PSHBUTTON           0x00000004u
#define DIDFT_BUTTON              0x0000000Cu
#define DIDFT_POV                 0x00000010u
#define DIDFT_FFACTUATOR          0x01000000u
#define DIDFT_MAKEINSTANCE(n)     (((uint32_t)(n) & 0xFFFFu) << 8)

#define DIDOI_FFACTUATOR          0x00000001u
#define DIDOI_ASPECTPOSITION      0x00000100u

#define DIENUM_STOP               0u
#define DIENUM_CONTINUE           1u

#define DIPH_DEVICE               0u
#define DIPH_BYOFFSET             1u
#define DIPH_BYID                 2u
#define DIPH_BYUSAGE              3u

#define DIPROPAXISMODE_ABS        0u
#define DIPROPAXISMODE_REL        1u

#define DIPROP_BUFFERSIZE         1u
#define DIPROP_AXISMODE           2u
#define DIPROP_GRANULARITY        3u
#define DIPROP_RANGE              4u
#define DIPROP_DEADZONE           5u
#define DIPROP_SATURATION         6u
#define DIPROP_FFGAIN             7u
#define DIPROP_FFLOAD             8u
#define DIPROP_AUTOCENTER         9u
#define DIPROP_CALIBRATIONMODE    10u
#define DIPROP_GUIDANDPATH        12u
#define DIPROP_INSTANCENAME       13u
#define DIPROP_PRODUCTNAME        14u
#define DIPROP_JOYSTICKID         15u
#define DIPROP_VIDPID             24u

#define DIGDD_PEEK                0x00000001u

/* Force Feedback flags & effect types */
#define DIEFT_ALL                 0x00000000u
#define DIEFT_CONSTANTFORCE       0x00000001u
#define DIEFT_RAMPFORCE           0x00000002u
#define DIEFT_PERIODIC            0x00000003u

#define DIEP_DURATION             0x00000001u
#define DIEP_SAMPLEPERIOD         0x00000002u
#define DIEP_GAIN                 0x00000004u
#define DIEP_TRIGGERBUTTON        0x00000008u
#define DIEP_TRIGGERREPEATINTERVAL 0x00000010u
#define DIEP_AXES                 0x00000020u
#define DIEP_DIRECTION            0x00000040u
#define DIEP_ENVELOPE             0x00000080u
#define DIEP_TYPESPECIFICPARAMS   0x00000100u
#define DIEP_STARTDELAY           0x00000200u
#define DIEP_ALLPARAMS            0x000003FFu
#define DIEP_START                0x20000000u
#define DIEP_NORESTART            0x40000000u
#define DIEP_NODOWNLOAD           0x80000000u

#define DIES_SOLO                 0x00000001u
#define DIEGES_PLAYING            0x00000001u

#define DIGFFS_EMPTY              0x00000001u
#define DIGFFS_STOPPED            0x00000002u
#define DIGFFS_PAUSED             0x00000004u
#define DIGFFS_ACTUATORSON        0x00000010u
#define DIGFFS_ACTUATORSOFF       0x00000020u
#define DIGFFS_POWERON            0x00000040u

#define DISFFC_RESET              0x00000001u
#define DISFFC_STOPALL            0x00000002u
#define DISFFC_PAUSE              0x00000004u
#define DISFFC_CONTINUE           0x00000008u
#define DISFFC_SETACTUATORSON     0x00000010u
#define DISFFC_SETACTUATORSOFF    0x00000020u

#define DI_INFINITE               0xFFFFFFFFu

/* DIJOYSTATE / DIJOYSTATE2 field offsets */
#define DIJOFS_X                  0x00u
#define DIJOFS_Y                  0x04u
#define DIJOFS_Z                  0x08u
#define DIJOFS_RX                 0x0Cu
#define DIJOFS_RY                 0x10u
#define DIJOFS_RZ                 0x14u
#define DIJOFS_SLIDER0            0x18u
#define DIJOFS_SLIDER1            0x1Cu
#define DIJOFS_POV0               0x20u
#define DIJOFS_BUTTON0            0x30u

/* DIMOUSESTATE field offsets */
#define DIMOFS_X                  0x00u
#define DIMOFS_Y                  0x04u
#define DIMOFS_Z                  0x08u
#define DIMOFS_BUTTON0            0x0Cu

/* Maximum constants */
#define DI_MAX_PADS               7u
#define DI_MAX_AXES               8u
#define DI_MAX_BUTTONS            16u
#define DI_MAX_EFFECTS            32u
#define DI_EVENT_RING_CAP         64u
#define DS3_READ_ERR_THRESHOLD    8u    /* consecutive ioPadGetData errors -> neutral + rumble off */

/* ---- GUID representation ---- */
typedef struct DiGuid {
    uint32_t d1;
    uint16_t d2;
    uint16_t d3;
    uint8_t  d4[8];
} DiGuid;

static const DiGuid kGuidIUnknown       = { 0x00000000u, 0x0000u, 0x0000u, {0xC0,0x00,0x00,0x00,0x00,0x00,0x00,0x46} };
static const DiGuid kGuidIDirectInput8A = { 0xBF798030u, 0x483Au, 0x4DA2u, {0xAA,0x99,0x5D,0x64,0xED,0x36,0x97,0x00} };
static const DiGuid kGuidIDirectInputDeviceA  = { 0x5944E680u, 0xC92Eu, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidIDirectInputDevice2A = { 0x5944E682u, 0xC92Eu, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidIDirectInputDevice7A = { 0x57D7C6BCu, 0x2356u, 0x11D3u, {0x8E,0x9D,0x00,0xC0,0x4F,0x68,0x44,0xAE} };
static const DiGuid kGuidIDirectInputDevice8A = { 0x54D41080u, 0xDC15u, 0x4833u, {0xA4,0x1B,0x74,0x8F,0x73,0xA3,0x81,0x79} };
static const DiGuid kGuidIDirectInputEffect   = { 0xE7E1F7C0u, 0x88D2u, 0x11D0u, {0x9A,0xD0,0x00,0xA0,0xC9,0xA0,0x6E,0x35} };
static const DiGuid kGuidJoystick       = { 0x6F1D2B70u, 0xD5A0u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidSysMouse       = { 0x6F1D2B60u, 0xD5A0u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidSysKeyboard    = { 0x6F1D2B61u, 0xD5A0u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidDs3Instance    = { 0x054C0268u, 0x0000u, 0x0000u, {0x00,0x00,0x50,0x49,0x44,0x56,0x49,0x44} };
static const DiGuid kGuidDs3Product     = { 0x0268054Cu, 0x0000u, 0x0000u, {0x00,0x00,0x50,0x49,0x44,0x56,0x49,0x44} };
static const DiGuid kGuidZero           = { 0x00000000u, 0x0000u, 0x0000u, {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00} };

static const DiGuid kGuidXAxis          = { 0xA36D02E0u, 0xC9F3u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidYAxis          = { 0xA36D02E1u, 0xC9F3u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidZAxis          = { 0xA36D02E2u, 0xC9F3u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidRxAxis         = { 0xA36D02F4u, 0xC9F3u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidRyAxis         = { 0xA36D02F5u, 0xC9F3u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidRzAxis         = { 0xA36D02E3u, 0xC9F3u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidButton         = { 0xA36D02F0u, 0xC9F3u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidPOV            = { 0xA36D02F2u, 0xC9F3u, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };
static const DiGuid kGuidKey            = { 0x55728220u, 0xD33Cu, 0x11CFu, {0xBF,0xC7,0x44,0x45,0x53,0x54,0x00,0x00} };

static const DiGuid kGuidConstantForce  = { 0x13541C20u, 0x8E33u, 0x11D0u, {0x9A,0xD0,0x00,0xA0,0xC9,0xA0,0x6E,0x35} };
static const DiGuid kGuidRampForce      = { 0x13541C21u, 0x8E33u, 0x11D0u, {0x9A,0xD0,0x00,0xA0,0xC9,0xA0,0x6E,0x35} };
static const DiGuid kGuidSquare         = { 0x13541C22u, 0x8E33u, 0x11D0u, {0x9A,0xD0,0x00,0xA0,0xC9,0xA0,0x6E,0x35} };
static const DiGuid kGuidSine           = { 0x13541C23u, 0x8E33u, 0x11D0u, {0x9A,0xD0,0x00,0xA0,0xC9,0xA0,0x6E,0x35} };
static const DiGuid kGuidTriangle       = { 0x13541C24u, 0x8E33u, 0x11D0u, {0x9A,0xD0,0x00,0xA0,0xC9,0xA0,0x6E,0x35} };
static const DiGuid kGuidSawtoothUp     = { 0x13541C25u, 0x8E33u, 0x11D0u, {0x9A,0xD0,0x00,0xA0,0xC9,0xA0,0x6E,0x35} };
static const DiGuid kGuidSawtoothDown   = { 0x13541C26u, 0x8E33u, 0x11D0u, {0x9A,0xD0,0x00,0xA0,0xC9,0xA0,0x6E,0x35} };

/* ---- Host COM object model (stored via handle_table USM_HANDLE_DINPUT) ---- */
typedef enum DiObjKind {
    DI_OBJ_ROOT   = 1,
    DI_OBJ_DEVICE = 2,
    DI_OBJ_EFFECT = 3
} DiObjKind;

typedef enum DiDevKind {
    DI_DEV_GAMEPAD  = 1,
    DI_DEV_KEYBOARD = 2,
    DI_DEV_MOUSE    = 3
} DiDevKind;

typedef struct DiBufferedEvent {
    uint32_t ofs;
    uint32_t data;
    uint32_t timestamp;
    uint32_t sequence;
} DiBufferedEvent;

typedef struct DiEffectObj DiEffectObj;
typedef struct DiDeviceObj DiDeviceObj;

typedef struct DiHostObj {
    DiObjKind kind;
    uint32_t  refcount;
    uint32_t  guest_this;
    uint32_t  handle;
} DiHostObj;

typedef struct DiRootObj {
    DiHostObj base;
    uint32_t  version;
} DiRootObj;

struct DiEffectObj {
    DiHostObj    base;
    uint32_t     dev_handle;
    DiGuid       guid;
    uint32_t     eff_type;
    uint32_t     flags;
    uint32_t     duration_us;     /* DI_INFINITE = infinite */
    uint32_t     sample_period;
    uint32_t     gain;            /* 0..10000 */
    uint32_t     trigger_button;
    uint32_t     trigger_repeat;
    uint32_t     start_delay;
    int32_t      magnitude;       /* 0..10000 */
    uint32_t     period_us;
    uint64_t     start_time_us;
    int          playing;
    int          downloaded;
    int          is_periodic;
};

struct DiDeviceObj {
    DiHostObj       base;
    DiDevKind       dev_kind;
    int             acquired;
    uint32_t        coop_hwnd;
    uint32_t        coop_flags;
    uint32_t        data_format_size;
    uint32_t        axis_mode;
    uint32_t        buffer_size;
    uint32_t        ff_gain;           /* 0..10000 */
    int             ff_actuators_on;
    int             ff_paused;
    uint32_t        autocenter;
    uint32_t        event_handle;
    int32_t         axis_min[DI_MAX_AXES];
    int32_t         axis_max[DI_MAX_AXES];
    uint32_t        axis_deadzone[DI_MAX_AXES];    /* 0..10000 */
    uint32_t        axis_saturation[DI_MAX_AXES];  /* 0..10000 */
    uint32_t        effect_handles[DI_MAX_EFFECTS];
    uint8_t         prev_buttons[DI_MAX_BUTTONS];
    uint32_t        prev_pov;
    DiBufferedEvent ring[DI_EVENT_RING_CAP];
    uint32_t        ring_head;
    uint32_t        ring_count;
    uint32_t        seq_counter;
    int             ring_overflow;
};

/* ---- Global DualShock 3 hardware & overlay configuration state ---- */
typedef struct Ds3Config {
    int   invert_right_x;
    int   invert_right_y;
    float right_sensitivity;   /* [0.25f .. 3.00f], default 1.0f */
    float deadzone;            /* [0.00f .. 0.45f], default 0.12f */
    int   rumble_enabled;      /* 0 or 1, default 1 */
    float rumble_scale;        /* [0.00f .. 1.00f], default 1.0f */
    int   overlay_capture;     /* 1 while overlay menu owns controller */
    int   overlay_toggle_latched;
} Ds3Config;

typedef struct Ds3HwState {
    sys_mutex_t mtx;
    int         mtx_ready;
    int         pad_inited;
    int         shims_registered;
    int         active_port;
    int         connected;
    int         press_mode_set[DI_MAX_PADS];
    padData     last_data;
    int         prev_combo_held;
    int         prev_hud_combo_held;
    uint32_t    connected_mask;
    uint32_t    poll_count;
    uint32_t    empty_polls;
    uint32_t    err_polls;          /* ioPadGetData returned an error (IO8) */
    uint32_t    consec_err_polls;   /* consecutive errors, reset on any success */
    int         pad_read_fault;     /* set after persistent read errors: neutral + no rumble */
    int         pad_init_fail_logged;
    uint32_t    combo_toggles;
    uint8_t     cur_small_motor;
    uint8_t     cur_large_motor;
    int         rumble_override_active;
    uint8_t     rumble_override_small;
    uint8_t     rumble_override_large;
    uint32_t    vtbl_di8;
    uint32_t    vtbl_dev8;
    uint32_t    vtbl_eff;
} Ds3HwState;

static Ds3Config g_cfg = {
    0,      /* invert_right_x */
    0,      /* invert_right_y */
    1.0f,   /* right_sensitivity */
    0.12f,  /* deadzone */
    1,      /* rumble_enabled */
    1.0f,   /* rumble_scale */
    0,      /* overlay_capture */
    0       /* overlay_toggle_latched */
};

static Ds3HwState g_ds3;

/* ---- Forward declarations of internal helpers ---- */
static void ds3_hw_ensure_init(void);
static void ds3_lock(void);
static void ds3_unlock(void);
static void ds3_poll_locked(void);
static void ds3_apply_rumble_locked(uint8_t small_m, uint8_t large_m);
static void di_dev_update_rumble_locked(DiDeviceObj* dev);

/* ---- Utility: stdcall argument / return helpers ---- */
static inline uint32_t di_arg(const Ctx* c, uint32_t idx) {
    return LD32(c->esp + idx * 4u);
}

static inline void di_ret(Ctx* c, uint32_t eax_val, uint32_t nargs) {
    (void)nargs;
    c->eax = eax_val;
}

static uint64_t di_now_us(void) {
    struct timeval tv;
    if (gettimeofday(&tv, NULL) != 0) {
        return 0ull;
    }
    return (uint64_t)tv.tv_sec * 1000000ull + (uint64_t)tv.tv_usec;
}

static uint32_t di_now_ms(void) {
    return (uint32_t)(di_now_us() / 1000ull);
}

/* ---- Utility: Little-Endian guest memory read/write helpers ---- */
static void di_zero_guest(uint32_t addr, uint32_t len) {
    uint32_t i = 0u;
    while (i + 4u <= len) {
        ST32(addr + i, 0u);
        i += 4u;
    }
    while (i < len) {
        ST8(addr + i, 0u);
        i++;
    }
}

static void di_read_guid(uint32_t addr, DiGuid* out) {
    out->d1 = LD32(addr + 0u);
    out->d2 = LD16(addr + 4u);
    out->d3 = LD16(addr + 6u);
    for (uint32_t i = 0u; i < 8u; i++) {
        out->d4[i] = LD8(addr + 8u + i);
    }
}

static void di_write_guid(uint32_t addr, const DiGuid* g) {
    ST32(addr + 0u, g->d1);
    ST16(addr + 4u, g->d2);
    ST16(addr + 6u, g->d3);
    for (uint32_t i = 0u; i < 8u; i++) {
        ST8(addr + 8u + i, g->d4[i]);
    }
}

static int di_guid_eq(const DiGuid* a, const DiGuid* b) {
    if (a->d1 != b->d1 || a->d2 != b->d2 || a->d3 != b->d3) {
        return 0;
    }
    for (uint32_t i = 0u; i < 8u; i++) {
        if (a->d4[i] != b->d4[i]) {
            return 0;
        }
    }
    return 1;
}

static void di_write_cstr(uint32_t addr, uint32_t cap, const char* s) {
    if (!addr || cap == 0u) return;
    uint32_t i = 0u;
    if (s) {
        while (i + 1u < cap && s[i] != '\0') {
            ST8(addr + i, (uint8_t)s[i]);
            i++;
        }
    }
    ST8(addr + i, 0u);
}

static void di_write_wstr(uint32_t addr, uint32_t wchar_cap, const char* s) {
    if (!addr || wchar_cap == 0u) return;
    uint32_t i = 0u;
    if (s) {
        while (i + 1u < wchar_cap && s[i] != '\0') {
            ST16(addr + i * 2u, (uint16_t)(uint8_t)s[i]);
            i++;
        }
    }
    ST16(addr + i * 2u, 0u);
}

/* ---- Guest callback invocation (stdcall, 2 DWORD args) via icall_resolve ---- */
static uint32_t di_invoke_cb2(Ctx* c, uint32_t cb_addr, uint32_t arg0, uint32_t arg1) {
    if (!cb_addr) return DIENUM_STOP;
    rc_fn fn = icall_resolve(cb_addr);
    if (!fn) {
        rc_log("[dinput] callback 0x%08X could not be resolved\n", cb_addr);
        return DIENUM_STOP;
    }

    uint32_t saved_target = c->target;
    uint32_t saved_esp    = c->esp;
    uint32_t saved_ebx    = c->ebx;
    uint32_t saved_ebp    = c->ebp;
    uint32_t saved_esi    = c->esi;
    uint32_t saved_edi    = c->edi;
    const uint32_t sentinel = 0xFFFFFFFCu;

    c->esp -= 4u; ST32(c->esp, arg1);
    c->esp -= 4u; ST32(c->esp, arg0);
    c->esp -= 4u; ST32(c->esp, sentinel);
    fn(c);
    uint32_t res = c->eax;

    c->esp    = saved_esp;
    c->target = saved_target;
    c->ebx    = saved_ebx;
    c->ebp    = saved_ebp;
    c->esi    = saved_esi;
    c->edi    = saved_edi;
    return res;
}

static void ds3_lock(void);
static void ds3_unlock(void);

#define DI_GUEST_COM_POOL_CAP 64u
static uint32_t g_free_guest[DI_GUEST_COM_POOL_CAP];
static uint32_t g_free_guest_n = 0u;

/* Recycle a guest COM slot (root, device or effect; all are 8 bytes and are
 * fully rewritten when reused).  Clears the handle word first so the old guest
 * pointer can no longer resolve to a host object. */
static void di_free_guest_com(uint32_t guest_obj) {
    if (!guest_obj) return;
    ST32(guest_obj + 4u, 0u);
    ds3_lock();
    if (g_free_guest_n < DI_GUEST_COM_POOL_CAP) {
        g_free_guest[g_free_guest_n++] = guest_obj;
    }
    ds3_unlock();
}

/* ---- COM host object lookup from guest `this` ---- */
static DiHostObj* di_get_obj(uint32_t guest_this, DiObjKind expected_kind) {
    if (!guest_this || !usm_guest_ptr_valid(guest_this, 8u)) return NULL;
    uint32_t h = LD32(guest_this + 4u);
    if (h == 0u || h == USM_INVALID_HANDLE_VALUE) return NULL;
    DiHostObj* obj = (DiHostObj*)handle_get(h, USM_HANDLE_DINPUT);
    if (!obj || obj->kind != expected_kind) {
        return NULL;
    }
    return obj;
}

static uint32_t di_alloc_guest_com(uint32_t vtbl_guest, DiHostObj* host_obj) {
    uint32_t guest_obj = 0u;
    ds3_lock();
    if (g_free_guest_n > 0u) {
        guest_obj = g_free_guest[--g_free_guest_n];
    }
    ds3_unlock();
    if (!guest_obj) {
        guest_obj = DI_PERM_ALLOC(8u);
    }
    if (!guest_obj) {
        return 0u;
    }
    uint32_t h = handle_alloc(host_obj, USM_HANDLE_DINPUT);
    if (h == USM_INVALID_HANDLE_VALUE) {
        ds3_lock();
        if (g_free_guest_n < DI_GUEST_COM_POOL_CAP) {
            g_free_guest[g_free_guest_n++] = guest_obj;
        }
        ds3_unlock();
        return 0u;
    }
    host_obj->guest_this = guest_obj;
    host_obj->handle     = h;
    host_obj->refcount   = 1u;
    ST32(guest_obj + 0u, vtbl_guest);
    ST32(guest_obj + 4u, h);
    return guest_obj;
}

/* ---- Mutex & DualShock 3 hardware management ---- */
static void ds3_reset_pad_neutral(padData* d) {
    memset(d, 0, sizeof(*d));
    d->ANA_L_H = 128u;
    d->ANA_L_V = 128u;
    d->ANA_R_H = 128u;
    d->ANA_R_V = 128u;
}

typedef struct UsmPineVpad {
    volatile uint32_t magic;   /* +0x00: 0x56504144 ('VPAD') enables virtual pad */
    volatile uint32_t buttons; /* +0x04: bitmask */
    volatile uint32_t axes;    /* +0x08: packed BE (lx<<24)|(ly<<16)|(rx<<8)|ry */
} UsmPineVpad;
UsmPineVpad g_usm_pine_vpad = { 0u, 0u, 0x80808080u };

static int g_ds3_mtx_creating = 0;

/* Create the pad-state mutex exactly once even if the logic thread and the
 * overlay/HUD thread race on the first call.  Returns 1 when the mutex exists. */
static int ds3_mtx_ensure(void) {
    if (__atomic_load_n(&g_ds3.mtx_ready, __ATOMIC_ACQUIRE)) return 1;
    for (;;) {
        int expected = 0;
        if (__atomic_compare_exchange_n(&g_ds3_mtx_creating, &expected, 1, 0,
                                        __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE)) {
            sys_mutex_attr_t attr;
            sysMutexAttrInitialize(attr);
            s32 rc = sysMutexCreate(&g_ds3.mtx, &attr);
            if (rc == 0) {
                __atomic_store_n(&g_ds3.mtx_ready, 1, __ATOMIC_RELEASE);
            } else {
                rc_log("[dinput] ERROR: sysMutexCreate failed: 0x%08x; pad state unsynchronized\n",
                       (uint32_t)rc);
            }
            __atomic_store_n(&g_ds3_mtx_creating, 0, __ATOMIC_RELEASE);
            return __atomic_load_n(&g_ds3.mtx_ready, __ATOMIC_ACQUIRE);
        }
        if (__atomic_load_n(&g_ds3.mtx_ready, __ATOMIC_ACQUIRE)) return 1;
        /* Another thread is creating the mutex right now; spin until it is done. */
    }
}

static void ds3_hw_ensure_init(void) {
    (void)ds3_mtx_ensure();
    ds3_lock();
    if (!g_ds3.pad_inited) {
        s32 rc = ioPadInit(DI_MAX_PADS);
        int ok = 0;
        if (rc == 0) {
            ok = 1;
            g_ds3.pad_init_fail_logged = 0;
        } else {
            /* PSL1GHT has no query for "pad manager already initialized".  If
             * ioPadGetInfo2 works the manager is usable (e.g. another subsystem
             * initialized it first): accept it and log once.  Otherwise leave
             * pad_inited clear so reads stay neutral and a later call can retry. */
            padInfo2 probe;
            memset(&probe, 0, sizeof(probe));
            if (ioPadGetInfo2(&probe) == 0) {
                ok = 1;
                if (!g_ds3.pad_init_fail_logged) {
                    g_ds3.pad_init_fail_logged = 1;
                    rc_log("[dinput] ioPadInit rc=0x%08x but ioPadGetInfo2 works; assuming pad manager already initialized\n",
                           (uint32_t)rc);
                }
            } else if (!g_ds3.pad_init_fail_logged) {
                g_ds3.pad_init_fail_logged = 1;
                rc_log("[dinput] ioPadInit failed rc=0x%08x; pad reads stay neutral\n", (uint32_t)rc);
            }
        }
        if (ok) {
            g_ds3.pad_inited = 1;
            g_ds3.active_port = 0;
            g_ds3.connected   = 0;
            g_ds3.pad_read_fault = 0;
            g_ds3.consec_err_polls = 0;
            memset(g_ds3.press_mode_set, 0, sizeof(g_ds3.press_mode_set));
            ds3_reset_pad_neutral(&g_ds3.last_data);
        }
    }
    ds3_unlock();
}

static void ds3_lock(void) {
    if (__atomic_load_n(&g_ds3.mtx_ready, __ATOMIC_ACQUIRE)) {
        sysMutexLock(g_ds3.mtx, 0);
    }
}

static void ds3_unlock(void) {
    if (__atomic_load_n(&g_ds3.mtx_ready, __ATOMIC_ACQUIRE)) {
        sysMutexUnlock(g_ds3.mtx);
    }
}

/* Stop both motors on the last known port (best effort) and forget the cached
 * motor state.  Called when the pad disconnects or its read stream faults so a
 * motor cannot stay on with no way to send a later stop command. */
static void ds3_zero_motors_locked(void) {
    if (g_ds3.pad_inited && g_ds3.active_port >= 0 &&
        (g_ds3.cur_small_motor != 0u || g_ds3.cur_large_motor != 0u)) {
        padActParam act;
        memset(&act, 0, sizeof(act));
        ioPadSetActDirect((u32)g_ds3.active_port, &act);
    }
    g_ds3.cur_small_motor = 0u;
    g_ds3.cur_large_motor = 0u;
}

static void ds3_apply_rumble_locked(uint8_t small_m, uint8_t large_m) {
    if (!g_ds3.pad_inited || !g_ds3.connected || g_ds3.active_port < 0 || g_ds3.pad_read_fault) {
        ds3_zero_motors_locked();
        return;
    }

    uint8_t want_small = small_m ? 1u : 0u;
    uint8_t want_large = large_m;

    if (g_ds3.rumble_override_active) {
        want_small = g_ds3.rumble_override_small ? 1u : 0u;
        want_large = g_ds3.rumble_override_large;
    } else if (!g_cfg.rumble_enabled || g_cfg.overlay_capture) {
        want_small = 0u;
        want_large = 0u;
    }

    if (want_small == g_ds3.cur_small_motor && want_large == g_ds3.cur_large_motor) {
        return;
    }

    padActParam act;
    memset(&act, 0, sizeof(act));
    act.small_motor = want_small;
    act.large_motor = want_large;
    ioPadSetActDirect((u32)g_ds3.active_port, &act);

    g_ds3.cur_small_motor = want_small;
    g_ds3.cur_large_motor = want_large;
}

static void ds3_poll_locked(void) {
    if (!g_ds3.pad_inited) {
        return;
    }

    padInfo2 info2;
    memset(&info2, 0, sizeof(info2));
    if (ioPadGetInfo2(&info2) != 0) {
        g_ds3.connected = 0;
        g_ds3.pad_read_fault = 0;
        g_ds3.consec_err_polls = 0;
        ds3_zero_motors_locked();
        ds3_reset_pad_neutral(&g_ds3.last_data);
        return;
    }

    u32 max_ports = info2.max;
    if (max_ports > DI_MAX_PADS) {
        max_ports = DI_MAX_PADS;
    }

    int chosen = -1;
    uint32_t mask = 0u;
    for (u32 p = 0u; p < max_ports; p++) {
        if ((info2.port_status[p] & 1u) != 0u) {
            mask |= (1u << p);
            if (!g_ds3.press_mode_set[p]) {
                ioPadSetPressMode(p, 1u);
                g_ds3.press_mode_set[p] = 1;
            }
            if (chosen < 0) {
                chosen = (int)p;
            }
        } else {
            g_ds3.press_mode_set[p] = 0;
        }
    }
    g_ds3.connected_mask = mask;
    g_ds3.poll_count++;

    int vpad_on = (__atomic_load_n(&g_usm_pine_vpad.magic, __ATOMIC_ACQUIRE) == 0x56504144u) ? 1 : 0;
    if (chosen < 0 && !vpad_on) {
        g_ds3.connected   = 0;
        ds3_zero_motors_locked();
        g_ds3.active_port = -1;
        g_ds3.pad_read_fault = 0;
        g_ds3.consec_err_polls = 0;
        g_ds3.prev_combo_held = 0;
        g_ds3.prev_hud_combo_held = 0;
        ds3_reset_pad_neutral(&g_ds3.last_data);
        return;
    }

    g_ds3.connected   = 1;
    g_ds3.active_port = (chosen >= 0) ? chosen : 0;

    if (__atomic_load_n(&g_usm_xmb_open, __ATOMIC_ACQUIRE)) {
        ds3_apply_rumble_locked(0u, 0u);
        ds3_reset_pad_neutral(&g_ds3.last_data);
        return;
    }

    if (chosen >= 0) {
        padData tmp;
        memset(&tmp, 0, sizeof(tmp));
        s32 rc = ioPadGetData((u32)chosen, &tmp);
        if (rc == 0) {
            g_ds3.consec_err_polls = 0;
            g_ds3.pad_read_fault = 0;
            if (tmp.len > 0) {
                g_ds3.last_data = tmp;
            } else {
                /* rc==0 with len==0 is "no new report" (Bluetooth zero-flicker):
                 * keep the previous state on purpose. */
                g_ds3.empty_polls++;
            }
        } else {
            g_ds3.err_polls++;
            g_ds3.empty_polls++;
            g_ds3.consec_err_polls++;
            if (g_ds3.consec_err_polls >= DS3_READ_ERR_THRESHOLD && !g_ds3.pad_read_fault) {
                /* Persistent read errors: stop showing stale buttons/sticks and
                 * release the motors instead of freezing the last input forever. */
                g_ds3.pad_read_fault = 1;
                ds3_reset_pad_neutral(&g_ds3.last_data);
                ds3_apply_rumble_locked(0u, 0u);
            }
        }
    } else {
        ds3_reset_pad_neutral(&g_ds3.last_data);
        g_ds3.pad_read_fault = 0;
        g_ds3.consec_err_polls = 0;
    }

    if (vpad_on) {
        uint32_t bm = __atomic_load_n(&g_usm_pine_vpad.buttons, __ATOMIC_RELAXED);
        uint32_t ax = __atomic_load_n(&g_usm_pine_vpad.axes, __ATOMIC_RELAXED);
        uint8_t lx = (uint8_t)((ax >> 24) & 0xFFu);
        uint8_t ly = (uint8_t)((ax >> 16) & 0xFFu);
        uint8_t rx = (uint8_t)((ax >> 8)  & 0xFFu);
        uint8_t ry = (uint8_t)(ax & 0xFFu);
        padData* vp = &g_ds3.last_data;
        if (bm & 0x0001u) vp->BTN_START    = 1;
        if (bm & 0x0002u) { vp->BTN_CROSS    = 1; vp->PRE_CROSS    = 255; }
        if (bm & 0x0004u) { vp->BTN_CIRCLE   = 1; vp->PRE_CIRCLE   = 255; }
        if (bm & 0x0008u) { vp->BTN_SQUARE   = 1; vp->PRE_SQUARE   = 255; }
        if (bm & 0x0010u) { vp->BTN_TRIANGLE = 1; vp->PRE_TRIANGLE = 255; }
        if (bm & 0x0020u) vp->BTN_UP       = 1;
        if (bm & 0x0040u) vp->BTN_DOWN     = 1;
        if (bm & 0x0080u) vp->BTN_LEFT     = 1;
        if (bm & 0x0100u) vp->BTN_RIGHT    = 1;
        if (bm & 0x0200u) vp->BTN_L1       = 1;
        if (bm & 0x0400u) vp->BTN_R1       = 1;
        if (bm & 0x0800u) vp->BTN_L2       = 1;
        if (bm & 0x1000u) vp->BTN_R2       = 1;
        if (bm & 0x2000u) vp->BTN_SELECT   = 1;
        if (lx != 128u) vp->ANA_L_H = lx;
        if (ly != 128u) vp->ANA_L_V = ly;
        if (rx != 128u) vp->ANA_R_H = rx;
        if (ry != 128u) vp->ANA_R_V = ry;
    }

    /* Overlay menu toggle combo: (L3 + R3) OR (SELECT + START), edge-triggered. */
    const padData* pd = &g_ds3.last_data;
    int combo_now = ((pd->BTN_L3 && pd->BTN_R3) || (pd->BTN_SELECT && pd->BTN_START)) ? 1 : 0;
    if (combo_now && !g_ds3.prev_combo_held) {
        g_cfg.overlay_capture        = !g_cfg.overlay_capture;
        g_cfg.overlay_toggle_latched = 1;
        g_ds3.combo_toggles++;
        if (g_cfg.overlay_capture) {
            ds3_apply_rumble_locked(0u, 0u);
        }
    }
    g_ds3.prev_combo_held = combo_now;

    /* Non-capturing Debug Telemetry HUD toggle: SELECT + L3, edge-triggered. */
    int hud_combo_now = (pd->BTN_SELECT && pd->BTN_L3) ? 1 : 0;
    if (hud_combo_now && !g_ds3.prev_hud_combo_held) {
        telemetry_toggle_hud();
        rc_log("[dinput] Debug Telemetry HUD -> %s\n",
               telemetry_is_hud_enabled() ? "ON" : "OFF");
    }
    g_ds3.prev_hud_combo_held = hud_combo_now;
}

/* ---- Analog axis & D-Pad conversion helpers ---- */
static float di_clampf(float v, float lo, float hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

static float di_apply_deadzone(float v, float dz, float sat) {
    float av = fabsf(v);
    if (dz < 0.0f) dz = 0.0f;
    if (dz > 0.90f) dz = 0.90f;
    if (sat <= dz + 0.01f) sat = 1.0f;
    if (av <= dz) {
        return 0.0f;
    }
    if (av >= sat) {
        return (v < 0.0f) ? -1.0f : 1.0f;
    }
    float scaled = (av - dz) / (sat - dz);
    return (v < 0.0f) ? -scaled : scaled;
}

static int32_t di_map_signed_to_range(float norm, int32_t lmin, int32_t lmax) {
    norm = di_clampf(norm, -1.0f, 1.0f);
    double mid  = 0.5 * ((double)lmin + (double)lmax);
    double half = 0.5 * ((double)lmax - (double)lmin);
    double val  = mid + (double)norm * half;
    if (val < (double)lmin) val = (double)lmin;
    if (val > (double)lmax) val = (double)lmax;
    return (int32_t)lrint(val);
}

static int32_t di_map_u8_to_range(uint8_t raw, int32_t lmin, int32_t lmax) {
    double t   = (double)raw / 255.0;
    double val = (double)lmin + t * ((double)lmax - (double)lmin);
    if (val < (double)lmin) val = (double)lmin;
    if (val > (double)lmax) val = (double)lmax;
    return (int32_t)lrint(val);
}

static int32_t di_range_center(int32_t lmin, int32_t lmax) {
    return (int32_t)(((int64_t)lmin + (int64_t)lmax) / 2);
}

static uint32_t di_dpad_to_pov(const padData* pd) {
    int up    = pd->BTN_UP ? 1 : 0;
    int down  = pd->BTN_DOWN ? 1 : 0;
    int left  = pd->BTN_LEFT ? 1 : 0;
    int right = pd->BTN_RIGHT ? 1 : 0;

    if (up && down)     { up = 0; down = 0; }
    if (left && right)  { left = 0; right = 0; }

    if (up) {
        if (right) return 4500u;
        if (left)  return 31500u;
        return 0u;
    }
    if (down) {
        if (right) return 13500u;
        if (left)  return 22500u;
        return 18000u;
    }
    if (right) return 9000u;
    if (left)  return 27000u;
    return 0xFFFFFFFFu;
}

static void di_extract_buttons(const padData* pd, uint8_t out[DI_MAX_BUTTONS]) {
    uint8_t pre_l2 = (pd->PRE_L2 > 255u) ? 255u : (uint8_t)pd->PRE_L2;
    uint8_t pre_r2 = (pd->PRE_R2 > 255u) ? 255u : (uint8_t)pd->PRE_R2;

    out[0]  = pd->BTN_CROSS    ? 0x80u : 0x00u;
    out[1]  = pd->BTN_CIRCLE   ? 0x80u : 0x00u;
    out[2]  = pd->BTN_SQUARE   ? 0x80u : 0x00u;
    out[3]  = pd->BTN_TRIANGLE ? 0x80u : 0x00u;
    out[4]  = pd->BTN_L1       ? 0x80u : 0x00u;
    out[5]  = pd->BTN_R1       ? 0x80u : 0x00u;
    out[6]  = (pd->BTN_L2 || pre_l2 >= 32u) ? 0x80u : 0x00u;
    out[7]  = (pd->BTN_R2 || pre_r2 >= 32u) ? 0x80u : 0x00u;
    out[8]  = pd->BTN_SELECT   ? 0x80u : 0x00u;
    out[9]  = pd->BTN_START    ? 0x80u : 0x00u;
    out[10] = pd->BTN_L3       ? 0x80u : 0x00u;
    out[11] = pd->BTN_R3       ? 0x80u : 0x00u;
    out[12] = pd->BTN_UP       ? 0x80u : 0x00u;
    out[13] = pd->BTN_RIGHT    ? 0x80u : 0x00u;
    out[14] = pd->BTN_DOWN     ? 0x80u : 0x00u;
    out[15] = pd->BTN_LEFT     ? 0x80u : 0x00u;
}

static void di_push_event(DiDeviceObj* dev, uint32_t ofs, uint32_t data) {
    if (dev->buffer_size == 0u) return;
    uint32_t cap = dev->buffer_size;
    if (cap > DI_EVENT_RING_CAP) cap = DI_EVENT_RING_CAP;

    if (dev->ring_count >= cap) {
        dev->ring_head = (dev->ring_head + 1u) % DI_EVENT_RING_CAP;
        dev->ring_count--;
        dev->ring_overflow = 1;
    }
    uint32_t tail = (dev->ring_head + dev->ring_count) % DI_EVENT_RING_CAP;
    dev->ring[tail].ofs       = ofs;
    dev->ring[tail].data      = data;
    dev->ring[tail].timestamp = di_now_ms();
    dev->ring[tail].sequence  = ++dev->seq_counter;
    dev->ring_count++;
}

static void di_dev_sample_events_locked(DiDeviceObj* dev) {
    if (dev->dev_kind != DI_DEV_GAMEPAD || dev->buffer_size == 0u) {
        return;
    }
    uint8_t cur_btns[DI_MAX_BUTTONS];
    uint32_t cur_pov;

    if (!g_ds3.connected || g_cfg.overlay_capture) {
        memset(cur_btns, 0, sizeof(cur_btns));
        cur_pov = 0xFFFFFFFFu;
    } else {
        di_extract_buttons(&g_ds3.last_data, cur_btns);
        cur_pov = di_dpad_to_pov(&g_ds3.last_data);
    }

    for (uint32_t i = 0u; i < DI_MAX_BUTTONS; i++) {
        if (cur_btns[i] != dev->prev_buttons[i]) {
            dev->prev_buttons[i] = cur_btns[i];
            di_push_event(dev, DIJOFS_BUTTON0 + i, (uint32_t)cur_btns[i]);
        }
    }
    if (cur_pov != dev->prev_pov) {
        dev->prev_pov = cur_pov;
        di_push_event(dev, DIJOFS_POV0, cur_pov);
    }
}

/* ---- Force Feedback -> DualShock 3 Rumble mixing ---- */
static void di_dev_update_rumble_locked(DiDeviceObj* dev) {
    if (!dev || dev->dev_kind != DI_DEV_GAMEPAD) {
        return;
    }
    if (!dev->acquired || !dev->ff_actuators_on || dev->ff_paused ||
        !g_cfg.rumble_enabled || g_cfg.overlay_capture) {
        ds3_apply_rumble_locked(0u, 0u);
        return;
    }

    uint64_t now = di_now_us();
    float max_large = 0.0f;
    float max_small = 0.0f;

    for (uint32_t i = 0u; i < DI_MAX_EFFECTS; i++) {
        uint32_t eh = dev->effect_handles[i];
        if (!eh) continue;
        DiEffectObj* eff = (DiEffectObj*)handle_get(eh, USM_HANDLE_DINPUT);
        if (!eff || eff->base.kind != DI_OBJ_EFFECT) {
            dev->effect_handles[i] = 0u;
            continue;
        }
        if (!eff->playing) continue;

        if (eff->duration_us != DI_INFINITE) {
            uint64_t elapsed = (now >= eff->start_time_us) ? (now - eff->start_time_us) : 0ull;
            if (elapsed >= (uint64_t)eff->duration_us) {
                eff->playing = 0;
                continue;
            }
        }

        float mag   = (float)abs(eff->magnitude) / 10000.0f;
        float egain = (float)eff->gain / 10000.0f;
        float dgain = (float)dev->ff_gain / 10000.0f;
        float total = di_clampf(mag * egain * dgain * g_cfg.rumble_scale, 0.0f, 1.0f);

        if (total > max_large) {
            max_large = total;
        }
        if (eff->is_periodic && total > max_small) {
            max_small = total;
        } else if (total >= 0.40f && total > max_small) {
            max_small = total;
        }
    }

    uint8_t large_u8 = (uint8_t)lrint((double)max_large * 255.0);
    uint8_t small_u8 = (max_small >= 0.15f) ? 1u : 0u;
    ds3_apply_rumble_locked(small_u8, large_u8);
}

/* ---- DirectInput structure serializers (Little-Endian guest RAM) ---- */
static void di_write_device_instance(uint32_t addr, uint32_t max_size, DiDevKind kind) {
    uint32_t sz = (max_size == 0u || max_size > 580u) ? 580u : max_size;
    di_zero_guest(addr, sz);
    ST32(addr + 0x000u, sz);

    const DiGuid* inst_g;
    const DiGuid* prod_g;
    uint32_t dev_type;
    const char* name;
    uint16_t usage;

    if (kind == DI_DEV_KEYBOARD) {
        inst_g   = &kGuidSysKeyboard;
        prod_g   = &kGuidSysKeyboard;
        dev_type = DI8DEVTYPE_KEYBOARD | DI8DEVTYPEKEYBOARD_PCENH;
        name     = "Keyboard";
        usage    = 0x0006u;
    } else if (kind == DI_DEV_MOUSE) {
        inst_g   = &kGuidSysMouse;
        prod_g   = &kGuidSysMouse;
        dev_type = DI8DEVTYPE_MOUSE | DI8DEVTYPEMOUSE_STANDARD;
        name     = "Mouse";
        usage    = 0x0002u;
    } else {
        inst_g   = &kGuidDs3Instance;
        prod_g   = &kGuidDs3Product;
        dev_type = DI8DEVTYPE_GAMEPAD | DI8DEVTYPEGAMEPAD_STANDARD | DIDEVTYPE_HID;
        name     = "PLAYSTATION(R)3 Controller";
        usage    = 0x0005u;
    }

    if (sz >= 0x014u) di_write_guid(addr + 0x004u, inst_g);
    if (sz >= 0x024u) di_write_guid(addr + 0x014u, prod_g);
    if (sz >= 0x028u) ST32(addr + 0x024u, dev_type);
    if (sz >= 0x12Cu) di_write_cstr(addr + 0x028u, 260u, name);
    if (sz >= 0x230u) di_write_cstr(addr + 0x12Cu, 260u, name);
    if (sz >= 0x240u) di_write_guid(addr + 0x230u, &kGuidZero);
    if (sz >= 0x244u) {
        ST16(addr + 0x240u, 0x0001u); /* Generic Desktop Usage Page */
        ST16(addr + 0x242u, usage);
    }
}

static void di_write_object_instance(
    uint32_t addr, uint32_t max_size,
    const DiGuid* guid_type, uint32_t ofs, uint32_t obj_type,
    uint32_t flags, const char* name, uint16_t usage_page, uint16_t usage,
    uint32_t ff_max_force)
{
    uint32_t sz = (max_size == 0u || max_size > 316u) ? 316u : max_size;
    di_zero_guest(addr, sz);
    ST32(addr + 0x000u, sz);
    if (sz >= 0x014u) di_write_guid(addr + 0x004u, guid_type);
    if (sz >= 0x018u) ST32(addr + 0x014u, ofs);
    if (sz >= 0x01Cu) ST32(addr + 0x018u, obj_type);
    if (sz >= 0x020u) ST32(addr + 0x01Cu, flags);
    if (sz >= 0x124u) di_write_cstr(addr + 0x020u, 260u, name);
    if (sz >= 0x128u) ST32(addr + 0x124u, ff_max_force);
    if (sz >= 0x12Cu) ST32(addr + 0x128u, ff_max_force ? 256u : 0u);
    if (sz >= 0x134u) {
        ST16(addr + 0x12Cu, 0u);
        ST16(addr + 0x12Eu, 0u);
        ST16(addr + 0x130u, usage_page);
        ST16(addr + 0x132u, usage);
    }
}

static void di_write_effect_info(
    uint32_t addr, uint32_t max_size,
    const DiGuid* guid, uint32_t eff_type, const char* name)
{
    uint32_t sz = (max_size == 0u || max_size > 292u) ? 292u : max_size;
    di_zero_guest(addr, sz);
    ST32(addr + 0x000u, sz);
    if (sz >= 0x014u) di_write_guid(addr + 0x004u, guid);
    if (sz >= 0x018u) ST32(addr + 0x014u, eff_type);
    if (sz >= 0x01Cu) ST32(addr + 0x018u, DIEP_ALLPARAMS);
    if (sz >= 0x020u) ST32(addr + 0x01Cu, DIEP_DURATION | DIEP_GAIN | DIEP_TYPESPECIFICPARAMS);
    if (sz >= 0x124u) di_write_cstr(addr + 0x020u, 260u, name);
}

/* ---- Map DirectInput DIPH_* selector to axis index [0..7], or -1 for all ---- */
static int di_axis_index_from_prop(uint32_t dwObj, uint32_t dwHow) {
    if (dwHow == DIPH_DEVICE) {
        return -1;
    }
    if (dwHow == DIPH_BYOFFSET) {
        switch (dwObj) {
            case DIJOFS_X:       return 0;
            case DIJOFS_Y:       return 1;
            case DIJOFS_Z:       return 2;
            case DIJOFS_RX:      return 3;
            case DIJOFS_RY:      return 4;
            case DIJOFS_RZ:      return 5;
            case DIJOFS_SLIDER0: return 6;
            case DIJOFS_SLIDER1: return 7;
            default:             return -2;
        }
    }
    if (dwHow == DIPH_BYID) {
        uint32_t inst = (dwObj >> 8) & 0xFFFFu;
        if ((dwObj & DIDFT_AXIS) != 0u && inst < DI_MAX_AXES) {
            return (int)inst;
        }
        return -2;
    }
    return -1;
}

/* ============================================================================
 * IDirectInputEffect COM methods (13 slots: 0..12)
 * ============================================================================ */

static void di_eff_parse_params(DiEffectObj* eff, uint32_t lpeff, uint32_t flags) {
    if (!lpeff) return;
    uint32_t sz = LD32(lpeff + 0x00u);
    if (sz < 52u) return;

    eff->flags = LD32(lpeff + 0x04u);
    if (flags & DIEP_DURATION) {
        eff->duration_us = LD32(lpeff + 0x08u);
    }
    if (flags & DIEP_SAMPLEPERIOD) {
        eff->sample_period = LD32(lpeff + 0x0Cu);
    }
    if (flags & DIEP_GAIN) {
        uint32_t g = LD32(lpeff + 0x10u);
        eff->gain = (g > 10000u) ? 10000u : g;
    }
    if (flags & DIEP_TRIGGERBUTTON) {
        eff->trigger_button = LD32(lpeff + 0x14u);
    }
    if (flags & DIEP_TRIGGERREPEATINTERVAL) {
        eff->trigger_repeat = LD32(lpeff + 0x18u);
    }
    if ((flags & DIEP_TYPESPECIFICPARAMS) != 0u) {
        uint32_t cb_spec  = LD32(lpeff + 0x2Cu);
        uint32_t ptr_spec = LD32(lpeff + 0x30u);
        if (ptr_spec && cb_spec >= 4u) {
            if (eff->eff_type == DIEFT_CONSTANTFORCE) {
                eff->magnitude = (int32_t)LD32(ptr_spec + 0x00u);
            } else if (eff->eff_type == DIEFT_RAMPFORCE && cb_spec >= 8u) {
                int32_t s = (int32_t)LD32(ptr_spec + 0x00u);
                int32_t e = (int32_t)LD32(ptr_spec + 0x04u);
                eff->magnitude = (abs(s) > abs(e)) ? s : e;
            } else if (eff->eff_type == DIEFT_PERIODIC && cb_spec >= 16u) {
                eff->magnitude = (int32_t)LD32(ptr_spec + 0x00u);
                eff->period_us = LD32(ptr_spec + 0x0Cu);
            } else {
                eff->magnitude = (int32_t)LD32(ptr_spec + 0x00u);
            }
        }
    }
    if (sz >= 56u && (flags & DIEP_STARTDELAY)) {
        eff->start_delay = LD32(lpeff + 0x34u);
    }
}

/* [0] IDirectInputEffect::QueryInterface(this, riid, ppvObj) */
static void shim_eff_QueryInterface(Ctx* restrict c) {
    uint32_t self   = di_arg(c, 0u);
    uint32_t riid   = di_arg(c, 1u);
    uint32_t ppvOut = di_arg(c, 2u);
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(self, DI_OBJ_EFFECT);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!ppvOut) { di_ret(c, DI_E_POINTER, 3u); return; }
    ST32(ppvOut, 0u);
    if (!riid || !usm_guest_ptr_valid(riid, 16u)) { di_ret(c, DI_E_POINTER, 3u); return; }
    DiGuid g;
    di_read_guid(riid, &g);
    if (!di_guid_eq(&g, &kGuidIUnknown) && !di_guid_eq(&g, &kGuidIDirectInputEffect)) {
        di_ret(c, DI_E_NOINTERFACE, 3u);
        return;
    }
    ds3_lock();
    eff->base.refcount++;
    ds3_unlock();
    ST32(ppvOut, self);
    di_ret(c, DI_OK, 3u);
}

/* [1] IDirectInputEffect::AddRef(this) */
static void shim_eff_AddRef(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    if (!eff) { di_ret(c, 0u, 1u); return; }
    ds3_lock();
    eff->base.refcount++;
    uint32_t rc = eff->base.refcount;
    ds3_unlock();
    di_ret(c, rc, 1u);
}

/* [2] IDirectInputEffect::Release(this) */
static void shim_eff_Release(Ctx* restrict c) {
    uint32_t self = di_arg(c, 0u);
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(self, DI_OBJ_EFFECT);
    if (!eff) { di_ret(c, 0u, 1u); return; }

    ds3_lock();
    if (eff->base.refcount > 1u) {
        eff->base.refcount--;
        uint32_t rc = eff->base.refcount;
        ds3_unlock();
        di_ret(c, rc, 1u);
        return;
    }
    eff->playing = 0;
    DiDeviceObj* dev = (DiDeviceObj*)handle_get(eff->dev_handle, USM_HANDLE_DINPUT);
    if (dev && dev->base.kind == DI_OBJ_DEVICE) {
        for (uint32_t i = 0u; i < DI_MAX_EFFECTS; i++) {
            if (dev->effect_handles[i] == eff->base.handle) {
                dev->effect_handles[i] = 0u;
            }
        }
        di_dev_update_rumble_locked(dev);
    }
    ds3_unlock();

    uint32_t h = eff->base.handle;
    di_free_guest_com(self);
    void* freed = NULL;
    if (handle_free(h, USM_HANDLE_DINPUT, &freed) == 0 && freed) {
        free(freed);
    }
    di_ret(c, 0u, 1u);
}

/* [3] IDirectInputEffect::Initialize(this, hinst, dwVersion, rguid) */
static void shim_eff_Initialize(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    uint32_t rguid = di_arg(c, 3u);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 4u); return; }
    if (rguid) {
        di_read_guid(rguid, &eff->guid);
    }
    di_ret(c, DI_OK, 4u);
}

/* [4] IDirectInputEffect::GetEffectGuid(this, pguid) */
static void shim_eff_GetEffectGuid(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    uint32_t pguid = di_arg(c, 1u);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    if (!pguid) { di_ret(c, DI_E_POINTER, 2u); return; }
    di_write_guid(pguid, &eff->guid);
    di_ret(c, DI_OK, 2u);
}

/* [5] IDirectInputEffect::GetParameters(this, peff, dwFlags) */
static void shim_eff_GetParameters(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    uint32_t peff  = di_arg(c, 1u);
    uint32_t flags = di_arg(c, 2u);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!peff) { di_ret(c, DI_E_POINTER, 3u); return; }

    uint32_t sz = LD32(peff + 0x00u);
    if (sz < 52u) { di_ret(c, DI_E_INVALIDARG, 3u); return; }

    ST32(peff + 0x04u, eff->flags);
    if (flags & DIEP_DURATION)              ST32(peff + 0x08u, eff->duration_us);
    if (flags & DIEP_SAMPLEPERIOD)          ST32(peff + 0x0Cu, eff->sample_period);
    if (flags & DIEP_GAIN)                  ST32(peff + 0x10u, eff->gain);
    if (flags & DIEP_TRIGGERBUTTON)         ST32(peff + 0x14u, eff->trigger_button);
    if (flags & DIEP_TRIGGERREPEATINTERVAL) ST32(peff + 0x18u, eff->trigger_repeat);
    if ((flags & DIEP_TYPESPECIFICPARAMS) != 0u) {
        uint32_t cb_spec  = LD32(peff + 0x2Cu);
        uint32_t ptr_spec = LD32(peff + 0x30u);
        if (ptr_spec && cb_spec >= 4u) {
            ST32(ptr_spec + 0x00u, (uint32_t)eff->magnitude);
            if (eff->eff_type == DIEFT_PERIODIC && cb_spec >= 16u) {
                ST32(ptr_spec + 0x04u, 0u);
                ST32(ptr_spec + 0x08u, 0u);
                ST32(ptr_spec + 0x0Cu, eff->period_us);
            }
        }
    }
    if (sz >= 56u && (flags & DIEP_STARTDELAY)) {
        ST32(peff + 0x34u, eff->start_delay);
    }
    di_ret(c, DI_OK, 3u);
}

/* [6] IDirectInputEffect::SetParameters(this, peff, dwFlags) */
static void shim_eff_SetParameters(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    uint32_t peff  = di_arg(c, 1u);
    uint32_t flags = di_arg(c, 2u);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!peff) { di_ret(c, DI_E_POINTER, 3u); return; }

    ds3_lock();
    di_eff_parse_params(eff, peff, flags);
    if ((flags & DIEP_NODOWNLOAD) == 0u) {
        eff->downloaded = 1;
    }
    if ((flags & DIEP_START) != 0u) {
        eff->playing       = 1;
        eff->start_time_us = di_now_us();
    }
    DiDeviceObj* dev = (DiDeviceObj*)handle_get(eff->dev_handle, USM_HANDLE_DINPUT);
    if (dev && dev->base.kind == DI_OBJ_DEVICE) {
        di_dev_update_rumble_locked(dev);
    }
    ds3_unlock();
    di_ret(c, DI_OK, 3u);
}

/* [7] IDirectInputEffect::Start(this, dwIterations, dwFlags) */
static void shim_eff_Start(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    uint32_t dwIterations = di_arg(c, 1u);
    uint32_t dwFlags      = di_arg(c, 2u);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    (void)dwIterations;

    ds3_lock();
    DiDeviceObj* dev = (DiDeviceObj*)handle_get(eff->dev_handle, USM_HANDLE_DINPUT);
    if (dev && dev->base.kind == DI_OBJ_DEVICE) {
        if (dwFlags & DIES_SOLO) {
            for (uint32_t i = 0u; i < DI_MAX_EFFECTS; i++) {
                if (!dev->effect_handles[i]) continue;
                DiEffectObj* other = (DiEffectObj*)handle_get(dev->effect_handles[i], USM_HANDLE_DINPUT);
                if (other && other->base.kind == DI_OBJ_EFFECT) {
                    other->playing = 0;
                }
            }
        }
        eff->downloaded    = 1;
        eff->playing       = 1;
        eff->start_time_us = di_now_us();
        di_dev_update_rumble_locked(dev);
    }
    ds3_unlock();
    di_ret(c, DI_OK, 3u);
}

/* [8] IDirectInputEffect::Stop(this) */
static void shim_eff_Stop(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 1u); return; }

    ds3_lock();
    eff->playing = 0;
    DiDeviceObj* dev = (DiDeviceObj*)handle_get(eff->dev_handle, USM_HANDLE_DINPUT);
    if (dev && dev->base.kind == DI_OBJ_DEVICE) {
        di_dev_update_rumble_locked(dev);
    }
    ds3_unlock();
    di_ret(c, DI_OK, 1u);
}

/* [9] IDirectInputEffect::GetEffectStatus(this, pdwFlags) */
static void shim_eff_GetEffectStatus(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    uint32_t pdwFlags = di_arg(c, 1u);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    if (!pdwFlags) { di_ret(c, DI_E_POINTER, 2u); return; }

    ds3_lock();
    DiDeviceObj* dev = (DiDeviceObj*)handle_get(eff->dev_handle, USM_HANDLE_DINPUT);
    if (dev && dev->base.kind == DI_OBJ_DEVICE) {
        di_dev_update_rumble_locked(dev);
    }
    uint32_t st = eff->playing ? DIEGES_PLAYING : 0u;
    ds3_unlock();

    ST32(pdwFlags, st);
    di_ret(c, DI_OK, 2u);
}

/* [10] IDirectInputEffect::Download(this) */
static void shim_eff_Download(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 1u); return; }
    eff->downloaded = 1;
    di_ret(c, DI_OK, 1u);
}

/* [11] IDirectInputEffect::Unload(this) */
static void shim_eff_Unload(Ctx* restrict c) {
    DiEffectObj* eff = (DiEffectObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_EFFECT);
    if (!eff) { di_ret(c, DI_E_INVALIDARG, 1u); return; }
    ds3_lock();
    eff->playing    = 0;
    eff->downloaded = 0;
    DiDeviceObj* dev = (DiDeviceObj*)handle_get(eff->dev_handle, USM_HANDLE_DINPUT);
    if (dev && dev->base.kind == DI_OBJ_DEVICE) {
        di_dev_update_rumble_locked(dev);
    }
    ds3_unlock();
    di_ret(c, DI_OK, 1u);
}

/* [12] IDirectInputEffect::Escape(this, pesc) */
static void shim_eff_Escape(Ctx* restrict c) {
    (void)di_arg(c, 0u);
    (void)di_arg(c, 1u);
    di_ret(c, DIERR_UNSUPPORTED, 2u);
}

/* ============================================================================
 * IDirectInputDevice8A COM methods (32 slots: 0..31)
 * ============================================================================ */

/* [0] IDirectInputDevice8A::QueryInterface(this, riid, ppvObj) */
static void shim_dev_QueryInterface(Ctx* restrict c) {
    uint32_t self   = di_arg(c, 0u);
    uint32_t riid   = di_arg(c, 1u);
    uint32_t ppvOut = di_arg(c, 2u);
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(self, DI_OBJ_DEVICE);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!ppvOut) { di_ret(c, DI_E_POINTER, 3u); return; }
    ST32(ppvOut, 0u);
    if (!riid || !usm_guest_ptr_valid(riid, 16u)) { di_ret(c, DI_E_POINTER, 3u); return; }
    DiGuid g;
    di_read_guid(riid, &g);
    /* DirectInputDevice vtables are append-only: the 8A table is a valid
     * prefix-compatible implementation for the legacy A interface IIDs. */
    if (!di_guid_eq(&g, &kGuidIUnknown) &&
        !di_guid_eq(&g, &kGuidIDirectInputDevice8A) &&
        !di_guid_eq(&g, &kGuidIDirectInputDevice7A) &&
        !di_guid_eq(&g, &kGuidIDirectInputDevice2A) &&
        !di_guid_eq(&g, &kGuidIDirectInputDeviceA)) {
        di_ret(c, DI_E_NOINTERFACE, 3u);
        return;
    }
    ds3_lock();
    dev->base.refcount++;
    ds3_unlock();
    ST32(ppvOut, self);
    di_ret(c, DI_OK, 3u);
}

/* [1] IDirectInputDevice8A::AddRef(this) */
static void shim_dev_AddRef(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    if (!dev) { di_ret(c, 0u, 1u); return; }
    ds3_lock();
    dev->base.refcount++;
    uint32_t rc = dev->base.refcount;
    ds3_unlock();
    di_ret(c, rc, 1u);
}

/* [2] IDirectInputDevice8A::Release(this) */
static void shim_dev_Release(Ctx* restrict c) {
    uint32_t self = di_arg(c, 0u);
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(self, DI_OBJ_DEVICE);
    if (!dev) { di_ret(c, 0u, 1u); return; }

    ds3_lock();
    if (dev->base.refcount > 1u) {
        dev->base.refcount--;
        uint32_t rc = dev->base.refcount;
        ds3_unlock();
        di_ret(c, rc, 1u);
        return;
    }
    if (dev->dev_kind == DI_DEV_GAMEPAD) {
        dev->acquired = 0;
        ds3_apply_rumble_locked(0u, 0u);
    }
    /* Effects created from this device are destroyed with it (otherwise their
     * device handle stops resolving and they leak forever). */
    uint32_t eff_handles[DI_MAX_EFFECTS];
    uint32_t eff_guest[DI_MAX_EFFECTS];
    uint32_t n_eff = 0u;
    for (uint32_t i = 0u; i < DI_MAX_EFFECTS; i++) {
        uint32_t eh = dev->effect_handles[i];
        dev->effect_handles[i] = 0u;
        if (!eh) continue;
        DiEffectObj* eff = (DiEffectObj*)handle_get(eh, USM_HANDLE_DINPUT);
        if (eff && eff->base.kind == DI_OBJ_EFFECT) {
            eff->playing = 0;
            eff->downloaded = 0;
            eff->dev_handle = 0u;
            eff_handles[n_eff] = eh;
            eff_guest[n_eff] = eff->base.guest_this;
        } else {
            eff_handles[n_eff] = eh;
            eff_guest[n_eff] = 0u;
        }
        n_eff++;
    }
    ds3_unlock();

    for (uint32_t i = 0u; i < n_eff; i++) {
        void* efreed = NULL;
        if (handle_free(eff_handles[i], USM_HANDLE_DINPUT, &efreed) == 0 && efreed) {
            free(efreed);
        }
        if (eff_guest[i]) di_free_guest_com(eff_guest[i]);
    }

    uint32_t h = dev->base.handle;
    di_free_guest_com(self);
    void* freed = NULL;
    if (handle_free(h, USM_HANDLE_DINPUT, &freed) == 0 && freed) {
        free(freed);
    }
    di_ret(c, 0u, 1u);
}

/* [3] IDirectInputDevice8A::GetCapabilities(this, lpDIDevCaps) */
static void shim_dev_GetCapabilities(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t lpCaps = di_arg(c, 1u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    if (!lpCaps) { di_ret(c, DI_E_POINTER, 2u); return; }

    uint32_t sz = LD32(lpCaps + 0x00u);
    if (sz < 24u) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    uint32_t write_sz = (sz > 44u) ? 44u : sz;
    di_zero_guest(lpCaps, write_sz);
    ST32(lpCaps + 0x00u, sz);

    if (dev->dev_kind == DI_DEV_KEYBOARD) {
        ST32(lpCaps + 0x04u, DIDC_ATTACHED);
        ST32(lpCaps + 0x08u, DI8DEVTYPE_KEYBOARD | DI8DEVTYPEKEYBOARD_PCENH);
        ST32(lpCaps + 0x0Cu, 0u);
        ST32(lpCaps + 0x10u, 256u);
        ST32(lpCaps + 0x14u, 0u);
    } else if (dev->dev_kind == DI_DEV_MOUSE) {
        ST32(lpCaps + 0x04u, DIDC_ATTACHED);
        ST32(lpCaps + 0x08u, DI8DEVTYPE_MOUSE | DI8DEVTYPEMOUSE_STANDARD);
        ST32(lpCaps + 0x0Cu, 3u);
        ST32(lpCaps + 0x10u, 4u);
        ST32(lpCaps + 0x14u, 0u);
    } else {
        ST32(lpCaps + 0x04u, DIDC_ATTACHED | DIDC_FORCEFEEDBACK);
        ST32(lpCaps + 0x08u, DI8DEVTYPE_GAMEPAD | DI8DEVTYPEGAMEPAD_STANDARD | DIDEVTYPE_HID);
        ST32(lpCaps + 0x0Cu, 6u);
        ST32(lpCaps + 0x10u, DI_MAX_BUTTONS);
        ST32(lpCaps + 0x14u, 1u);
        if (write_sz >= 44u) {
            ST32(lpCaps + 0x18u, 10000u);
            ST32(lpCaps + 0x1Cu, 10000u);
            ST32(lpCaps + 0x20u, 1u);
            ST32(lpCaps + 0x24u, 1u);
            ST32(lpCaps + 0x28u, 1u);
        }
    }
    di_ret(c, DI_OK, 2u);
}

/* [4] IDirectInputDevice8A::EnumObjects(this, lpCallback, pvRef, dwFlags) */
static void shim_dev_EnumObjects(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t cb_addr = di_arg(c, 1u);
    uint32_t pv_ref  = di_arg(c, 2u);
    uint32_t dwFlags = di_arg(c, 3u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 4u); return; }
    if (!cb_addr) { di_ret(c, DI_E_POINTER, 4u); return; }

    /* Allocate temporary DIDEVICEOBJECTINSTANCEA (316 bytes) on guest stack */
    uint32_t saved_esp = c->esp;
    uint32_t obj_buf   = (saved_esp - 320u) & ~0xFu;
    c->esp = obj_buf;

    int cont = 1;
    if (dev->dev_kind == DI_DEV_GAMEPAD) {
        static const struct {
            const DiGuid* guid;
            uint32_t      ofs;
            uint32_t      inst;
            const char*   name;
            uint16_t      usage;
            int           ff;
        } kAxes[6] = {
            { &kGuidXAxis,  DIJOFS_X,  0u, "X Axis",  0x30u, 1 },
            { &kGuidYAxis,  DIJOFS_Y,  1u, "Y Axis",  0x31u, 1 },
            { &kGuidZAxis,  DIJOFS_Z,  2u, "Z Axis",  0x32u, 0 },
            { &kGuidRxAxis, DIJOFS_RX, 3u, "Rx Axis", 0x33u, 0 },
            { &kGuidRyAxis, DIJOFS_RY, 4u, "Ry Axis", 0x34u, 0 },
            { &kGuidRzAxis, DIJOFS_RZ, 5u, "Rz Axis", 0x35u, 0 }
        };

        if (dwFlags == DIDFT_ALL || (dwFlags & DIDFT_ABSAXIS) != 0u) {
            for (uint32_t i = 0u; i < 6u && cont; i++) {
                uint32_t otype = DIDFT_ABSAXIS | DIDFT_MAKEINSTANCE(kAxes[i].inst) |
                                 (kAxes[i].ff ? DIDFT_FFACTUATOR : 0u);
                uint32_t oflags = DIDOI_ASPECTPOSITION | (kAxes[i].ff ? DIDOI_FFACTUATOR : 0u);
                di_write_object_instance(obj_buf, 316u, kAxes[i].guid, kAxes[i].ofs,
                                         otype, oflags, kAxes[i].name, 0x0001u, kAxes[i].usage,
                                         kAxes[i].ff ? 10000u : 0u);
                if (di_invoke_cb2(c, cb_addr, obj_buf, pv_ref) == DIENUM_STOP) {
                    cont = 0;
                }
            }
        }
        if (cont && (dwFlags == DIDFT_ALL || (dwFlags & DIDFT_POV) != 0u)) {
            di_write_object_instance(obj_buf, 316u, &kGuidPOV, DIJOFS_POV0,
                                     DIDFT_POV | DIDFT_MAKEINSTANCE(0u), 0u,
                                     "Hat Switch", 0x0001u, 0x0039u, 0u);
            if (di_invoke_cb2(c, cb_addr, obj_buf, pv_ref) == DIENUM_STOP) {
                cont = 0;
            }
        }
        if (cont && (dwFlags == DIDFT_ALL || (dwFlags & DIDFT_PSHBUTTON) != 0u)) {
            static const char* const kBtnNames[DI_MAX_BUTTONS] = {
                "Button 0", "Button 1", "Button 2", "Button 3",
                "Button 4", "Button 5", "Button 6", "Button 7",
                "Button 8", "Button 9", "Button 10", "Button 11",
                "Button 12", "Button 13", "Button 14", "Button 15"
            };
            for (uint32_t i = 0u; i < DI_MAX_BUTTONS && cont; i++) {
                di_write_object_instance(obj_buf, 316u, &kGuidButton, DIJOFS_BUTTON0 + i,
                                         DIDFT_PSHBUTTON | DIDFT_MAKEINSTANCE(i), 0u,
                                         kBtnNames[i], 0x0009u, (uint16_t)(i + 1u), 0u);
                if (di_invoke_cb2(c, cb_addr, obj_buf, pv_ref) == DIENUM_STOP) {
                    cont = 0;
                }
            }
        }
    } else if (dev->dev_kind == DI_DEV_MOUSE) {
        if (dwFlags == DIDFT_ALL || (dwFlags & DIDFT_RELAXIS) != 0u) {
            static const struct { const DiGuid* g; uint32_t ofs; uint32_t inst; const char* n; } kMAxes[3] = {
                { &kGuidXAxis, DIMOFS_X, 0u, "X-axis" },
                { &kGuidYAxis, DIMOFS_Y, 1u, "Y-axis" },
                { &kGuidZAxis, DIMOFS_Z, 2u, "Wheel"  }
            };
            for (uint32_t i = 0u; i < 3u && cont; i++) {
                di_write_object_instance(obj_buf, 316u, kMAxes[i].g, kMAxes[i].ofs,
                                         DIDFT_RELAXIS | DIDFT_MAKEINSTANCE(kMAxes[i].inst),
                                         DIDOI_ASPECTPOSITION, kMAxes[i].n, 0x0001u, (uint16_t)(0x30u + i), 0u);
                if (di_invoke_cb2(c, cb_addr, obj_buf, pv_ref) == DIENUM_STOP) {
                    cont = 0;
                }
            }
        }
        if (cont && (dwFlags == DIDFT_ALL || (dwFlags & DIDFT_PSHBUTTON) != 0u)) {
            static const char* const kMBtns[4] = { "Button 0", "Button 1", "Button 2", "Button 3" };
            for (uint32_t i = 0u; i < 4u && cont; i++) {
                di_write_object_instance(obj_buf, 316u, &kGuidButton, DIMOFS_BUTTON0 + i,
                                         DIDFT_PSHBUTTON | DIDFT_MAKEINSTANCE(i), 0u,
                                         kMBtns[i], 0x0009u, (uint16_t)(i + 1u), 0u);
                if (di_invoke_cb2(c, cb_addr, obj_buf, pv_ref) == DIENUM_STOP) {
                    cont = 0;
                }
            }
        }
    } else {
        /* Keyboard: enumerate all 256 DIK slots (0..255) so EnumObjects agrees
         * with GetCapabilities' dwButtons=256 and the 256-byte state buffer. */
        if (dwFlags == DIDFT_ALL || (dwFlags & DIDFT_PSHBUTTON) != 0u) {
            for (uint32_t i = 0u; i < 256u && cont; i++) {
                char kname[16];
                kname[0] = 'K'; kname[1] = 'e'; kname[2] = 'y'; kname[3] = ' ';
                uint32_t v = i;
                int pos = 4;
                if (v >= 100u) { kname[pos++] = (char)('0' + (v / 100u)); v %= 100u; }
                if (i >= 10u)  { kname[pos++] = (char)('0' + (v / 10u));  v %= 10u; }
                kname[pos++] = (char)('0' + v);
                kname[pos] = '\0';
                di_write_object_instance(obj_buf, 316u, &kGuidKey, i,
                                         DIDFT_PSHBUTTON | DIDFT_MAKEINSTANCE(i), 0u,
                                         kname, 0x0007u, (uint16_t)i, 0u);
                if (di_invoke_cb2(c, cb_addr, obj_buf, pv_ref) == DIENUM_STOP) {
                    cont = 0;
                }
            }
        }
    }

    c->esp = saved_esp;
    di_ret(c, DI_OK, 4u);
}

/* [5] IDirectInputDevice8A::GetProperty(this, rguidProp, pdiph) */
static void shim_dev_GetProperty(Ctx* restrict c) {
    DiDeviceObj* dev   = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t rguidProp = di_arg(c, 1u);
    uint32_t pdiph     = di_arg(c, 2u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!pdiph) { di_ret(c, DI_E_POINTER, 3u); return; }

    uint32_t dwSize = LD32(pdiph + 0x00u);
    uint32_t dwObj  = LD32(pdiph + 0x08u);
    uint32_t dwHow  = LD32(pdiph + 0x0Cu);
    int axis_idx    = di_axis_index_from_prop(dwObj, dwHow);
    uint32_t aidx   = (axis_idx >= 0 && axis_idx < (int)DI_MAX_AXES) ? (uint32_t)axis_idx : 0u;

    switch (rguidProp) {
        case DIPROP_BUFFERSIZE:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, dev->buffer_size);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_AXISMODE:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, dev->axis_mode);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_GRANULARITY:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, 1u);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_RANGE:
            if (dwSize >= 24u) {
                ST32(pdiph + 0x10u, (uint32_t)dev->axis_min[aidx]);
                ST32(pdiph + 0x14u, (uint32_t)dev->axis_max[aidx]);
            }
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_DEADZONE:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, dev->axis_deadzone[aidx]);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_SATURATION:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, dev->axis_saturation[aidx]);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_FFGAIN:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, dev->ff_gain);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_FFLOAD:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, 0u);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_AUTOCENTER:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, dev->autocenter);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_JOYSTICKID:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, 0u);
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_VIDPID:
            if (dwSize >= 20u) ST32(pdiph + 0x10u, 0x0268054Cu); /* Sony DualShock 3 */
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_INSTANCENAME:
        case DIPROP_PRODUCTNAME:
            if (dwSize >= 536u) {
                const char* s = (dev->dev_kind == DI_DEV_KEYBOARD) ? "Keyboard"
                              : (dev->dev_kind == DI_DEV_MOUSE)    ? "Mouse"
                              : "PLAYSTATION(R)3 Controller";
                di_write_wstr(pdiph + 0x10u, 260u, s);
            }
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_GUIDANDPATH:
            if (dwSize >= 552u) {
                di_write_guid(pdiph + 0x10u, &kGuidDs3Instance);
                di_write_wstr(pdiph + 0x20u, 260u, "\\\\?\\hid#vid_054c&pid_0268");
            }
            di_ret(c, DI_OK, 3u);
            return;
        default:
            di_ret(c, DIERR_UNSUPPORTED, 3u);
            return;
    }
}

/* [6] IDirectInputDevice8A::SetProperty(this, rguidProp, pdiph) */
static void shim_dev_SetProperty(Ctx* restrict c) {
    DiDeviceObj* dev   = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t rguidProp = di_arg(c, 1u);
    uint32_t pdiph     = di_arg(c, 2u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!pdiph) { di_ret(c, DI_E_POINTER, 3u); return; }

    uint32_t dwSize = LD32(pdiph + 0x00u);
    uint32_t dwObj  = LD32(pdiph + 0x08u);
    uint32_t dwHow  = LD32(pdiph + 0x0Cu);
    int axis_idx    = di_axis_index_from_prop(dwObj, dwHow);

    switch (rguidProp) {
        case DIPROP_BUFFERSIZE:
            if (dwSize >= 20u) {
                uint32_t bs = LD32(pdiph + 0x10u);
                dev->buffer_size   = (bs > DI_EVENT_RING_CAP) ? DI_EVENT_RING_CAP : bs;
                dev->ring_head     = 0u;
                dev->ring_count    = 0u;
                dev->ring_overflow = 0;
            }
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_AXISMODE:
            if (dwSize >= 20u) {
                dev->axis_mode = LD32(pdiph + 0x10u);
            }
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_RANGE:
            if (dwSize >= 24u) {
                int32_t lmin = (int32_t)LD32(pdiph + 0x10u);
                int32_t lmax = (int32_t)LD32(pdiph + 0x14u);
                if (lmin < lmax) {
                    if (axis_idx == -1) {
                        for (uint32_t i = 0u; i < DI_MAX_AXES; i++) {
                            dev->axis_min[i] = lmin;
                            dev->axis_max[i] = lmax;
                        }
                    } else if (axis_idx >= 0 && axis_idx < (int)DI_MAX_AXES) {
                        dev->axis_min[axis_idx] = lmin;
                        dev->axis_max[axis_idx] = lmax;
                    }
                }
            }
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_DEADZONE:
            if (dwSize >= 20u) {
                uint32_t dz = LD32(pdiph + 0x10u);
                if (dz > 10000u) dz = 10000u;
                if (axis_idx == -1) {
                    for (uint32_t i = 0u; i < DI_MAX_AXES; i++) {
                        dev->axis_deadzone[i] = dz;
                    }
                } else if (axis_idx >= 0 && axis_idx < (int)DI_MAX_AXES) {
                    dev->axis_deadzone[axis_idx] = dz;
                }
            }
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_SATURATION:
            if (dwSize >= 20u) {
                uint32_t sat = LD32(pdiph + 0x10u);
                if (sat > 10000u) sat = 10000u;
                if (axis_idx == -1) {
                    for (uint32_t i = 0u; i < DI_MAX_AXES; i++) {
                        dev->axis_saturation[i] = sat;
                    }
                } else if (axis_idx >= 0 && axis_idx < (int)DI_MAX_AXES) {
                    dev->axis_saturation[axis_idx] = sat;
                }
            }
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_FFGAIN:
            if (dwSize >= 20u) {
                uint32_t g = LD32(pdiph + 0x10u);
                if (g > 10000u) g = 10000u;
                ds3_lock();
                dev->ff_gain = g;
                di_dev_update_rumble_locked(dev);
                ds3_unlock();
            }
            di_ret(c, DI_OK, 3u);
            return;
        case DIPROP_AUTOCENTER:
            if (dwSize >= 20u) {
                dev->autocenter = LD32(pdiph + 0x10u);
            }
            di_ret(c, DI_OK, 3u);
            return;
        default:
            di_ret(c, DI_PROPNOEFFECT, 3u);
            return;
    }
}

/* [7] IDirectInputDevice8A::Acquire(this) */
static void shim_dev_Acquire(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 1u); return; }
    ds3_hw_ensure_init();
    ds3_lock();
    dev->acquired = 1;
    if (dev->dev_kind == DI_DEV_GAMEPAD) {
        ds3_poll_locked();
        di_dev_update_rumble_locked(dev);
    }
    ds3_unlock();
    di_ret(c, DI_OK, 1u);
}

/* [8] IDirectInputDevice8A::Unacquire(this) */
static void shim_dev_Unacquire(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 1u); return; }
    ds3_lock();
    dev->acquired = 0;
    if (dev->dev_kind == DI_DEV_GAMEPAD) {
        di_dev_update_rumble_locked(dev);
    }
    ds3_unlock();
    di_ret(c, DI_OK, 1u);
}

/* [9] IDirectInputDevice8A::GetDeviceState(this, cbData, lpvData) */
static void shim_dev_GetDeviceState(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t cbData  = di_arg(c, 1u);
    uint32_t lpvData = di_arg(c, 2u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!dev->acquired) { di_ret(c, DIERR_NOTACQUIRED, 3u); return; }
    if (!lpvData || cbData == 0u) { di_ret(c, DI_E_POINTER, 3u); return; }

    /* Auto-zero entire guest output buffer in Little-Endian */
    di_zero_guest(lpvData, cbData);

    if (dev->dev_kind == DI_DEV_MOUSE) {
        /* Mouse (16/20 bytes) remains neutral on PS3. */
        di_ret(c, DI_OK, 3u);
        return;
    }

    if (dev->dev_kind == DI_DEV_KEYBOARD) {
        ds3_hw_ensure_init();
        ds3_lock();
        ds3_poll_locked();
        int kb_active = (g_ds3.connected && !g_cfg.overlay_capture) ? 1 : 0;
        padData kb_pd = g_ds3.last_data;
        ds3_unlock();

        if (kb_active && cbData >= 256u) {
            if (kb_pd.BTN_UP    || kb_pd.ANA_L_V < 64u)  ST8(lpvData + 0xC8u, 0x80u); /* DIK_UP */
            if (kb_pd.BTN_DOWN  || kb_pd.ANA_L_V > 192u) ST8(lpvData + 0xD0u, 0x80u); /* DIK_DOWN */
            if (kb_pd.BTN_LEFT  || kb_pd.ANA_L_H < 64u)  ST8(lpvData + 0xCBu, 0x80u); /* DIK_LEFT */
            if (kb_pd.BTN_RIGHT || kb_pd.ANA_L_H > 192u) ST8(lpvData + 0xCDu, 0x80u); /* DIK_RIGHT */
            if (kb_pd.BTN_CROSS)                         ST8(lpvData + 0x1Cu, 0x80u); /* DIK_RETURN */
            if (kb_pd.BTN_CIRCLE || kb_pd.BTN_START)     ST8(lpvData + 0x01u, 0x80u); /* DIK_ESCAPE */
            if (kb_pd.BTN_TRIANGLE)                      ST8(lpvData + 0x0Eu, 0x80u); /* DIK_BACK */
        }
        di_ret(c, DI_OK, 3u);
        return;
    }

    /* Gamepad (DIJOYSTATE = 80 bytes, DIJOYSTATE2 = 272 bytes) */
    ds3_hw_ensure_init();
    ds3_lock();
    ds3_poll_locked();
    di_dev_sample_events_locked(dev);
    di_dev_update_rumble_locked(dev);

    int neutral = (!g_ds3.connected || g_cfg.overlay_capture) ? 1 : 0;
    padData pd = g_ds3.last_data;
    Ds3Config cfg = g_cfg;
    ds3_unlock();

    int32_t lx, ly, lz, lrx, lry, lrz, sl0, sl1;
    uint32_t pov0;
    uint8_t btns[DI_MAX_BUTTONS];

    if (neutral) {
        lx  = di_range_center(dev->axis_min[0], dev->axis_max[0]);
        ly  = di_range_center(dev->axis_min[1], dev->axis_max[1]);
        lz  = di_range_center(dev->axis_min[2], dev->axis_max[2]);
        lrx = dev->axis_min[3];
        lry = dev->axis_min[4];
        lrz = di_range_center(dev->axis_min[5], dev->axis_max[5]);
        sl0 = dev->axis_min[6];
        sl1 = dev->axis_min[7];
        pov0 = 0xFFFFFFFFu;
        memset(btns, 0, sizeof(btns));
    } else {
        float dz_lx = fmaxf(cfg.deadzone, (float)dev->axis_deadzone[0] / 10000.0f);
        float dz_ly = fmaxf(cfg.deadzone, (float)dev->axis_deadzone[1] / 10000.0f);
        float dz_rx = fmaxf(cfg.deadzone, (float)dev->axis_deadzone[2] / 10000.0f);
        float dz_ry = fmaxf(cfg.deadzone, (float)dev->axis_deadzone[5] / 10000.0f);

        float sat_lx = (float)dev->axis_saturation[0] / 10000.0f;
        float sat_ly = (float)dev->axis_saturation[1] / 10000.0f;
        float sat_rx = (float)dev->axis_saturation[2] / 10000.0f;
        float sat_ry = (float)dev->axis_saturation[5] / 10000.0f;

        /* Left stick: ANA_L_H -> lX, ANA_L_V -> lY (D-Pad fallback when centered) */
        float raw_lx = ((float)pd.ANA_L_H - 128.0f) / 127.5f;
        float raw_ly = ((float)pd.ANA_L_V - 128.0f) / 127.5f;
        float norm_lx = di_apply_deadzone(raw_lx, dz_lx, sat_lx);
        float norm_ly = di_apply_deadzone(raw_ly, dz_ly, sat_ly);
        if (norm_lx == 0.0f) {
            if (pd.BTN_LEFT && !pd.BTN_RIGHT) norm_lx = -1.0f;
            else if (pd.BTN_RIGHT && !pd.BTN_LEFT) norm_lx = 1.0f;
        }
        if (norm_ly == 0.0f) {
            if (pd.BTN_UP && !pd.BTN_DOWN) norm_ly = -1.0f;
            else if (pd.BTN_DOWN && !pd.BTN_UP) norm_ly = 1.0f;
        }

        /* Right stick: ANA_R_H -> lZ, ANA_R_V -> lRz with invert X/Y and sensitivity */
        float raw_rx = ((float)pd.ANA_R_H - 128.0f) / 127.5f;
        float raw_ry = ((float)pd.ANA_R_V - 128.0f) / 127.5f;
        float norm_rx = di_apply_deadzone(raw_rx, dz_rx, sat_rx);
        float norm_ry = di_apply_deadzone(raw_ry, dz_ry, sat_ry);
        if (cfg.invert_right_x) norm_rx = -norm_rx;
        if (cfg.invert_right_y) norm_ry = -norm_ry;
        norm_rx = di_clampf(norm_rx * cfg.right_sensitivity, -1.0f, 1.0f);
        norm_ry = di_clampf(norm_ry * cfg.right_sensitivity, -1.0f, 1.0f);

        /* Analog triggers: PRE_L2 / PRE_R2 with digital fallback */
        uint8_t pre_l2 = (pd.PRE_L2 > 0u) ? (uint8_t)((pd.PRE_L2 > 255u) ? 255u : pd.PRE_L2)
                                          : (pd.BTN_L2 ? 255u : 0u);
        uint8_t pre_r2 = (pd.PRE_R2 > 0u) ? (uint8_t)((pd.PRE_R2 > 255u) ? 255u : pd.PRE_R2)
                                          : (pd.BTN_R2 ? 255u : 0u);

        lx  = di_map_signed_to_range(norm_lx, dev->axis_min[0], dev->axis_max[0]);
        ly  = di_map_signed_to_range(norm_ly, dev->axis_min[1], dev->axis_max[1]);
        lz  = di_map_signed_to_range(norm_rx, dev->axis_min[2], dev->axis_max[2]);
        lrx = di_map_u8_to_range(pre_l2, dev->axis_min[3], dev->axis_max[3]);
        lry = di_map_u8_to_range(pre_r2, dev->axis_min[4], dev->axis_max[4]);
        lrz = di_map_signed_to_range(norm_ry, dev->axis_min[5], dev->axis_max[5]);
        sl0 = di_map_u8_to_range(pre_l2, dev->axis_min[6], dev->axis_max[6]);
        sl1 = di_map_u8_to_range(pre_r2, dev->axis_min[7], dev->axis_max[7]);

        pov0 = di_dpad_to_pov(&pd);
        di_extract_buttons(&pd, btns);
    }

    if (cbData >= 0x04u) ST32(lpvData + DIJOFS_X,       (uint32_t)lx);
    if (cbData >= 0x08u) ST32(lpvData + DIJOFS_Y,       (uint32_t)ly);
    if (cbData >= 0x0Cu) ST32(lpvData + DIJOFS_Z,       (uint32_t)lz);
    if (cbData >= 0x10u) ST32(lpvData + DIJOFS_RX,      (uint32_t)lrx);
    if (cbData >= 0x14u) ST32(lpvData + DIJOFS_RY,      (uint32_t)lry);
    if (cbData >= 0x18u) ST32(lpvData + DIJOFS_RZ,      (uint32_t)lrz);
    if (cbData >= 0x1Cu) ST32(lpvData + DIJOFS_SLIDER0, (uint32_t)sl0);
    if (cbData >= 0x20u) ST32(lpvData + DIJOFS_SLIDER1, (uint32_t)sl1);
    if (cbData >= 0x24u) ST32(lpvData + 0x20u, pov0);
    if (cbData >= 0x28u) ST32(lpvData + 0x24u, 0xFFFFFFFFu);
    if (cbData >= 0x2Cu) ST32(lpvData + 0x28u, 0xFFFFFFFFu);
    if (cbData >= 0x30u) ST32(lpvData + 0x2Cu, 0xFFFFFFFFu);

    if (cbData > DIJOFS_BUTTON0) {
        uint32_t max_b = cbData - DIJOFS_BUTTON0;
        if (max_b > DI_MAX_BUTTONS) max_b = DI_MAX_BUTTONS;
        for (uint32_t i = 0u; i < max_b; i++) {
            ST8(lpvData + DIJOFS_BUTTON0 + i, btns[i]);
        }
    }

    di_ret(c, DI_OK, 3u);
}

/* [10] IDirectInputDevice8A::GetDeviceData(this, cbObjectData, rgdod, pdwInOut, dwFlags) */
static void shim_dev_GetDeviceData(Ctx* restrict c) {
    DiDeviceObj* dev     = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t cbObjData   = di_arg(c, 1u);
    uint32_t rgdod       = di_arg(c, 2u);
    uint32_t pdwInOut    = di_arg(c, 3u);
    uint32_t dwFlags     = di_arg(c, 4u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 5u); return; }
    if (!pdwInOut || cbObjData < 16u) { di_ret(c, DI_E_INVALIDARG, 5u); return; }
    if (!dev->acquired) { ST32(pdwInOut, 0u); di_ret(c, DIERR_NOTACQUIRED, 5u); return; }

    ds3_hw_ensure_init();
    ds3_lock();
    if (dev->dev_kind == DI_DEV_GAMEPAD) {
        ds3_poll_locked();
        di_dev_sample_events_locked(dev);
    }

    uint32_t req = LD32(pdwInOut);
    uint32_t avail = dev->ring_count;
    uint32_t count = (req < avail) ? req : avail;
    int overflow   = dev->ring_overflow;

    if (rgdod != 0u) {
        for (uint32_t i = 0u; i < count; i++) {
            uint32_t idx = (dev->ring_head + i) % DI_EVENT_RING_CAP;
            uint32_t dst = rgdod + i * cbObjData;
            ST32(dst + 0x00u, dev->ring[idx].ofs);
            ST32(dst + 0x04u, dev->ring[idx].data);
            ST32(dst + 0x08u, dev->ring[idx].timestamp);
            ST32(dst + 0x0Cu, dev->ring[idx].sequence);
            if (cbObjData >= 20u) {
                ST32(dst + 0x10u, 0u);
            }
        }
    }

    if ((dwFlags & DIGDD_PEEK) == 0u) {
        if (req == DI_INFINITE) {
            dev->ring_head  = 0u;
            dev->ring_count = 0u;
        } else {
            dev->ring_head  = (dev->ring_head + count) % DI_EVENT_RING_CAP;
            dev->ring_count -= count;
        }
        dev->ring_overflow = 0;
    }
    ds3_unlock();

    ST32(pdwInOut, count);
    di_ret(c, overflow ? DI_BUFFEROVERFLOW : DI_OK, 5u);
}

/* [11] IDirectInputDevice8A::SetDataFormat(this, lpdf) */
static void shim_dev_SetDataFormat(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t lpdf    = di_arg(c, 1u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    if (!lpdf) { di_ret(c, DI_E_POINTER, 2u); return; }

    uint32_t sz = LD32(lpdf + 0x00u);
    if (sz >= 24u) {
        uint32_t flags    = LD32(lpdf + 0x08u);
        uint32_t data_sz  = LD32(lpdf + 0x0Cu);
        dev->data_format_size = data_sz;
        dev->axis_mode        = (flags & 2u) ? DIPROPAXISMODE_REL : DIPROPAXISMODE_ABS;
    }
    di_ret(c, DI_OK, 2u);
}

/* [12] IDirectInputDevice8A::SetEventNotification(this, hEvent) */
static void shim_dev_SetEventNotification(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t hEvent  = di_arg(c, 1u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    dev->event_handle = hEvent;
    di_ret(c, DI_OK, 2u);
}

/* [13] IDirectInputDevice8A::SetCooperativeLevel(this, hwnd, dwFlags) */
static void shim_dev_SetCooperativeLevel(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    dev->coop_hwnd  = di_arg(c, 1u);
    dev->coop_flags = di_arg(c, 2u);
    di_ret(c, DI_OK, 3u);
}

/* [14] IDirectInputDevice8A::GetObjectInfo(this, pdidoi, dwObj, dwHow) */
static void shim_dev_GetObjectInfo(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t pdidoi  = di_arg(c, 1u);
    uint32_t dwObj   = di_arg(c, 2u);
    uint32_t dwHow   = di_arg(c, 3u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 4u); return; }
    if (!pdidoi) { di_ret(c, DI_E_POINTER, 4u); return; }

    uint32_t sz = LD32(pdidoi + 0x00u);
    if (sz < 24u) { di_ret(c, DI_E_INVALIDARG, 4u); return; }

    if (dev->dev_kind == DI_DEV_GAMEPAD) {
        int aidx = di_axis_index_from_prop(dwObj, dwHow);
        if (aidx >= 0 && aidx < 6) {
            static const DiGuid* const kG[6] = { &kGuidXAxis, &kGuidYAxis, &kGuidZAxis, &kGuidRxAxis, &kGuidRyAxis, &kGuidRzAxis };
            static const uint32_t kO[6]      = { DIJOFS_X, DIJOFS_Y, DIJOFS_Z, DIJOFS_RX, DIJOFS_RY, DIJOFS_RZ };
            static const char* const kN[6]   = { "X Axis", "Y Axis", "Z Axis", "Rx Axis", "Ry Axis", "Rz Axis" };
            int ff = (aidx < 2) ? 1 : 0;
            di_write_object_instance(pdidoi, sz, kG[aidx], kO[aidx],
                                     DIDFT_ABSAXIS | DIDFT_MAKEINSTANCE((uint32_t)aidx) | (ff ? DIDFT_FFACTUATOR : 0u),
                                     DIDOI_ASPECTPOSITION | (ff ? DIDOI_FFACTUATOR : 0u),
                                     kN[aidx], 0x0001u, (uint16_t)(0x30u + (uint16_t)aidx),
                                     ff ? 10000u : 0u);
            di_ret(c, DI_OK, 4u);
            return;
        }
        if (dwHow == DIPH_BYOFFSET && dwObj == DIJOFS_POV0) {
            di_write_object_instance(pdidoi, sz, &kGuidPOV, DIJOFS_POV0,
                                     DIDFT_POV | DIDFT_MAKEINSTANCE(0u), 0u,
                                     "Hat Switch", 0x0001u, 0x0039u, 0u);
            di_ret(c, DI_OK, 4u);
            return;
        }
        if (dwHow == DIPH_BYOFFSET && dwObj >= DIJOFS_BUTTON0 && dwObj < DIJOFS_BUTTON0 + DI_MAX_BUTTONS) {
            uint32_t b = dwObj - DIJOFS_BUTTON0;
            di_write_object_instance(pdidoi, sz, &kGuidButton, dwObj,
                                     DIDFT_PSHBUTTON | DIDFT_MAKEINSTANCE(b), 0u,
                                     "Button", 0x0009u, (uint16_t)(b + 1u), 0u);
            di_ret(c, DI_OK, 4u);
            return;
        }
    }

    di_write_object_instance(pdidoi, sz, &kGuidButton, dwObj,
                             DIDFT_PSHBUTTON | DIDFT_MAKEINSTANCE(0u), 0u,
                             "Control", 0x0009u, 0x0001u, 0u);
    di_ret(c, DI_OK, 4u);
}

/* [15] IDirectInputDevice8A::GetDeviceInfo(this, pdidi) */
static void shim_dev_GetDeviceInfo(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t pdidi   = di_arg(c, 1u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    if (!pdidi) { di_ret(c, DI_E_POINTER, 2u); return; }

    uint32_t sz = LD32(pdidi + 0x00u);
    if (sz < 24u) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    di_write_device_instance(pdidi, sz, dev->dev_kind);
    di_ret(c, DI_OK, 2u);
}

/* [16] IDirectInputDevice8A::RunControlPanel(this, hwndOwner, dwFlags) */
static void shim_dev_RunControlPanel(Ctx* restrict c) {
    di_ret(c, DI_OK, 3u);
}

/* [17] IDirectInputDevice8A::Initialize(this, hinst, dwVersion, rguid) */
static void shim_dev_Initialize(Ctx* restrict c) {
    di_ret(c, DI_OK, 4u);
}

/* [18] IDirectInputDevice8A::CreateEffect(this, rguid, lpeff, ppdeff, punkOuter) */
static void shim_dev_CreateEffect(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t rguid   = di_arg(c, 1u);
    uint32_t lpeff   = di_arg(c, 2u);
    uint32_t ppdeff  = di_arg(c, 3u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 5u); return; }
    if (!ppdeff) { di_ret(c, DI_E_POINTER, 5u); return; }

    ST32(ppdeff, 0u);
    if (dev->dev_kind != DI_DEV_GAMEPAD) {
        di_ret(c, DIERR_UNSUPPORTED, 5u);
        return;
    }

    DiEffectObj* eff = (DiEffectObj*)calloc(1, sizeof(DiEffectObj));
    if (!eff) {
        di_ret(c, DI_E_OUTOFMEMORY, 5u);
        return;
    }

    eff->base.kind     = DI_OBJ_EFFECT;
    eff->dev_handle    = dev->base.handle;
    eff->duration_us   = DI_INFINITE;
    eff->gain          = 10000u;
    eff->magnitude     = 10000;
    eff->eff_type      = DIEFT_CONSTANTFORCE;
    eff->is_periodic   = 0;

    if (rguid) {
        di_read_guid(rguid, &eff->guid);
        if (di_guid_eq(&eff->guid, &kGuidRampForce)) {
            eff->eff_type    = DIEFT_RAMPFORCE;
            eff->is_periodic = 0;
        } else if (di_guid_eq(&eff->guid, &kGuidSine) ||
                   di_guid_eq(&eff->guid, &kGuidSquare) ||
                   di_guid_eq(&eff->guid, &kGuidTriangle) ||
                   di_guid_eq(&eff->guid, &kGuidSawtoothUp) ||
                   di_guid_eq(&eff->guid, &kGuidSawtoothDown)) {
            eff->eff_type    = DIEFT_PERIODIC;
            eff->is_periodic = 1;
        } else {
            eff->eff_type    = DIEFT_CONSTANTFORCE;
            eff->is_periodic = 0;
        }
    } else {
        eff->guid = kGuidConstantForce;
    }

    uint32_t guest_eff = di_alloc_guest_com(g_ds3.vtbl_eff, &eff->base);
    if (!guest_eff) {
        free(eff);
        di_ret(c, DI_E_OUTOFMEMORY, 5u);
        return;
    }

    ds3_lock();
    if (lpeff) {
        di_eff_parse_params(eff, lpeff, DIEP_ALLPARAMS);
        eff->downloaded = 1;
    }
    int slot_found = 0;
    for (uint32_t i = 0u; i < DI_MAX_EFFECTS; i++) {
        if (dev->effect_handles[i] == 0u) {
            dev->effect_handles[i] = eff->base.handle;
            slot_found = 1;
            break;
        }
    }
    ds3_unlock();

    if (!slot_found) {
        uint32_t h = eff->base.handle;
        void* p = NULL;
        if (handle_free(h, USM_HANDLE_DINPUT, &p) == 0 && p) free(p);
        di_free_guest_com(guest_eff);
        di_ret(c, DI_E_OUTOFMEMORY, 5u);
        return;
    }

    ST32(ppdeff, guest_eff);
    di_ret(c, DI_OK, 5u);
}

/* [19] IDirectInputDevice8A::EnumEffects(this, lpCallback, pvRef, dwEffType) */
static void shim_dev_EnumEffects(Ctx* restrict c) {
    DiDeviceObj* dev  = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t cb_addr  = di_arg(c, 1u);
    uint32_t pv_ref   = di_arg(c, 2u);
    uint32_t eff_type = di_arg(c, 3u) & 0xFFu;
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 4u); return; }
    if (!cb_addr) { di_ret(c, DI_E_POINTER, 4u); return; }

    if (dev->dev_kind != DI_DEV_GAMEPAD) {
        di_ret(c, DI_OK, 4u);
        return;
    }

    uint32_t saved_esp = c->esp;
    uint32_t eff_buf   = (saved_esp - 304u) & ~0xFu;
    c->esp = eff_buf;

    static const struct {
        const DiGuid* guid;
        uint32_t      type;
        const char*   name;
    } kEffects[3] = {
        { &kGuidConstantForce, DIEFT_CONSTANTFORCE, "Constant Force" },
        { &kGuidRampForce,     DIEFT_RAMPFORCE,     "Ramp Force"     },
        { &kGuidSine,          DIEFT_PERIODIC,      "Sine Wave"      }
    };

    for (uint32_t i = 0u; i < 3u; i++) {
        if (eff_type != DIEFT_ALL && eff_type != kEffects[i].type) {
            continue;
        }
        di_write_effect_info(eff_buf, 292u, kEffects[i].guid, kEffects[i].type, kEffects[i].name);
        if (di_invoke_cb2(c, cb_addr, eff_buf, pv_ref) == DIENUM_STOP) {
            break;
        }
    }

    c->esp = saved_esp;
    di_ret(c, DI_OK, 4u);
}

/* [20] IDirectInputDevice8A::GetEffectInfo(this, pdei, rguid) */
static void shim_dev_GetEffectInfo(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t pdei    = di_arg(c, 1u);
    uint32_t rguid   = di_arg(c, 2u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!pdei || !rguid) { di_ret(c, DI_E_POINTER, 3u); return; }

    uint32_t sz = LD32(pdei + 0x00u);
    DiGuid g;
    di_read_guid(rguid, &g);

    uint32_t et = DIEFT_CONSTANTFORCE;
    const char* name = "Constant Force";
    if (di_guid_eq(&g, &kGuidRampForce)) {
        et = DIEFT_RAMPFORCE;
        name = "Ramp Force";
    } else if (di_guid_eq(&g, &kGuidSine) || di_guid_eq(&g, &kGuidSquare) ||
               di_guid_eq(&g, &kGuidTriangle) || di_guid_eq(&g, &kGuidSawtoothUp) ||
               di_guid_eq(&g, &kGuidSawtoothDown)) {
        et = DIEFT_PERIODIC;
        name = "Periodic";
    }
    di_write_effect_info(pdei, sz, &g, et, name);
    di_ret(c, DI_OK, 3u);
}

/* [21] IDirectInputDevice8A::GetForceFeedbackState(this, pdwOut) */
static void shim_dev_GetForceFeedbackState(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t pdwOut  = di_arg(c, 1u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    if (!pdwOut) { di_ret(c, DI_E_POINTER, 2u); return; }

    ds3_lock();
    uint32_t st = DIGFFS_POWERON | (dev->ff_actuators_on ? DIGFFS_ACTUATORSON : DIGFFS_ACTUATORSOFF);
    if (dev->ff_paused) st |= DIGFFS_PAUSED;
    int any_eff = 0, any_playing = 0;
    for (uint32_t i = 0u; i < DI_MAX_EFFECTS; i++) {
        if (!dev->effect_handles[i]) continue;
        DiEffectObj* eff = (DiEffectObj*)handle_get(dev->effect_handles[i], USM_HANDLE_DINPUT);
        if (eff && eff->base.kind == DI_OBJ_EFFECT) {
            any_eff = 1;
            if (eff->playing) any_playing = 1;
        }
    }
    if (!any_eff) st |= DIGFFS_EMPTY;
    if (!any_playing) st |= DIGFFS_STOPPED;
    ds3_unlock();

    ST32(pdwOut, st);
    di_ret(c, DI_OK, 2u);
}

/* [22] IDirectInputDevice8A::SendForceFeedbackCommand(this, dwFlags) */
static void shim_dev_SendForceFeedbackCommand(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t dwFlags = di_arg(c, 1u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 2u); return; }

    ds3_lock();
    if (dwFlags == DISFFC_STOPALL || dwFlags == DISFFC_RESET) {
        for (uint32_t i = 0u; i < DI_MAX_EFFECTS; i++) {
            if (!dev->effect_handles[i]) continue;
            DiEffectObj* eff = (DiEffectObj*)handle_get(dev->effect_handles[i], USM_HANDLE_DINPUT);
            if (eff && eff->base.kind == DI_OBJ_EFFECT) {
                eff->playing = 0;
                if (dwFlags == DISFFC_RESET) eff->downloaded = 0;
            }
        }
        if (dwFlags == DISFFC_RESET) {
            dev->ff_paused = 0;
        }
    } else if (dwFlags == DISFFC_PAUSE) {
        dev->ff_paused = 1;
    } else if (dwFlags == DISFFC_CONTINUE) {
        dev->ff_paused = 0;
    } else if (dwFlags == DISFFC_SETACTUATORSON) {
        dev->ff_actuators_on = 1;
    } else if (dwFlags == DISFFC_SETACTUATORSOFF) {
        dev->ff_actuators_on = 0;
    }
    di_dev_update_rumble_locked(dev);
    ds3_unlock();

    di_ret(c, DI_OK, 2u);
}

/* [23] IDirectInputDevice8A::EnumCreatedEffectObjects(this, lpCallback, pvRef, dwFlags) */
static void shim_dev_EnumCreatedEffectObjects(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    uint32_t cb_addr = di_arg(c, 1u);
    uint32_t pv_ref  = di_arg(c, 2u);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 4u); return; }
    if (!cb_addr) { di_ret(c, DI_E_POINTER, 4u); return; }

    uint32_t guest_effs[DI_MAX_EFFECTS];
    uint32_t n = 0u;
    ds3_lock();
    for (uint32_t i = 0u; i < DI_MAX_EFFECTS; i++) {
        if (!dev->effect_handles[i]) continue;
        DiEffectObj* eff = (DiEffectObj*)handle_get(dev->effect_handles[i], USM_HANDLE_DINPUT);
        if (eff && eff->base.kind == DI_OBJ_EFFECT) {
            guest_effs[n++] = eff->base.guest_this;
        }
    }
    ds3_unlock();

    for (uint32_t i = 0u; i < n; i++) {
        if (di_invoke_cb2(c, cb_addr, guest_effs[i], pv_ref) == DIENUM_STOP) {
            break;
        }
    }
    di_ret(c, DI_OK, 4u);
}

/* [24] IDirectInputDevice8A::Escape(this, pesc) */
static void shim_dev_Escape(Ctx* restrict c) {
    di_ret(c, DIERR_UNSUPPORTED, 2u);
}

/* [25] IDirectInputDevice8A::Poll(this) */
static void shim_dev_Poll(Ctx* restrict c) {
    DiDeviceObj* dev = (DiDeviceObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_DEVICE);
    if (!dev) { di_ret(c, DI_E_INVALIDARG, 1u); return; }
    if (!dev->acquired) { di_ret(c, DIERR_NOTACQUIRED, 1u); return; }

    if (dev->dev_kind == DI_DEV_GAMEPAD) {
        ds3_hw_ensure_init();
        ds3_lock();
        ds3_poll_locked();
        di_dev_sample_events_locked(dev);
        di_dev_update_rumble_locked(dev);
        ds3_unlock();
    }
    di_ret(c, DI_OK, 1u);
}

/* [26] IDirectInputDevice8A::SendDeviceData(this, cbObjectData, rgdod, pdwInOut, dwFlags) */
static void shim_dev_SendDeviceData(Ctx* restrict c) {
    uint32_t pdwInOut = di_arg(c, 3u);
    if (pdwInOut) ST32(pdwInOut, 0u);
    di_ret(c, DI_OK, 5u);
}

/* [27] IDirectInputDevice8A::EnumEffectsInFile(this, lpszFileName, pec, pvRef, dwFlags) */
static void shim_dev_EnumEffectsInFile(Ctx* restrict c) {
    di_ret(c, DI_OK, 5u);
}

/* [28] IDirectInputDevice8A::WriteEffectToFile(this, lpszFileName, dwEntries, rgDiFileEft, dwFlags) */
static void shim_dev_WriteEffectToFile(Ctx* restrict c) {
    di_ret(c, DI_OK, 5u);
}

/* [29] IDirectInputDevice8A::BuildActionMap(this, lpdiaf, lpszUserName, dwFlags) */
static void shim_dev_BuildActionMap(Ctx* restrict c) {
    di_ret(c, DI_OK, 4u);
}

/* [30] IDirectInputDevice8A::SetActionMap(this, lpdiActionFormat, lptszUserName, dwFlags) */
static void shim_dev_SetActionMap(Ctx* restrict c) {
    di_ret(c, DI_OK, 4u);
}

/* [31] IDirectInputDevice8A::GetImageInfo(this, lpdiDevImageInfoHeader) */
static void shim_dev_GetImageInfo(Ctx* restrict c) {
    di_ret(c, DIERR_UNSUPPORTED, 2u);
}

/* ============================================================================
 * IDirectInput8A COM methods (11 slots: 0..10)
 * ============================================================================ */

/* [0] IDirectInput8A::QueryInterface(this, riid, ppvObj) */
static void shim_di8_QueryInterface(Ctx* restrict c) {
    uint32_t self   = di_arg(c, 0u);
    uint32_t riid   = di_arg(c, 1u);
    uint32_t ppvOut = di_arg(c, 2u);
    DiRootObj* root = (DiRootObj*)di_get_obj(self, DI_OBJ_ROOT);
    if (!root) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    if (!ppvOut) { di_ret(c, DI_E_POINTER, 3u); return; }
    ST32(ppvOut, 0u);
    if (!riid || !usm_guest_ptr_valid(riid, 16u)) {
        di_ret(c, DI_E_POINTER, 3u);
        return;
    }
    DiGuid g;
    di_read_guid(riid, &g);
    if (!di_guid_eq(&g, &kGuidIUnknown) && !di_guid_eq(&g, &kGuidIDirectInput8A)) {
        di_ret(c, DI_E_NOINTERFACE, 3u);
        return;
    }
    ds3_lock();
    root->base.refcount++;
    ds3_unlock();
    ST32(ppvOut, self);
    di_ret(c, DI_OK, 3u);
}

/* [1] IDirectInput8A::AddRef(this) */
static void shim_di8_AddRef(Ctx* restrict c) {
    DiRootObj* root = (DiRootObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_ROOT);
    if (!root) { di_ret(c, 0u, 1u); return; }
    ds3_lock();
    root->base.refcount++;
    uint32_t rc = root->base.refcount;
    ds3_unlock();
    di_ret(c, rc, 1u);
}

/* [2] IDirectInput8A::Release(this) */
static void shim_di8_Release(Ctx* restrict c) {
    uint32_t self = di_arg(c, 0u);
    DiRootObj* root = (DiRootObj*)di_get_obj(self, DI_OBJ_ROOT);
    if (!root) { di_ret(c, 0u, 1u); return; }

    ds3_lock();
    if (root->base.refcount > 1u) {
        root->base.refcount--;
        uint32_t rc = root->base.refcount;
        ds3_unlock();
        di_ret(c, rc, 1u);
        return;
    }
    ds3_unlock();

    uint32_t h = root->base.handle;
    di_free_guest_com(self);
    void* freed = NULL;
    if (handle_free(h, USM_HANDLE_DINPUT, &freed) == 0 && freed) {
        free(freed);
    }
    di_ret(c, 0u, 1u);
}

/* [3] IDirectInput8A::CreateDevice(this, rguid, lplpDirectInputDevice, pUnkOuter) */
static void shim_di8_CreateDevice(Ctx* restrict c) {
    DiRootObj* root = (DiRootObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_ROOT);
    uint32_t rguid  = di_arg(c, 1u);
    uint32_t ppdev  = di_arg(c, 2u);
    if (!root) { di_ret(c, DI_E_INVALIDARG, 4u); return; }
    if (!rguid || !ppdev) { di_ret(c, DI_E_POINTER, 4u); return; }

    ST32(ppdev, 0u);
    ds3_hw_ensure_init();

    DiGuid g;
    di_read_guid(rguid, &g);

    DiDevKind kind;
    if (di_guid_eq(&g, &kGuidSysKeyboard)) {
        kind = DI_DEV_KEYBOARD;
    } else if (di_guid_eq(&g, &kGuidSysMouse)) {
        kind = DI_DEV_MOUSE;
    } else if (di_guid_eq(&g, &kGuidDs3Instance) || di_guid_eq(&g, &kGuidDs3Product) ||
               di_guid_eq(&g, &kGuidJoystick)) {
        kind = DI_DEV_GAMEPAD;
    } else {
        /* Unknown instance/class GUID: DirectInput reports the device as not
         * registered instead of silently handing out a gamepad. */
        di_ret(c, DIERR_DEVICENOTREG, 4u);
        return;
    }

    DiDeviceObj* dev = (DiDeviceObj*)calloc(1, sizeof(DiDeviceObj));
    if (!dev) {
        di_ret(c, DI_E_OUTOFMEMORY, 4u);
        return;
    }

    dev->base.kind       = DI_OBJ_DEVICE;
    dev->dev_kind        = kind;
    dev->axis_mode       = (kind == DI_DEV_MOUSE) ? DIPROPAXISMODE_REL : DIPROPAXISMODE_ABS;
    dev->ff_gain         = 10000u;
    dev->ff_actuators_on = 1;
    dev->ff_paused       = 0;
    dev->autocenter      = 1u;
    dev->prev_pov        = 0xFFFFFFFFu;
    for (uint32_t i = 0u; i < DI_MAX_AXES; i++) {
        dev->axis_min[i]        = 0;
        dev->axis_max[i]        = 65535;
        dev->axis_deadzone[i]   = 0u;
        dev->axis_saturation[i] = 10000u;
    }

    uint32_t guest_dev = di_alloc_guest_com(g_ds3.vtbl_dev8, &dev->base);
    if (!guest_dev) {
        free(dev);
        di_ret(c, DI_E_OUTOFMEMORY, 4u);
        return;
    }

    ST32(ppdev, guest_dev);
    di_ret(c, DI_OK, 4u);
}

/* [4] IDirectInput8A::EnumDevices(this, dwDevType, lpCallback, pvRef, dwFlags) */
static void shim_di8_EnumDevices(Ctx* restrict c) {
    DiRootObj* root   = (DiRootObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_ROOT);
    uint32_t dev_type = di_arg(c, 1u) & 0xFFu;
    uint32_t cb_addr  = di_arg(c, 2u);
    uint32_t pv_ref   = di_arg(c, 3u);
    if (!root) { di_ret(c, DI_E_INVALIDARG, 5u); return; }
    if (!cb_addr) { di_ret(c, DI_E_POINTER, 5u); return; }

    ds3_hw_ensure_init();
    ds3_lock();
    ds3_poll_locked();
    ds3_unlock();

    uint32_t saved_esp = c->esp;
    uint32_t inst_buf  = (saved_esp - 592u) & ~0xFu;
    c->esp = inst_buf;

    int want_pad   = (dev_type == DI8DEVCLASS_ALL || dev_type == DI8DEVCLASS_DEVICE ||
                      dev_type == DI8DEVCLASS_GAMECTRL ||
                      dev_type == DI8DEVTYPE_GAMEPAD || dev_type == DI8DEVTYPE_JOYSTICK);
    int want_kbd   = (dev_type == DI8DEVCLASS_ALL || dev_type == DI8DEVCLASS_DEVICE ||
                      dev_type == DI8DEVCLASS_KEYBOARD ||
                      dev_type == DI8DEVTYPE_KEYBOARD);
    int want_mouse = (dev_type == DI8DEVCLASS_ALL || dev_type == DI8DEVCLASS_DEVICE ||
                      dev_type == DI8DEVCLASS_POINTER ||
                      dev_type == DI8DEVTYPE_MOUSE);

    int cont = 1;
    if (want_pad && cont) {
        di_write_device_instance(inst_buf, 580u, DI_DEV_GAMEPAD);
        if (di_invoke_cb2(c, cb_addr, inst_buf, pv_ref) == DIENUM_STOP) cont = 0;
    }
    if (want_kbd && cont) {
        di_write_device_instance(inst_buf, 580u, DI_DEV_KEYBOARD);
        if (di_invoke_cb2(c, cb_addr, inst_buf, pv_ref) == DIENUM_STOP) cont = 0;
    }
    if (want_mouse && cont) {
        di_write_device_instance(inst_buf, 580u, DI_DEV_MOUSE);
        if (di_invoke_cb2(c, cb_addr, inst_buf, pv_ref) == DIENUM_STOP) cont = 0;
    }

    c->esp = saved_esp;
    di_ret(c, DI_OK, 5u);
}

/* [5] IDirectInput8A::GetDeviceStatus(this, rguidInstance) */
static void shim_di8_GetDeviceStatus(Ctx* restrict c) {
    DiRootObj* root = (DiRootObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_ROOT);
    uint32_t rguid  = di_arg(c, 1u);
    if (!root) { di_ret(c, DI_E_INVALIDARG, 2u); return; }
    if (!rguid) { di_ret(c, DI_E_POINTER, 2u); return; }

    DiGuid g;
    di_read_guid(rguid, &g);
    if (di_guid_eq(&g, &kGuidSysKeyboard) || di_guid_eq(&g, &kGuidSysMouse)) {
        di_ret(c, DI_OK, 2u);
        return;
    }
    if (!di_guid_eq(&g, &kGuidDs3Instance) && !di_guid_eq(&g, &kGuidDs3Product) &&
        !di_guid_eq(&g, &kGuidJoystick)) {
        di_ret(c, DI_NOTATTACHED, 2u);
        return;
    }
    ds3_hw_ensure_init();
    ds3_lock();
    ds3_poll_locked();
    int conn = g_ds3.connected;
    ds3_unlock();
    di_ret(c, conn ? DI_OK : DI_NOTATTACHED, 2u);
}

/* [6] IDirectInput8A::RunControlPanel(this, hwndOwner, dwFlags) */
static void shim_di8_RunControlPanel(Ctx* restrict c) {
    di_ret(c, DI_OK, 3u);
}

/* [7] IDirectInput8A::Initialize(this, hinst, dwVersion) */
static void shim_di8_Initialize(Ctx* restrict c) {
    DiRootObj* root = (DiRootObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_ROOT);
    if (!root) { di_ret(c, DI_E_INVALIDARG, 3u); return; }
    root->version = di_arg(c, 2u);
    di_ret(c, DI_OK, 3u);
}

/* [8] IDirectInput8A::FindDevice(this, rguidClass, ptszName, pguidInstance) */
static void shim_di8_FindDevice(Ctx* restrict c) {
    DiRootObj* root = (DiRootObj*)di_get_obj(di_arg(c, 0u), DI_OBJ_ROOT);
    uint32_t rguid  = di_arg(c, 1u);
    uint32_t pguid = di_arg(c, 3u);
    if (!root) { di_ret(c, DI_E_INVALIDARG, 4u); return; }
    if (!rguid || !pguid) { di_ret(c, DI_E_POINTER, 4u); return; }
    DiGuid g;
    di_read_guid(rguid, &g);
    if (di_guid_eq(&g, &kGuidSysKeyboard)) {
        di_write_guid(pguid, &kGuidSysKeyboard);
    } else if (di_guid_eq(&g, &kGuidSysMouse)) {
        di_write_guid(pguid, &kGuidSysMouse);
    } else if (di_guid_eq(&g, &kGuidJoystick) || di_guid_eq(&g, &kGuidDs3Instance) ||
               di_guid_eq(&g, &kGuidDs3Product)) {
        di_write_guid(pguid, &kGuidDs3Instance);
    } else {
        di_ret(c, DIERR_DEVICENOTREG, 4u);
        return;
    }
    di_ret(c, DI_OK, 4u);
}

/* [9] IDirectInput8A::EnumDevicesBySemantics(this, ptszUserName, lpdiActionFormat, lpCallback, pvRef, dwFlags) */
static void shim_di8_EnumDevicesBySemantics(Ctx* restrict c) {
    di_ret(c, DI_OK, 6u);
}

/* [10] IDirectInput8A::ConfigureDevices(this, lpdiCallback, lpdiCDParams, dwFlags, pvRefData) */
static void shim_di8_ConfigureDevices(Ctx* restrict c) {
    di_ret(c, DI_OK, 5u);
}

/* ============================================================================
 * dinput8.dll!DirectInput8Create(hinst, dwVersion, riidltf, ppvOut, punkOuter)
 * ============================================================================ */
static void shim_DirectInput8Create(Ctx* restrict c) {
    uint32_t dwVersion = di_arg(c, 1u);
    uint32_t ppvOut    = di_arg(c, 3u);
    if (!ppvOut) {
        di_ret(c, DI_E_POINTER, 5u);
        return;
    }

    ST32(ppvOut, 0u);
    ds3_hw_ensure_init();

    DiRootObj* root = (DiRootObj*)calloc(1, sizeof(DiRootObj));
    if (!root) {
        di_ret(c, DI_E_OUTOFMEMORY, 5u);
        return;
    }
    root->base.kind = DI_OBJ_ROOT;
    root->version   = dwVersion;

    uint32_t guest_root = di_alloc_guest_com(g_ds3.vtbl_di8, &root->base);
    if (!guest_root) {
        free(root);
        di_ret(c, DI_E_OUTOFMEMORY, 5u);
        return;
    }

    ST32(ppvOut, guest_root);
    di_ret(c, DI_OK, 5u);
}

/* ============================================================================
 * Vtable construction & public registration / shutdown API
 * ============================================================================ */
static uint32_t di_build_vtable(
    const char* const* names, const usm_shim_fn* fns, const int* pops, uint32_t count)
{
    uint32_t vtbl = DI_PERM_ALLOC(count * 4u);
    if (!vtbl) {
        rc_log("[dinput] fatal: win32_perm_alloc failed for vtable (%u slots)\n", count);
        return 0u;
    }
    for (uint32_t i = 0u; i < count; i++) {
        uint32_t shim_addr = DI_SHIM_VTABLE(names[i], fns[i], pops[i]);
        ST32(vtbl + i * 4u, shim_addr);
    }
    return vtbl;
}

void dinput_ds3_register_shims(void) {
    ds3_hw_ensure_init();
    if (g_ds3.shims_registered) {
        return;
    }

    static const char* const kDi8Names[11] = {
        "IDirectInput8A::QueryInterface",
        "IDirectInput8A::AddRef",
        "IDirectInput8A::Release",
        "IDirectInput8A::CreateDevice",
        "IDirectInput8A::EnumDevices",
        "IDirectInput8A::GetDeviceStatus",
        "IDirectInput8A::RunControlPanel",
        "IDirectInput8A::Initialize",
        "IDirectInput8A::FindDevice",
        "IDirectInput8A::EnumDevicesBySemantics",
        "IDirectInput8A::ConfigureDevices"
    };
    static const usm_shim_fn kDi8Fns[11] = {
        shim_di8_QueryInterface,
        shim_di8_AddRef,
        shim_di8_Release,
        shim_di8_CreateDevice,
        shim_di8_EnumDevices,
        shim_di8_GetDeviceStatus,
        shim_di8_RunControlPanel,
        shim_di8_Initialize,
        shim_di8_FindDevice,
        shim_di8_EnumDevicesBySemantics,
        shim_di8_ConfigureDevices
    };
    static const int kDi8Pops[11] = {
        12, 4, 4, 16, 20, 8, 12, 12, 16, 24, 20
    };

    static const char* const kDev8Names[32] = {
        "IDirectInputDevice8A::QueryInterface",
        "IDirectInputDevice8A::AddRef",
        "IDirectInputDevice8A::Release",
        "IDirectInputDevice8A::GetCapabilities",
        "IDirectInputDevice8A::EnumObjects",
        "IDirectInputDevice8A::GetProperty",
        "IDirectInputDevice8A::SetProperty",
        "IDirectInputDevice8A::Acquire",
        "IDirectInputDevice8A::Unacquire",
        "IDirectInputDevice8A::GetDeviceState",
        "IDirectInputDevice8A::GetDeviceData",
        "IDirectInputDevice8A::SetDataFormat",
        "IDirectInputDevice8A::SetEventNotification",
        "IDirectInputDevice8A::SetCooperativeLevel",
        "IDirectInputDevice8A::GetObjectInfo",
        "IDirectInputDevice8A::GetDeviceInfo",
        "IDirectInputDevice8A::RunControlPanel",
        "IDirectInputDevice8A::Initialize",
        "IDirectInputDevice8A::CreateEffect",
        "IDirectInputDevice8A::EnumEffects",
        "IDirectInputDevice8A::GetEffectInfo",
        "IDirectInputDevice8A::GetForceFeedbackState",
        "IDirectInputDevice8A::SendForceFeedbackCommand",
        "IDirectInputDevice8A::EnumCreatedEffectObjects",
        "IDirectInputDevice8A::Escape",
        "IDirectInputDevice8A::Poll",
        "IDirectInputDevice8A::SendDeviceData",
        "IDirectInputDevice8A::EnumEffectsInFile",
        "IDirectInputDevice8A::WriteEffectToFile",
        "IDirectInputDevice8A::BuildActionMap",
        "IDirectInputDevice8A::SetActionMap",
        "IDirectInputDevice8A::GetImageInfo"
    };
    static const usm_shim_fn kDev8Fns[32] = {
        shim_dev_QueryInterface,
        shim_dev_AddRef,
        shim_dev_Release,
        shim_dev_GetCapabilities,
        shim_dev_EnumObjects,
        shim_dev_GetProperty,
        shim_dev_SetProperty,
        shim_dev_Acquire,
        shim_dev_Unacquire,
        shim_dev_GetDeviceState,
        shim_dev_GetDeviceData,
        shim_dev_SetDataFormat,
        shim_dev_SetEventNotification,
        shim_dev_SetCooperativeLevel,
        shim_dev_GetObjectInfo,
        shim_dev_GetDeviceInfo,
        shim_dev_RunControlPanel,
        shim_dev_Initialize,
        shim_dev_CreateEffect,
        shim_dev_EnumEffects,
        shim_dev_GetEffectInfo,
        shim_dev_GetForceFeedbackState,
        shim_dev_SendForceFeedbackCommand,
        shim_dev_EnumCreatedEffectObjects,
        shim_dev_Escape,
        shim_dev_Poll,
        shim_dev_SendDeviceData,
        shim_dev_EnumEffectsInFile,
        shim_dev_WriteEffectToFile,
        shim_dev_BuildActionMap,
        shim_dev_SetActionMap,
        shim_dev_GetImageInfo
    };
    static const int kDev8Pops[32] = {
        12, 4, 4, 8, 16, 12, 12, 4,
        4, 12, 20, 8, 8, 12, 16, 8,
        12, 16, 20, 16, 12, 8, 8, 16,
        8, 4, 20, 20, 20, 16, 16, 8
    };

    static const char* const kEffNames[13] = {
        "IDirectInputEffect::QueryInterface",
        "IDirectInputEffect::AddRef",
        "IDirectInputEffect::Release",
        "IDirectInputEffect::Initialize",
        "IDirectInputEffect::GetEffectGuid",
        "IDirectInputEffect::GetParameters",
        "IDirectInputEffect::SetParameters",
        "IDirectInputEffect::Start",
        "IDirectInputEffect::Stop",
        "IDirectInputEffect::GetEffectStatus",
        "IDirectInputEffect::Download",
        "IDirectInputEffect::Unload",
        "IDirectInputEffect::Escape"
    };
    static const usm_shim_fn kEffFns[13] = {
        shim_eff_QueryInterface,
        shim_eff_AddRef,
        shim_eff_Release,
        shim_eff_Initialize,
        shim_eff_GetEffectGuid,
        shim_eff_GetParameters,
        shim_eff_SetParameters,
        shim_eff_Start,
        shim_eff_Stop,
        shim_eff_GetEffectStatus,
        shim_eff_Download,
        shim_eff_Unload,
        shim_eff_Escape
    };
    static const int kEffPops[13] = {
        12, 4, 4, 16, 8, 12, 12, 12, 4, 8, 4, 4, 8
    };

    g_ds3.vtbl_di8  = di_build_vtable(kDi8Names,  kDi8Fns,  kDi8Pops,  11u);
    g_ds3.vtbl_dev8 = di_build_vtable(kDev8Names, kDev8Fns, kDev8Pops, 32u);
    g_ds3.vtbl_eff  = di_build_vtable(kEffNames,  kEffFns,  kEffPops,  13u);

    (void)DI_SHIM_IMPORT("dinput8.dll", "DirectInput8Create", shim_DirectInput8Create, 20);
    g_ds3.shims_registered = 1;
}

void dinput_ds3_shutdown(void) {
    if (!__atomic_load_n(&g_ds3.mtx_ready, __ATOMIC_ACQUIRE)) {
        return;
    }
    ds3_lock();
    g_ds3.rumble_override_active = 0;
    ds3_apply_rumble_locked(0u, 0u);
    if (g_ds3.pad_inited) {
        ioPadEnd();
        g_ds3.pad_inited = 0;
    }
    g_ds3.connected = 0;
    ds3_unlock();

    sysMutexDestroy(g_ds3.mtx);
    __atomic_store_n(&g_ds3.mtx_ready, 0, __ATOMIC_RELEASE);
}

/* ============================================================================
 * Configuration getters / setters & live pad access for overlay_menu.c
 * ============================================================================ */

int dinput_ds3_get_invert_x(void) {
    ds3_lock();
    int v = g_cfg.invert_right_x;
    ds3_unlock();
    return v;
}

void dinput_ds3_set_invert_x(int invert) {
    ds3_lock();
    g_cfg.invert_right_x = invert ? 1 : 0;
    ds3_unlock();
}

int dinput_ds3_get_invert_y(void) {
    ds3_lock();
    int v = g_cfg.invert_right_y;
    ds3_unlock();
    return v;
}

void dinput_ds3_set_invert_y(int invert) {
    ds3_lock();
    g_cfg.invert_right_y = invert ? 1 : 0;
    ds3_unlock();
}

float dinput_ds3_get_sensitivity(void) {
    ds3_lock();
    float v = g_cfg.right_sensitivity;
    ds3_unlock();
    return v;
}

void dinput_ds3_set_sensitivity(float sens) {
    ds3_lock();
    g_cfg.right_sensitivity = di_clampf(sens, 0.25f, 3.00f);
    ds3_unlock();
}

float dinput_ds3_get_deadzone(void) {
    ds3_lock();
    float v = g_cfg.deadzone;
    ds3_unlock();
    return v;
}

void dinput_ds3_set_deadzone(float dz) {
    ds3_lock();
    g_cfg.deadzone = di_clampf(dz, 0.00f, 0.45f);
    ds3_unlock();
}

int dinput_ds3_get_rumble_enabled(void) {
    ds3_lock();
    int v = g_cfg.rumble_enabled;
    ds3_unlock();
    return v;
}

void dinput_ds3_set_rumble_enabled(int enabled) {
    ds3_lock();
    g_cfg.rumble_enabled = enabled ? 1 : 0;
    if (!g_cfg.rumble_enabled) {
        ds3_apply_rumble_locked(0u, 0u);
    }
    ds3_unlock();
}

float dinput_ds3_get_rumble_scale(void) {
    ds3_lock();
    float v = g_cfg.rumble_scale;
    ds3_unlock();
    return v;
}

void dinput_ds3_set_rumble_scale(float scale) {
    ds3_lock();
    g_cfg.rumble_scale = di_clampf(scale, 0.00f, 1.00f);
    ds3_unlock();
}

int dinput_ds3_get_overlay_capture(void) {
    ds3_lock();
    int v = g_cfg.overlay_capture;
    ds3_unlock();
    return v;
}

void dinput_ds3_set_overlay_capture(int captured) {
    ds3_lock();
    g_cfg.overlay_capture = captured ? 1 : 0;
    if (g_cfg.overlay_capture) {
        ds3_apply_rumble_locked(0u, 0u);
    }
    ds3_unlock();
}

int dinput_ds3_consume_overlay_toggle(void) {
    ds3_lock();
    int latched = g_cfg.overlay_toggle_latched;
    g_cfg.overlay_toggle_latched = 0;
    ds3_unlock();
    return latched;
}

int dinput_ds3_get_raw_pad(padData* out_data) {
    ds3_hw_ensure_init();
    ds3_lock();
    ds3_poll_locked();
    int conn = g_ds3.connected;
    if (out_data) {
        *out_data = g_ds3.last_data;
    }
    ds3_unlock();
    return conn;
}

void dinput_ds3_set_rumble_override(int active, uint8_t small_motor, uint8_t large_motor) {
    ds3_hw_ensure_init();
    ds3_lock();
    g_ds3.rumble_override_active = active ? 1 : 0;
    g_ds3.rumble_override_small  = small_motor ? 1u : 0u;
    g_ds3.rumble_override_large  = large_motor;
    ds3_apply_rumble_locked(g_ds3.rumble_override_small, g_ds3.rumble_override_large);
    ds3_unlock();
}

void dinput_ds3_get_stats(UsmInputStats* out) {
    if (!out) return;
    memset(out, 0, sizeof(*out));
    ds3_lock();
    out->pad_inited       = g_ds3.pad_inited;
    out->connected        = g_ds3.connected;
    out->active_port      = g_ds3.active_port;
    out->connected_mask   = g_ds3.connected_mask;
    out->poll_count       = g_ds3.poll_count;
    out->empty_polls      = g_ds3.empty_polls;
    out->overlay_captured = g_cfg.overlay_capture;
    out->small_motor      = g_ds3.cur_small_motor;
    out->large_motor      = g_ds3.cur_large_motor;
    out->combo_toggles    = g_ds3.combo_toggles;
    ds3_unlock();
}
