/* Weak defaults for M0/skeleton builds when recomp_table.c / recomp_tls.c are not linked.
 * Kept in a separate translation unit from main.c so ppu-gcc -O2 does not constant-fold
 * rc_count == 0 in main.c and strip the recompiled function table via --gc-sections.
 */
#include "recomp/rt.h"

__attribute__((weak)) const unsigned rc_count = 0u;
__attribute__((weak)) const uint32_t rc_addr[] = {0u};
__attribute__((weak)) rc_fn const    rc_impl[] = {NULL};
__attribute__((weak)) const uint32_t rc_entries[] = {0u};
__attribute__((weak)) const unsigned rc_nentries = 0u;
__attribute__((weak)) unsigned char  rc_on[1] = {0};
__attribute__((weak)) volatile long  lifted_hits[1] = {0};
__attribute__((weak)) const unsigned char rc_standalone_only[] = {0};
__attribute__((weak)) const unsigned rc_tls_n = 0u;
__attribute__((weak)) const uint32_t rc_tls_addr0[] = {0u};
__attribute__((weak)) const uint32_t rc_tls_size[] = {0u};
__attribute__((weak)) const uint8_t  rc_tls_flag[] = {0};
__attribute__((weak)) void rc_tls_init(Ctx* c) { (void)c; }
