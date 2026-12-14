#include "rt.h"
/* Real guest addresses of per-thread globals (tools/lifter/tls.txt). */
void rc_tls_init(Ctx* c) {
    c->tls[0] = 0x971f0cu; /* 4 bytes */
    c->tls[1] = 0x95c724u; /* 16 bytes */
    c->tls[2] = 0x970d60u; /* 4 bytes */
    c->tls[3] = 0x921d7cu; /* 4 bytes */
    c->tls[4] = 0x971f00u; /* 8 bytes */
    c->tls[5] = 0x972904u; /* 12 bytes */
    c->tls[6] = 0x972a3cu; /* 52 bytes */
    c->tls[7] = 0x973730u; /* 4 bytes */
    c->tls[8] = 0x973b70u; /* 8 bytes */
    c->tls[9] = 0x975310u; /* 8 bytes */
    c->tls[10] = 0x975890u; /* 8 bytes */
    c->tls[11] = 0x9758d0u; /* 8 bytes */
    c->tls[12] = 0x9758f8u; /* 4 bytes */
}
const unsigned rc_tls_n = 13;
const uint32_t rc_tls_addr0[] = {0x971f0cu, 0x95c724u, 0x970d60u, 0x921d7cu, 0x971f00u, 0x972904u, 0x972a3cu, 0x973730u, 0x973b70u, 0x975310u, 0x975890u, 0x9758d0u, 0x9758f8u, 0u};
const uint32_t rc_tls_size[] = {0x4u, 0x10u, 0x4u, 0x4u, 0x8u, 0xcu, 0x34u, 0x4u, 0x8u, 0x8u, 0x8u, 0x8u, 0x4u, 0u};
const uint8_t rc_tls_flag[] = {4, 9, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0};
