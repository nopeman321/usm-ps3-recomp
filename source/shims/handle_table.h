/* 32-bit guest <-> 64-bit PPC64 host marshaling layer:
 *   1. Thread-safe fixed-capacity Handle Table with high bit 0x80000000 and anti-ABA generations
 *      (reserving 0x00000000 as NULL and 0xFFFFFFFF as INVALID_HANDLE_VALUE).
 *   2. Thread-safe icall dispatch table mapping 32-bit guest code addresses (0x0040xxxx) to
 *      64-bit PPC64 OPD function pointers (rc_fn), supporting native.c overrides and CreateThread
 *      lpStartAddress resolution.
 */
#pragma once

#include <stdint.h>
#include "recomp/rt.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Bit layout of a 32-bit guest handle:
 *   bit 31     : 1 (USM_HANDLE_FLAG = 0x80000000)
 *   bits 30..16: 15-bit anti-ABA generation in [1 .. 0x7FFE] (never 0, never 0x7FFF)
 *   bits 15..0 : 16-bit slot index in [0 .. 65535]
 * Because generation is strictly < 0x7FFF, no valid handle can ever equal 0xFFFFFFFF. */
#define USM_HANDLE_FLAG          0x80000000u
#define USM_INVALID_HANDLE_VALUE 0xFFFFFFFFu
#define USM_HANDLE_MAX_SLOTS     65536u
#define USM_HANDLE_SLOT_MASK     0x0000FFFFu
#define USM_HANDLE_GEN_SHIFT     16u
#define USM_HANDLE_GEN_MASK      0x00007FFFu
#define USM_HANDLE_GEN_MAX       0x00007FFEu

typedef enum UsmHandleType {
    USM_HANDLE_ANY       = 0,
    USM_HANDLE_THREAD    = 1,
    USM_HANDLE_MUTEX     = 2,
    USM_HANDLE_EVENT     = 3,
    USM_HANDLE_SEMAPHORE = 4,
    USM_HANDLE_FILE      = 5,
    USM_HANDLE_HWND      = 6,
    USM_HANDLE_D3D9      = 7,
    USM_HANDLE_DSOUND    = 8,
    USM_HANDLE_DINPUT    = 9,
    USM_HANDLE_MODULE    = 10,
    USM_HANDLE_FIND      = 11,
    USM_HANDLE_HEAP      = 12,
    USM_HANDLE_GENERIC   = 13,
    USM_HANDLE_CRITSEC   = 14,
    USM_HANDLE_FILEMAP   = 15
} UsmHandleType;

/* ---- Handle Table API ---- */
int           handle_table_init(void);
void          handle_table_shutdown(void);
uint32_t      handle_alloc(void* host_ptr, UsmHandleType type);
void*         handle_get(uint32_t handle, UsmHandleType expected_type);
UsmHandleType handle_get_type(uint32_t handle);
int           handle_free(uint32_t handle, UsmHandleType expected_type, void** out_host_ptr);
int           handle_is_valid(uint32_t handle);
uint32_t      handle_active_count(void);

/* ---- Reference-counted object lifetime (WIN2) ----
 * Waitable/synchronization objects (THREAD, MUTEX, EVENT, SEMAPHORE, CRITSEC)
 * MUST start with a UsmRefHeader at offset 0.  The creator initialises it with
 * refs == 1 via usm_ref_init() -- that reference is the one owned by the handle
 * table slot.  handle_acquire() validates the handle and returns the object with
 * an extra reference; handle_release() drops it and runs the destroy callback
 * when the last reference goes away.
 *
 * handle_free() only removes the table slot (anti-ABA generation bump) and
 * returns the pointer WITHOUT dropping the table's reference, so every caller
 * that frees a refcounted handle must pair it with handle_release(ptr).  This
 * lets CloseHandle/DeleteCriticalSection drop their reference while another
 * thread is still blocked in a wait holding its own, so cond/mutex/struct are
 * never destroyed underneath an in-flight wait. */
#define USM_REF_MAGIC_LIVE 0x55534D52u /* 'USMR' */
#define USM_REF_MAGIC_DEAD 0xDEAD554Du

typedef struct UsmRefHeader {
    volatile int32_t refs;
    uint32_t         magic;
    void           (*destroy)(void* self);
} UsmRefHeader;

void  usm_ref_init(UsmRefHeader* header, void (*destroy)(void* self));
void  usm_ref_retain(UsmRefHeader* header);
void  usm_ref_release(UsmRefHeader* header);
void* handle_acquire(uint32_t handle, UsmHandleType expected_type);
void  handle_release(void* host_obj);

/* ---- icall Dispatch Table API (32-bit guest PC -> 64-bit PPC64 OPD rc_fn) ---- */
#define USM_ICALL_CACHE_SIZE     16384u
#define USM_ICALL_FAST_SIZE      4096u
#define USM_ICALL_MAX_OVERRIDES  512u
#define USM_ICALL_CALLBACK_BASE  0xFFF80000u
#define USM_ICALL_MAX_CALLBACKS  256u

typedef struct IcallFastEntry {
    uint32_t addr;
    rc_fn    fn;
} IcallFastEntry;

extern IcallFastEntry    g_icall_fast_cache[USM_ICALL_FAST_SIZE];
extern volatile uint32_t g_icall_override_active;

int      icall_init(void);
void     icall_shutdown(void);
void     icall_register_table(const uint32_t* addrs, rc_fn const* impls, uint32_t count);
int      icall_register_override(uint32_t guest_addr, rc_fn fn);
int      icall_unregister_override(uint32_t guest_addr);
uint32_t icall_register_host_callback(rc_fn fn);
rc_fn    icall_resolve(uint32_t guest_addr);
void     icall_flush_cache(void);

#ifdef __cplusplus
}
#endif
