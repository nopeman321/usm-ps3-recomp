#include "recomp.h"
#include "leaves.h"

void f_447210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2200);
  /* 447210 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x447210u); RC_RETCHK(ecx, 0x447210u); RC_RETCHK(edx, 0x447210u); RC_RETCHK(ebx, 0x447210u); RC_RETCHK(ebp, 0x447210u); RC_RETCHK(esi, 0x447210u); RC_RETCHK(edi, 0x447210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2201);
  /* 447220 mov eax, 0x5d */ eax = 0x5du;
  /* 447225 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x447220u); RC_RETCHK(edx, 0x447220u); RC_RETCHK(ebx, 0x447220u); RC_RETCHK(ebp, 0x447220u); RC_RETCHK(esi, 0x447220u); RC_RETCHK(edi, 0x447220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2202);
  /* 447230 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 447231 mov esi, ecx */ esi = ecx;
  /* 447233 call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x447238u); f_41ffe0(c); RC_CHECKRET(0x447238u, 0x41ffe0u, 0x447238u); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 447238 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 44723b call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x447240u); f_41ffe0(c); RC_CHECKRET(0x447240u, 0x41ffe0u, 0x447240u); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 447240 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 447243 call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x447248u); f_41ffe0(c); RC_CHECKRET(0x447248u, 0x41ffe0u, 0x447248u); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 447248 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 44724b call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x447250u); fi_50db60(c); RC_CHECKRET(0x447250u, 0x50db60u, 0x447250u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 447250 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 447253 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 447254 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_447260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2203);
  /* 447260 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 447264 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447266 jne 0x447270 */ if (!zf) { goto L_447270; }
  /* 447268 mov byte ptr [ecx + 0x21], 1 */ ST8((uint32_t)(ecx + 0x21u), 0x1u);
  /* 44726c mov byte ptr [ecx + 0x20], 0xff */ ST8((uint32_t)(ecx + 0x20u), 0xffu);
L_447270:
  /* 447270 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x447260u); RC_RETCHK(edx, 0x447260u); RC_RETCHK(ebx, 0x447260u); RC_RETCHK(ebp, 0x447260u); RC_RETCHK(esi, 0x447260u); RC_RETCHK(edi, 0x447260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2204);
  /* 447280 mov eax, 0x230 */ eax = 0x230u;
  /* 447285 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x447280u); RC_RETCHK(edx, 0x447280u); RC_RETCHK(ebx, 0x447280u); RC_RETCHK(ebp, 0x447280u); RC_RETCHK(esi, 0x447280u); RC_RETCHK(edi, 0x447280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2205);
  /* 447290 mov eax, 0x114 */ eax = 0x114u;
  /* 447295 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x447290u); RC_RETCHK(edx, 0x447290u); RC_RETCHK(ebx, 0x447290u); RC_RETCHK(ebp, 0x447290u); RC_RETCHK(esi, 0x447290u); RC_RETCHK(edi, 0x447290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4472a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2206);
  /* 4472a0 mov eax, 0x116 */ eax = 0x116u;
  /* 4472a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4472a0u); RC_RETCHK(edx, 0x4472a0u); RC_RETCHK(ebx, 0x4472a0u); RC_RETCHK(ebp, 0x4472a0u); RC_RETCHK(esi, 0x4472a0u); RC_RETCHK(edi, 0x4472a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4472b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2207);
  /* 4472b0 mov eax, 0x117 */ eax = 0x117u;
  /* 4472b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4472b0u); RC_RETCHK(edx, 0x4472b0u); RC_RETCHK(ebx, 0x4472b0u); RC_RETCHK(ebp, 0x4472b0u); RC_RETCHK(esi, 0x4472b0u); RC_RETCHK(edi, 0x4472b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4472c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2208);
  /* 4472c0 mov eax, 0x113 */ eax = 0x113u;
  /* 4472c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4472c0u); RC_RETCHK(edx, 0x4472c0u); RC_RETCHK(ebx, 0x4472c0u); RC_RETCHK(ebp, 0x4472c0u); RC_RETCHK(esi, 0x4472c0u); RC_RETCHK(edi, 0x4472c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4472d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2209);
  /* 4472d0 mov eax, 0x10e */ eax = 0x10eu;
  /* 4472d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4472d0u); RC_RETCHK(edx, 0x4472d0u); RC_RETCHK(ebx, 0x4472d0u); RC_RETCHK(ebp, 0x4472d0u); RC_RETCHK(esi, 0x4472d0u); RC_RETCHK(edi, 0x4472d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4472e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2210);
  /* 4472e0 mov eax, 0x10f */ eax = 0x10fu;
  /* 4472e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4472e0u); RC_RETCHK(edx, 0x4472e0u); RC_RETCHK(ebx, 0x4472e0u); RC_RETCHK(ebp, 0x4472e0u); RC_RETCHK(esi, 0x4472e0u); RC_RETCHK(edi, 0x4472e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4472f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2211);
  /* 4472f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4472f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4472f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4472f6 mov esi, ecx */ esi = ecx;
  /* 4472f8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x4472fdu); fi_6bd970(c); RC_CHECKRET(0x4472fdu, 0x6bd970u, 0x4472fdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4472fd mov dword ptr [esi], 0x873ca8 */ ST32((uint32_t)(esi), 0x873ca8u);
  /* 447303 mov eax, esi */ eax = esi;
  /* 447305 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 447306 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4472f0u); RC_RETCHK(ebx, 0x4472f0u); RC_RETCHK(ebp, 0x4472f0u); RC_RETCHK(esi, 0x4472f0u); RC_RETCHK(edi, 0x4472f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_447310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2212);
  /* 447310 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_447320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2213);
  /* 447320 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_447330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2214);
  /* 447330 mov eax, 0x115 */ eax = 0x115u;
  /* 447335 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x447330u); RC_RETCHK(edx, 0x447330u); RC_RETCHK(ebx, 0x447330u); RC_RETCHK(ebp, 0x447330u); RC_RETCHK(esi, 0x447330u); RC_RETCHK(edi, 0x447330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2215);
  /* 447340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 447344 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 447345 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447346 mov esi, ecx */ esi = ecx;
  /* 447348 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44734du); f_68bac0(c); RC_CHECKRET(0x44734du, 0x68bac0u, 0x44734du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44734d mov dword ptr [esi], 0x873cf0 */ ST32((uint32_t)(esi), 0x873cf0u);
  /* 447353 mov eax, esi */ eax = esi;
  /* 447355 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 447356 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x447340u); RC_RETCHK(ebx, 0x447340u); RC_RETCHK(ebp, 0x447340u); RC_RETCHK(esi, 0x447340u); RC_RETCHK(edi, 0x447340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_447360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2216);
  /* 447360 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_447370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2217);
  /* 447370 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_447380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2218);
  /* 447380 mov eax, 0x112 */ eax = 0x112u;
  /* 447385 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x447380u); RC_RETCHK(edx, 0x447380u); RC_RETCHK(ebx, 0x447380u); RC_RETCHK(ebp, 0x447380u); RC_RETCHK(esi, 0x447380u); RC_RETCHK(edi, 0x447380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2219);
  /* 447390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 447394 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 447395 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447396 mov esi, ecx */ esi = ecx;
  /* 447398 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44739du); f_68bac0(c); RC_CHECKRET(0x44739du, 0x68bac0u, 0x44739du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44739d mov dword ptr [esi], 0x873d38 */ ST32((uint32_t)(esi), 0x873d38u);
  /* 4473a3 mov eax, esi */ eax = esi;
  /* 4473a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4473a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x447390u); RC_RETCHK(ebx, 0x447390u); RC_RETCHK(ebp, 0x447390u); RC_RETCHK(esi, 0x447390u); RC_RETCHK(edi, 0x447390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4473b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2220);
  /* 4473b0 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_4473c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2221);
  /* 4473c0 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_4473d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2222);
  /* 4473d0 mov eax, 0x110 */ eax = 0x110u;
  /* 4473d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4473d0u); RC_RETCHK(edx, 0x4473d0u); RC_RETCHK(ebx, 0x4473d0u); RC_RETCHK(ebp, 0x4473d0u); RC_RETCHK(esi, 0x4473d0u); RC_RETCHK(edi, 0x4473d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4473e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2223);
  /* 4473e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4473e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4473e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4473e6 mov esi, ecx */ esi = ecx;
  /* 4473e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x4473edu); fi_6bd970(c); RC_CHECKRET(0x4473edu, 0x6bd970u, 0x4473edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4473ed mov dword ptr [esi], 0x873d88 */ ST32((uint32_t)(esi), 0x873d88u);
  /* 4473f3 mov eax, esi */ eax = esi;
  /* 4473f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4473f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4473e0u); RC_RETCHK(ebx, 0x4473e0u); RC_RETCHK(ebp, 0x4473e0u); RC_RETCHK(esi, 0x4473e0u); RC_RETCHK(edi, 0x4473e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_447400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2224);
  /* 447400 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_447410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2225);
  /* 447410 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_447420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2226);
  /* 447420 mov eax, 0x111 */ eax = 0x111u;
  /* 447425 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x447420u); RC_RETCHK(edx, 0x447420u); RC_RETCHK(ebx, 0x447420u); RC_RETCHK(ebp, 0x447420u); RC_RETCHK(esi, 0x447420u); RC_RETCHK(edi, 0x447420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2227);
  /* 447430 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 447431 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 447432 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 447436 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44743a mov byte ptr [edi + 0xfc], 1 */ ST8((uint32_t)(edi + 0xfcu), 0x1u);
  /* 447441 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x447446u); f_601580(c); RC_CHECKRET(0x447446u, 0x601580u, 0x447446u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 447446 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44744a mov esi, eax */ esi = eax;
  /* 44744c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44744e lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 447452 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447453 call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x447458u); fi_55e840(c); RC_CHECKRET(0x447458u, 0x55e840u, 0x447458u); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 447458 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447459 mov ecx, esi */ ecx = esi;
  /* 44745b call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x447460u); f_4ccc90(c); RC_CHECKRET(0x447460u, 0x4ccc90u, 0x447460u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 447460 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447462 je 0x44746a */ if (zf) { goto L_44746a; }
  /* 447464 mov dword ptr [edi + 0xc0], eax */ ST32((uint32_t)(edi + 0xc0u), eax);
L_44746a:
  /* 44746a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44746b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44746c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x447430u); RC_RETCHK(ebp, 0x447430u); RC_RETCHK(esi, 0x447430u); RC_RETCHK(edi, 0x447430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_447470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2228);
  /* 447470 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 447471 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 447472 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 447476 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44747a mov byte ptr [edi + 0xfc], 1 */ ST8((uint32_t)(edi + 0xfcu), 0x1u);
  /* 447481 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x447486u); f_601580(c); RC_CHECKRET(0x447486u, 0x601580u, 0x447486u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 447486 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44748a mov esi, eax */ esi = eax;
  /* 44748c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44748e lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 447492 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447493 call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x447498u); fi_55e840(c); RC_CHECKRET(0x447498u, 0x55e840u, 0x447498u); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 447498 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447499 mov ecx, esi */ ecx = esi;
  /* 44749b call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x4474a0u); f_4ccc90(c); RC_CHECKRET(0x4474a0u, 0x4ccc90u, 0x4474a0u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4474a0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4474a2 je 0x4474aa */ if (zf) { goto L_4474aa; }
  /* 4474a4 mov dword ptr [edi + 0xc0], eax */ ST32((uint32_t)(edi + 0xc0u), eax);
L_4474aa:
  /* 4474aa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4474ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4474ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x447470u); RC_RETCHK(ebp, 0x447470u); RC_RETCHK(esi, 0x447470u); RC_RETCHK(edi, 0x447470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4474b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2229);
  /* 4474b0 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4474b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4474b4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4474b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4474b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4474b7 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 4474bb call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x4474c0u); f_601580(c); RC_CHECKRET(0x4474c0u, 0x601580u, 0x4474c0u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4474bbu); }
  /* 4474c0 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 4474c4 mov esi, eax */ esi = eax;
  /* 4474c6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4474c8 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4474cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4474cd call 0x55e840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x4474d2u); fi_55e840(c); RC_CHECKRET(0x4474d2u, 0x55e840u, 0x4474d2u); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x4474cdu); }
  /* 4474d2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4474d3 mov ecx, esi */ ecx = esi;
  /* 4474d5 call 0x4ccc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x4474dau); f_4ccc90(c); RC_CHECKRET(0x4474dau, 0x4ccc90u, 0x4474dau); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4474d5u); }
  /* 4474da mov ebx, eax */ ebx = eax;
  /* 4474dc test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4474de je 0x4475ad */ if (zf) { goto L_4475ad; }
  /* 4474e4 mov edi, dword ptr [esp + 0x38] */ edi = LD32((uint32_t)(esp + 0x38u));
  /* 4474e8 lea ecx, [edi + 0xb8] */ ecx = (uint32_t)(edi + 0xb8u);
  /* 4474ee call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x4474f3u); f_6016c0(c); RC_CHECKRET(0x4474f3u, 0x6016c0u, 0x4474f3u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4474eeu); }
  /* 4474f3 mov esi, eax */ esi = eax;
  /* 4474f5 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4474f7 je 0x44751f */ if (zf) { goto L_44751f; }
  /* 4474f9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4474fc shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4474ff test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447502 je 0x44750d */ if (zf) { goto L_44750d; }
  /* 447504 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 447506 mov ecx, esi */ ecx = esi;
  /* 447508 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44750du); f_4db590(c); RC_CHECKRET(0x44750du, 0x4db590u, 0x44750du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x447508u); }
L_44750d:
  /* 44750d mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 447510 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 447513 mov ecx, edx */ ecx = edx;
  /* 447515 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 447517 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 44751a mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 44751d jmp 0x447596 */ goto L_447596;
L_44751f:
  /* 44751f fld dword ptr [edi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x38u)));
  /* 447522 mov ecx, edi */ ecx = edi;
  /* 447524 fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 44752a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 44752e fld dword ptr [edi + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x3cu)));
  /* 447531 fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 447537 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44753b fld dword ptr [edi + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x40u)));
  /* 44753e fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 447544 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 447548 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44754du); fi_6bd4b0(c); RC_CHECKRET(0x44754du, 0x6bd4b0u, 0x44754du); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x447548u); }
  /* 44754d mov esi, eax */ esi = eax;
  /* 44754f mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 447552 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 447555 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447558 je 0x447563 */ if (zf) { goto L_447563; }
  /* 44755a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44755c mov ecx, esi */ ecx = esi;
  /* 44755e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x447563u); f_4db590(c); RC_CHECKRET(0x447563u, 0x4db590u, 0x447563u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44755eu); }
L_447563:
  /* 447563 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 447566 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44756a fadd dword ptr [eax + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 44756d add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 447570 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 447574 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 447578 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 44757b fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 44757f mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 447583 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 447587 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 44758a mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44758e fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 447592 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
L_447596:
  /* 447596 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 447599 mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 44759b sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44759e mov ebp, esp */ ebp = esp;
  /* 4475a0 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 4475a3 mov dword ptr [ebp + 4], edx */ ST32((uint32_t)(ebp + 0x4u), edx);
  /* 4475a6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4475a7 mov dword ptr [ebp + 8], esi */ ST32((uint32_t)(ebp + 0x8u), esi);
  /* 4475aa call dword ptr [edi + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4475adu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4475aau); }
L_4475ad:
  /* 4475ad pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4475ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4475af pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4475b0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4475b1 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4475b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4474b0u); RC_RETCHK(ebp, 0x4474b0u); RC_RETCHK(esi, 0x4474b0u); RC_RETCHK(edi, 0x4474b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4475c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2230);
  /* 4475c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4475c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4475c2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4475c6 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x4475cbu); f_601580(c); RC_CHECKRET(0x4475cbu, 0x601580u, 0x4475cbu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4475cb mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4475cf mov esi, eax */ esi = eax;
  /* 4475d1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4475d3 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 4475d7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4475d8 call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x4475ddu); fi_55e840(c); RC_CHECKRET(0x4475ddu, 0x55e840u, 0x4475ddu); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4475dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4475de mov ecx, esi */ ecx = esi;
  /* 4475e0 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x4475e5u); f_4ccc90(c); RC_CHECKRET(0x4475e5u, 0x4ccc90u, 0x4475e5u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4475e5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4475e7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4475e8 je 0x4475f7 */ if (zf) { goto L_4475f7; }
  /* 4475ea mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4475ee mov ecx, dword ptr [ecx + 0x30] */ ecx = LD32((uint32_t)(ecx + 0x30u));
  /* 4475f1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4475f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4475f4 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4475f7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4475f7:
  /* 4475f7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4475f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4475c0u); RC_RETCHK(ebp, 0x4475c0u); RC_RETCHK(edi, 0x4475c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_447600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2231);
  /* 447600 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447601 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 447605 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x44760au); f_601580(c); RC_CHECKRET(0x44760au, 0x601580u, 0x44760au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44760a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44760c je 0x447647 */ if (zf) { goto L_447647; }
  /* 44760e test byte ptr [eax + 4], 4 */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447612 je 0x447647 */ if (zf) { goto L_447647; }
  /* 447614 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 447615 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 447619 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x44761eu); f_601580(c); RC_CHECKRET(0x44761eu, 0x601580u, 0x44761eu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44761e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 447622 mov esi, eax */ esi = eax;
  /* 447624 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 447626 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 44762a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44762b call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x447630u); fi_55e840(c); RC_CHECKRET(0x447630u, 0x55e840u, 0x447630u); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 447630 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447631 mov ecx, esi */ ecx = esi;
  /* 447633 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x447638u); f_4ccc90(c); RC_CHECKRET(0x447638u, 0x4ccc90u, 0x447638u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 447638 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44763a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44763b je 0x447647 */ if (zf) { goto L_447647; }
  /* 44763d mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 447641 mov dword ptr [ecx + 0xbc], eax */ ST32((uint32_t)(ecx + 0xbcu), eax);
L_447647:
  /* 447647 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 447648 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x447600u); RC_RETCHK(ebp, 0x447600u); RC_RETCHK(edi, 0x447600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_447650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2232);
  /* 447650 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 447654 mov dword ptr [eax + 0xbc], 0 */ ST32((uint32_t)(eax + 0xbcu), 0x0u);
  /* 44765e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x447650u); RC_RETCHK(edx, 0x447650u); RC_RETCHK(ebx, 0x447650u); RC_RETCHK(ebp, 0x447650u); RC_RETCHK(esi, 0x447650u); RC_RETCHK(edi, 0x447650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2233);
  /* 447660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447661 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 447662 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 447666 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x44766bu); f_601580(c); RC_CHECKRET(0x44766bu, 0x601580u, 0x44766bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44766b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44766f mov esi, eax */ esi = eax;
  /* 447671 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 447673 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 447677 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447678 call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x44767du); fi_55e840(c); RC_CHECKRET(0x44767du, 0x55e840u, 0x44767du); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44767d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44767e mov ecx, esi */ ecx = esi;
  /* 447680 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x447685u); f_4ccc90(c); RC_CHECKRET(0x447685u, 0x4ccc90u, 0x447685u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 447685 mov esi, eax */ esi = eax;
  /* 447687 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447689 je 0x4476a5 */ if (zf) { goto L_4476a5; }
  /* 44768b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44768f call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x447694u); f_601580(c); RC_CHECKRET(0x447694u, 0x601580u, 0x447694u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 447694 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 447696 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 44769b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44769c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44769d call 0x4c4a90 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5883)) { c->esp -= 4; ST32(c->esp, 0x4476a2u); f_4c4a90(c); RC_CHECKRET(0x4476a2u, 0x4c4a90u, 0x4476a2u); } else rc_native(c, 0x4c4a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4476a2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4476a5:
  /* 4476a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4476a6 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4476a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x447660u); RC_RETCHK(ebp, 0x447660u); RC_RETCHK(esi, 0x447660u); RC_RETCHK(edi, 0x447660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4476b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2234);
  /* 4476b0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4476b4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4476b8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4476ba push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 4476bf lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4476c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4476c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4476c5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4476c6 call 0x4f0c90 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6792)) { c->esp -= 4; ST32(c->esp, 0x4476cbu); f_4f0c90(c); RC_CHECKRET(0x4476cbu, 0x4f0c90u, 0x4476cbu); } else rc_native(c, 0x4f0c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 4476cb add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4476ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x4476b0u); RC_RETCHK(esi, 0x4476b0u); RC_RETCHK(edi, 0x4476b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4476d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2235);
  /* 4476d0 mov al, byte ptr [ecx + 0x88] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x88u))) & 0xffu) << 0);
  /* 4476d6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4476d8 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4476db ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4476d0u); RC_RETCHK(edx, 0x4476d0u); RC_RETCHK(ebx, 0x4476d0u); RC_RETCHK(ebp, 0x4476d0u); RC_RETCHK(esi, 0x4476d0u); RC_RETCHK(edi, 0x4476d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4476e0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2236);
  /* 4476e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4476e2 push 0x82a8b1 */ { uint32_t v = 0x82a8b1u; esp -= 4; ST32(esp, v); }
  /* 4476e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4476ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4476ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4476f5 sub esp, 0xa4 */ { uint32_t a = esp, b = 0xa4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4476fb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4476fc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4476fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4476fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4476ff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447700 mov esi, ecx */ esi = ecx;
  /* 447702 mov ecx, dword ptr [0x95a968] */ ecx = LD32((uint32_t)(0x95a968u));
  /* 447708 mov eax, esp */ eax = esp;
  /* 44770a mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 44770e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 447710 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 447713 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 447715 mov dword ptr [esp + 0xc4], 0 */ ST32((uint32_t)(esp + 0xc4u), 0x0u);
  /* 447720 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x447725u); f_689ba0(c); RC_CHECKRET(0x447725u, 0x689ba0u, 0x447725u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x447720u); }
  /* 447725 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 447727 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44772a mov ecx, eax */ ecx = eax;
  /* 44772c mov dword ptr [esp + 0xc0], edi */ ST32((uint32_t)(esp + 0xc0u), edi);
  /* 447733 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x447736u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x447733u); s0 = ST(0); FPOP(); }
  /* 447736 fstp dword ptr [esp + 0x60] */ STF32((uint32_t)(esp + 0x60u), s0); ;
  /* 44773a mov al, byte ptr [esi + 0xfe] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xfeu))) & 0xffu) << 0);
  /* 447740 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447742 jne 0x44779c */ if (!zf) { goto L_44779c; }
  /* 447744 mov al, byte ptr [esp + 0xd0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xd0u))) & 0xffu) << 0);
  /* 44774b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44774d jne 0x44779c */ if (!zf) { goto L_44779c; }
  /* 44774f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447750 mov ecx, dword ptr [0x95a940] */ ecx = LD32((uint32_t)(0x95a940u));
  /* 447756 mov eax, esp */ eax = esp;
  /* 447758 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 44775c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44775e mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 447761 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 447763 mov dword ptr [esp + 0xc4], 1 */ ST32((uint32_t)(esp + 0xc4u), 0x1u);
  /* 44776e call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x447773u); f_689ba0(c); RC_CHECKRET(0x447773u, 0x689ba0u, 0x447773u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44776eu); }
  /* 447773 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 447775 mov ecx, eax */ ecx = eax;
  /* 447777 mov dword ptr [esp + 0xc0], edi */ ST32((uint32_t)(esp + 0xc0u), edi);
  /* 44777e call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x447781u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x44777eu); s0 = ST(0); FPOP(); }
  /* 447781 fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 447787 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 447789 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44778c jne 0x447795 */ if (!zf) { goto L_447795; }
  /* 44778e mov byte ptr [esi + 0xf9], 1 */ ST8((uint32_t)(esi + 0xf9u), 0x1u);
L_447795:
  /* 447795 mov byte ptr [esi + 0xfe], 1 */ ST8((uint32_t)(esi + 0xfeu), 0x1u);
L_44779c:
  /* 44779c lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 4477a0 call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x4477a5u); fi_493bb0(c); RC_CHECKRET(0x4477a5u, 0x493bb0u, 0x4477a5u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4477a0u); }
  /* 4477a5 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 4477a8 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 4477ab lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 4477af push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4477b0 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 4477b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4477b5 mov dword ptr [esp + 0xc4], 2 */ ST32((uint32_t)(esp + 0xc4u), 0x2u);
  /* 4477c0 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 4477c4 call 0x689b90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16904)) { c->esp -= 4; ST32(c->esp, 0x4477c9u); fi_689b90(c); RC_CHECKRET(0x4477c9u, 0x689b90u, 0x4477c9u); } else rc_native(c, 0x689b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4477c4u); }
  /* 4477c9 mov ecx, eax */ ecx = eax;
  /* 4477cb call 0x49f300 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4610)) { c->esp -= 4; ST32(c->esp, 0x4477d0u); f_49f300(c); RC_CHECKRET(0x4477d0u, 0x49f300u, 0x4477d0u); } else rc_native(c, 0x49f300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4477cbu); }
  /* 4477d0 mov ecx, eax */ ecx = eax;
  /* 4477d2 call 0x4935a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4111)) { c->esp -= 4; ST32(c->esp, 0x4477d7u); fi_4935a0(c); RC_CHECKRET(0x4477d7u, 0x4935a0u, 0x4477d7u); } else rc_native(c, 0x4935a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4477d2u); }
  /* 4477d7 mov ecx, eax */ ecx = eax;
  /* 4477d9 call 0x55e820 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9349)) { c->esp -= 4; ST32(c->esp, 0x4477deu); fi_55e820(c); RC_CHECKRET(0x4477deu, 0x55e820u, 0x4477deu); } else rc_native(c, 0x55e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x4477d9u); }
  /* 4477de mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4477e0 cmp edx, dword ptr [0x9582fc] */ { uint32_t a = edx, b = LD32((uint32_t)(0x9582fcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4477e6 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4477e9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4477eb je 0x44784f */ if (zf) { goto L_44784f; }
  /* 4477ed mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 4477f0 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 4477f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4477f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4477f7 call 0x689b90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16904)) { c->esp -= 4; ST32(c->esp, 0x4477fcu); fi_689b90(c); RC_CHECKRET(0x4477fcu, 0x689b90u, 0x4477fcu); } else rc_native(c, 0x689b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4477f7u); }
  /* 4477fc mov ecx, eax */ ecx = eax;
  /* 4477fe call 0x49f300 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4610)) { c->esp -= 4; ST32(c->esp, 0x447803u); f_49f300(c); RC_CHECKRET(0x447803u, 0x49f300u, 0x447803u); } else rc_native(c, 0x49f300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4477feu); }
  /* 447803 mov ecx, eax */ ecx = eax;
  /* 447805 call 0x4935a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4111)) { c->esp -= 4; ST32(c->esp, 0x44780au); fi_4935a0(c); RC_CHECKRET(0x44780au, 0x4935a0u, 0x44780au); } else rc_native(c, 0x4935a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x447805u); }
  /* 44780a mov ecx, eax */ ecx = eax;
  /* 44780c call 0x55e820 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9349)) { c->esp -= 4; ST32(c->esp, 0x447811u); fi_55e820(c); RC_CHECKRET(0x447811u, 0x55e820u, 0x447811u); } else rc_native(c, 0x55e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x44780cu); }
  /* 447811 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 447813 mov dword ptr [0x9582fc], ecx */ ST32((uint32_t)(0x9582fcu), ecx);
  /* 447819 mov ecx, esi */ ecx = esi;
  /* 44781b call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x447820u); fi_6bd4b0(c); RC_CHECKRET(0x447820u, 0x6bd4b0u, 0x447820u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44781bu); }
  /* 447820 mov edi, eax */ edi = eax;
  /* 447822 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 447825 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 447828 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44782b je 0x447836 */ if (zf) { goto L_447836; }
  /* 44782d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44782f mov ecx, edi */ ecx = edi;
  /* 447831 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x447836u); f_4db590(c); RC_CHECKRET(0x447836u, 0x4db590u, 0x447836u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x447831u); }
L_447836:
  /* 447836 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 447839 add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44783c mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 44783e lea eax, [esi + 0x44] */ eax = (uint32_t)(esi + 0x44u);
  /* 447841 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 447843 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 447846 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 447849 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 44784c mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_44784f:
  /* 44784f lea eax, [esi + 0x38] */ eax = (uint32_t)(esi + 0x38u);
  /* 447852 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 447854 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 447857 mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 44785b mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 44785e mov dword ptr [esp + 0x58], ecx */ ST32((uint32_t)(esp + 0x58u), ecx);
  /* 447862 lea eax, [esi + 0x44] */ eax = (uint32_t)(esi + 0x44u);
  /* 447865 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 447867 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 44786b mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44786e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 447871 mov dword ptr [esp + 0xa4], eax */ ST32((uint32_t)(esp + 0xa4u), eax);
  /* 447878 mov dword ptr [esp + 0x9c], ecx */ ST32((uint32_t)(esp + 0x9cu), ecx);
  /* 44787f lea eax, [esi + 0x5c] */ eax = (uint32_t)(esi + 0x5cu);
  /* 447882 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 447884 mov dword ptr [esp + 0x7c], ecx */ ST32((uint32_t)(esp + 0x7cu), ecx);
  /* 447888 mov dword ptr [esp + 0xa0], edx */ ST32((uint32_t)(esp + 0xa0u), edx);
  /* 44788f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 447892 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 447895 lea ebp, [esi + 0x68] */ ebp = (uint32_t)(esi + 0x68u);
  /* 447898 mov dword ptr [esp + 0x80], edx */ ST32((uint32_t)(esp + 0x80u), edx);
  /* 44789f mov ecx, ebp */ ecx = ebp;
  /* 4478a1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4478a3 mov dword ptr [esp + 0x84], eax */ ST32((uint32_t)(esp + 0x84u), eax);
  /* 4478aa mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4478ad mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4478b0 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 4478b4 mov ecx, esi */ ecx = esi;
  /* 4478b6 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 4478ba mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 4478be call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x4478c3u); fi_6bd4b0(c); RC_CHECKRET(0x4478c3u, 0x6bd4b0u, 0x4478c3u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4478beu); }
  /* 4478c3 mov edi, eax */ edi = eax;
  /* 4478c5 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 4478c8 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4478cb test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4478ce je 0x4478d9 */ if (zf) { goto L_4478d9; }
  /* 4478d0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4478d2 mov ecx, edi */ ecx = edi;
  /* 4478d4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4478d9u); f_4db590(c); RC_CHECKRET(0x4478d9u, 0x4db590u, 0x4478d9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4478d4u); }
L_4478d9:
  /* 4478d9 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 4478dc add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4478df mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4478e1 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4478e4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4478e7 mov dword ptr [esp + 0x64], ecx */ ST32((uint32_t)(esp + 0x64u), ecx);
  /* 4478eb lea ecx, [esp + 0x88] */ ecx = (uint32_t)(esp + 0x88u);
  /* 4478f2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4478f3 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 4478f6 mov dword ptr [esp + 0x6c], edx */ ST32((uint32_t)(esp + 0x6cu), edx);
  /* 4478fa mov dword ptr [esp + 0x70], eax */ ST32((uint32_t)(esp + 0x70u), eax);
  /* 4478fe call 0x4456e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2111)) { c->esp -= 4; ST32(c->esp, 0x447903u); f_4456e0(c); RC_CHECKRET(0x447903u, 0x4456e0u, 0x447903u); } else rc_native(c, 0x4456e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x4478feu); }
  /* 447903 mov ebx, dword ptr [esp + 0xc8] */ ebx = LD32((uint32_t)(esp + 0xc8u));
  /* 44790a fld dword ptr [ebx + 0x34] */ s0 = ((f80)LDF32((uint32_t)(ebx + 0x34u)));
  /* 44790d lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 447911 fld dword ptr [esp + 0x5c] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x5cu)));
  /* 447915 fmul st(1) */ s1 = s1 * s0;
  /* 447917 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 44791b fld dword ptr [esp + 0x58] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x58u)));
  /* 44791f fmul st(1) */ s1 = s1 * s0;
  /* 447921 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 447925 fld dword ptr [esp + 0x54] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x54u)));
  /* 447929 fmul st(1) */ s1 = s1 * s0;
  /* 44792b fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44792f fstp st(0) */ s0 = s0; ;
  /* 447931 fld dword ptr [esp + 0x6c] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x6cu)));
  /* 447935 fadd dword ptr [esp + 0x20] */ s0 = s0 + (f80)LDF32((uint32_t)(esp + 0x20u));
  /* 447939 fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 44793d fadd dword ptr [esp + 0x68] */ s1 = s1 + (f80)LDF32((uint32_t)(esp + 0x68u));
  /* 447941 fld dword ptr [esp + 0x64] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x64u)));
  /* 447945 fadd dword ptr [esp + 0x14] */ s2 = s2 + (f80)LDF32((uint32_t)(esp + 0x14u));
  /* 447949 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 44794d fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1); ;
  /* 447951 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 447955 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44795au); f_6016c0(c); RC_CHECKRET(0x44795au, 0x6016c0u, 0x44795au); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447955u); }
  /* 44795a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44795c je 0x447a52 */ if (zf) { goto L_447a52; }
  /* 447962 mov eax, dword ptr [ebx + 0x30] */ eax = LD32((uint32_t)(ebx + 0x30u));
  /* 447965 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447968 jle 0x447a52 */ if ((zf|(sf!=of))) { goto L_447a52; }
  /* 44796e cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447971 jge 0x447a52 */ if ((sf==of)) { goto L_447a52; }
  /* 447977 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44797a jne 0x447999 */ if (!zf) { goto L_447999; }
  /* 44797c fld dword ptr [esp + 0x60] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x60u)));
  /* 447980 fcomp qword ptr [0x87e700] */ FCMP(s0, (f80)LDF64((uint32_t)(0x87e700u))); ;
  /* 447986 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 447988 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44798b jne 0x447999 */ if (!zf) { goto L_447999; }
  /* 44798d mov byte ptr [esi + 0x88], 1 */ ST8((uint32_t)(esi + 0x88u), 0x1u);
  /* 447994 jmp 0x447a9f */ goto L_447a9f;
L_447999:
  /* 447999 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 44799d call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x4479a2u); f_6016c0(c); RC_CHECKRET(0x4479a2u, 0x6016c0u, 0x4479a2u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44799du); }
  /* 4479a2 mov edi, eax */ edi = eax;
  /* 4479a4 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 4479a7 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4479aa test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4479ad je 0x4479b8 */ if (zf) { goto L_4479b8; }
  /* 4479af push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4479b1 mov ecx, edi */ ecx = edi;
  /* 4479b3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4479b8u); f_4db590(c); RC_CHECKRET(0x4479b8u, 0x4db590u, 0x4479b8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4479b3u); }
L_4479b8:
  /* 4479b8 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 4479bb fld dword ptr [esp + 0x6c] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x6cu)));
  /* 4479bf add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4479c2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4479c4 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4479c7 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4479ca mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 4479ce fsub dword ptr [esp + 0x38] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x38u));
  /* 4479d2 fld dword ptr [esp + 0x68] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x68u)));
  /* 4479d6 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 4479da fsub dword ptr [esp + 0x34] */ s1 = s1 - (f80)LDF32((uint32_t)(esp + 0x34u));
  /* 4479de mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 4479e2 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 4479e6 fld dword ptr [esp + 0x64] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x64u)));
  /* 4479ea fsub dword ptr [esp + 0x30] */ s1 = s1 - (f80)LDF32((uint32_t)(esp + 0x30u));
  /* 4479ee fld st(0) */ s2 = (s1);
  /* 4479f0 fmul st(1) */ s2 = s2 * s1;
  /* 4479f2 fld st(2) */ s3 = (s0);
  /* 4479f4 fmul st(3) */ s3 = s3 * s0;
  /* 4479f6 faddp st(1) */ s2 = s2 + s3; ;
  /* 4479f8 fstp st(2) */ s0 = s2; ;
  /* 4479fa fstp st(0) */ s1 = s1; ;
  /* 4479fc fsqrt  */ s0 = rc_fsqrt(s0);
  /* 4479fe fld dword ptr [ebx + 0x7c] */ s1 = ((f80)LDF32((uint32_t)(ebx + 0x7cu)));
  /* 447a01 fld dword ptr [ebx + 0x34] */ s2 = ((f80)LDF32((uint32_t)(ebx + 0x34u)));
  /* 447a04 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 447a06 fsubrp st(2) */ s0 = s2 - s0; ;
  /* 447a08 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 447a0a fabs  */ s1 = fabs((double)(s1));
  /* 447a0c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 447a0e fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 447a10 fcomp st(1) */ FCMP(s1, s0); ;
  /* 447a12 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 447a14 fstp st(0) */ s0 = s0; ;
  /* 447a16 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447a19 jp 0x447a43 */ if (pf) { goto L_447a43; }
  /* 447a1b mov ecx, dword ptr [ebx + 0x7c] */ ecx = LD32((uint32_t)(ebx + 0x7cu));
  /* 447a1e mov edx, dword ptr [ebx + 0x38] */ edx = LD32((uint32_t)(ebx + 0x38u));
  /* 447a21 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 447a25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447a26 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 447a27 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447a28 call 0x48a6d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3710)) { c->esp -= 4; ST32(c->esp, 0x447a2du); fi_48a6d0(c); RC_CHECKRET(0x447a2du, 0x48a6d0u, 0x447a2du); } else rc_native(c, 0x48a6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x447a28u); }
  /* 447a2d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 447a30 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447a32 je 0x447a43 */ if (zf) { goto L_447a43; }
  /* 447a34 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 447a36 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447a38 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 447a3b mov byte ptr [esi + 0x88], cl */ ST8((uint32_t)(esi + 0x88u), (ecx & 0xffu));
  /* 447a41 jmp 0x447a9f */ goto L_447a9f;
L_447a43:
  /* 447a43 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 447a45 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447a47 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 447a4a mov byte ptr [esi + 0x88], cl */ ST8((uint32_t)(esi + 0x88u), (ecx & 0xffu));
  /* 447a50 jmp 0x447a9f */ goto L_447a9f;
L_447a52:
  /* 447a52 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 447a56 mov byte ptr [esi + 0x88], 1 */ ST8((uint32_t)(esi + 0x88u), 0x1u);
  /* 447a5d call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x447a62u); f_6016c0(c); RC_CHECKRET(0x447a62u, 0x6016c0u, 0x447a62u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447a5du); }
  /* 447a62 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447a64 je 0x447a9f */ if (zf) { goto L_447a9f; }
  /* 447a66 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 447a6a call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x447a6fu); f_6016c0(c); RC_CHECKRET(0x447a6fu, 0x6016c0u, 0x447a6fu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447a6au); }
  /* 447a6f mov edi, eax */ edi = eax;
  /* 447a71 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 447a74 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 447a77 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447a7a je 0x447a85 */ if (zf) { goto L_447a85; }
  /* 447a7c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 447a7e mov ecx, edi */ ecx = edi;
  /* 447a80 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x447a85u); f_4db590(c); RC_CHECKRET(0x447a85u, 0x4db590u, 0x447a85u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x447a80u); }
L_447a85:
  /* 447a85 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 447a88 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 447a8b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 447a8d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 447a90 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 447a93 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 447a97 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 447a9b mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
L_447a9f:
  /* 447a9f fld dword ptr [esp + 0x38] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x38u)));
  /* 447aa3 fsub dword ptr [esp + 0x6c] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x6cu));
  /* 447aa7 fst dword ptr [esp + 0x98] */ STF32((uint32_t)(esp + 0x98u), s0);
  /* 447aae fld dword ptr [esp + 0x34] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x34u)));
  /* 447ab2 fsub dword ptr [esp + 0x68] */ s1 = s1 - (f80)LDF32((uint32_t)(esp + 0x68u));
  /* 447ab6 fst dword ptr [esp + 0x94] */ STF32((uint32_t)(esp + 0x94u), s1);
  /* 447abd fld dword ptr [esp + 0x30] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x30u)));
  /* 447ac1 fsub dword ptr [esp + 0x64] */ s2 = s2 - (f80)LDF32((uint32_t)(esp + 0x64u));
  /* 447ac5 fst dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2);
  /* 447ac9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 447acd mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 447ad1 mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 447ad5 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 447ad9 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 447add mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 447ae1 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 447ae5 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 447ae9 fld dword ptr [esp + 0x48] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x48u)));
  /* 447aed mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 447af1 fmul dword ptr [esp + 0x48] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x48u));
  /* 447af5 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 447afd fld dword ptr [esp + 0x50] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x50u)));
  /* 447b01 fmul dword ptr [esp + 0x50] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x50u));
  /* 447b05 faddp st(1) */ s0 = s0 + s1; ;
  /* 447b07 fcomp dword ptr [0x87e6f8] */ FCMP(s0, (f80)LDF32((uint32_t)(0x87e6f8u))); ;
  /* 447b0d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 447b0f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447b12 jne 0x447b1f */ if (!zf) { goto L_447b1f; }
  /* 447b14 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 447b18 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x447b1du); f_4016c0(c); RC_CHECKRET(0x447b1du, 0x4016c0u, 0x447b1du); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x447b18u); }
  /* 447b1d jmp 0x447b65 */ goto L_447b65;
L_447b1f:
  /* 447b1f lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 447b23 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x447b28u); f_6016c0(c); RC_CHECKRET(0x447b28u, 0x6016c0u, 0x447b28u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447b23u); }
  /* 447b28 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447b2a je 0x447b65 */ if (zf) { goto L_447b65; }
  /* 447b2c lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 447b30 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x447b35u); f_6016c0(c); RC_CHECKRET(0x447b35u, 0x6016c0u, 0x447b35u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447b30u); }
  /* 447b35 mov edi, eax */ edi = eax;
  /* 447b37 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 447b3a shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 447b3d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447b40 je 0x447b4b */ if (zf) { goto L_447b4b; }
  /* 447b42 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 447b44 mov ecx, edi */ ecx = edi;
  /* 447b46 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x447b4bu); f_4db590(c); RC_CHECKRET(0x447b4bu, 0x4db590u, 0x447b4bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x447b46u); }
L_447b4b:
  /* 447b4b mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 447b4e add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 447b51 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 447b53 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 447b56 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 447b59 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 447b5d mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 447b61 mov dword ptr [esp + 0x50], ecx */ ST32((uint32_t)(esp + 0x50u), ecx);
L_447b65:
  /* 447b65 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 447b69 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 447b6d mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 447b71 mov dword ptr [esp + 0x74], eax */ ST32((uint32_t)(esp + 0x74u), eax);
  /* 447b75 fld dword ptr [esp + 0x74] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x74u)));
  /* 447b79 fmul dword ptr [esp + 0x74] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x74u));
  /* 447b7d mov dword ptr [esp + 0x70], edx */ ST32((uint32_t)(esp + 0x70u), edx);
  /* 447b81 mov dword ptr [esp + 0x78], ecx */ ST32((uint32_t)(esp + 0x78u), ecx);
  /* 447b85 mov dword ptr [esp + 0x70], 0 */ ST32((uint32_t)(esp + 0x70u), 0x0u);
  /* 447b8d fcomp dword ptr [0x87e6f8] */ FCMP(s0, (f80)LDF32((uint32_t)(0x87e6f8u))); ;
  /* 447b93 mov dword ptr [esp + 0x78], 0 */ ST32((uint32_t)(esp + 0x78u), 0x0u);
  /* 447b9b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 447b9d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447ba0 jne 0x447bab */ if (!zf) { goto L_447bab; }
  /* 447ba2 lea ecx, [esp + 0x70] */ ecx = (uint32_t)(esp + 0x70u);
  /* 447ba6 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x447babu); f_4016c0(c); RC_CHECKRET(0x447babu, 0x4016c0u, 0x447babu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x447ba6u); }
L_447bab:
  /* 447bab cmp dword ptr [ebx + 0x30], 9 */ { uint32_t A = (uint32_t)(ebx + 0x30u); uint32_t a = LD32(A), b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447baf jne 0x447c87 */ if (!zf) { goto L_447c87; }
  /* 447bb5 mov edx, dword ptr [0x95855c] */ edx = LD32((uint32_t)(0x95855cu));
  /* 447bbb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 447bbd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447bbe mov eax, esp */ eax = esp;
  /* 447bc0 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 447bc4 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 447bc6 mov ecx, esi */ ecx = esi;
  /* 447bc8 mov byte ptr [esp + 0xc4], 2 */ ST8((uint32_t)(esp + 0xc4u), 0x2u);
  /* 447bd0 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x447bd5u); fi_6bd4c0(c); RC_CHECKRET(0x447bd5u, 0x6bd4c0u, 0x447bd5u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x447bd0u); }
  /* 447bd5 mov ecx, eax */ ecx = eax;
  /* 447bd7 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x447bdcu); f_6a3390(c); RC_CHECKRET(0x447bdcu, 0x6a3390u, 0x447bdcu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x447bd7u); }
  /* 447bdc mov ecx, dword ptr [esi + 0x84] */ ecx = LD32((uint32_t)(esi + 0x84u));
  /* 447be2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 447be4 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 447be8 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 447bea lea ecx, [esp + 0xac] */ ecx = (uint32_t)(esp + 0xacu);
  /* 447bf1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447bf2 mov ecx, eax */ ecx = eax;
  /* 447bf4 call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x447bf7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x447bf4u); }
  /* 447bf7 fld dword ptr [esp + 0x20] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 447bfb fmul dword ptr [eax + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(eax + 0x8u));
  /* 447bfe lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 447c02 fld dword ptr [esp + 0x20] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 447c06 fmul dword ptr [eax + 4] */ s1 = s1 * (f80)LDF32((uint32_t)(eax + 0x4u));
  /* 447c09 fld dword ptr [esp + 0x20] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 447c0d fmul dword ptr [eax] */ s2 = s2 * (f80)LDF32((uint32_t)(eax));
  /* 447c0f fstp dword ptr [esp + 0x88] */ STF32((uint32_t)(esp + 0x88u), s2); ;
  /* 447c16 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 447c18 fmul dword ptr [esp + 0xc4] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0xc4u));
  /* 447c1f fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 447c23 fmul dword ptr [esp + 0xc4] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0xc4u));
  /* 447c2a fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 447c2e fld dword ptr [esp + 0x88] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x88u)));
  /* 447c35 fmul dword ptr [esp + 0xc4] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0xc4u));
  /* 447c3c fstp dword ptr [esp + 0x88] */ STF32((uint32_t)(esp + 0x88u), s0); ;
  /* 447c43 fld dword ptr [esp + 0x5c] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x5cu)));
  /* 447c47 fadd dword ptr [esp + 0x10] */ s0 = s0 + (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 447c4b fld dword ptr [esp + 0x58] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x58u)));
  /* 447c4f fadd dword ptr [esp + 0x20] */ s1 = s1 + (f80)LDF32((uint32_t)(esp + 0x20u));
  /* 447c53 fld dword ptr [esp + 0x88] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x88u)));
  /* 447c5a fadd dword ptr [esp + 0x54] */ s2 = s2 + (f80)LDF32((uint32_t)(esp + 0x54u));
  /* 447c5e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 447c62 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 447c66 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 447c6a call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x447c6fu); f_4016c0(c); RC_CHECKRET(0x447c6fu, 0x4016c0u, 0x447c6fu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x447c6au); }
  /* 447c6f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 447c72 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 447c74 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 447c77 mov dword ptr [esp + 0x80], edx */ ST32((uint32_t)(esp + 0x80u), edx);
  /* 447c7e mov dword ptr [esp + 0x84], eax */ ST32((uint32_t)(esp + 0x84u), eax);
  /* 447c85 jmp 0x447c8b */ goto L_447c8b;
L_447c87:
  /* 447c87 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
L_447c8b:
  /* 447c8b mov eax, dword ptr [ebx + 0x30] */ eax = LD32((uint32_t)(ebx + 0x30u));
  /* 447c8e cmp eax, 9 */ { uint32_t a = eax, b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447c91 ja 0x447e8d */ if (!(cf|zf)) { goto L_447e8d; }
  /* 447c97 jmp dword ptr [eax*4 + 0x447f98] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x447f98u)); switch (t) { case 0x447c9eu: goto L_447c9e; case 0x447cc2u: goto L_447cc2; case 0x447db3u: goto L_447db3; case 0x447dcdu: goto L_447dcd; case 0x447e8du: goto L_447e8d; default: break; } SYNC_OUT; rc_jmp(c, t, 0x447c97u); return; }
L_447e8d:
  /* 447e8d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 447e90 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 447e93 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 447e96 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 447e9a mov eax, dword ptr [ebx + 0x30] */ eax = LD32((uint32_t)(ebx + 0x30u));
  /* 447e9d cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447ea0 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 447ea4 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 447ea8 jne 0x447eb2 */ if (!zf) { goto L_447eb2; }
  /* 447eaa mov ecx, dword ptr [esp + 0x68] */ ecx = LD32((uint32_t)(esp + 0x68u));
  /* 447eae mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
L_447eb2:
  /* 447eb2 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447eb5 je 0x447f3f */ if (zf) { goto L_447f3f; }
  /* 447ebb lea eax, [esi + 0x38] */ eax = (uint32_t)(esi + 0x38u);
  /* 447ebe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447ebf push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 447ec1 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 447ec5 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x447ecau); f_499690(c); RC_CHECKRET(0x447ecau, 0x499690u, 0x447ecau); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447ec5u); }
  /* 447eca lea eax, [esi + 0x44] */ eax = (uint32_t)(esi + 0x44u);
  /* 447ecd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 447ece push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 447ed0 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 447ed4 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x447ed9u); f_499690(c); RC_CHECKRET(0x447ed9u, 0x499690u, 0x447ed9u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447ed4u); }
  /* 447ed9 lea edi, [esi + 0x5c] */ edi = (uint32_t)(esi + 0x5cu);
  /* 447edc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 447edd push 0x3a */ { uint32_t v = 0x3au; esp -= 4; ST32(esp, v); }
  /* 447edf lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 447ee3 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x447ee8u); f_499690(c); RC_CHECKRET(0x447ee8u, 0x499690u, 0x447ee8u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447ee3u); }
  /* 447ee8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 447ee9 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 447eeb lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 447eef call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x447ef4u); f_499690(c); RC_CHECKRET(0x447ef4u, 0x499690u, 0x447ef4u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447eefu); }
  /* 447ef4 lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 447ef8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 447ef9 push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 447efb lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 447eff call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x447f04u); f_499690(c); RC_CHECKRET(0x447f04u, 0x499690u, 0x447f04u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447effu); }
  /* 447f04 mov al, byte ptr [esi + 0xfa] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xfau))) & 0xffu) << 0);
  /* 447f0a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447f0c je 0x447f29 */ if (zf) { goto L_447f29; }
  /* 447f0e sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 447f11 mov eax, esp */ eax = esp;
  /* 447f13 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 447f17 mov dword ptr [eax], 0x36 */ ST32((uint32_t)(eax), 0x36u);
  /* 447f1d mov dword ptr [eax + 4], 0x3f800000 */ ST32((uint32_t)(eax + 0x4u), 0x3f800000u);
  /* 447f24 call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x447f29u); f_499620(c); RC_CHECKRET(0x447f29u, 0x499620u, 0x447f29u); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x447f24u); }
L_447f29:
  /* 447f29 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 447f2c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 447f2e call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x447f33u); f_689ba0(c); RC_CHECKRET(0x447f33u, 0x689ba0u, 0x447f33u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x447f2eu); }
  /* 447f33 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 447f35 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 447f39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447f3a mov ecx, eax */ ecx = eax;
  /* 447f3c call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x447f3fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x447f3cu); }
L_447f3f:
  /* 447f3f mov al, byte ptr [esp + 0xd0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xd0u))) & 0xffu) << 0);
  /* 447f46 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447f48 je 0x447f66 */ if (zf) { goto L_447f66; }
  /* 447f4a mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 447f4d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 447f4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 447f51 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 447f53 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 447f55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 447f56 mov eax, esp */ eax = esp;
  /* 447f58 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 447f5a mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 447f5d mov dword ptr [esp + 0x40], esp */ ST32((uint32_t)(esp + 0x40u), esp);
  /* 447f61 call 0x689d80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x447f66u); f_689d80(c); RC_CHECKRET(0x447f66u, 0x689d80u, 0x447f66u); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447f61u); }
L_447f66:
  /* 447f66 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 447f6a mov dword ptr [esp + 0xbc], 0xffffffff */ ST32((uint32_t)(esp + 0xbcu), 0xffffffffu);
  /* 447f75 call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x447f7au); f_49fe60(c); RC_CHECKRET(0x447f7au, 0x49fe60u, 0x447f7au); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x447f75u); }
  /* 447f7a mov ecx, dword ptr [esp + 0xb4] */ ecx = LD32((uint32_t)(esp + 0xb4u));
  /* 447f81 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 447f82 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 447f83 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 447f84 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 447f8b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 447f8c add esp, 0xb0 */ { uint32_t a = esp, b = 0xb0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 447f92 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4476e0u); RC_RETCHK(ebp, 0x4476e0u); RC_RETCHK(esi, 0x4476e0u); RC_RETCHK(edi, 0x4476e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_447c9e:
  /* 447c9e fld dword ptr [0x871780] */ s0 = ((f80)LDF32((uint32_t)(0x871780u)));
  /* 447ca4 fcomp dword ptr [esp + 0x60] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x60u))); ;
  /* 447ca8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 447caa test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447cad jnp 0x447e8d */ if (!pf) { goto L_447e8d; }
  /* 447cb3 mov al, byte ptr [esp + 0xd0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xd0u))) & 0xffu) << 0);
  /* 447cba test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447cbc jne 0x447e8d */ if (!zf) { goto L_447e8d; }
L_447cc2:
  /* 447cc2 fld dword ptr [ebx + 0x38] */ s0 = ((f80)LDF32((uint32_t)(ebx + 0x38u)));
  /* 447cc5 fld dword ptr [esp + 0x78] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x78u)));
  /* 447cc9 fmul st(1) */ s1 = s1 * s0;
  /* 447ccb fstp dword ptr [esp + 0x60] */ STF32((uint32_t)(esp + 0x60u), s1); ;
  /* 447ccf fld dword ptr [esp + 0x74] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x74u)));
  /* 447cd3 fmul st(1) */ s1 = s1 * s0;
  /* 447cd5 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 447cd9 fmul dword ptr [esp + 0x70] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x70u));
  /* 447cdd fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 447ce1 fld dword ptr [ebx + 0x34] */ s0 = ((f80)LDF32((uint32_t)(ebx + 0x34u)));
  /* 447ce4 fld dword ptr [esp + 0x50] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x50u)));
  /* 447ce8 fmul st(1) */ s1 = s1 * s0;
  /* 447cea fld st(1) */ s2 = (s0);
  /* 447cec fmul dword ptr [esp + 0x4c] */ s2 = s2 * (f80)LDF32((uint32_t)(esp + 0x4cu));
  /* 447cf0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 447cf4 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 447cf6 fmul dword ptr [esp + 0x48] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x48u));
  /* 447cfa fstp dword ptr [esp + 0x88] */ STF32((uint32_t)(esp + 0x88u), s1); ;
  /* 447d01 fsubr dword ptr [esp + 0x38] */ s0 = (f80)LDF32((uint32_t)(esp + 0x38u)) - s0;
  /* 447d05 fld dword ptr [esp + 0x34] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x34u)));
  /* 447d09 fsub dword ptr [esp + 0x10] */ s1 = s1 - (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 447d0d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 447d11 fld dword ptr [esp + 0x30] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x30u)));
  /* 447d15 fsub dword ptr [esp + 0x88] */ s1 = s1 - (f80)LDF32((uint32_t)(esp + 0x88u));
  /* 447d1c fstp dword ptr [esp + 0x88] */ STF32((uint32_t)(esp + 0x88u), s1); ;
  /* 447d23 fsub dword ptr [esp + 0x60] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x60u));
  /* 447d27 fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 447d2b fsub dword ptr [esp + 0x20] */ s1 = s1 - (f80)LDF32((uint32_t)(esp + 0x20u));
  /* 447d2f fld dword ptr [esp + 0x88] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x88u)));
  /* 447d36 fsub dword ptr [esp + 0x14] */ s2 = s2 - (f80)LDF32((uint32_t)(esp + 0x14u));
  /* 447d3a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 447d3e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 447d42 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 447d46 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 447d4a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 447d4e mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 447d52 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 447d56 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 447d5a fld dword ptr [esi + 0x80] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x80u)));
  /* 447d60 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 447d64 fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 447d6a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 447d6c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447d6f jp 0x447d7d */ if (pf) { goto L_447d7d; }
  /* 447d71 mov dword ptr [esi + 0x80], 0x38d1b717 */ ST32((uint32_t)(esi + 0x80u), 0x38d1b717u);
  /* 447d7b jmp 0x447db3 */ goto L_447db3;
L_447db3:
  /* 447db3 mov ecx, dword ptr [esp + 0x80] */ ecx = LD32((uint32_t)(esp + 0x80u));
  /* 447dba mov edx, dword ptr [esp + 0x84] */ edx = LD32((uint32_t)(esp + 0x84u));
  /* 447dc1 mov dword ptr [esp + 0x54], edi */ ST32((uint32_t)(esp + 0x54u), edi);
  /* 447dc5 mov dword ptr [esp + 0x58], ecx */ ST32((uint32_t)(esp + 0x58u), ecx);
  /* 447dc9 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
L_447dcd:
  /* 447dcd fld dword ptr [esp + 0x98] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x98u)));
  /* 447dd4 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 447dd8 fld dword ptr [esp + 0x94] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x94u)));
  /* 447ddf lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 447de3 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 447de7 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 447deb fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 447def call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x447df4u); f_4016c0(c); RC_CHECKRET(0x447df4u, 0x4016c0u, 0x447df4u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x447defu); }
  /* 447df4 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 447df7 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 447df9 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 447dfc mov dword ptr [esp + 0x84], ecx */ ST32((uint32_t)(esp + 0x84u), ecx);
  /* 447e03 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 447e07 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x447e0cu); f_6016c0(c); RC_CHECKRET(0x447e0cu, 0x6016c0u, 0x447e0cu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x447e07u); }
  /* 447e0c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447e0e je 0x447e1a */ if (zf) { goto L_447e1a; }
  /* 447e10 mov al, byte ptr [esi + 0xfa] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xfau))) & 0xffu) << 0);
  /* 447e16 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447e18 je 0x447e27 */ if (zf) { goto L_447e27; }
L_447e1a:
  /* 447e1a mov edx, dword ptr [esp + 0xc8] */ edx = LD32((uint32_t)(esp + 0xc8u));
  /* 447e21 cmp dword ptr [edx + 0x30], 9 */ { uint32_t A = (uint32_t)(edx + 0x30u); uint32_t a = LD32(A), b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447e25 jne 0x447e86 */ if (!zf) { goto L_447e86; }
L_447e27:
  /* 447e27 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 447e2b mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 447e2f lea eax, [esi + 0x38] */ eax = (uint32_t)(esi + 0x38u);
  /* 447e32 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 447e34 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 447e38 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 447e3b mov edx, dword ptr [esp + 0x9c] */ edx = LD32((uint32_t)(esp + 0x9cu));
  /* 447e42 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 447e45 mov ecx, dword ptr [esp + 0xa0] */ ecx = LD32((uint32_t)(esp + 0xa0u));
  /* 447e4c lea eax, [esi + 0x44] */ eax = (uint32_t)(esi + 0x44u);
  /* 447e4f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 447e51 mov edx, dword ptr [esp + 0xa4] */ edx = LD32((uint32_t)(esp + 0xa4u));
  /* 447e58 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 447e5b mov ecx, dword ptr [esp + 0x84] */ ecx = LD32((uint32_t)(esp + 0x84u));
  /* 447e62 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 447e65 lea eax, [esi + 0x5c] */ eax = (uint32_t)(esi + 0x5cu);
  /* 447e68 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 447e6a mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 447e6d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 447e70 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 447e74 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 447e78 mov edx, ebp */ edx = ebp;
  /* 447e7a mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 447e7c mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 447e80 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 447e83 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
L_447e86:
  /* 447e86 mov ebx, dword ptr [esp + 0xc8] */ ebx = LD32((uint32_t)(esp + 0xc8u));
  goto L_447e8d;
L_447d7d:
  /* 447d7d fld dword ptr [esp + 0x44] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x44u)));
  /* 447d81 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 447d85 fsub dword ptr [ebp + 8] */ s0 = s0 - (f80)LDF32((uint32_t)(ebp + 0x8u));
  /* 447d88 fld dword ptr [esp + 0x40] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x40u)));
  /* 447d8c fsub dword ptr [ebp + 4] */ s1 = s1 - (f80)LDF32((uint32_t)(ebp + 0x4u));
  /* 447d8f fld dword ptr [esp + 0x3c] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x3cu)));
  /* 447d93 fsub dword ptr [ebp] */ s2 = s2 - (f80)LDF32((uint32_t)(ebp));
  /* 447d96 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 447d9a fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 447d9e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 447da2 call 0x401690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(37)) { c->esp -= 4; ST32(c->esp, 0x447da7u); f_401690(c); RC_CHECKRET(0x447da7u, 0x401690u, 0x447da7u); } else rc_native(c, 0x401690u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x447da2u); s0 = ST(0); FPOP(); }
  /* 447da7 fadd dword ptr [esi + 0x80] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0x80u));
  /* 447dad fstp dword ptr [esi + 0x80] */ STF32((uint32_t)(esi + 0x80u), s0); ;
  goto L_447db3;
}

void f_447fc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2237);
  /* 447fc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 447fc4 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 447fc8 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 447fca fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 447fcc fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 447fcf fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 447fd2 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 447fd5 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 447fd8 fld dword ptr [esp + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 447fdc fadd dword ptr [esp + 0x10] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 447fe0 fld st(1) */ s4 = (s2);
  /* 447fe2 fmul st(2) */ s4 = s4 * s2;
  /* 447fe4 fld st(4) */ s5 = (s0);
  /* 447fe6 fmul st(5) */ s5 = s5 * s0;
  /* 447fe8 faddp st(1) */ s4 = s4 + s5; ;
  /* 447fea fld st(3) */ s5 = (s1);
  /* 447fec fmul st(4) */ s5 = s5 * s1;
  /* 447fee faddp st(1) */ s4 = s4 + s5; ;
  /* 447ff0 fld st(1) */ s5 = (s3);
  /* 447ff2 fmul st(2) */ s5 = s5 * s3;
  /* 447ff4 fcompp  */ FCMP(s5, s4); ; ;
  /* 447ff6 fstp st(0) */ s3 = s3; ;
  /* 447ff8 fstp st(0) */ s2 = s2; ;
  /* 447ffa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 447ffc fstp st(0) */ s1 = s1; ;
  /* 447ffe test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448001 fstp st(0) */ s0 = s0; ;
  /* 448003 jne 0x44800b */ if (!zf) { goto L_44800b; }
  /* 448005 mov eax, 1 */ eax = 0x1u;
  /* 44800a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x447fc0u); RC_RETCHK(ebx, 0x447fc0u); RC_RETCHK(ebp, 0x447fc0u); RC_RETCHK(esi, 0x447fc0u); RC_RETCHK(edi, 0x447fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_44800b:
  /* 44800b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44800d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x447fc0u); RC_RETCHK(ebx, 0x447fc0u); RC_RETCHK(ebp, 0x447fc0u); RC_RETCHK(esi, 0x447fc0u); RC_RETCHK(edi, 0x447fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_448010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2238);
  /* 448010 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 448014 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448016 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448017 mov esi, ecx */ esi = ecx;
  /* 448019 jne 0x448047 */ if (!zf) { goto L_448047; }
  /* 44801b call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x448020u); fi_6bd4b0(c); RC_CHECKRET(0x448020u, 0x6bd4b0u, 0x448020u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 448020 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448022 je 0x448047 */ if (zf) { goto L_448047; }
  /* 448024 mov ecx, esi */ ecx = esi;
  /* 448026 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44802bu); fi_6bd4b0(c); RC_CHECKRET(0x44802bu, 0x6bd4b0u, 0x44802bu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44802b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44802d mov ecx, eax */ ecx = eax;
  /* 44802f call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448035u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 448035 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448037 je 0x448047 */ if (zf) { goto L_448047; }
  /* 448039 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 44803c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44803e je 0x448047 */ if (zf) { goto L_448047; }
  /* 448040 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 448042 mov ecx, esi */ ecx = esi;
  /* 448044 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448047u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_448047:
  /* 448047 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448048 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x448010u); RC_RETCHK(ebp, 0x448010u); RC_RETCHK(esi, 0x448010u); RC_RETCHK(edi, 0x448010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_448050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2239);
  /* 448050 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448051 mov esi, ecx */ esi = ecx;
  /* 448053 mov eax, dword ptr [esi + 0x90] */ eax = LD32((uint32_t)(esi + 0x90u));
  /* 448059 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44805b je 0x448084 */ if (zf) { goto L_448084; }
  /* 44805d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44805e mov eax, dword ptr [esi + 0x9c] */ eax = LD32((uint32_t)(esi + 0x9cu));
  /* 448064 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448065 call 0x64e520 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14951)) { c->esp -= 4; ST32(c->esp, 0x44806au); f_64e520(c); RC_CHECKRET(0x44806au, 0x64e520u, 0x44806au); } else rc_native(c, 0x64e520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44806a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44806d call 0x64e770 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(14960)) { c->esp -= 4; ST32(c->esp, 0x448072u); f_64e770(c); RC_CHECKRET(0x448072u, 0x64e770u, 0x448072u); } else rc_native(c, 0x64e770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448072 mov ecx, dword ptr [esi + 0x90] */ ecx = LD32((uint32_t)(esi + 0x90u));
  /* 448078 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448079 mov ecx, dword ptr [esi + 0x8c] */ ecx = LD32((uint32_t)(esi + 0x8cu));
  /* 44807f call 0x5adc60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11182)) { c->esp -= 4; ST32(c->esp, 0x448084u); f_5adc60(c); RC_CHECKRET(0x448084u, 0x5adc60u, 0x448084u); } else rc_native(c, 0x5adc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_448084:
  /* 448084 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 448086 mov ecx, esi */ ecx = esi;
  /* 448088 call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44808bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44808b mov eax, dword ptr [esi + 0xb8] */ eax = LD32((uint32_t)(esi + 0xb8u));
  /* 448091 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448092 mov ecx, esi */ ecx = esi;
  /* 448094 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x448099u); fi_6bd4b0(c); RC_CHECKRET(0x448099u, 0x6bd4b0u, 0x448099u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 448099 mov ecx, eax */ ecx = eax;
  /* 44809b call 0x4dbb50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(6514)) { c->esp -= 4; ST32(c->esp, 0x4480a0u); f_4dbb50(c); RC_CHECKRET(0x4480a0u, 0x4dbb50u, 0x4480a0u); } else rc_native(c, 0x4dbb50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 4480a0 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 4480a3 mov dword ptr [ecx + 0x24], 0xbf800000 */ ST32((uint32_t)(ecx + 0x24u), 0xbf800000u);
  /* 4480aa mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 4480ad mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4480af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4480b0 jmp dword ptr [edx + 0xac] */ { uint32_t t = LD32((uint32_t)(edx + 0xacu)); SYNC_OUT; rc_jmp(c, t, 0x4480b0u); return; }
}

void f_4480c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2240);
  /* 4480c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4480c1 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 4480c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4480c8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 4480cc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4480cf mov eax, esp */ eax = esp;
  /* 4480d1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4480d3 mov ecx, esi */ ecx = esi;
  /* 4480d5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 4480d9 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 4480e0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4480e5u); f_6d6e20(c); RC_CHECKRET(0x4480e5u, 0x6d6e20u, 0x4480e5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4480e5 mov ecx, dword ptr [0x96c484] */ ecx = LD32((uint32_t)(0x96c484u));
  /* 4480eb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4480ee mov eax, esp */ eax = esp;
  /* 4480f0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4480f2 mov ecx, esi */ ecx = esi;
  /* 4480f4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4480f8 mov dword ptr [eax + 4], 0x161 */ ST32((uint32_t)(eax + 0x4u), 0x161u);
  /* 4480ff call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448104u); f_6d6e20(c); RC_CHECKRET(0x448104u, 0x6d6e20u, 0x448104u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448104 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 44810a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44810d mov eax, esp */ eax = esp;
  /* 44810f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448111 mov ecx, esi */ ecx = esi;
  /* 448113 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 448117 mov dword ptr [eax + 4], 0x166 */ ST32((uint32_t)(eax + 0x4u), 0x166u);
  /* 44811e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448123u); f_6d6e20(c); RC_CHECKRET(0x448123u, 0x6d6e20u, 0x448123u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448123 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 448129 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44812c mov eax, esp */ eax = esp;
  /* 44812e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448130 mov ecx, esi */ ecx = esi;
  /* 448132 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 448136 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44813d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448142u); f_6d6e20(c); RC_CHECKRET(0x448142u, 0x6d6e20u, 0x448142u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448142 mov ecx, dword ptr [0x9587ac] */ ecx = LD32((uint32_t)(0x9587acu));
  /* 448148 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44814b mov eax, esp */ eax = esp;
  /* 44814d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44814f mov ecx, esi */ ecx = esi;
  /* 448151 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 448155 mov dword ptr [eax + 4], 0x157 */ ST32((uint32_t)(eax + 0x4u), 0x157u);
  /* 44815c call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448161u); f_6d6e20(c); RC_CHECKRET(0x448161u, 0x6d6e20u, 0x448161u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448161 mov ecx, dword ptr [0x96c430] */ ecx = LD32((uint32_t)(0x96c430u));
  /* 448167 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44816a mov eax, esp */ eax = esp;
  /* 44816c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44816e mov ecx, esi */ ecx = esi;
  /* 448170 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 448174 mov dword ptr [eax + 4], 0x1a4 */ ST32((uint32_t)(eax + 0x4u), 0x1a4u);
  /* 44817b call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448180u); f_6d6e20(c); RC_CHECKRET(0x448180u, 0x6d6e20u, 0x448180u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448180 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448181 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 448182 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4480c0u); RC_RETCHK(ebp, 0x4480c0u); RC_RETCHK(esi, 0x4480c0u); RC_RETCHK(edi, 0x4480c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2241);
  /* 448190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448191 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 448195 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448196 call 0x4480c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2240)) { c->esp -= 4; ST32(c->esp, 0x44819bu); f_4480c0(c); RC_CHECKRET(0x44819bu, 0x4480c0u, 0x44819bu); } else rc_native(c, 0x4480c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44819b mov ecx, dword ptr [0x96c1cc] */ ecx = LD32((uint32_t)(0x96c1ccu));
  /* 4481a1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4481a4 mov eax, esp */ eax = esp;
  /* 4481a6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4481a8 mov ecx, esi */ ecx = esi;
  /* 4481aa mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4481ae mov dword ptr [eax + 4], 0xf8 */ ST32((uint32_t)(eax + 0x4u), 0xf8u);
  /* 4481b5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4481bau); f_6d6e20(c); RC_CHECKRET(0x4481bau, 0x6d6e20u, 0x4481bau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4481ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4481bb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x448190u); RC_RETCHK(ebp, 0x448190u); RC_RETCHK(esi, 0x448190u); RC_RETCHK(edi, 0x448190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4481c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2242);
  /* 4481c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4481c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4481c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4481c6 call 0x4480c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2240)) { c->esp -= 4; ST32(c->esp, 0x4481cbu); f_4480c0(c); RC_CHECKRET(0x4481cbu, 0x4480c0u, 0x4481cbu); } else rc_native(c, 0x4480c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4481cb mov ecx, dword ptr [0x96c3ec] */ ecx = LD32((uint32_t)(0x96c3ecu));
  /* 4481d1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4481d4 mov eax, esp */ eax = esp;
  /* 4481d6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4481d8 mov ecx, esi */ ecx = esi;
  /* 4481da mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4481de mov dword ptr [eax + 4], 0x164 */ ST32((uint32_t)(eax + 0x4u), 0x164u);
  /* 4481e5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4481eau); f_6d6e20(c); RC_CHECKRET(0x4481eau, 0x6d6e20u, 0x4481eau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4481ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4481eb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4481c0u); RC_RETCHK(ebp, 0x4481c0u); RC_RETCHK(esi, 0x4481c0u); RC_RETCHK(edi, 0x4481c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4481f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2243);
  /* 4481f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4481f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4481f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4481f6 call 0x4480c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2240)) { c->esp -= 4; ST32(c->esp, 0x4481fbu); f_4480c0(c); RC_CHECKRET(0x4481fbu, 0x4480c0u, 0x4481fbu); } else rc_native(c, 0x4480c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4481fb mov ecx, dword ptr [0x96c1cc] */ ecx = LD32((uint32_t)(0x96c1ccu));
  /* 448201 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448204 mov eax, esp */ eax = esp;
  /* 448206 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448208 mov ecx, esi */ ecx = esi;
  /* 44820a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44820e mov dword ptr [eax + 4], 0xf8 */ ST32((uint32_t)(eax + 0x4u), 0xf8u);
  /* 448215 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44821au); f_6d6e20(c); RC_CHECKRET(0x44821au, 0x6d6e20u, 0x44821au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44821a mov ecx, dword ptr [0x96c414] */ ecx = LD32((uint32_t)(0x96c414u));
  /* 448220 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448223 mov eax, esp */ eax = esp;
  /* 448225 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448227 mov ecx, esi */ ecx = esi;
  /* 448229 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44822d mov dword ptr [eax + 4], 0x14e */ ST32((uint32_t)(eax + 0x4u), 0x14eu);
  /* 448234 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448239u); f_6d6e20(c); RC_CHECKRET(0x448239u, 0x6d6e20u, 0x448239u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448239 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44823a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4481f0u); RC_RETCHK(ebp, 0x4481f0u); RC_RETCHK(esi, 0x4481f0u); RC_RETCHK(edi, 0x4481f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2244);
  /* 448240 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 448244 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448246 je 0x448259 */ if (zf) { goto L_448259; }
  /* 448248 cmp dword ptr [eax + 0x14], 0x10e */ { uint32_t A = (uint32_t)(eax + 0x14u); uint32_t a = LD32(A), b = 0x10eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44824f jne 0x448259 */ if (!zf) { goto L_448259; }
  /* 448251 mov eax, 1 */ eax = 0x1u;
  /* 448256 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x448240u); RC_RETCHK(edx, 0x448240u); RC_RETCHK(ebx, 0x448240u); RC_RETCHK(ebp, 0x448240u); RC_RETCHK(esi, 0x448240u); RC_RETCHK(edi, 0x448240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_448259:
  /* 448259 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44825b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x448240u); RC_RETCHK(edx, 0x448240u); RC_RETCHK(ebx, 0x448240u); RC_RETCHK(ebp, 0x448240u); RC_RETCHK(esi, 0x448240u); RC_RETCHK(edi, 0x448240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_448260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2245);
  /* 448260 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448261 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 448267 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448268 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44826c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44826f mov eax, esp */ eax = esp;
  /* 448271 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448273 mov ecx, esi */ ecx = esi;
  /* 448275 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 448279 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 448280 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448285u); f_6d6e20(c); RC_CHECKRET(0x448285u, 0x6d6e20u, 0x448285u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448285 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 44828b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44828e mov eax, esp */ eax = esp;
  /* 448290 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448292 mov ecx, esi */ ecx = esi;
  /* 448294 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 448298 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 44829f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4482a4u); f_6d6e20(c); RC_CHECKRET(0x4482a4u, 0x6d6e20u, 0x4482a4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4482a4 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 4482aa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4482ad mov eax, esp */ eax = esp;
  /* 4482af mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4482b1 mov ecx, esi */ ecx = esi;
  /* 4482b3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4482b7 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 4482be call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4482c3u); f_6d6e20(c); RC_CHECKRET(0x4482c3u, 0x6d6e20u, 0x4482c3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4482c3 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 4482c9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4482cc mov eax, esp */ eax = esp;
  /* 4482ce mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4482d0 mov ecx, esi */ ecx = esi;
  /* 4482d2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4482d6 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 4482dd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4482e2u); f_6d6e20(c); RC_CHECKRET(0x4482e2u, 0x6d6e20u, 0x4482e2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4482e2 mov ecx, dword ptr [0x9587ac] */ ecx = LD32((uint32_t)(0x9587acu));
  /* 4482e8 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4482eb mov eax, esp */ eax = esp;
  /* 4482ed mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4482ef mov ecx, esi */ ecx = esi;
  /* 4482f1 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4482f5 mov dword ptr [eax + 4], 0x157 */ ST32((uint32_t)(eax + 0x4u), 0x157u);
  /* 4482fc call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448301u); f_6d6e20(c); RC_CHECKRET(0x448301u, 0x6d6e20u, 0x448301u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448301 mov ecx, dword ptr [0x958498] */ ecx = LD32((uint32_t)(0x958498u));
  /* 448307 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44830a mov eax, esp */ eax = esp;
  /* 44830c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44830e mov ecx, esi */ ecx = esi;
  /* 448310 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 448314 mov dword ptr [eax + 4], 0x159 */ ST32((uint32_t)(eax + 0x4u), 0x159u);
  /* 44831b call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448320u); f_6d6e20(c); RC_CHECKRET(0x448320u, 0x6d6e20u, 0x448320u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448320 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448321 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 448322 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x448260u); RC_RETCHK(ebp, 0x448260u); RC_RETCHK(esi, 0x448260u); RC_RETCHK(edi, 0x448260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2246);
  /* 448330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448331 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 448335 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448336 call 0x448260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2245)) { c->esp -= 4; ST32(c->esp, 0x44833bu); f_448260(c); RC_CHECKRET(0x44833bu, 0x448260u, 0x44833bu); } else rc_native(c, 0x448260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44833b mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 448341 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448344 mov eax, esp */ eax = esp;
  /* 448346 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448348 mov ecx, esi */ ecx = esi;
  /* 44834a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44834e mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 448355 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44835au); f_6d6e20(c); RC_CHECKRET(0x44835au, 0x6d6e20u, 0x44835au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44835a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44835b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x448330u); RC_RETCHK(ebp, 0x448330u); RC_RETCHK(esi, 0x448330u); RC_RETCHK(edi, 0x448330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2247);
  /* 448360 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448363 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448364 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448365 mov esi, ecx */ esi = ecx;
  /* 448367 mov ecx, dword ptr [0x958838] */ ecx = LD32((uint32_t)(0x958838u));
  /* 44836d mov eax, esp */ eax = esp;
  /* 44836f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448371 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 448374 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 448378 call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x44837du); f_6ce130(c); RC_CHECKRET(0x44837du, 0x6ce130u, 0x44837du); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 44837d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44837f jne 0x4483a1 */ if (!zf) { goto L_4483a1; }
  /* 448381 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 448384 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 448388 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 448389 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 44838d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44838e call 0x687f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16751)) { c->esp -= 4; ST32(c->esp, 0x448393u); f_687f90(c); RC_CHECKRET(0x448393u, 0x687f90u, 0x448393u); } else rc_native(c, 0x687f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448393 mov ecx, eax */ ecx = eax;
  /* 448395 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x44839au); fi_501e80(c); RC_CHECKRET(0x44839au, 0x501e80u, 0x44839au); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44839a mov ecx, eax */ ecx = eax;
  /* 44839c call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x4483a1u); f_5374b0(c); RC_CHECKRET(0x4483a1u, 0x5374b0u, 0x4483a1u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_4483a1:
  /* 4483a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4483a2 mov ecx, dword ptr [0x958838] */ ecx = LD32((uint32_t)(0x958838u));
  /* 4483a8 mov eax, esp */ eax = esp;
  /* 4483aa mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4483ac mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4483af mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 4483b3 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 4483b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4483b8 call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x4483bdu); f_6cdce0(c); RC_CHECKRET(0x4483bdu, 0x6cdce0u, 0x4483bdu); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4483bd mov eax, esi */ eax = esi;
  /* 4483bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4483c0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4483c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x448360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4483d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2248);
  /* 4483d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4483d1 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 4483d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4483d8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 4483dc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4483df mov eax, esp */ eax = esp;
  /* 4483e1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4483e3 mov ecx, esi */ ecx = esi;
  /* 4483e5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 4483e9 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 4483f0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4483f5u); f_6d6e20(c); RC_CHECKRET(0x4483f5u, 0x6d6e20u, 0x4483f5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4483f5 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 4483fb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4483fe mov eax, esp */ eax = esp;
  /* 448400 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448402 mov ecx, esi */ ecx = esi;
  /* 448404 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 448408 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 44840f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448414u); f_6d6e20(c); RC_CHECKRET(0x448414u, 0x6d6e20u, 0x448414u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448414 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448415 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 448416 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4483d0u); RC_RETCHK(ebp, 0x4483d0u); RC_RETCHK(esi, 0x4483d0u); RC_RETCHK(edi, 0x4483d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2249);
  /* 448420 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448423 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 448424 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 448425 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448426 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448427 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448429 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44842b mov esi, ecx */ esi = ecx;
  /* 44842d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44842f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 448433 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x448438u); f_547a00(c); RC_CHECKRET(0x448438u, 0x547a00u, 0x448438u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448438 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 44843c mov ecx, esi */ ecx = esi;
  /* 44843e mov ebp, 3 */ ebp = 0x3u;
  /* 448443 mov dword ptr [esp + 0x24], 0x4b */ ST32((uint32_t)(esp + 0x24u), 0x4bu);
  /* 44844b mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 448453 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x448458u); fi_6bd4c0(c); RC_CHECKRET(0x448458u, 0x6bd4c0u, 0x448458u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 448458 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44845a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44845b mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 448461 mov edi, eax */ edi = eax;
  /* 448463 mov eax, esp */ eax = esp;
  /* 448465 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448467 mov ecx, edi */ ecx = edi;
  /* 448469 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 44846d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448472u); f_6a3390(c); RC_CHECKRET(0x448472u, 0x6a3390u, 0x448472u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448472 mov edx, dword ptr [0x96ccfc] */ edx = LD32((uint32_t)(0x96ccfcu));
  /* 448478 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44847a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44847b mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 44847f mov eax, esp */ eax = esp;
  /* 448481 mov ecx, edi */ ecx = edi;
  /* 448483 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 448487 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 448489 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44848eu); f_6a3390(c); RC_CHECKRET(0x44848eu, 0x6a3390u, 0x44848eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44848e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448490 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448491 mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 448497 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 44849b mov eax, esp */ eax = esp;
  /* 44849d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44849f mov ecx, edi */ ecx = edi;
  /* 4484a1 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 4484a5 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4484aau); f_6a3390(c); RC_CHECKRET(0x4484aau, 0x6a3390u, 0x4484aau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4484aa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4484ac je 0x4484be */ if (zf) { goto L_4484be; }
  /* 4484ae mov cl, byte ptr [eax + 0x25] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x25u))) & 0xffu) << 0);
  /* 4484b1 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4484b3 jne 0x4484be */ if (!zf) { goto L_4484be; }
  /* 4484b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4484b7 mov ecx, eax */ ecx = eax;
  /* 4484b9 call 0x6890a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16844)) { c->esp -= 4; ST32(c->esp, 0x4484beu); fi_6890a0(c); RC_CHECKRET(0x4484beu, 0x6890a0u, 0x4484beu); } else rc_native(c, 0x6890a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_4484be:
  /* 4484be mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 4484c2 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4484c4 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 4484c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4484c9 mov ecx, edi */ ecx = edi;
  /* 4484cb call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4484ceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4484ce mov ecx, eax */ ecx = eax;
  /* 4484d0 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x4484d5u); f_6016c0(c); RC_CHECKRET(0x4484d5u, 0x6016c0u, 0x4484d5u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4484d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4484d7 je 0x448557 */ if (zf) { goto L_448557; }
  /* 4484d9 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4484db mov ecx, edi */ ecx = edi;
  /* 4484dd call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4484e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4484e0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4484e2 jne 0x448557 */ if (!zf) { goto L_448557; }
  /* 4484e4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4484e6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4484e8 mov ecx, esi */ ecx = esi;
  /* 4484ea call 0x6ce3d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18785)) { c->esp -= 4; ST32(c->esp, 0x4484efu); f_6ce3d0(c); RC_CHECKRET(0x4484efu, 0x6ce3d0u, 0x4484efu); } else rc_native(c, 0x6ce3d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4484ef test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4484f1 je 0x448557 */ if (zf) { goto L_448557; }
  /* 4484f3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 4484f7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4484f9 je 0x44852c */ if (zf) { goto L_44852c; }
  /* 4484fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4484fd lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 448501 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448502 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448503 mov ecx, dword ptr [0x958e24] */ ecx = LD32((uint32_t)(0x958e24u));
  /* 448509 mov eax, esp */ eax = esp;
  /* 44850b mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 448513 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448515 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 448518 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 44851c call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x448521u); f_6cdf50(c); RC_CHECKRET(0x448521u, 0x6cdf50u, 0x448521u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 448521 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448523 jle 0x44852c */ if ((zf|(sf!=of))) { goto L_44852c; }
  /* 448525 mov ecx, edi */ ecx = edi;
  /* 448527 call 0x6bee60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18472)) { c->esp -= 4; ST32(c->esp, 0x44852cu); fi_6bee60(c); RC_CHECKRET(0x44852cu, 0x6bee60u, 0x44852cu); } else rc_native(c, 0x6bee60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_44852c:
  /* 44852c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
L_44852e:
  /* 44852e mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 448532 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 448534 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448535 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 448539 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44853a mov ecx, esi */ ecx = esi;
  /* 44853c call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44853fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44853f mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 448542 mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 448544 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 448547 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 44854a mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 44854e mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 448552 jmp 0x4485fd */ goto L_4485fd;
L_448557:
  /* 448557 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 44855b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44855d je 0x4485fd */ if (zf) { goto L_4485fd; }
  /* 448563 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448565 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 448567 mov ecx, esi */ ecx = esi;
  /* 448569 call 0x6ce3d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18785)) { c->esp -= 4; ST32(c->esp, 0x44856eu); f_6ce3d0(c); RC_CHECKRET(0x44856eu, 0x6ce3d0u, 0x44856eu); } else rc_native(c, 0x6ce3d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44856e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448570 je 0x4485fd */ if (zf) { goto L_4485fd; }
  /* 448576 mov ecx, esi */ ecx = esi;
  /* 448578 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44857du); fi_6bd4c0(c); RC_CHECKRET(0x44857du, 0x6bd4c0u, 0x44857du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44857d mov eax, dword ptr [eax + 0x64] */ eax = LD32((uint32_t)(eax + 0x64u));
  /* 448580 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448581 mov ecx, edi */ ecx = edi;
  /* 448583 call 0x6ceac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18796)) { c->esp -= 4; ST32(c->esp, 0x448588u); f_6ceac0(c); RC_CHECKRET(0x448588u, 0x6ceac0u, 0x448588u); } else rc_native(c, 0x6ceac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 448588 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44858a je 0x448590 */ if (zf) { goto L_448590; }
  /* 44858c push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 44858e jmp 0x44852e */ BARRIER; goto L_44852e;
L_448590:
  /* 448590 mov edx, dword ptr [0x9588a4] */ edx = LD32((uint32_t)(0x9588a4u));
  /* 448596 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448598 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44859c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44859d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44859e mov eax, esp */ eax = esp;
  /* 4485a0 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 4485a8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4485aa mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4485ad mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 4485b1 call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x4485b6u); f_6cdf50(c); RC_CHECKRET(0x4485b6u, 0x6cdf50u, 0x4485b6u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 4485b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4485b8 jle 0x4485fd */ if ((zf|(sf!=of))) { goto L_4485fd; }
  /* 4485ba mov ecx, edi */ ecx = edi;
  /* 4485bc call 0x6bee60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18472)) { c->esp -= 4; ST32(c->esp, 0x4485c1u); fi_6bee60(c); RC_CHECKRET(0x4485c1u, 0x6bee60u, 0x4485c1u); } else rc_native(c, 0x6bee60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4485c1 mov ecx, esi */ ecx = esi;
  /* 4485c3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4485c8u); fi_6bd4c0(c); RC_CHECKRET(0x4485c8u, 0x6bd4c0u, 0x4485c8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4485c8 mov eax, dword ptr [eax + 0x64] */ eax = LD32((uint32_t)(eax + 0x64u));
  /* 4485cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4485cc mov ecx, edi */ ecx = edi;
  /* 4485ce call 0x6ceac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18796)) { c->esp -= 4; ST32(c->esp, 0x4485d3u); f_6ceac0(c); RC_CHECKRET(0x4485d3u, 0x6ceac0u, 0x4485d3u); } else rc_native(c, 0x6ceac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 4485d3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4485d5 je 0x4485fd */ if (zf) { goto L_4485fd; }
  /* 4485d7 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 4485db mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4485dd push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 4485df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4485e0 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 4485e4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4485e5 mov ecx, esi */ ecx = esi;
  /* 4485e7 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4485eau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4485ea mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 4485ed mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4485f0 mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 4485f2 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 4485f5 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 4485f9 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
L_4485fd:
  /* 4485fd mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 448601 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 448605 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 448609 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44860a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44860b mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
  /* 44860d mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 448610 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 448611 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 448614 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 448617 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 448618 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44861b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x448420u); RC_RETCHK(ebp, 0x448420u); RC_RETCHK(esi, 0x448420u); RC_RETCHK(edi, 0x448420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2250);
  /* 448620 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448621 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 448625 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448626 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44862bu); f_68bd20(c); RC_CHECKRET(0x44862bu, 0x68bd20u, 0x44862bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44862b mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 448631 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448634 mov eax, esp */ eax = esp;
  /* 448636 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448638 mov ecx, esi */ ecx = esi;
  /* 44863a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44863e mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 448645 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44864au); f_6d6e20(c); RC_CHECKRET(0x44864au, 0x6d6e20u, 0x44864au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44864a mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 448650 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448653 mov eax, esp */ eax = esp;
  /* 448655 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448657 mov ecx, esi */ ecx = esi;
  /* 448659 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44865d mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 448664 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x448669u); f_6d6e20(c); RC_CHECKRET(0x448669u, 0x6d6e20u, 0x448669u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448669 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44866a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x448620u); RC_RETCHK(ebp, 0x448620u); RC_RETCHK(esi, 0x448620u); RC_RETCHK(edi, 0x448620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2251);
  /* 448670 jmp 0x68bc90 */ SYNC_OUT; rc_tail(c, 0x68bc90u); return;
}

void f_448680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2252);
  /* 448680 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 448682 push 0x82a8cb */ { uint32_t v = 0x82a8cbu; esp -= 4; ST32(esp, v); }
  /* 448687 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44868d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44868e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 448695 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448698 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448699 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44869a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44869c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44869d mov esi, ecx */ esi = ecx;
  /* 44869f mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 4486a5 mov eax, esp */ eax = esp;
  /* 4486a7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4486ab mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4486ad mov ecx, esi */ ecx = esi;
  /* 4486af mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 4486b7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4486bcu); fi_6bd4c0(c); RC_CHECKRET(0x4486bcu, 0x6bd4c0u, 0x4486bcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4486bc mov ecx, eax */ ecx = eax;
  /* 4486be call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4486c3u); f_6a3390(c); RC_CHECKRET(0x4486c3u, 0x6a3390u, 0x4486c3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4486c3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4486c5 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4486c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4486ca mov ecx, eax */ ecx = eax;
  /* 4486cc call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4486cfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4486cf mov ecx, eax */ ecx = eax;
  /* 4486d1 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x4486d6u); f_6016c0(c); RC_CHECKRET(0x4486d6u, 0x6016c0u, 0x4486d6u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4486d6 mov edi, eax */ edi = eax;
  /* 4486d8 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4486da je 0x448736 */ if (zf) { goto L_448736; }
  /* 4486dc mov edx, dword ptr [0x96c3a0] */ edx = LD32((uint32_t)(0x96c3a0u));
  /* 4486e2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4486e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4486e5 mov eax, esp */ eax = esp;
  /* 4486e7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4486eb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4486ed mov ecx, esi */ ecx = esi;
  /* 4486ef mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 4486f7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4486fcu); fi_6bd4c0(c); RC_CHECKRET(0x4486fcu, 0x6bd4c0u, 0x4486fcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4486fc mov ecx, eax */ ecx = eax;
  /* 4486fe call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448703u); f_6a3390(c); RC_CHECKRET(0x448703u, 0x6a3390u, 0x448703u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448703 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448705 je 0x44870f */ if (zf) { goto L_44870f; }
  /* 448707 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448708 mov ecx, eax */ ecx = eax;
  /* 44870a call 0x6890a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16844)) { c->esp -= 4; ST32(c->esp, 0x44870fu); fi_6890a0(c); RC_CHECKRET(0x44870fu, 0x6890a0u, 0x44870fu); } else rc_native(c, 0x6890a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_44870f:
  /* 44870f mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 448713 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 448715 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448716 mov ecx, esi */ ecx = esi;
  /* 448718 call dword ptr [eax + 0x44] */ { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44871bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44871b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44871c mov ecx, esi */ ecx = esi;
  /* 44871e call 0x6a8050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17905)) { c->esp -= 4; ST32(c->esp, 0x448723u); f_6a8050(c); RC_CHECKRET(0x448723u, 0x6a8050u, 0x448723u); } else rc_native(c, 0x6a8050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 448723 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 448727 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44872e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44872f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448730 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448733 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x448680u); RC_RETCHK(edi, 0x448680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_448736:
  /* 448736 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44873a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44873b mov eax, 2 */ eax = 0x2u;
  /* 448740 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 448747 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448748 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44874b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x448680u); RC_RETCHK(edi, 0x448680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2253);
  /* 448750 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 448752 push 0x82a8dd */ { uint32_t v = 0x82a8ddu; esp -= 4; ST32(esp, v); }
  /* 448757 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44875d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44875e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 448765 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448768 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448769 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44876a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44876c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44876d mov edi, ecx */ edi = ecx;
  /* 44876f mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 448775 mov eax, esp */ eax = esp;
  /* 448777 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44877b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44877d mov ecx, edi */ ecx = edi;
  /* 44877f mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 448787 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44878cu); fi_6bd4c0(c); RC_CHECKRET(0x44878cu, 0x6bd4c0u, 0x44878cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44878c mov ecx, eax */ ecx = eax;
  /* 44878e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448793u); f_6a3390(c); RC_CHECKRET(0x448793u, 0x6a3390u, 0x448793u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448793 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 448795 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 448799 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44879a mov ecx, eax */ ecx = eax;
  /* 44879c call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44879fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44879f mov ecx, eax */ ecx = eax;
  /* 4487a1 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x4487a6u); f_6016c0(c); RC_CHECKRET(0x4487a6u, 0x6016c0u, 0x4487a6u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4487a6 mov esi, eax */ esi = eax;
  /* 4487a8 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4487ab shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4487ae test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4487b1 je 0x4487bc */ if (zf) { goto L_4487bc; }
  /* 4487b3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4487b5 mov ecx, esi */ ecx = esi;
  /* 4487b7 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4487bcu); f_4db590(c); RC_CHECKRET(0x4487bcu, 0x4db590u, 0x4487bcu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_4487bc:
  /* 4487bc mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 4487bf add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4487c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4487c3 mov ecx, edi */ ecx = edi;
  /* 4487c5 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4487cau); fi_6bd4c0(c); RC_CHECKRET(0x4487cau, 0x6bd4c0u, 0x4487cau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4487ca mov ecx, eax */ ecx = eax;
  /* 4487cc call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x4487d1u); f_6b4840(c); RC_CHECKRET(0x4487d1u, 0x6b4840u, 0x4487d1u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4487d1 mov ecx, edi */ ecx = edi;
  /* 4487d3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4487d8u); fi_6bd4c0(c); RC_CHECKRET(0x4487d8u, 0x6bd4c0u, 0x4487d8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4487d8 mov ecx, eax */ ecx = eax;
  /* 4487da call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x4487dfu); f_6a3590(c); RC_CHECKRET(0x4487dfu, 0x6a3590u, 0x4487dfu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4487df mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4487e3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4487e4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4487eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4487ec add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4487ef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x448750u); RC_RETCHK(edi, 0x448750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2254);
  /* 448800 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448803 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 448804 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 448805 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448806 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448807 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448809 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44880b mov esi, ecx */ esi = ecx;
  /* 44880d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44880f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 448813 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x448818u); f_547a00(c); RC_CHECKRET(0x448818u, 0x547a00u, 0x448818u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448818 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 44881c mov ecx, esi */ ecx = esi;
  /* 44881e mov ebx, 3 */ ebx = 0x3u;
  /* 448823 mov dword ptr [esp + 0x1c], 0x4b */ ST32((uint32_t)(esp + 0x1cu), 0x4bu);
  /* 44882b mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 448833 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x448838u); fi_6bd4c0(c); RC_CHECKRET(0x448838u, 0x6bd4c0u, 0x448838u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 448838 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 44883e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448840 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448841 mov ecx, esp */ ecx = esp;
  /* 448843 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 448845 mov ecx, eax */ ecx = eax;
  /* 448847 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44884b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448850u); f_6a3390(c); RC_CHECKRET(0x448850u, 0x6a3390u, 0x448850u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448850 mov edi, eax */ edi = eax;
  /* 448852 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 448854 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 448858 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448859 mov ecx, edi */ ecx = edi;
  /* 44885b call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44885eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44885e mov ecx, eax */ ecx = eax;
  /* 448860 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x448865u); f_6016c0(c); RC_CHECKRET(0x448865u, 0x6016c0u, 0x448865u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 448865 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448867 je 0x4488a1 */ if (zf) { goto L_4488a1; }
  /* 448869 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 44886b mov ecx, edi */ ecx = edi;
  /* 44886d call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 448870 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448872 jne 0x4488a1 */ if (!zf) { goto L_4488a1; }
  /* 448874 mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 448878 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 44887a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44887b mov ecx, esi */ ecx = esi;
  /* 44887d call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 448880 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448882 je 0x4488c7 */ if (zf) { goto L_4488c7; }
  /* 448884 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 448886 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448887 mov ecx, esi */ ecx = esi;
  /* 448889 call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44888cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44888c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44888e je 0x4488c7 */ if (zf) { goto L_4488c7; }
  /* 448890 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 448892 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448894 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448895 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 448899 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44889a mov ecx, esi */ ecx = esi;
  /* 44889c call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44889fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44889f jmp 0x4488b4 */ goto L_4488b4;
L_4488a1:
  /* 4488a1 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 4488a5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4488a7 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 4488a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4488aa lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 4488ae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4488af mov ecx, esi */ ecx = esi;
  /* 4488b1 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4488b4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4488b4:
  /* 4488b4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 4488b7 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 4488ba mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 4488bc mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4488bf mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 4488c3 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_4488c7:
  /* 4488c7 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 4488cb mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 4488cf mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 4488d3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4488d4 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 4488d6 mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
  /* 4488d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4488da pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4488db mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4488de mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 4488e1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4488e2 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4488e5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x448800u); RC_RETCHK(ebp, 0x448800u); RC_RETCHK(esi, 0x448800u); RC_RETCHK(edi, 0x448800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4488f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2255);
  /* 4488f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4488f2 push 0x82a8f7 */ { uint32_t v = 0x82a8f7u; esp -= 4; ST32(esp, v); }
  /* 4488f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4488fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4488fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 448905 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448906 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448907 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448908 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44890a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44890b mov esi, ecx */ esi = ecx;
  /* 44890d mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 448913 mov eax, esp */ eax = esp;
  /* 448915 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 448919 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44891b mov ecx, esi */ ecx = esi;
  /* 44891d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 448925 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44892au); fi_6bd4c0(c); RC_CHECKRET(0x44892au, 0x6bd4c0u, 0x44892au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x448925u); }
  /* 44892a mov ecx, eax */ ecx = eax;
  /* 44892c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448931u); f_6a3390(c); RC_CHECKRET(0x448931u, 0x6a3390u, 0x448931u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44892cu); }
  /* 448931 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 448937 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448939 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44893a mov edi, eax */ edi = eax;
  /* 44893c mov eax, esp */ eax = esp;
  /* 44893e mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 448942 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 448944 mov ecx, esi */ ecx = esi;
  /* 448946 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 44894e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x448953u); fi_6bd4c0(c); RC_CHECKRET(0x448953u, 0x6bd4c0u, 0x448953u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44894eu); }
  /* 448953 mov ecx, eax */ ecx = eax;
  /* 448955 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44895au); f_6a3390(c); RC_CHECKRET(0x44895au, 0x6a3390u, 0x44895au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448955u); }
  /* 44895a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44895c mov ecx, eax */ ecx = eax;
  /* 44895e call dword ptr [edx + 0x6c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x6cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448961u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44895eu); }
  /* 448961 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448963 je 0x44898d */ if (zf) { goto L_44898d; }
  /* 448965 fld dword ptr [edi + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x6cu)));
  /* 448968 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44896e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 448970 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448973 jp 0x44898d */ if (pf) { goto L_44898d; }
  /* 448975 mov eax, 1 */ eax = 0x1u;
  /* 44897a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44897e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 448985 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 448986 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448987 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44898a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4488f0u); RC_RETCHK(edi, 0x4488f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44898d:
  /* 44898d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 448991 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 448992 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 448994 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44899b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44899c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44899f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4488f0u); RC_RETCHK(edi, 0x4488f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4489b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2256);
  /* 4489b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4489b1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4489b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4489b6 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x4489bbu); f_68bd20(c); RC_CHECKRET(0x4489bbu, 0x68bd20u, 0x4489bbu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4489bb mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 4489c1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4489c4 mov eax, esp */ eax = esp;
  /* 4489c6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4489c8 mov ecx, esi */ ecx = esi;
  /* 4489ca mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4489ce mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 4489d5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4489dau); f_6d6e20(c); RC_CHECKRET(0x4489dau, 0x6d6e20u, 0x4489dau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4489da mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 4489e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4489e3 mov eax, esp */ eax = esp;
  /* 4489e5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4489e7 mov ecx, esi */ ecx = esi;
  /* 4489e9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4489ed mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 4489f4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4489f9u); f_6d6e20(c); RC_CHECKRET(0x4489f9u, 0x6d6e20u, 0x4489f9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4489f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4489fa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4489b0u); RC_RETCHK(ebp, 0x4489b0u); RC_RETCHK(esi, 0x4489b0u); RC_RETCHK(edi, 0x4489b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448a00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2257);
  /* 448a00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 448a02 push 0x82a909 */ { uint32_t v = 0x82a909u; esp -= 4; ST32(esp, v); }
  /* 448a07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 448a0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448a0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 448a15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448a16 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 448a1a mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 448a1e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 448a1f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 448a20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448a21 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448a22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448a23 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 448a27 mov esi, ecx */ esi = ecx;
  /* 448a29 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 448a2d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448a2e mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 448a32 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 448a33 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448a34 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448a35 mov ecx, esi */ ecx = esi;
  /* 448a37 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 448a3f call 0x6ce1d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x448a44u); f_6ce1d0(c); RC_CHECKRET(0x448a44u, 0x6ce1d0u, 0x448a44u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x448a3fu); }
  /* 448a44 mov ecx, esi */ ecx = esi;
  /* 448a46 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x448a4bu); fi_6bd4c0(c); RC_CHECKRET(0x448a4bu, 0x6bd4c0u, 0x448a4bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x448a46u); }
  /* 448a4b mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 448a51 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448a53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448a54 mov edi, eax */ edi = eax;
  /* 448a56 mov eax, esp */ eax = esp;
  /* 448a58 mov ecx, edi */ ecx = edi;
  /* 448a5a mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 448a5e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 448a60 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448a65u); f_6a3390(c); RC_CHECKRET(0x448a65u, 0x6a3390u, 0x448a65u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448a60u); }
  /* 448a65 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448a67 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448a68 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 448a6e mov ebp, eax */ ebp = eax;
  /* 448a70 mov eax, esp */ eax = esp;
  /* 448a72 mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 448a76 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448a78 mov ecx, esi */ ecx = esi;
  /* 448a7a mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 448a82 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x448a87u); fi_6bd4c0(c); RC_CHECKRET(0x448a87u, 0x6bd4c0u, 0x448a87u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x448a82u); }
  /* 448a87 mov ecx, eax */ ecx = eax;
  /* 448a89 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448a8eu); f_6a3390(c); RC_CHECKRET(0x448a8eu, 0x6a3390u, 0x448a8eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448a89u); }
  /* 448a8e mov edx, dword ptr [0x9587b0] */ edx = LD32((uint32_t)(0x9587b0u));
  /* 448a94 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448a95 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 448a99 mov eax, esp */ eax = esp;
  /* 448a9b lea ebx, [edi + 0x50] */ ebx = (uint32_t)(edi + 0x50u);
  /* 448a9e mov ecx, ebx */ ecx = ebx;
  /* 448aa0 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 448aa4 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 448aa6 call 0x6ce130 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x448aabu); f_6ce130(c); RC_CHECKRET(0x448aabu, 0x6ce130u, 0x448aabu); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x448aa6u); }
  /* 448aab test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448aad je 0x448aca */ if (zf) { goto L_448aca; }
  /* 448aaf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448ab0 mov ecx, dword ptr [0x9587b0] */ ecx = LD32((uint32_t)(0x9587b0u));
  /* 448ab6 mov eax, esp */ eax = esp;
  /* 448ab8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448aba mov ecx, ebx */ ecx = ebx;
  /* 448abc mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 448ac0 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x448ac5u); f_6cdc60(c); RC_CHECKRET(0x448ac5u, 0x6cdc60u, 0x448ac5u); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x448ac0u); s0 = ST(0); FPOP(); }
  /* 448ac5 fstp dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0); ;
  /* 448ac8 jmp 0x448ad3 */ goto L_448ad3;
L_448aca:
  /* 448aca mov edx, dword ptr [0x91f65c] */ edx = LD32((uint32_t)(0x91f65cu));
  /* 448ad0 mov dword ptr [esi + 0x30], edx */ ST32((uint32_t)(esi + 0x30u), edx);
L_448ad3:
  /* 448ad3 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 448ad6 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 448ada push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448adb mov ecx, ebp */ ecx = ebp;
  /* 448add call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x448addu); }
  /* 448ae0 mov ecx, eax */ ecx = eax;
  /* 448ae2 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x448ae7u); f_6016c0(c); RC_CHECKRET(0x448ae7u, 0x6016c0u, 0x448ae7u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x448ae2u); }
  /* 448ae7 mov ebx, eax */ ebx = eax;
  /* 448ae9 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448aeb je 0x448b62 */ if (zf) { goto L_448b62; }
  /* 448aed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448aef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448af1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448af3 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 448af7 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x448afcu); f_547a00(c); RC_CHECKRET(0x448afcu, 0x547a00u, 0x448afcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448af7u); }
  /* 448afc lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 448b00 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 448b01 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 448b05 mov ecx, edx */ ecx = edx;
  /* 448b07 call 0x445620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2106)) { c->esp -= 4; ST32(c->esp, 0x448b0cu); fi_445620(c); RC_CHECKRET(0x448b0cu, 0x445620u, 0x448b0cu); } else rc_native(c, 0x445620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x448b07u); }
  /* 448b0c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 448b0e cmp eax, dword ptr [esp + 0x30] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x30u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448b12 je 0x448b62 */ if (zf) { goto L_448b62; }
  /* 448b14 mov eax, dword ptr [edx + 0x74] */ eax = LD32((uint32_t)(edx + 0x74u));
  /* 448b17 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448b19 je 0x448b24 */ if (zf) { goto L_448b24; }
  /* 448b1b mov ecx, dword ptr [eax + 0x2c] */ ecx = LD32((uint32_t)(eax + 0x2cu));
  /* 448b1e mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 448b22 jmp 0x448b2c */ goto L_448b2c;
L_448b24:
  /* 448b24 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
L_448b2c:
  /* 448b2c mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 448b2f mov edx, dword ptr [esi + 0x30] */ edx = LD32((uint32_t)(esi + 0x30u));
  /* 448b32 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 448b35 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448b37 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 448b3b je 0x448b46 */ if (zf) { goto L_448b46; }
  /* 448b3d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448b3f mov ecx, ebx */ ecx = ebx;
  /* 448b41 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x448b46u); f_4db590(c); RC_CHECKRET(0x448b46u, 0x4db590u, 0x448b46u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448b41u); }
L_448b46:
  /* 448b46 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 448b4a mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 448b4e mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 448b51 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448b53 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448b55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448b56 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 448b57 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 448b5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448b5b mov ecx, edi */ ecx = edi;
  /* 448b5d call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x448b62u); f_6ae610(c); RC_CHECKRET(0x448b62u, 0x6ae610u, 0x448b62u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x448b5du); }
L_448b62:
  /* 448b62 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 448b66 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 448b67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448b68 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 448b69 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 448b70 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 448b71 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448b74 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x448a00u); RC_RETCHK(ebp, 0x448a00u); RC_RETCHK(esi, 0x448a00u); RC_RETCHK(edi, 0x448a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2258);
  /* 448b80 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 448b86 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 448b88 push 0x82a923 */ { uint32_t v = 0x82a923u; esp -= 4; ST32(esp, v); }
  /* 448b8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448b8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 448b95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448b96 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448b97 mov edi, ecx */ edi = ecx;
  /* 448b99 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 448b9d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 448b9f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448ba0 mov ecx, edi */ ecx = edi;
  /* 448ba2 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448ba5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 448ba5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448ba7 je 0x448c13 */ if (zf) { goto L_448c13; }
  /* 448ba9 mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 448baf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448bb1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448bb2 mov eax, esp */ eax = esp;
  /* 448bb4 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 448bb8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 448bba mov ecx, edi */ ecx = edi;
  /* 448bbc mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 448bc4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x448bc9u); fi_6bd4c0(c); RC_CHECKRET(0x448bc9u, 0x6bd4c0u, 0x448bc9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 448bc9 mov ecx, eax */ ecx = eax;
  /* 448bcb call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448bd0u); f_6a3390(c); RC_CHECKRET(0x448bd0u, 0x6a3390u, 0x448bd0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448bd0 mov esi, eax */ esi = eax;
  /* 448bd2 mov ecx, esi */ ecx = esi;
  /* 448bd4 call 0x445640 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2108)) { c->esp -= 4; ST32(c->esp, 0x448bd9u); f_445640(c); RC_CHECKRET(0x448bd9u, 0x445640u, 0x448bd9u); } else rc_native(c, 0x445640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 448bd9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 448bdb mov dword ptr [esi + 0x7c], eax */ ST32((uint32_t)(esi + 0x7cu), eax);
  /* 448bde mov dword ptr [esi + 0x74], eax */ ST32((uint32_t)(esi + 0x74u), eax);
  /* 448be1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448be2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448be3 mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 448be6 mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 448bec mov eax, esp */ eax = esp;
  /* 448bee mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 448bf2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448bf4 mov ecx, edi */ ecx = edi;
  /* 448bf6 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 448bfe call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x448c03u); fi_6bd4c0(c); RC_CHECKRET(0x448c03u, 0x6bd4c0u, 0x448c03u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 448c03 mov ecx, eax */ ecx = eax;
  /* 448c05 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448c0au); f_6a3390(c); RC_CHECKRET(0x448c0au, 0x6a3390u, 0x448c0au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 448c0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448c0b call 0x69f4c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17735)) { c->esp -= 4; ST32(c->esp, 0x448c10u); f_69f4c0(c); RC_CHECKRET(0x448c10u, 0x69f4c0u, 0x448c10u); } else rc_native(c, 0x69f4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 448c10 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_448c13:
  /* 448c13 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 448c17 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 448c18 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 448c1f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448c20 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448c23 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x448b80u); RC_RETCHK(edi, 0x448b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_448c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2259);
  /* 448c30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448c31 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 448c35 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448c37 je 0x448c56 */ if (zf) { goto L_448c56; }
  /* 448c39 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 448c3b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448c3c mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 448c3f call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448c42u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 448c42 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448c44 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 448c45 je 0x448c50 */ if (zf) { goto L_448c50; }
  /* 448c47 cmp dword ptr [esi + 0x14], 0x10e */ { uint32_t A = (uint32_t)(esi + 0x14u); uint32_t a = LD32(A), b = 0x10eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448c4e jne 0x448c56 */ if (!zf) { goto L_448c56; }
L_448c50:
  /* 448c50 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 448c52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448c53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x448c30u); RC_RETCHK(ebp, 0x448c30u); RC_RETCHK(esi, 0x448c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_448c56:
  /* 448c56 mov eax, 1 */ eax = 0x1u;
  /* 448c5b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448c5c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x448c30u); RC_RETCHK(ebp, 0x448c30u); RC_RETCHK(esi, 0x448c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_448c60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2260);
  /* 448c60 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448c63 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 448c64 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 448c65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 448c66 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 448c67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448c69 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448c6b mov edi, ecx */ edi = ecx;
  /* 448c6d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448c6f lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 448c73 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 448c7b call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x448c80u); f_547a00(c); RC_CHECKRET(0x448c80u, 0x547a00u, 0x448c80u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448c7bu); }
  /* 448c80 mov ecx, edi */ ecx = edi;
  /* 448c82 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x448c87u); fi_6bd4c0(c); RC_CHECKRET(0x448c87u, 0x6bd4c0u, 0x448c87u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x448c82u); }
  /* 448c87 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448c89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448c8a mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 448c90 mov esi, eax */ esi = eax;
  /* 448c92 mov eax, esp */ eax = esp;
  /* 448c94 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448c96 mov ecx, esi */ ecx = esi;
  /* 448c98 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 448c9c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448ca1u); f_6a3390(c); RC_CHECKRET(0x448ca1u, 0x6a3390u, 0x448ca1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448c9cu); }
  /* 448ca1 mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 448ca7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448ca9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448caa mov ebx, eax */ ebx = eax;
  /* 448cac mov eax, esp */ eax = esp;
  /* 448cae mov ecx, esi */ ecx = esi;
  /* 448cb0 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 448cb4 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 448cb6 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448cbbu); f_6a3390(c); RC_CHECKRET(0x448cbbu, 0x6a3390u, 0x448cbbu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448cb6u); }
  /* 448cbb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448cbd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448cbe mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 448cc4 mov ebp, eax */ ebp = eax;
  /* 448cc6 mov eax, esp */ eax = esp;
  /* 448cc8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448cca mov ecx, esi */ ecx = esi;
  /* 448ccc mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 448cd0 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 448cd4 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448cd9u); f_6a3390(c); RC_CHECKRET(0x448cd9u, 0x6a3390u, 0x448cd9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448cd4u); }
  /* 448cd9 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 448cdb mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 448cdf lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 448ce3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448ce4 mov ecx, ebx */ ecx = ebx;
  /* 448ce6 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448ce9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x448ce6u); }
  /* 448ce9 mov ecx, eax */ ecx = eax;
  /* 448ceb call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x448cf0u); f_6016c0(c); RC_CHECKRET(0x448cf0u, 0x6016c0u, 0x448cf0u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x448cebu); }
  /* 448cf0 mov ebx, eax */ ebx = eax;
  /* 448cf2 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448cf4 je 0x448e2d */ if (zf) { goto L_448e2d; }
  /* 448cfa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448cfc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448cfe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448d00 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 448d04 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x448d09u); f_547a00(c); RC_CHECKRET(0x448d09u, 0x547a00u, 0x448d09u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448d04u); }
  /* 448d09 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 448d0d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448d0e mov ecx, ebp */ ecx = ebp;
  /* 448d10 call 0x445620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2106)) { c->esp -= 4; ST32(c->esp, 0x448d15u); fi_445620(c); RC_CHECKRET(0x448d15u, 0x445620u, 0x448d15u); } else rc_native(c, 0x445620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x448d10u); }
  /* 448d15 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 448d17 cmp edx, dword ptr [esp + 0x10] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448d1b je 0x448e2d */ if (zf) { goto L_448e2d; }
  /* 448d21 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 448d25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448d26 call 0x68e3e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17249)) { c->esp -= 4; ST32(c->esp, 0x448d2bu); fi_68e3e0(c); RC_CHECKRET(0x448d2bu, 0x68e3e0u, 0x448d2bu); } else rc_native(c, 0x68e3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x448d26u); }
  /* 448d2b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448d2e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448d30 je 0x448e2d */ if (zf) { goto L_448e2d; }
  /* 448d36 mov ebp, dword ptr [ebp + 0x74] */ ebp = LD32((uint32_t)(ebp + 0x74u));
  /* 448d39 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448d3b je 0x448d42 */ if (zf) { goto L_448d42; }
  /* 448d3d fld dword ptr [ebp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x2cu)));
  /* 448d40 jmp 0x448d48 */ goto L_448d48;
L_448d42:
  /* 448d42 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_448d48:
  /* 448d48 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448d4a fld st(0) */ s1 = (s0);
  /* 448d4c fmul st(1) */ s1 = s1 * s0;
  /* 448d4e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 448d52 fstp st(0) */ s0 = s0; ;
  /* 448d54 je 0x448d5b */ if (zf) { goto L_448d5b; }
  /* 448d56 fld dword ptr [ebp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x30u)));
  /* 448d59 jmp 0x448d61 */ goto L_448d61;
L_448d5b:
  /* 448d5b fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_448d61:
  /* 448d61 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 448d64 fld st(0) */ s1 = (s0);
  /* 448d66 fmul st(1) */ s1 = s1 * s0;
  /* 448d68 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 448d6b test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448d6e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 448d72 fstp st(0) */ s0 = s0; ;
  /* 448d74 je 0x448d7f */ if (zf) { goto L_448d7f; }
  /* 448d76 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448d78 mov ecx, ebx */ ecx = ebx;
  /* 448d7a call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x448d7fu); f_4db590(c); RC_CHECKRET(0x448d7fu, 0x4db590u, 0x448d7fu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448d7au); }
L_448d7f:
  /* 448d7f mov ebp, dword ptr [esi + 0x64] */ ebp = LD32((uint32_t)(esi + 0x64u));
  /* 448d82 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 448d85 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 448d88 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448d8b je 0x448d96 */ if (zf) { goto L_448d96; }
  /* 448d8d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448d8f mov ecx, ebp */ ecx = ebp;
  /* 448d91 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x448d96u); f_4db590(c); RC_CHECKRET(0x448d96u, 0x4db590u, 0x448d96u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448d91u); }
L_448d96:
  /* 448d96 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 448d99 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 448d9c fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 448d9f fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 448da2 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 448da5 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 448da8 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 448dab fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 448dae fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 448db0 fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 448db2 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 448db6 fst dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1);
  /* 448dba fld st(1) */ s2 = (s0);
  /* 448dbc fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 448dc0 fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 448dc4 fmul dword ptr [esp + 0x30] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 448dc8 fld st(1) */ s3 = (s1);
  /* 448dca fmul st(2) */ s3 = s3 * s1;
  /* 448dcc faddp st(1) */ s2 = s2 + s3; ;
  /* 448dce fld st(2) */ s3 = (s0);
  /* 448dd0 fmul st(3) */ s3 = s3 * s0;
  /* 448dd2 faddp st(1) */ s2 = s2 + s3; ;
  /* 448dd4 fstp st(2) */ s0 = s2; ;
  /* 448dd6 fstp st(0) */ s1 = s1; ;
  /* 448dd8 fcom dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 448ddc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 448dde test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448de1 jne 0x448e13 */ if (!zf) { goto L_448e13; }
  /* 448de3 fcom dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 448de7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 448de9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448dec jp 0x448e13 */ if (pf) { goto L_448e13; }
  /* 448dee push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448df0 fstp st(0) */ s0 = s0; ;
  /* 448df2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448df3 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 448df9 mov eax, esp */ eax = esp;
  /* 448dfb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 448dfd mov ecx, esi */ ecx = esi;
  /* 448dff mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 448e03 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448e08u); f_6a3390(c); RC_CHECKRET(0x448e08u, 0x6a3390u, 0x448e08u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448e03u); }
  /* 448e08 mov ecx, esi */ ecx = esi;
  /* 448e0a call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x448e0fu); f_6a3590(c); RC_CHECKRET(0x448e0fu, 0x6a3590u, 0x448e0fu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448e0au); }
  /* 448e0f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448e11 jmp 0x448e36 */ goto L_448e36;
L_448e13:
  /* 448e13 fld dword ptr [edi + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x1cu)));
  /* 448e16 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 448e1c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 448e1e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448e21 jne 0x448e93 */ if (!zf) { goto L_448e93; }
  /* 448e23 mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 448e26 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448e29 jne 0x448e93 */ if (!zf) { goto L_448e93; }
  /* 448e2b fstp st(0) */ s0 = s0; ;
L_448e2d:
  /* 448e2d mov ecx, esi */ ecx = esi;
  /* 448e2f call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x448e34u); f_6a3590(c); RC_CHECKRET(0x448e34u, 0x6a3590u, 0x448e34u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448e2fu); }
  /* 448e34 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
L_448e36:
  /* 448e36 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 448e3a mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 448e3c lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 448e40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448e41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448e42 mov ecx, edi */ ecx = edi;
  /* 448e44 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x448e47u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x448e44u); }
  /* 448e47 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 448e49 cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448e4c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 448e4f mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 448e52 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 448e55 je 0x448e5c */ if (zf) { goto L_448e5c; }
  /* 448e57 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448e5a jne 0x448e78 */ if (!zf) { goto L_448e78; }
L_448e5c:
  /* 448e5c mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 448e60 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 448e61 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 448e65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 448e66 mov ecx, edi */ ecx = edi;
  /* 448e68 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x448e6du); f_6bd600(c); RC_CHECKRET(0x448e6du, 0x6bd600u, 0x448e6du); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x448e68u); }
  /* 448e6d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 448e6f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 448e72 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 448e75 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
L_448e78:
  /* 448e78 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 448e7c mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 448e7e mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 448e81 mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 448e84 mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 448e87 mov eax, edi */ eax = edi;
  /* 448e89 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 448e8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 448e8b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 448e8c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 448e8d add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 448e90 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x448c60u); RC_RETCHK(ebp, 0x448c60u); RC_RETCHK(esi, 0x448c60u); RC_RETCHK(edi, 0x448c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_448e93:
  /* 448e93 fcomp dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 448e97 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 448e99 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448e9c jp 0x44900b */ if (pf) { goto L_44900b; }
  /* 448ea2 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 448ea6 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 448eaa mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 448eae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448eb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 448eb1 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 448eb5 mov edx, dword ptr [0x96c02c] */ edx = LD32((uint32_t)(0x96c02cu));
  /* 448ebb mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 448ebf mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 448ec3 mov eax, esp */ eax = esp;
  /* 448ec5 mov ecx, esi */ ecx = esi;
  /* 448ec7 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 448ecb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 448ecd call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x448ed2u); f_6a3390(c); RC_CHECKRET(0x448ed2u, 0x6a3390u, 0x448ed2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448ecdu); }
  /* 448ed2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 448ed4 je 0x448ee5 */ if (zf) { goto L_448ee5; }
  /* 448ed6 mov cl, byte ptr [eax + 0x58] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x58u))) & 0xffu) << 0);
  /* 448ed9 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448edb je 0x448ee5 */ if (zf) { goto L_448ee5; }
  /* 448edd mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
L_448ee5:
  /* 448ee5 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 448ee9 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 448eed fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 448ef1 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 448ef5 faddp st(1) */ s0 = s0 + s1; ;
  /* 448ef7 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 448efb fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 448eff faddp st(1) */ s0 = s0 + s1; ;
  /* 448f01 fcom dword ptr [0x87e70c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e70cu)));
  /* 448f07 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 448f09 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448f0c jp 0x448f7b */ if (pf) { goto L_448f7b; }
  /* 448f0e mov ebx, dword ptr [esi + 0x64] */ ebx = LD32((uint32_t)(esi + 0x64u));
  /* 448f11 fstp st(0) */ s0 = s0; ;
  /* 448f13 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 448f16 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 448f19 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448f1b je 0x448f26 */ if (zf) { goto L_448f26; }
  /* 448f1d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448f1f mov ecx, ebx */ ecx = ebx;
  /* 448f21 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x448f26u); f_4db590(c); RC_CHECKRET(0x448f26u, 0x4db590u, 0x448f26u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448f21u); }
L_448f26:
  /* 448f26 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 448f29 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 448f2c add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 448f2f fchs  */ s0 = -s0;
  /* 448f31 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 448f35 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 448f39 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 448f3c mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 448f40 fchs  */ s0 = -s0;
  /* 448f42 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 448f46 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 448f4a fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 448f4d mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 448f51 fchs  */ s0 = -s0;
  /* 448f53 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 448f57 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 448f5b mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 448f5f fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 448f63 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 448f67 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 448f6b fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 448f6f faddp st(1) */ s0 = s0 + s1; ;
  /* 448f71 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 448f75 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 448f79 faddp st(1) */ s0 = s0 + s1; ;
L_448f7b:
  /* 448f7b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 448f7f mov ebx, dword ptr [esi + 0x64] */ ebx = LD32((uint32_t)(esi + 0x64u));
  /* 448f82 fadd dword ptr [0x87e708] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x87e708u));
  /* 448f88 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 448f8b fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 448f8d shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 448f90 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 448f93 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 448f95 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 448f97 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 448f99 fdivp st(1) */ s0 = s0 / s1; ;
  /* 448f9b fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 448f9f fmul st(1) */ s1 = s1 * s0;
  /* 448fa1 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 448fa5 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 448fa9 fmul st(1) */ s1 = s1 * s0;
  /* 448fab fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 448faf fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 448fb3 fmul st(1) */ s1 = s1 * s0;
  /* 448fb5 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 448fb9 fstp st(0) */ s0 = s0; ;
  /* 448fbb je 0x448fc6 */ if (zf) { goto L_448fc6; }
  /* 448fbd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448fbf mov ecx, ebx */ ecx = ebx;
  /* 448fc1 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x448fc6u); f_4db590(c); RC_CHECKRET(0x448fc6u, 0x4db590u, 0x448fc6u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x448fc1u); }
L_448fc6:
  /* 448fc6 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 448fc9 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 448fcd fadd dword ptr [eax + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 448fd0 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 448fd3 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 448fd7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 448fd9 fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 448fdc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 448fde fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 448fe2 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 448fe7 fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 448fe9 push 0x40800000 */ { uint32_t v = 0x40800000u; esp -= 4; ST32(esp, v); }
  /* 448fee lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 448ff2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 448ff3 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s2); ;
  /* 448ff7 mov ecx, esi */ ecx = esi;
  /* 448ff9 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s1); ;
  /* 448ffd fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0); ;
  /* 449001 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x449006u); f_6ae610(c); RC_CHECKRET(0x449006u, 0x6ae610u, 0x449006u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x449001u); }
  /* 449006 jmp 0x448e5c */ BARRIER; goto L_448e5c;
L_44900b:
  /* 44900b mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 44900f mov eax, dword ptr [eax + 0x74] */ eax = LD32((uint32_t)(eax + 0x74u));
  /* 449012 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449014 je 0x44901f */ if (zf) { goto L_44901f; }
  /* 449016 mov ecx, dword ptr [eax + 0x2c] */ ecx = LD32((uint32_t)(eax + 0x2cu));
  /* 449019 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 44901d jmp 0x449027 */ goto L_449027;
L_44901f:
  /* 44901f mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
L_449027:
  /* 449027 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 44902a mov edx, dword ptr [edi + 0x30] */ edx = LD32((uint32_t)(edi + 0x30u));
  /* 44902d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 449030 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449032 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 449036 je 0x449041 */ if (zf) { goto L_449041; }
  /* 449038 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44903a mov ecx, ebx */ ecx = ebx;
  /* 44903c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x449041u); f_4db590(c); RC_CHECKRET(0x449041u, 0x4db590u, 0x449041u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44903cu); }
L_449041:
  /* 449041 mov ecx, dword ptr [0x91f660] */ ecx = LD32((uint32_t)(0x91f660u));
  /* 449047 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 44904b mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 44904f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 449051 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449052 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 449055 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 449056 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 449059 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44905a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44905b mov ecx, esi */ ecx = esi;
  /* 44905d call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x449062u); f_6ae610(c); RC_CHECKRET(0x449062u, 0x6ae610u, 0x449062u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44905du); }
  /* 449062 jmp 0x448e5c */ BARRIER; goto L_448e5c;
}

void f_449070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2261);
  /* 449070 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449071 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 449077 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449078 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44907c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44907f mov eax, esp */ eax = esp;
  /* 449081 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 449083 mov ecx, esi */ ecx = esi;
  /* 449085 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 449089 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 449090 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x449095u); f_6d6e20(c); RC_CHECKRET(0x449095u, 0x6d6e20u, 0x449095u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 449095 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 44909b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44909e mov eax, esp */ eax = esp;
  /* 4490a0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4490a2 mov ecx, esi */ ecx = esi;
  /* 4490a4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4490a8 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 4490af call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4490b4u); f_6d6e20(c); RC_CHECKRET(0x4490b4u, 0x6d6e20u, 0x4490b4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4490b4 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 4490ba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4490bd mov eax, esp */ eax = esp;
  /* 4490bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4490c1 mov ecx, esi */ ecx = esi;
  /* 4490c3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4490c7 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 4490ce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4490d3u); f_6d6e20(c); RC_CHECKRET(0x4490d3u, 0x6d6e20u, 0x4490d3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4490d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4490d4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4490d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x449070u); RC_RETCHK(ebp, 0x449070u); RC_RETCHK(esi, 0x449070u); RC_RETCHK(edi, 0x449070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4490e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2262);
  /* 4490e0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_4490f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2263);
  /* 4490f0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_449100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2264);
  /* 449100 mov eax, 0xbe */ eax = 0xbeu;
  /* 449105 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449100u); RC_RETCHK(edx, 0x449100u); RC_RETCHK(ebx, 0x449100u); RC_RETCHK(ebp, 0x449100u); RC_RETCHK(esi, 0x449100u); RC_RETCHK(edi, 0x449100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2265);
  /* 449110 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449114 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449115 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 449116 mov esi, ecx */ esi = ecx;
  /* 449118 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44911du); fi_6bd970(c); RC_CHECKRET(0x44911du, 0x6bd970u, 0x44911du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44911d mov dword ptr [esi], 0x875f88 */ ST32((uint32_t)(esi), 0x875f88u);
  /* 449123 mov eax, esi */ eax = esi;
  /* 449125 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449126 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x449110u); RC_RETCHK(ebx, 0x449110u); RC_RETCHK(ebp, 0x449110u); RC_RETCHK(esi, 0x449110u); RC_RETCHK(edi, 0x449110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_449130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2266);
  /* 449130 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_449140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2267);
  /* 449140 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_449150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2268);
  /* 449150 mov eax, 0xbf */ eax = 0xbfu;
  /* 449155 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449150u); RC_RETCHK(edx, 0x449150u); RC_RETCHK(ebx, 0x449150u); RC_RETCHK(ebp, 0x449150u); RC_RETCHK(esi, 0x449150u); RC_RETCHK(edi, 0x449150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2269);
  /* 449160 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449164 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449165 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 449166 mov esi, ecx */ esi = ecx;
  /* 449168 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x44916du); fi_6bd3e0(c); RC_CHECKRET(0x44916du, 0x6bd3e0u, 0x44916du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44916d mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
  /* 449174 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449175 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x449160u); RC_RETCHK(edx, 0x449160u); RC_RETCHK(ebx, 0x449160u); RC_RETCHK(ebp, 0x449160u); RC_RETCHK(esi, 0x449160u); RC_RETCHK(edi, 0x449160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_449180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2270);
  /* 449180 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449183 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449184 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 449187 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 449189 mov ecx, esi */ ecx = esi;
  /* 44918b call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x449191u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 449191 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449193 je 0x44921e */ if (zf) { goto L_44921e; }
  /* 449199 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44919b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44919d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44919f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4491a3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4491a8u); f_547a00(c); RC_CHECKRET(0x4491a8u, 0x547a00u, 0x4491a8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4491a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491ac push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491ae lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4491b2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4491b7u); f_547a00(c); RC_CHECKRET(0x4491b7u, 0x547a00u, 0x4491b7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4491b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491b9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491bb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491bd lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4491c1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4491c6u); f_547a00(c); RC_CHECKRET(0x4491c6u, 0x547a00u, 0x4491c6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4491c6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491c8 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 4491ca push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 4491cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491d1 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4491d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4491d6 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 4491da push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4491db mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4491dd lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 4491e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4491e2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491e4 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 4491e9 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 4491ee push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 4491f0 push 0x43480000 */ { uint32_t v = 0x43480000u; esp -= 4; ST32(esp, v); }
  /* 4491f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4491f7 mov ecx, esi */ ecx = esi;
  /* 4491f9 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4491ffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4491ff mov ecx, eax */ ecx = eax;
  /* 449201 call 0x4fdbd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x449206u); f_4fdbd0(c); RC_CHECKRET(0x449206u, 0x4fdbd0u, 0x449206u); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 449206 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 449208 push 0x43480000 */ { uint32_t v = 0x43480000u; esp -= 4; ST32(esp, v); }
  /* 44920d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44920f mov ecx, esi */ ecx = esi;
  /* 449211 call dword ptr [eax + 0x118] */ { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x449217u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 449217 mov ecx, eax */ ecx = eax;
  /* 449219 call 0x4c8af0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5983)) { c->esp -= 4; ST32(c->esp, 0x44921eu); f_4c8af0(c); RC_CHECKRET(0x44921eu, 0x4c8af0u, 0x44921eu); } else rc_native(c, 0x4c8af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_44921e:
  /* 44921e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44921f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449222 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x449180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_449230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2271);
  /* 449230 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449231 mov ecx, dword ptr [0x9587fc] */ ecx = LD32((uint32_t)(0x9587fcu));
  /* 449237 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44923a mov eax, esp */ eax = esp;
  /* 44923c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44923e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 449242 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 449246 mov dword ptr [eax + 4], 0xbe */ ST32((uint32_t)(eax + 0x4u), 0xbeu);
  /* 44924d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x449252u); f_6d6e20(c); RC_CHECKRET(0x449252u, 0x6d6e20u, 0x449252u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 449252 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 449253 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x449230u); RC_RETCHK(ebp, 0x449230u); RC_RETCHK(esi, 0x449230u); RC_RETCHK(edi, 0x449230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_449260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2272);
  /* 449260 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 449263 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449260u); RC_RETCHK(edx, 0x449260u); RC_RETCHK(ebx, 0x449260u); RC_RETCHK(ebp, 0x449260u); RC_RETCHK(esi, 0x449260u); RC_RETCHK(edi, 0x449260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2273);
  /* 449270 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 449273 jmp 0x4c1ea0 */ SYNC_OUT; rc_tail(c, 0x4c1ea0u); return;
}

void f_449280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2274);
  /* 449280 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x449280u); RC_RETCHK(ecx, 0x449280u); RC_RETCHK(edx, 0x449280u); RC_RETCHK(ebx, 0x449280u); RC_RETCHK(ebp, 0x449280u); RC_RETCHK(esi, 0x449280u); RC_RETCHK(edi, 0x449280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2275);
  /* 449290 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 449292 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x449290u); RC_RETCHK(edx, 0x449290u); RC_RETCHK(ebx, 0x449290u); RC_RETCHK(ebp, 0x449290u); RC_RETCHK(esi, 0x449290u); RC_RETCHK(edi, 0x449290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4492a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2276);
  /* 4492a0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4492a2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x4492a0u); RC_RETCHK(edx, 0x4492a0u); RC_RETCHK(ebx, 0x4492a0u); RC_RETCHK(ebp, 0x4492a0u); RC_RETCHK(esi, 0x4492a0u); RC_RETCHK(edi, 0x4492a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4492b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2277);
  /* 4492b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4492b2 push 0x82a935 */ { uint32_t v = 0x82a935u; esp -= 4; ST32(esp, v); }
  /* 4492b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4492bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4492be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4492c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4492c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4492c7 mov esi, ecx */ esi = ecx;
  /* 4492c9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4492ca mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 4492cd mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4492cf mov ecx, edi */ ecx = edi;
  /* 4492d1 call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4492d7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4492d7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4492d9 je 0x4492ec */ if (zf) { goto L_4492ec; }
  /* 4492db mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4492dd mov ecx, edi */ ecx = edi;
  /* 4492df call dword ptr [edx + 0x298] */ { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4492e5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4492e5 mov ecx, eax */ ecx = eax;
  /* 4492e7 call 0x4f2bc0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6812)) { c->esp -= 4; ST32(c->esp, 0x4492ecu); f_4f2bc0(c); RC_CHECKRET(0x4492ecu, 0x4f2bc0u, 0x4492ecu); } else rc_native(c, 0x4f2bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4492ec:
  /* 4492ec mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4492ef call 0x4c1ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5707)) { c->esp -= 4; ST32(c->esp, 0x4492f4u); fi_4c1ea0(c); RC_CHECKRET(0x4492f4u, 0x4c1ea0u, 0x4492f4u); } else rc_native(c, 0x4c1ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4492f4 mov ecx, eax */ ecx = eax;
  /* 4492f6 call 0x498d00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4463)) { c->esp -= 4; ST32(c->esp, 0x4492fbu); f_498d00(c); RC_CHECKRET(0x4492fbu, 0x498d00u, 0x4492fbu); } else rc_native(c, 0x498d00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4492fb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4492fc mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 449300 mov ecx, esp */ ecx = esp;
  /* 449302 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 449304 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 449306 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 449308 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44930du); f_547a00(c); RC_CHECKRET(0x44930du, 0x547a00u, 0x44930du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44930d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 449310 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 449312 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 44931a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44931du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44931d mov ecx, eax */ ecx = eax;
  /* 44931f call 0x6b5d30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18094)) { c->esp -= 4; ST32(c->esp, 0x449324u); f_6b5d30(c); RC_CHECKRET(0x449324u, 0x6b5d30u, 0x449324u); } else rc_native(c, 0x6b5d30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 449324 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 449328 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 449329 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 449330 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449331 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449334 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4492b0u); RC_RETCHK(edi, 0x4492b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_449340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2278);
  /* 449340 mov al, byte ptr [ecx + 0x3dc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x3dcu))) & 0xffu) << 0);
  /* 449346 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449340u); RC_RETCHK(edx, 0x449340u); RC_RETCHK(ebx, 0x449340u); RC_RETCHK(ebp, 0x449340u); RC_RETCHK(esi, 0x449340u); RC_RETCHK(edi, 0x449340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2279);
  /* 449350 mov byte ptr [ecx + 0x3dc], 0 */ ST8((uint32_t)(ecx + 0x3dcu), 0x0u);
  /* 449357 mov ecx, dword ptr [0x959a70] */ ecx = LD32((uint32_t)(0x959a70u));
  /* 44935d mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 449365 jmp 0x4b3260 */ SYNC_OUT; rc_tail(c, 0x4b3260u); return;
}

void f_449370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2280);
  /* 449370 mov byte ptr [ecx + 0x3dc], 1 */ ST8((uint32_t)(ecx + 0x3dcu), 0x1u);
  /* 449377 mov ecx, dword ptr [0x959a70] */ ecx = LD32((uint32_t)(0x959a70u));
  /* 44937d mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 449385 jmp 0x4b3260 */ SYNC_OUT; rc_tail(c, 0x4b3260u); return;
}

void f_449390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2281);
  /* 449390 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 449393 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 449395 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449398 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449399 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44939a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44939du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44939d mov esi, eax */ esi = eax;
  /* 44939f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4493a1 jne 0x4493a9 */ if (!zf) { goto L_4493a9; }
  /* 4493a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4493a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4493a5 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4493a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x449390u); RC_RETCHK(edi, 0x449390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4493a9:
  /* 4493a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4493ab push 0x87e720 */ { uint32_t v = 0x87e720u; esp -= 4; ST32(esp, v); }
  /* 4493b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4493b2 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4493b6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4493bbu); f_547a00(c); RC_CHECKRET(0x4493bbu, 0x547a00u, 0x4493bbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4493bb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4493bf call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4493c4u); fi_50db50(c); RC_CHECKRET(0x4493c4u, 0x50db50u, 0x4493c4u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4493c4 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 4493c6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4493c7 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4493cb mov eax, esp */ eax = esp;
  /* 4493cd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4493cf lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4493d3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4493d7 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x4493dcu); fi_4201e0(c); RC_CHECKRET(0x4493dcu, 0x4201e0u, 0x4493dcu); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4493dc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4493df mov edi, esp */ edi = esp;
  /* 4493e1 mov ecx, edi */ ecx = edi;
  /* 4493e3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4493e7 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4493ecu); fi_50db50(c); RC_CHECKRET(0x4493ecu, 0x50db50u, 0x4493ecu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4493ec lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 4493f0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4493f1 mov ecx, edi */ ecx = edi;
  /* 4493f3 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x4493f8u); fi_4201c0(c); RC_CHECKRET(0x4493f8u, 0x4201c0u, 0x4493f8u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4493f8 mov ecx, esi */ ecx = esi;
  /* 4493fa call 0x69b8f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17637)) { c->esp -= 4; ST32(c->esp, 0x4493ffu); f_69b8f0(c); RC_CHECKRET(0x4493ffu, 0x69b8f0u, 0x4493ffu); } else rc_native(c, 0x69b8f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4493ff test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449401 je 0x44940e */ if (zf) { goto L_44940e; }
  /* 449403 mov eax, 1 */ eax = 0x1u;
  /* 449408 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 449409 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44940a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44940d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x449390u); RC_RETCHK(edi, 0x449390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44940e:
  /* 44940e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 449410 push 0x87e718 */ { uint32_t v = 0x87e718u; esp -= 4; ST32(esp, v); }
  /* 449415 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 449417 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 44941b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x449420u); f_547a00(c); RC_CHECKRET(0x449420u, 0x547a00u, 0x449420u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 449420 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 449424 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x449429u); fi_50db50(c); RC_CHECKRET(0x449429u, 0x50db50u, 0x449429u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 449429 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 44942b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44942c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 449430 mov eax, esp */ eax = esp;
  /* 449432 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 449434 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 449438 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44943c call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x449441u); fi_4201e0(c); RC_CHECKRET(0x449441u, 0x4201e0u, 0x449441u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 449441 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449444 mov edi, esp */ edi = esp;
  /* 449446 mov ecx, edi */ ecx = edi;
  /* 449448 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44944c call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x449451u); fi_50db50(c); RC_CHECKRET(0x449451u, 0x50db50u, 0x449451u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 449451 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 449455 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 449456 mov ecx, edi */ ecx = edi;
  /* 449458 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x44945du); fi_4201c0(c); RC_CHECKRET(0x44945du, 0x4201c0u, 0x44945du); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 44945d mov ecx, esi */ ecx = esi;
  /* 44945f call 0x69b8f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17637)) { c->esp -= 4; ST32(c->esp, 0x449464u); f_69b8f0(c); RC_CHECKRET(0x449464u, 0x69b8f0u, 0x449464u); } else rc_native(c, 0x69b8f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 449464 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449466 je 0x449473 */ if (zf) { goto L_449473; }
  /* 449468 mov eax, 2 */ eax = 0x2u;
  /* 44946d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44946e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44946f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449472 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x449390u); RC_RETCHK(edi, 0x449390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_449473:
  /* 449473 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 449475 push 0x87e710 */ { uint32_t v = 0x87e710u; esp -= 4; ST32(esp, v); }
  /* 44947a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44947c lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 449480 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x449485u); f_547a00(c); RC_CHECKRET(0x449485u, 0x547a00u, 0x449485u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 449485 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 449489 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x44948eu); fi_50db50(c); RC_CHECKRET(0x44948eu, 0x50db50u, 0x44948eu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44948e push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 449490 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449491 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 449495 mov eax, esp */ eax = esp;
  /* 449497 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 449499 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44949d mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4494a1 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x4494a6u); fi_4201e0(c); RC_CHECKRET(0x4494a6u, 0x4201e0u, 0x4494a6u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4494a6 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4494a9 mov edi, esp */ edi = esp;
  /* 4494ab mov ecx, edi */ ecx = edi;
  /* 4494ad mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4494b1 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4494b6u); fi_50db50(c); RC_CHECKRET(0x4494b6u, 0x50db50u, 0x4494b6u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4494b6 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 4494ba push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4494bb mov ecx, edi */ ecx = edi;
  /* 4494bd call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x4494c2u); fi_4201c0(c); RC_CHECKRET(0x4494c2u, 0x4201c0u, 0x4494c2u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4494c2 mov ecx, esi */ ecx = esi;
  /* 4494c4 call 0x69b8f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17637)) { c->esp -= 4; ST32(c->esp, 0x4494c9u); f_69b8f0(c); RC_CHECKRET(0x4494c9u, 0x69b8f0u, 0x4494c9u); } else rc_native(c, 0x69b8f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4494c9 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4494cb sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4494cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4494ce and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4494d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4494d2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4494d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x449390u); RC_RETCHK(edi, 0x449390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4494e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2282);
  /* 4494e0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 4494e4 mov byte ptr [ecx + 0x3dd], al */ ST8((uint32_t)(ecx + 0x3ddu), (eax & 0xffu));
  /* 4494ea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4494e0u); RC_RETCHK(edx, 0x4494e0u); RC_RETCHK(ebx, 0x4494e0u); RC_RETCHK(ebp, 0x4494e0u); RC_RETCHK(esi, 0x4494e0u); RC_RETCHK(edi, 0x4494e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4494f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2283);
  /* 4494f0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4494f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4494f4 mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
  /* 4494f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4494f9 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 4494fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4494fe lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 449502 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449503 call 0x48b2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3758)) { c->esp -= 4; ST32(c->esp, 0x449508u); f_48b2b0(c); RC_CHECKRET(0x449508u, 0x48b2b0u, 0x449508u); } else rc_native(c, 0x48b2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x449503u); }
  /* 449508 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44950b mov ecx, eax */ ecx = eax;
  /* 44950d call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x449512u); f_4016c0(c); RC_CHECKRET(0x449512u, 0x4016c0u, 0x449512u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44950du); }
  /* 449512 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 449514 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 449517 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 44951b mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 44951e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44951f lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 449523 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 449527 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 449528 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44952c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44952d mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 449531 call 0x48b2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3758)) { c->esp -= 4; ST32(c->esp, 0x449536u); f_48b2b0(c); RC_CHECKRET(0x449536u, 0x48b2b0u, 0x449536u); } else rc_native(c, 0x48b2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x449531u); }
  /* 449536 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449539 mov ecx, eax */ ecx = eax;
  /* 44953b call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x449540u); f_4016c0(c); RC_CHECKRET(0x449540u, 0x4016c0u, 0x449540u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44953bu); }
  /* 449540 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 449542 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 449545 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 449549 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 44954d fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 449551 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 449554 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 449558 fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 44955c fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 449560 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 449564 fld dword ptr [esp + 0x40] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 449568 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44956c fmul dword ptr [esp + 0x28] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 449570 mov ecx, eax */ ecx = eax;
  /* 449572 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449573 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 449577 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 44957a fmul dword ptr [esp + 0x20] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 44957e fld dword ptr [esp + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 449582 fmul dword ptr [esp + 0x20] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 449586 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s3); ;
  /* 44958a fld dword ptr [esp + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 44958e fmul dword ptr [esp + 0x20] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 449592 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 449596 fadd st(2) */ s2 = s2 + s0;
  /* 449598 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s2); ;
  /* 44959c mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 4495a0 fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 4495a4 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4495a6 fadd st(1) */ s2 = s2 + s1;
  /* 4495a8 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 4495ac mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 4495b0 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4495b3 fstp st(0) */ s1 = s1; ;
  /* 4495b5 fstp st(0) */ s0 = s0; ;
  /* 4495b7 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 4495bb fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 4495bf fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 4495c3 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 4495c7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4495ca add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4495cd ret 0x28 */ c->target = LD32(esp); esp += 44; RC_RETCHK(ebx, 0x4494f0u); RC_RETCHK(ebp, 0x4494f0u); RC_RETCHK(esi, 0x4494f0u); RC_RETCHK(edi, 0x4494f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_4495d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2284);
  /* 4495d0 sub esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4495d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4495d4 mov esi, ecx */ esi = ecx;
  /* 4495d6 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 4495dc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4495de call 0x514a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x4495e3u); f_514a50(c); RC_CHECKRET(0x4495e3u, 0x514a50u, 0x4495e3u); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x4495deu); }
  /* 4495e3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4495e5 jne 0x44960e */ if (!zf) { goto L_44960e; }
  /* 4495e7 mov edx, dword ptr [0x958080] */ edx = LD32((uint32_t)(0x958080u));
  /* 4495ed mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 4495f1 mov ecx, eax */ ecx = eax;
  /* 4495f3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4495f5 mov edx, dword ptr [0x958084] */ edx = LD32((uint32_t)(0x958084u));
  /* 4495fb mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4495fe mov edx, dword ptr [0x958088] */ edx = LD32((uint32_t)(0x958088u));
  /* 449604 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 449607 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449608 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44960b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4495d0u); RC_RETCHK(edi, 0x4495d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44960e:
  /* 44960e mov ecx, dword ptr [esi + 0x2fc] */ ecx = LD32((uint32_t)(esi + 0x2fcu));
  /* 449614 mov edx, dword ptr [esi + 0x2cc] */ edx = LD32((uint32_t)(esi + 0x2ccu));
  /* 44961a mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 44961e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 449622 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 449626 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449627 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 44962b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44962c mov ecx, eax */ ecx = eax;
  /* 44962e call 0x577be0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10013)) { c->esp -= 4; ST32(c->esp, 0x449633u); f_577be0(c); RC_CHECKRET(0x449633u, 0x577be0u, 0x449633u); } else rc_native(c, 0x577be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x44962eu); }
  /* 449633 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 449637 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44963b fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 44963f fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 449643 fsubp st(1) */ s0 = s0 - s1; ;
  /* 449645 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 449649 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 44964d fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 449651 fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 449655 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 449659 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44965d fsubp st(1) */ s0 = s0 - s1; ;
  /* 44965f fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 449663 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 449667 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 44966b mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 44966f fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 449673 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 44967b fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 44967f fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 449683 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 449687 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44968b fsubp st(1) */ s0 = s0 - s1; ;
  /* 44968d fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 449691 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 449695 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 449699 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x44969eu); f_4016c0(c); RC_CHECKRET(0x44969eu, 0x4016c0u, 0x44969eu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x449699u); }
  /* 44969e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4496a2 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 4496aa call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x4496afu); f_4016c0(c); RC_CHECKRET(0x4496afu, 0x4016c0u, 0x4496afu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4496aau); }
  /* 4496af fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4496b3 fabs  */ s0 = fabs((double)(s0));
  /* 4496b5 fcomp dword ptr [0x87e63c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e63cu))); ;
  /* 4496bb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4496bd test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4496c0 jp 0x4496ca */ if (pf) { goto L_4496ca; }
  /* 4496c2 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
L_4496ca:
  /* 4496ca fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4496ce fabs  */ s0 = fabs((double)(s0));
  /* 4496d0 fcomp dword ptr [0x87e63c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e63cu))); ;
  /* 4496d6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4496d8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4496db jp 0x4496e5 */ if (pf) { goto L_4496e5; }
  /* 4496dd mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
L_4496e5:
  /* 4496e5 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4496e9 fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4496ed fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4496f1 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4496f5 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 4496f9 fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4496fd fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 449701 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 449705 fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 449709 fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44970d fmul dword ptr [esp + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 449711 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s3); ;
  /* 449715 fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 449719 fmul dword ptr [esp + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 44971d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 449721 fsub st(2) */ s2 = s2 - s0;
  /* 449723 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 449727 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 44972b fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44972f mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 449733 fsub st(1) */ s2 = s2 - s1;
  /* 449735 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 449739 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 44973d mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 449741 fstp st(0) */ s1 = s1; ;
  /* 449743 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 449747 fstp st(0) */ s0 = s0; ;
  /* 449749 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44974d fsub dword ptr [esp + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 449751 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 449755 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 449759 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 44975d call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x449762u); f_4016c0(c); RC_CHECKRET(0x449762u, 0x4016c0u, 0x449762u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44975du); }
  /* 449762 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 449766 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 44976a mov ecx, eax */ ecx = eax;
  /* 44976c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44976e mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 449772 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 449775 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 449779 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44977c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44977d add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449780 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4495d0u); RC_RETCHK(edi, 0x4495d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_449790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2285);
  /* 449790 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449794 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 449798 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 44979c mov dword ptr [0x958328], eax */ ST32((uint32_t)(0x958328u), eax);
  /* 4497a1 mov dword ptr [0x95832c], ecx */ ST32((uint32_t)(0x95832cu), ecx);
  /* 4497a7 mov dword ptr [0x958330], edx */ ST32((uint32_t)(0x958330u), edx);
  /* 4497ad ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x449790u); RC_RETCHK(ebp, 0x449790u); RC_RETCHK(esi, 0x449790u); RC_RETCHK(edi, 0x449790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4497f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2286);
  /* 4497f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4497f4 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4497f7 ja 0x44980a */ if (!(cf|zf)) { goto L_44980a; }
  /* 4497f9 movzx eax, byte ptr [eax + 0x449818] */ eax = (LD8((uint32_t)(eax + 0x449818u)) & 0xffffffffu);
  /* 449800 jmp dword ptr [eax*4 + 0x449810] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x449810u)); switch (t) { case 0x449807u: goto L_449807; case 0x44980au: goto L_44980a; default: break; } SYNC_OUT; rc_jmp(c, t, 0x449800u); return; }
L_449807:
  /* 449807 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 449809 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44980a:
  /* 44980a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44980c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_449820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2287);
  /* 449820 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449824 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449826 je 0x44982b */ if (zf) { goto L_44982b; }
  /* 449828 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44982a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449820u); RC_RETCHK(edx, 0x449820u); RC_RETCHK(ebx, 0x449820u); RC_RETCHK(ebp, 0x449820u); RC_RETCHK(esi, 0x449820u); RC_RETCHK(edi, 0x449820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_44982b:
  /* 44982b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44982d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449820u); RC_RETCHK(edx, 0x449820u); RC_RETCHK(ebx, 0x449820u); RC_RETCHK(ebp, 0x449820u); RC_RETCHK(esi, 0x449820u); RC_RETCHK(edi, 0x449820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2288);
  /* 449830 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449834 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449837 ja 0x44984a */ if (!(cf|zf)) { goto L_44984a; }
  /* 449839 movzx eax, byte ptr [eax + 0x449858] */ eax = (LD8((uint32_t)(eax + 0x449858u)) & 0xffffffffu);
  /* 449840 jmp dword ptr [eax*4 + 0x449850] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x449850u)); switch (t) { case 0x449847u: goto L_449847; case 0x44984au: goto L_44984a; default: break; } SYNC_OUT; rc_jmp(c, t, 0x449840u); return; }
L_449847:
  /* 449847 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 449849 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44984a:
  /* 44984a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44984c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_449880(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2289);
  /* 449880 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449883 mov al, byte ptr [ecx + 0x2e9] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2e9u))) & 0xffu) << 0);
  /* 449889 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44988b mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 449893 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 44989a jne 0x4498a6 */ if (!zf) { goto L_4498a6; }
  /* 44989c mov eax, dword ptr [ecx + 0x2cc] */ eax = LD32((uint32_t)(ecx + 0x2ccu));
  /* 4498a2 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
L_4498a6:
  /* 4498a6 mov al, byte ptr [ecx + 0x319] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x319u))) & 0xffu) << 0);
  /* 4498ac test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4498ae jne 0x4498b9 */ if (!zf) { goto L_4498b9; }
  /* 4498b0 mov edx, dword ptr [ecx + 0x2fc] */ edx = LD32((uint32_t)(ecx + 0x2fcu));
  /* 4498b6 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
L_4498b9:
  /* 4498b9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4498bb call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4498beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4498bbu); }
  /* 4498be test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4498c0 je 0x4498ca */ if (zf) { goto L_4498ca; }
  /* 4498c2 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 4498c5 fchs  */ s0 = -s0;
  /* 4498c7 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
L_4498ca:
  /* 4498ca fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4498d0 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4498d4 fucompp  */ FCMP(s1, s0); ; ;
  /* 4498d6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4498d8 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4498db jp 0x4498f9 */ if (pf) { goto L_4498f9; }
  /* 4498dd fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4498e3 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 4498e6 fucompp  */ FCMP(s1, s0); ; ;
  /* 4498e8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4498ea test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4498ed jp 0x4498f9 */ if (pf) { goto L_4498f9; }
  /* 4498ef fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4498f5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4498f8 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x449880u); RC_RETCHK(ebp, 0x449880u); RC_RETCHK(esi, 0x449880u); RC_RETCHK(edi, 0x449880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4498f9:
  /* 4498f9 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 4498fc fmul dword ptr [esp] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp));
  /* 4498ff fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 449903 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 449907 faddp st(1) */ s0 = s0 + s1; ;
  /* 449909 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 44990f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 449911 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449914 jne 0x449918 */ if (!zf) { goto L_449918; }
  /* 449916 fsqrt  */ s0 = rc_fsqrt(s0);
L_449918:
  /* 449918 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 44991e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 449920 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449923 jne 0x44992d */ if (!zf) { goto L_44992d; }
  /* 449925 fstp st(0) */ s0 = s0; ;
  /* 449927 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_44992d:
  /* 44992d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449930 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x449880u); RC_RETCHK(ebp, 0x449880u); RC_RETCHK(esi, 0x449880u); RC_RETCHK(edi, 0x449880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_449940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2290);
  /* 449940 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 449943 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449940u); RC_RETCHK(edx, 0x449940u); RC_RETCHK(ebx, 0x449940u); RC_RETCHK(ebp, 0x449940u); RC_RETCHK(esi, 0x449940u); RC_RETCHK(edi, 0x449940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2291);
  /* 449950 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 449953 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449950u); RC_RETCHK(edx, 0x449950u); RC_RETCHK(ebx, 0x449950u); RC_RETCHK(ebp, 0x449950u); RC_RETCHK(esi, 0x449950u); RC_RETCHK(edi, 0x449950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_449960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2292);
  /* 449960 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 449962 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449960u); RC_RETCHK(edx, 0x449960u); RC_RETCHK(ebx, 0x449960u); RC_RETCHK(ebp, 0x449960u); RC_RETCHK(esi, 0x449960u); RC_RETCHK(edi, 0x449960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2293);
  /* 449970 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 449972 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449970u); RC_RETCHK(edx, 0x449970u); RC_RETCHK(ebx, 0x449970u); RC_RETCHK(ebp, 0x449970u); RC_RETCHK(esi, 0x449970u); RC_RETCHK(edi, 0x449970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2294);
  /* 449980 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 449982 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449980u); RC_RETCHK(edx, 0x449980u); RC_RETCHK(ebx, 0x449980u); RC_RETCHK(ebp, 0x449980u); RC_RETCHK(esi, 0x449980u); RC_RETCHK(edi, 0x449980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2295);
  /* 449990 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 449992 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449990u); RC_RETCHK(edx, 0x449990u); RC_RETCHK(ebx, 0x449990u); RC_RETCHK(ebp, 0x449990u); RC_RETCHK(esi, 0x449990u); RC_RETCHK(edi, 0x449990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4499a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2296);
  /* 4499a0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4499a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4499a0u); RC_RETCHK(edx, 0x4499a0u); RC_RETCHK(ebx, 0x4499a0u); RC_RETCHK(ebp, 0x4499a0u); RC_RETCHK(esi, 0x4499a0u); RC_RETCHK(edi, 0x4499a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4499b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2297);
  /* 4499b0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4499b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4499b0u); RC_RETCHK(edx, 0x4499b0u); RC_RETCHK(ebx, 0x4499b0u); RC_RETCHK(ebp, 0x4499b0u); RC_RETCHK(esi, 0x4499b0u); RC_RETCHK(edi, 0x4499b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4499c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2298);
  /* 4499c0 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 4499c3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4499c5 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4499c8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 4499cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4499c0u); RC_RETCHK(ebx, 0x4499c0u); RC_RETCHK(ebp, 0x4499c0u); RC_RETCHK(esi, 0x4499c0u); RC_RETCHK(edi, 0x4499c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4499d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2299);
  /* 4499d0 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 4499d3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4499d5 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4499d8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 4499db ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4499d0u); RC_RETCHK(ebx, 0x4499d0u); RC_RETCHK(ebp, 0x4499d0u); RC_RETCHK(esi, 0x4499d0u); RC_RETCHK(edi, 0x4499d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4499e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2300);
  /* 4499e0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4499e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4499e0u); RC_RETCHK(edx, 0x4499e0u); RC_RETCHK(ebx, 0x4499e0u); RC_RETCHK(ebp, 0x4499e0u); RC_RETCHK(esi, 0x4499e0u); RC_RETCHK(edi, 0x4499e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4499f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2301);
  /* 4499f0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4499f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4499f0u); RC_RETCHK(edx, 0x4499f0u); RC_RETCHK(ebx, 0x4499f0u); RC_RETCHK(ebp, 0x4499f0u); RC_RETCHK(esi, 0x4499f0u); RC_RETCHK(edi, 0x4499f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2302);
  /* 449a00 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 449a03 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449a05 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449a08 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 449a0b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a00u); RC_RETCHK(ebx, 0x449a00u); RC_RETCHK(ebp, 0x449a00u); RC_RETCHK(esi, 0x449a00u); RC_RETCHK(edi, 0x449a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_449a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2303);
  /* 449a10 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 449a12 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a10u); RC_RETCHK(edx, 0x449a10u); RC_RETCHK(ebx, 0x449a10u); RC_RETCHK(ebp, 0x449a10u); RC_RETCHK(esi, 0x449a10u); RC_RETCHK(edi, 0x449a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2304);
  /* 449a20 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 449a23 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449a26 je 0x449a30 */ if (zf) { goto L_449a30; }
  /* 449a28 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449a2b je 0x449a30 */ if (zf) { goto L_449a30; }
  /* 449a2d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449a2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a20u); RC_RETCHK(edx, 0x449a20u); RC_RETCHK(ebx, 0x449a20u); RC_RETCHK(ebp, 0x449a20u); RC_RETCHK(esi, 0x449a20u); RC_RETCHK(edi, 0x449a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449a30:
  /* 449a30 mov eax, 1 */ eax = 0x1u;
  /* 449a35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a20u); RC_RETCHK(edx, 0x449a20u); RC_RETCHK(ebx, 0x449a20u); RC_RETCHK(ebp, 0x449a20u); RC_RETCHK(esi, 0x449a20u); RC_RETCHK(edi, 0x449a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2305);
  /* 449a40 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 449a43 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449a45 cmp edx, 5 */ { uint32_t a = edx, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449a48 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 449a4b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a40u); RC_RETCHK(ebx, 0x449a40u); RC_RETCHK(ebp, 0x449a40u); RC_RETCHK(esi, 0x449a40u); RC_RETCHK(edi, 0x449a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_449a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2306);
  /* 449a50 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 449a53 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449a55 cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449a58 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 449a5b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a50u); RC_RETCHK(ebx, 0x449a50u); RC_RETCHK(ebp, 0x449a50u); RC_RETCHK(esi, 0x449a50u); RC_RETCHK(edi, 0x449a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_449a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2307);
  /* 449a60 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 449a62 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a60u); RC_RETCHK(edx, 0x449a60u); RC_RETCHK(ebx, 0x449a60u); RC_RETCHK(ebp, 0x449a60u); RC_RETCHK(esi, 0x449a60u); RC_RETCHK(edi, 0x449a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2308);
  /* 449a70 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 449a73 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449a75 cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449a78 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 449a7b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a70u); RC_RETCHK(ebx, 0x449a70u); RC_RETCHK(ebp, 0x449a70u); RC_RETCHK(esi, 0x449a70u); RC_RETCHK(edi, 0x449a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_449a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2309);
  /* 449a80 cmp dword ptr [esp + 4], 0xe */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449a85 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 449a88 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449a80u); RC_RETCHK(edx, 0x449a80u); RC_RETCHK(ebx, 0x449a80u); RC_RETCHK(ebp, 0x449a80u); RC_RETCHK(esi, 0x449a80u); RC_RETCHK(edi, 0x449a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2310);
  /* 449a90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449a91 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 449a94 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 449a96 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x449a99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 449a99 mov edx, dword ptr [0x9584ac] */ edx = LD32((uint32_t)(0x9584acu));
  /* 449a9f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 449aa1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449aa2 mov ecx, esp */ ecx = esp;
  /* 449aa4 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 449aa6 mov ecx, eax */ ecx = eax;
  /* 449aa8 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 449aac call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x449ab1u); f_6a3390(c); RC_CHECKRET(0x449ab1u, 0x6a3390u, 0x449ab1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 449ab1 mov edx, dword ptr [eax + 0x1c] */ edx = LD32((uint32_t)(eax + 0x1cu));
  /* 449ab4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 449ab8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 449aba mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 449abd mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 449ac0 mov eax, ecx */ eax = ecx;
  /* 449ac2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 449ac3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x449a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_449ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2311);
  /* 449ad0 lea eax, [ecx + 0x18] */ eax = (uint32_t)(ecx + 0x18u);
  /* 449ad3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449ad0u); RC_RETCHK(edx, 0x449ad0u); RC_RETCHK(ebx, 0x449ad0u); RC_RETCHK(ebp, 0x449ad0u); RC_RETCHK(esi, 0x449ad0u); RC_RETCHK(edi, 0x449ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2312);
  /* 449ae0 lea eax, [ecx + 0x4c] */ eax = (uint32_t)(ecx + 0x4cu);
  /* 449ae3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449ae0u); RC_RETCHK(edx, 0x449ae0u); RC_RETCHK(ebx, 0x449ae0u); RC_RETCHK(ebp, 0x449ae0u); RC_RETCHK(esi, 0x449ae0u); RC_RETCHK(edi, 0x449ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2313);
  /* 449af0 lea eax, [ecx + 0xe8] */ eax = (uint32_t)(ecx + 0xe8u);
  /* 449af6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449af0u); RC_RETCHK(edx, 0x449af0u); RC_RETCHK(ebx, 0x449af0u); RC_RETCHK(ebp, 0x449af0u); RC_RETCHK(esi, 0x449af0u); RC_RETCHK(edi, 0x449af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2314);
  /* 449b00 lea eax, [ecx + 0x11c] */ eax = (uint32_t)(ecx + 0x11cu);
  /* 449b06 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b00u); RC_RETCHK(edx, 0x449b00u); RC_RETCHK(ebx, 0x449b00u); RC_RETCHK(ebp, 0x449b00u); RC_RETCHK(esi, 0x449b00u); RC_RETCHK(edi, 0x449b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2315);
  /* 449b10 lea eax, [ecx + 0x80] */ eax = (uint32_t)(ecx + 0x80u);
  /* 449b16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b10u); RC_RETCHK(edx, 0x449b10u); RC_RETCHK(ebx, 0x449b10u); RC_RETCHK(ebp, 0x449b10u); RC_RETCHK(esi, 0x449b10u); RC_RETCHK(edi, 0x449b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2316);
  /* 449b20 lea eax, [ecx + 0xb4] */ eax = (uint32_t)(ecx + 0xb4u);
  /* 449b26 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b20u); RC_RETCHK(edx, 0x449b20u); RC_RETCHK(ebx, 0x449b20u); RC_RETCHK(ebp, 0x449b20u); RC_RETCHK(esi, 0x449b20u); RC_RETCHK(edi, 0x449b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2317);
  /* 449b30 lea eax, [ecx + 0x184] */ eax = (uint32_t)(ecx + 0x184u);
  /* 449b36 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b30u); RC_RETCHK(edx, 0x449b30u); RC_RETCHK(ebx, 0x449b30u); RC_RETCHK(ebp, 0x449b30u); RC_RETCHK(esi, 0x449b30u); RC_RETCHK(edi, 0x449b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2318);
  /* 449b40 lea eax, [ecx + 0x1b8] */ eax = (uint32_t)(ecx + 0x1b8u);
  /* 449b46 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b40u); RC_RETCHK(edx, 0x449b40u); RC_RETCHK(ebx, 0x449b40u); RC_RETCHK(ebp, 0x449b40u); RC_RETCHK(esi, 0x449b40u); RC_RETCHK(edi, 0x449b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2319);
  /* 449b50 lea eax, [ecx + 0x1ec] */ eax = (uint32_t)(ecx + 0x1ecu);
  /* 449b56 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b50u); RC_RETCHK(edx, 0x449b50u); RC_RETCHK(ebx, 0x449b50u); RC_RETCHK(ebp, 0x449b50u); RC_RETCHK(esi, 0x449b50u); RC_RETCHK(edi, 0x449b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2320);
  /* 449b60 lea eax, [ecx + 0x220] */ eax = (uint32_t)(ecx + 0x220u);
  /* 449b66 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b60u); RC_RETCHK(edx, 0x449b60u); RC_RETCHK(ebx, 0x449b60u); RC_RETCHK(ebp, 0x449b60u); RC_RETCHK(esi, 0x449b60u); RC_RETCHK(edi, 0x449b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2321);
  /* 449b70 lea eax, [ecx + 0x2bc] */ eax = (uint32_t)(ecx + 0x2bcu);
  /* 449b76 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b70u); RC_RETCHK(edx, 0x449b70u); RC_RETCHK(ebx, 0x449b70u); RC_RETCHK(ebp, 0x449b70u); RC_RETCHK(esi, 0x449b70u); RC_RETCHK(edi, 0x449b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2322);
  /* 449b80 lea eax, [ecx + 0x2ec] */ eax = (uint32_t)(ecx + 0x2ecu);
  /* 449b86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b80u); RC_RETCHK(edx, 0x449b80u); RC_RETCHK(ebx, 0x449b80u); RC_RETCHK(ebp, 0x449b80u); RC_RETCHK(esi, 0x449b80u); RC_RETCHK(edi, 0x449b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2323);
  /* 449b90 lea eax, [ecx + 0x37c] */ eax = (uint32_t)(ecx + 0x37cu);
  /* 449b96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449b90u); RC_RETCHK(edx, 0x449b90u); RC_RETCHK(ebx, 0x449b90u); RC_RETCHK(ebp, 0x449b90u); RC_RETCHK(esi, 0x449b90u); RC_RETCHK(edi, 0x449b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2324);
  /* 449ba0 lea eax, [ecx + 0x3ac] */ eax = (uint32_t)(ecx + 0x3acu);
  /* 449ba6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449ba0u); RC_RETCHK(edx, 0x449ba0u); RC_RETCHK(ebx, 0x449ba0u); RC_RETCHK(ebp, 0x449ba0u); RC_RETCHK(esi, 0x449ba0u); RC_RETCHK(edi, 0x449ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2325);
  /* 449bb0 lea eax, [ecx + 0x31c] */ eax = (uint32_t)(ecx + 0x31cu);
  /* 449bb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449bb0u); RC_RETCHK(edx, 0x449bb0u); RC_RETCHK(ebx, 0x449bb0u); RC_RETCHK(ebp, 0x449bb0u); RC_RETCHK(esi, 0x449bb0u); RC_RETCHK(edi, 0x449bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2326);
  /* 449bc0 lea eax, [ecx + 0x34c] */ eax = (uint32_t)(ecx + 0x34cu);
  /* 449bc6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449bc0u); RC_RETCHK(edx, 0x449bc0u); RC_RETCHK(ebx, 0x449bc0u); RC_RETCHK(ebp, 0x449bc0u); RC_RETCHK(esi, 0x449bc0u); RC_RETCHK(edi, 0x449bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2327);
  /* 449bd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449bd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449bd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 449bd6 mov esi, ecx */ esi = ecx;
  /* 449bd8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x449bddu); fi_6bd970(c); RC_CHECKRET(0x449bddu, 0x6bd970u, 0x449bddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 449bdd mov dword ptr [esi], 0x877478 */ ST32((uint32_t)(esi), 0x877478u);
  /* 449be3 mov eax, esi */ eax = esi;
  /* 449be5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449be6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x449bd0u); RC_RETCHK(ebx, 0x449bd0u); RC_RETCHK(ebp, 0x449bd0u); RC_RETCHK(esi, 0x449bd0u); RC_RETCHK(edi, 0x449bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_449bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2328);
  /* 449bf0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_449c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2329);
  /* 449c00 mov eax, 0x13d */ eax = 0x13du;
  /* 449c05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449c00u); RC_RETCHK(edx, 0x449c00u); RC_RETCHK(ebx, 0x449c00u); RC_RETCHK(ebp, 0x449c00u); RC_RETCHK(esi, 0x449c00u); RC_RETCHK(edi, 0x449c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2330);
  /* 449c10 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x449c10u); RC_RETCHK(ecx, 0x449c10u); RC_RETCHK(edx, 0x449c10u); RC_RETCHK(ebx, 0x449c10u); RC_RETCHK(ebp, 0x449c10u); RC_RETCHK(esi, 0x449c10u); RC_RETCHK(edi, 0x449c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2331);
  /* 449c20 mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 449c25 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449c27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449c28 mov esi, ecx */ esi = ecx;
  /* 449c2a jne 0x449c96 */ if (!zf) { goto L_449c96; }
  /* 449c2c call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x449c31u); fi_6bd4b0(c); RC_CHECKRET(0x449c31u, 0x6bd4b0u, 0x449c31u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 449c31 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449c33 je 0x449c96 */ if (zf) { goto L_449c96; }
  /* 449c35 mov ecx, esi */ ecx = esi;
  /* 449c37 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x449c3cu); fi_6bd4b0(c); RC_CHECKRET(0x449c3cu, 0x6bd4b0u, 0x449c3cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 449c3c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 449c3e mov ecx, eax */ ecx = eax;
  /* 449c40 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x449c46u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 449c46 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449c48 je 0x449c96 */ if (zf) { goto L_449c96; }
  /* 449c4a mov ecx, esi */ ecx = esi;
  /* 449c4c call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x449c51u); fi_6bd4b0(c); RC_CHECKRET(0x449c51u, 0x6bd4b0u, 0x449c51u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 449c51 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 449c52 call 0x68a440 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16926)) { c->esp -= 4; ST32(c->esp, 0x449c57u); f_68a440(c); RC_CHECKRET(0x449c57u, 0x68a440u, 0x449c57u); } else rc_native(c, 0x68a440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 449c57 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 449c5a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449c5d cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449c60 jne 0x449c96 */ if (!zf) { goto L_449c96; }
  /* 449c62 mov ecx, esi */ ecx = esi;
  /* 449c64 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x449c69u); fi_6bd4b0(c); RC_CHECKRET(0x449c69u, 0x6bd4b0u, 0x449c69u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 449c69 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 449c6b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 449c6d mov ecx, eax */ ecx = eax;
  /* 449c6f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x449c75u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 449c75 mov ecx, eax */ ecx = eax;
  /* 449c77 call 0x4bcbf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5420)) { c->esp -= 4; ST32(c->esp, 0x449c7cu); fi_4bcbf0(c); RC_CHECKRET(0x449c7cu, 0x4bcbf0u, 0x449c7cu); } else rc_native(c, 0x4bcbf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 449c7c mov ecx, esi */ ecx = esi;
  /* 449c7e call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x449c83u); fi_6bd4b0(c); RC_CHECKRET(0x449c83u, 0x6bd4b0u, 0x449c83u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 449c83 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 449c85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449c86 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 449c8e mov ecx, eax */ ecx = eax;
  /* 449c90 jmp dword ptr [edx + 0x1fc] */ { uint32_t t = LD32((uint32_t)(edx + 0x1fcu)); SYNC_OUT; rc_jmp(c, t, 0x449c90u); return; }
L_449c96:
  /* 449c96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449c97 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x449c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_449ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2332);
  /* 449ca0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449ca1 mov ecx, dword ptr [0x96c158] */ ecx = LD32((uint32_t)(0x96c158u));
  /* 449ca7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449ca8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 449cac sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449caf mov eax, esp */ eax = esp;
  /* 449cb1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 449cb3 mov ecx, esi */ ecx = esi;
  /* 449cb5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 449cb9 mov dword ptr [eax + 4], 0x180 */ ST32((uint32_t)(eax + 0x4u), 0x180u);
  /* 449cc0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x449cc5u); f_6d6e20(c); RC_CHECKRET(0x449cc5u, 0x6d6e20u, 0x449cc5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 449cc5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 449ccb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449cce mov eax, esp */ eax = esp;
  /* 449cd0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 449cd2 mov ecx, esi */ ecx = esi;
  /* 449cd4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 449cd8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 449cdf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x449ce4u); f_6d6e20(c); RC_CHECKRET(0x449ce4u, 0x6d6e20u, 0x449ce4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 449ce4 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 449cea sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449ced mov eax, esp */ eax = esp;
  /* 449cef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 449cf1 mov ecx, esi */ ecx = esi;
  /* 449cf3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 449cf7 mov dword ptr [eax + 4], 0x166 */ ST32((uint32_t)(eax + 0x4u), 0x166u);
  /* 449cfe call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x449d03u); f_6d6e20(c); RC_CHECKRET(0x449d03u, 0x6d6e20u, 0x449d03u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 449d03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449d04 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 449d05 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x449ca0u); RC_RETCHK(ebp, 0x449ca0u); RC_RETCHK(esi, 0x449ca0u); RC_RETCHK(edi, 0x449ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_449d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2333);
  /* 449d10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449d14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449d15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 449d16 mov esi, ecx */ esi = ecx;
  /* 449d18 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x449d1du); fi_6bd970(c); RC_CHECKRET(0x449d1du, 0x6bd970u, 0x449d1du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 449d1d mov dword ptr [esi], 0x877158 */ ST32((uint32_t)(esi), 0x877158u);
  /* 449d23 mov eax, esi */ eax = esi;
  /* 449d25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 449d26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x449d10u); RC_RETCHK(ebx, 0x449d10u); RC_RETCHK(ebp, 0x449d10u); RC_RETCHK(esi, 0x449d10u); RC_RETCHK(edi, 0x449d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_449d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2334);
  /* 449d30 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_449d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2335);
  /* 449d40 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_449d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2336);
  /* 449d50 mov eax, 0x12f */ eax = 0x12fu;
  /* 449d55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449d50u); RC_RETCHK(edx, 0x449d50u); RC_RETCHK(ebx, 0x449d50u); RC_RETCHK(ebp, 0x449d50u); RC_RETCHK(esi, 0x449d50u); RC_RETCHK(edi, 0x449d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2337);
  /* 449d60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449d64 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449d67 je 0x449d7b */ if (zf) { goto L_449d7b; }
  /* 449d69 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449d6c je 0x449d7b */ if (zf) { goto L_449d7b; }
  /* 449d6e cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449d71 je 0x449d7b */ if (zf) { goto L_449d7b; }
  /* 449d73 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449d76 je 0x449d7b */ if (zf) { goto L_449d7b; }
  /* 449d78 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449d7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449d60u); RC_RETCHK(edx, 0x449d60u); RC_RETCHK(ebx, 0x449d60u); RC_RETCHK(ebp, 0x449d60u); RC_RETCHK(esi, 0x449d60u); RC_RETCHK(edi, 0x449d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449d7b:
  /* 449d7b mov eax, 1 */ eax = 0x1u;
  /* 449d80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449d60u); RC_RETCHK(edx, 0x449d60u); RC_RETCHK(ebx, 0x449d60u); RC_RETCHK(ebp, 0x449d60u); RC_RETCHK(esi, 0x449d60u); RC_RETCHK(edi, 0x449d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449d90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2338);
  /* 449d90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449d94 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449d97 je 0x449da8 */ if (zf) { goto L_449da8; }
  /* 449d99 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449d9c je 0x449da8 */ if (zf) { goto L_449da8; }
  /* 449d9e cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449da1 je 0x449da8 */ if (zf) { goto L_449da8; }
  /* 449da3 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449da6 jne 0x449dca */ if (!zf) { goto L_449dca; }
L_449da8:
  /* 449da8 mov al, byte ptr [ecx + 0x83] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x83u))) & 0xffu) << 0);
  /* 449dae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449db0 je 0x449dc5 */ if (zf) { goto L_449dc5; }
  /* 449db2 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 449db5 fld dword ptr [eax + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x70u)));
  /* 449db8 fcomp dword ptr [0x91f414] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f414u))); ;
  /* 449dbe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 449dc0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449dc3 je 0x449dd9 */ if (zf) { goto L_449dd9; }
L_449dc5:
  /* 449dc5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449dc7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x449d90u); RC_RETCHK(edx, 0x449d90u); RC_RETCHK(ebx, 0x449d90u); RC_RETCHK(ebp, 0x449d90u); RC_RETCHK(esi, 0x449d90u); RC_RETCHK(edi, 0x449d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449dca:
  /* 449dca cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449dcd je 0x449dc5 */ if (zf) { BARRIER; goto L_449dc5; }
  /* 449dcf cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449dd2 je 0x449dc5 */ if (zf) { BARRIER; goto L_449dc5; }
  /* 449dd4 cmp eax, 0xe */ { uint32_t a = eax, b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449dd7 je 0x449dc5 */ if (zf) { BARRIER; goto L_449dc5; }
L_449dd9:
  /* 449dd9 mov eax, 1 */ eax = 0x1u;
  /* 449dde ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x449d90u); RC_RETCHK(edx, 0x449d90u); RC_RETCHK(ebx, 0x449d90u); RC_RETCHK(ebp, 0x449d90u); RC_RETCHK(esi, 0x449d90u); RC_RETCHK(edi, 0x449d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449df0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2339);
  /* 449df0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449df4 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449df7 je 0x449e08 */ if (zf) { goto L_449e08; }
  /* 449df9 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449dfc je 0x449e08 */ if (zf) { goto L_449e08; }
  /* 449dfe cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e01 je 0x449e08 */ if (zf) { goto L_449e08; }
  /* 449e03 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e06 jne 0x449e2a */ if (!zf) { goto L_449e2a; }
L_449e08:
  /* 449e08 mov al, byte ptr [ecx + 0x83] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x83u))) & 0xffu) << 0);
  /* 449e0e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449e10 je 0x449e25 */ if (zf) { goto L_449e25; }
  /* 449e12 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 449e15 fld dword ptr [eax + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x70u)));
  /* 449e18 fcomp dword ptr [0x91f414] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f414u))); ;
  /* 449e1e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 449e20 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449e23 je 0x449e39 */ if (zf) { goto L_449e39; }
L_449e25:
  /* 449e25 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449e27 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x449df0u); RC_RETCHK(edx, 0x449df0u); RC_RETCHK(ebx, 0x449df0u); RC_RETCHK(ebp, 0x449df0u); RC_RETCHK(esi, 0x449df0u); RC_RETCHK(edi, 0x449df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449e2a:
  /* 449e2a cmp eax, 0xe */ { uint32_t a = eax, b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e2d je 0x449e25 */ if (zf) { BARRIER; goto L_449e25; }
  /* 449e2f cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e32 je 0x449e25 */ if (zf) { BARRIER; goto L_449e25; }
  /* 449e34 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e37 je 0x449e25 */ if (zf) { BARRIER; goto L_449e25; }
L_449e39:
  /* 449e39 mov eax, 1 */ eax = 0x1u;
  /* 449e3e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x449df0u); RC_RETCHK(edx, 0x449df0u); RC_RETCHK(ebx, 0x449df0u); RC_RETCHK(ebp, 0x449df0u); RC_RETCHK(esi, 0x449df0u); RC_RETCHK(edi, 0x449df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2340);
  /* 449e50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449e54 cmp eax, 0x12 */ { uint32_t a = eax, b = 0x12u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e57 je 0x449e61 */ if (zf) { goto L_449e61; }
  /* 449e59 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e5c je 0x449e61 */ if (zf) { goto L_449e61; }
  /* 449e5e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449e60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449e50u); RC_RETCHK(edx, 0x449e50u); RC_RETCHK(ebx, 0x449e50u); RC_RETCHK(ebp, 0x449e50u); RC_RETCHK(esi, 0x449e50u); RC_RETCHK(edi, 0x449e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449e61:
  /* 449e61 mov eax, 1 */ eax = 0x1u;
  /* 449e66 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449e50u); RC_RETCHK(edx, 0x449e50u); RC_RETCHK(ebx, 0x449e50u); RC_RETCHK(ebp, 0x449e50u); RC_RETCHK(esi, 0x449e50u); RC_RETCHK(edi, 0x449e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_449e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2341);
  /* 449e70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449e74 cmp eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e77 je 0x449e8b */ if (zf) { goto L_449e8b; }
  /* 449e79 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e7c je 0x449e8b */ if (zf) { goto L_449e8b; }
  /* 449e7e cmp eax, 0x12 */ { uint32_t a = eax, b = 0x12u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e81 je 0x449e8b */ if (zf) { goto L_449e8b; }
  /* 449e83 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449e86 je 0x449e8b */ if (zf) { goto L_449e8b; }
  /* 449e88 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449e8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449e70u); RC_RETCHK(edx, 0x449e70u); RC_RETCHK(ebx, 0x449e70u); RC_RETCHK(ebp, 0x449e70u); RC_RETCHK(esi, 0x449e70u); RC_RETCHK(edi, 0x449e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449e8b:
  /* 449e8b mov eax, 1 */ eax = 0x1u;
  /* 449e90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449e70u); RC_RETCHK(edx, 0x449e70u); RC_RETCHK(ebx, 0x449e70u); RC_RETCHK(ebp, 0x449e70u); RC_RETCHK(esi, 0x449e70u); RC_RETCHK(edi, 0x449e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2342);
  /* 449ea0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449ea4 cmp eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449ea7 je 0x449ebb */ if (zf) { goto L_449ebb; }
  /* 449ea9 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449eac je 0x449ebb */ if (zf) { goto L_449ebb; }
  /* 449eae cmp eax, 0x12 */ { uint32_t a = eax, b = 0x12u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449eb1 je 0x449ebb */ if (zf) { goto L_449ebb; }
  /* 449eb3 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449eb6 je 0x449ebb */ if (zf) { goto L_449ebb; }
  /* 449eb8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449eba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449ea0u); RC_RETCHK(edx, 0x449ea0u); RC_RETCHK(ebx, 0x449ea0u); RC_RETCHK(ebp, 0x449ea0u); RC_RETCHK(esi, 0x449ea0u); RC_RETCHK(edi, 0x449ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449ebb:
  /* 449ebb mov eax, 1 */ eax = 0x1u;
  /* 449ec0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449ea0u); RC_RETCHK(edx, 0x449ea0u); RC_RETCHK(ebx, 0x449ea0u); RC_RETCHK(ebp, 0x449ea0u); RC_RETCHK(esi, 0x449ea0u); RC_RETCHK(edi, 0x449ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2343);
  /* 449ed0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449ed4 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449ed7 je 0x449eff */ if (zf) { goto L_449eff; }
  /* 449ed9 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449edc je 0x449eff */ if (zf) { goto L_449eff; }
  /* 449ede cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449ee1 je 0x449eff */ if (zf) { goto L_449eff; }
  /* 449ee3 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449ee6 je 0x449eff */ if (zf) { goto L_449eff; }
  /* 449ee8 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449eeb je 0x449eff */ if (zf) { goto L_449eff; }
  /* 449eed cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449ef0 je 0x449eff */ if (zf) { goto L_449eff; }
  /* 449ef2 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449ef5 je 0x449eff */ if (zf) { goto L_449eff; }
  /* 449ef7 cmp eax, 0x13 */ { uint32_t a = eax, b = 0x13u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449efa je 0x449eff */ if (zf) { goto L_449eff; }
  /* 449efc xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 449efe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449ed0u); RC_RETCHK(edx, 0x449ed0u); RC_RETCHK(ebx, 0x449ed0u); RC_RETCHK(ebp, 0x449ed0u); RC_RETCHK(esi, 0x449ed0u); RC_RETCHK(edi, 0x449ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449eff:
  /* 449eff mov eax, 1 */ eax = 0x1u;
  /* 449f04 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x449ed0u); RC_RETCHK(edx, 0x449ed0u); RC_RETCHK(ebx, 0x449ed0u); RC_RETCHK(ebp, 0x449ed0u); RC_RETCHK(esi, 0x449ed0u); RC_RETCHK(edi, 0x449ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2344);
  /* 449f10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 449f14 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 449f18 mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
  /* 449f1e mov dword ptr [ecx + 0x98], edx */ ST32((uint32_t)(ecx + 0x98u), edx);
  /* 449f24 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x449f10u); RC_RETCHK(ebx, 0x449f10u); RC_RETCHK(ebp, 0x449f10u); RC_RETCHK(esi, 0x449f10u); RC_RETCHK(edi, 0x449f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_449f30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2345);
  /* 449f30 fld dword ptr [ecx + 0x98] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x98u)));
  /* 449f36 fabs  */ s0 = fabs((double)(s0));
  /* 449f38 fcomp dword ptr [0x87e678] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e678u))); ;
  /* 449f3e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 449f40 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449f43 jnp 0x449f8e */ if (!pf) { goto L_449f8e; }
  /* 449f45 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 449f49 fmul dword ptr [ecx + 0x98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x98u));
  /* 449f4f fadd dword ptr [ecx + 0x94] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x94u));
  /* 449f55 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 449f5b fst dword ptr [ecx + 0x94] */ STF32((uint32_t)(ecx + 0x94u), s0);
  /* 449f61 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 449f63 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449f66 jne 0x449f77 */ if (!zf) { goto L_449f77; }
  /* 449f68 fstp st(0) */ s0 = s0; ;
  /* 449f6a mov dword ptr [ecx + 0x94], 0x3f800000 */ ST32((uint32_t)(ecx + 0x94u), 0x3f800000u);
  /* 449f74 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x449f30u); RC_RETCHK(edx, 0x449f30u); RC_RETCHK(ebx, 0x449f30u); RC_RETCHK(ebp, 0x449f30u); RC_RETCHK(esi, 0x449f30u); RC_RETCHK(edi, 0x449f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_449f77:
  /* 449f77 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 449f7d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 449f7f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449f82 jp 0x449f8e */ if (pf) { goto L_449f8e; }
  /* 449f84 mov dword ptr [ecx + 0x94], 0 */ ST32((uint32_t)(ecx + 0x94u), 0x0u);
L_449f8e:
  /* 449f8e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x449f30u); RC_RETCHK(edx, 0x449f30u); RC_RETCHK(ebx, 0x449f30u); RC_RETCHK(ebp, 0x449f30u); RC_RETCHK(esi, 0x449f30u); RC_RETCHK(edi, 0x449f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_449fa0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2346);
  /* 449fa0 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 449fa3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 449fa4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 449fa5 mov esi, ecx */ esi = ecx;
  /* 449fa7 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 449faf call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x449fb4u); fi_6bd4b0(c); RC_CHECKRET(0x449fb4u, 0x6bd4b0u, 0x449fb4u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x449fafu); }
  /* 449fb4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449fb6 mov ebx, dword ptr [esp + 0x28] */ ebx = LD32((uint32_t)(esp + 0x28u));
  /* 449fba je 0x44a132 */ if (zf) { goto L_44a132; }
  /* 449fc0 mov ecx, esi */ ecx = esi;
  /* 449fc2 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x449fc7u); fi_6bd4b0(c); RC_CHECKRET(0x449fc7u, 0x6bd4b0u, 0x449fc7u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x449fc2u); }
  /* 449fc7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 449fc9 mov ecx, eax */ ecx = eax;
  /* 449fcb call dword ptr [edx + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x449fd1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x449fcbu); }
  /* 449fd1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 449fd3 je 0x44a132 */ if (zf) { goto L_44a132; }
  /* 449fd9 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449fdb mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 449fde push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 449fdf mov edi, dword ptr [eax + 0x2c] */ edi = LD32((uint32_t)(eax + 0x2cu));
  /* 449fe2 je 0x449ffa */ if (zf) { goto L_449ffa; }
  /* 449fe4 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 449fe8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 449fe9 mov ecx, ebx */ ecx = ebx;
  /* 449feb call 0x55e840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x449ff0u); fi_55e840(c); RC_CHECKRET(0x449ff0u, 0x55e840u, 0x449ff0u); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x449febu); }
  /* 449ff0 mov edx, dword ptr [0x95886c] */ edx = LD32((uint32_t)(0x95886cu));
  /* 449ff6 cmp edx, dword ptr [eax] */ { uint32_t a = edx, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 449ff8 je 0x44a006 */ if (zf) { goto L_44a006; }
L_449ffa:
  /* 449ffa mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 449ffc mov ecx, edi */ ecx = edi;
  /* 449ffe call dword ptr [eax + 0x80] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x80u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44a004u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x449ffeu); }
  /* 44a004 jmp 0x44a00d */ goto L_44a00d;
L_44a006:
  /* 44a006 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 44a008 mov ecx, edi */ ecx = edi;
  /* 44a00a call dword ptr [edx + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44a00du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44a00au); }
L_44a00d:
  /* 44a00d mov ecx, esi */ ecx = esi;
  /* 44a00f call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a014u); fi_6bd4b0(c); RC_CHECKRET(0x44a014u, 0x6bd4b0u, 0x44a014u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a00fu); }
  /* 44a014 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a015 call 0x68a440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16926)) { c->esp -= 4; ST32(c->esp, 0x44a01au); f_68a440(c); RC_CHECKRET(0x44a01au, 0x68a440u, 0x44a01au); } else rc_native(c, 0x68a440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x44a015u); }
  /* 44a01a mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44a01d mov eax, dword ptr [eax + 0x50] */ eax = LD32((uint32_t)(eax + 0x50u));
  /* 44a020 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a023 cmp eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44a026 je 0x44a03b */ if (zf) { goto L_44a03b; }
  /* 44a028 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44a02b je 0x44a03b */ if (zf) { goto L_44a03b; }
  /* 44a02d cmp eax, 0x12 */ { uint32_t a = eax, b = 0x12u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44a030 je 0x44a03b */ if (zf) { goto L_44a03b; }
  /* 44a032 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44a035 jne 0x44a0e7 */ if (!zf) { goto L_44a0e7; }
L_44a03b:
  /* 44a03b mov ecx, esi */ ecx = esi;
  /* 44a03d call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a042u); fi_6bd4b0(c); RC_CHECKRET(0x44a042u, 0x6bd4b0u, 0x44a042u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a03du); }
  /* 44a042 mov edi, eax */ edi = eax;
  /* 44a044 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 44a047 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44a04a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a04d je 0x44a058 */ if (zf) { goto L_44a058; }
  /* 44a04f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44a051 mov ecx, edi */ ecx = edi;
  /* 44a053 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44a058u); f_4db590(c); RC_CHECKRET(0x44a058u, 0x4db590u, 0x44a058u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a053u); }
L_44a058:
  /* 44a058 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44a05b mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 44a05e fld dword ptr [ecx + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x60u)));
  /* 44a061 add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44a064 fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 44a067 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44a06a fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 44a06d fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 44a070 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 44a072 mov ecx, esi */ ecx = esi;
  /* 44a074 fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 44a076 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 44a07a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44a07e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44a082 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a087u); fi_6bd4b0(c); RC_CHECKRET(0x44a087u, 0x6bd4b0u, 0x44a087u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a082u); }
  /* 44a087 mov edi, eax */ edi = eax;
  /* 44a089 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44a08c shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44a08f test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a092 je 0x44a09d */ if (zf) { goto L_44a09d; }
  /* 44a094 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44a096 mov ecx, edi */ ecx = edi;
  /* 44a098 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44a09du); f_4db590(c); RC_CHECKRET(0x44a09du, 0x4db590u, 0x44a09du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a098u); }
L_44a09d:
  /* 44a09d mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44a0a0 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44a0a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a0a4 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 44a0a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a0a9 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 44a0ad push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44a0ae call 0x58ffe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10777)) { c->esp -= 4; ST32(c->esp, 0x44a0b3u); f_58ffe0(c); RC_CHECKRET(0x44a0b3u, 0x58ffe0u, 0x44a0b3u); } else rc_native(c, 0x58ffe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a0aeu); }
  /* 44a0b3 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 44a0b7 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 44a0bb mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 44a0c0 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 44a0c4 mov ecx, dword ptr [eax + 0xc0] */ ecx = LD32((uint32_t)(eax + 0xc0u));
  /* 44a0ca fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 44a0ce add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a0d1 faddp st(1) */ s0 = s0 + s1; ;
  /* 44a0d3 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44a0d7 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44a0db faddp st(1) */ s0 = s0 + s1; ;
  /* 44a0dd fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44a0df fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 44a0e2 call 0x573a40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9984)) { c->esp -= 4; ST32(c->esp, 0x44a0e7u); fi_573a40(c); RC_CHECKRET(0x44a0e7u, 0x573a40u, 0x44a0e7u); } else rc_native(c, 0x573a40u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x44a0e2u); }
L_44a0e7:
  /* 44a0e7 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 44a0ea mov edx, dword ptr [esi + 0x78] */ edx = LD32((uint32_t)(esi + 0x78u));
  /* 44a0ed mov dword ptr [ecx + 0x74], edx */ ST32((uint32_t)(ecx + 0x74u), edx);
  /* 44a0f0 mov ecx, esi */ ecx = esi;
  /* 44a0f2 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a0f7u); fi_6bd4b0(c); RC_CHECKRET(0x44a0f7u, 0x6bd4b0u, 0x44a0f7u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a0f2u); }
  /* 44a0f7 fld dword ptr [0x91f4e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4e8u)));
  /* 44a0fd fchs  */ s0 = -s0;
  /* 44a0ff lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44a103 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 44a107 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a108 fld dword ptr [0x91f4ec] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4ecu)));
  /* 44a10e mov ecx, eax */ ecx = eax;
  /* 44a110 fchs  */ s0 = -s0;
  /* 44a112 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44a116 fld dword ptr [0x91f4f0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4f0u)));
  /* 44a11c fchs  */ s0 = -s0;
  /* 44a11e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 44a122 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44a124 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44a12au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44a124u); }
  /* 44a12a mov ecx, eax */ ecx = eax;
  /* 44a12c call 0x4bde90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5463)) { c->esp -= 4; ST32(c->esp, 0x44a131u); fi_4bde90(c); RC_CHECKRET(0x44a131u, 0x4bde90u, 0x44a131u); } else rc_native(c, 0x4bde90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a12cu); }
  /* 44a131 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_44a132:
  /* 44a132 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44a133 mov ecx, esi */ ecx = esi;
  /* 44a135 call 0x6bd4a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x44a13au); fi_6bd4a0(c); RC_CHECKRET(0x44a13au, 0x6bd4a0u, 0x44a13au); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x44a135u); }
  /* 44a13a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a13b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44a13c add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a13f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x449fa0u); RC_RETCHK(esi, 0x449fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44a150(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2347);
  /* 44a150 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a153 fld dword ptr [0x91f4e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4e8u)));
  /* 44a159 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44a15a fmul dword ptr [0x87e728] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e728u));
  /* 44a160 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a161 mov edi, ecx */ edi = ecx;
  /* 44a163 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 44a167 fld dword ptr [0x91f4ec] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4ecu)));
  /* 44a16d fmul dword ptr [0x87e728] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e728u));
  /* 44a173 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 44a177 fld dword ptr [0x91f4f0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4f0u)));
  /* 44a17d fmul dword ptr [0x87e728] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e728u));
  /* 44a183 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 44a187 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a18cu); fi_6bd4b0(c); RC_CHECKRET(0x44a18cu, 0x6bd4b0u, 0x44a18cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a187u); }
  /* 44a18c mov esi, eax */ esi = eax;
  /* 44a18e mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44a191 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44a194 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a196 je 0x44a1a1 */ if (zf) { goto L_44a1a1; }
  /* 44a198 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44a19a mov ecx, esi */ ecx = esi;
  /* 44a19c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44a1a1u); f_4db590(c); RC_CHECKRET(0x44a1a1u, 0x4db590u, 0x44a1a1u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a19cu); }
L_44a1a1:
  /* 44a1a1 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 44a1a4 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 44a1a7 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44a1aa fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44a1ae mov ecx, edi */ ecx = edi;
  /* 44a1b0 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 44a1b3 fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 44a1b7 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 44a1b9 fsub dword ptr [esp + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 44a1bd fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 44a1c1 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 44a1c5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 44a1c9 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a1ceu); fi_6bd4b0(c); RC_CHECKRET(0x44a1ceu, 0x6bd4b0u, 0x44a1ceu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a1c9u); }
  /* 44a1ce mov esi, eax */ esi = eax;
  /* 44a1d0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44a1d3 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44a1d6 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a1d9 je 0x44a1e4 */ if (zf) { goto L_44a1e4; }
  /* 44a1db push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44a1dd mov ecx, esi */ ecx = esi;
  /* 44a1df call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44a1e4u); f_4db590(c); RC_CHECKRET(0x44a1e4u, 0x4db590u, 0x44a1e4u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a1dfu); }
L_44a1e4:
  /* 44a1e4 mov ecx, dword ptr [0x960064] */ ecx = LD32((uint32_t)(0x960064u));
  /* 44a1ea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44a1ec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44a1ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44a1f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44a1f2 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 44a1f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44a1f7 mov edx, dword ptr [0x960068] */ edx = LD32((uint32_t)(0x960068u));
  /* 44a1fd lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 44a201 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a202 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a203 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 44a206 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44a207 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 44a20b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a20c add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44a20f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a210 call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x44a215u); f_5c4dd0(c); RC_CHECKRET(0x44a215u, 0x5c4dd0u, 0x44a215u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a210u); }
  /* 44a215 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a218 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44a21a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44a21b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a21c sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44a21e inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44a21f add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a222 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44a150u); RC_RETCHK(edi, 0x44a150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44a230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2348);
  /* 44a230 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44a234 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44a235 mov esi, ecx */ esi = ecx;
  /* 44a237 mov ecx, eax */ ecx = eax;
  /* 44a239 mov dword ptr [esi + 0x70], ecx */ ST32((uint32_t)(esi + 0x70u), ecx);
  /* 44a23c mov ecx, esi */ ecx = esi;
  /* 44a23e mov dword ptr [esi + 0x74], eax */ ST32((uint32_t)(esi + 0x74u), eax);
  /* 44a241 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a246u); fi_6bd4b0(c); RC_CHECKRET(0x44a246u, 0x6bd4b0u, 0x44a246u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44a246 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44a248 mov ecx, eax */ ecx = eax;
  /* 44a24a call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44a250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44a250 add eax, 0x74 */ { uint32_t a = eax, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44a253 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44a255 lea ecx, [esi + 0x58] */ ecx = (uint32_t)(esi + 0x58u);
  /* 44a258 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44a25a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44a25d mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44a260 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44a263 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44a266 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44a26a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 44a26c add esi, 0x64 */ { uint32_t a = esi, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44a26f mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 44a271 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 44a274 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 44a277 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44a27a mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 44a27d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a27e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x44a230u); RC_RETCHK(ebp, 0x44a230u); RC_RETCHK(esi, 0x44a230u); RC_RETCHK(edi, 0x44a230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_44a290(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2349);
  /* 44a290 fld dword ptr [ecx + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x70u)));
  /* 44a293 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a296 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44a29c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44a29e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a2a1 jne 0x44a318 */ if (!zf) { goto L_44a318; }
  /* 44a2a3 fld dword ptr [ecx + 0x74] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x74u)));
  /* 44a2a6 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 44a2aa fsub dword ptr [ecx + 0x70] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x70u));
  /* 44a2ad fdiv dword ptr [ecx + 0x74] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(ecx + 0x74u));
  /* 44a2b0 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 44a2b6 fsub st(1) */ s1 = s1 - s0;
  /* 44a2b8 fld st(0) */ s2 = (s1);
  /* 44a2ba fmul dword ptr [ecx + 0x58] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x58u));
  /* 44a2bd fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 44a2c1 fld st(0) */ s2 = (s1);
  /* 44a2c3 fmul dword ptr [ecx + 0x5c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x5cu));
  /* 44a2c6 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 44a2ca fmul dword ptr [ecx + 0x60] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x60u));
  /* 44a2cd fld st(1) */ s2 = (s0);
  /* 44a2cf fmul dword ptr [ecx + 0x64] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x64u));
  /* 44a2d2 fld st(2) */ s3 = (s0);
  /* 44a2d4 fmul dword ptr [ecx + 0x68] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x68u));
  /* 44a2d7 fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 44a2d9 fmul dword ptr [ecx + 0x6c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x6cu));
  /* 44a2dc mov ecx, eax */ ecx = eax;
  /* 44a2de fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 44a2e2 fadd dword ptr [esp + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 44a2e6 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 44a2e9 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 44a2ec fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 44a2ee mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44a2f0 fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44a2f4 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 44a2f8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 44a2fc fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 44a300 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44a303 fadd st(1) */ s1 = s1 + s0;
  /* 44a305 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 44a309 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 44a30d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44a310 fstp st(0) */ s0 = s0; ;
  /* 44a312 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a315 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44a290u); RC_RETCHK(ebp, 0x44a290u); RC_RETCHK(edi, 0x44a290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_44a318:
  /* 44a318 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 44a31c add ecx, 0x64 */ { uint32_t a = ecx, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44a31f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44a320 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 44a322 mov edx, eax */ edx = eax;
  /* 44a324 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 44a326 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 44a329 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 44a32c mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44a32f mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 44a332 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a333 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a336 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44a290u); RC_RETCHK(ebp, 0x44a290u); RC_RETCHK(edi, 0x44a290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_44a340(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2350);
  /* 44a340 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a343 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44a344 mov esi, ecx */ esi = ecx;
  /* 44a346 fld dword ptr [esi + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x70u)));
  /* 44a349 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44a34f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44a351 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a354 jne 0x44a39d */ if (!zf) { goto L_44a39d; }
  /* 44a356 fld dword ptr [esi + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x70u)));
  /* 44a359 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44a35d fst dword ptr [esi + 0x70] */ STF32((uint32_t)(esi + 0x70u), s0);
  /* 44a360 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44a366 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44a368 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a36b jp 0x44a374 */ if (pf) { goto L_44a374; }
  /* 44a36d mov dword ptr [esi + 0x70], 0 */ ST32((uint32_t)(esi + 0x70u), 0x0u);
L_44a374:
  /* 44a374 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a375 mov ecx, esi */ ecx = esi;
  /* 44a377 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a37cu); fi_6bd4b0(c); RC_CHECKRET(0x44a37cu, 0x6bd4b0u, 0x44a37cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a377u); }
  /* 44a37c mov edi, eax */ edi = eax;
  /* 44a37e lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 44a382 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a383 mov ecx, esi */ ecx = esi;
  /* 44a385 call 0x44a290 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(2349)) { c->esp -= 4; ST32(c->esp, 0x44a38au); f_44a290(c); RC_CHECKRET(0x44a38au, 0x44a290u, 0x44a38au); } else rc_native(c, 0x44a290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44a385u); }
  /* 44a38a mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 44a38c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a38d mov ecx, edi */ ecx = edi;
  /* 44a38f call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44a395u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44a38fu); }
  /* 44a395 mov ecx, eax */ ecx = eax;
  /* 44a397 call 0x4bde90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5463)) { c->esp -= 4; ST32(c->esp, 0x44a39cu); fi_4bde90(c); RC_CHECKRET(0x44a39cu, 0x4bde90u, 0x44a39cu); } else rc_native(c, 0x4bde90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a397u); }
  /* 44a39c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_44a39d:
  /* 44a39d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a39e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a3a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44a340u); RC_RETCHK(ebp, 0x44a340u); RC_RETCHK(esi, 0x44a340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_44a3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2351);
  /* 44a3b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a3b1 mov ecx, dword ptr [0x96c158] */ ecx = LD32((uint32_t)(0x96c158u));
  /* 44a3b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44a3b8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44a3bc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a3bf mov eax, esp */ eax = esp;
  /* 44a3c1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44a3c3 mov ecx, esi */ ecx = esi;
  /* 44a3c5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44a3c9 mov dword ptr [eax + 4], 0x180 */ ST32((uint32_t)(eax + 0x4u), 0x180u);
  /* 44a3d0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44a3d5u); f_6d6e20(c); RC_CHECKRET(0x44a3d5u, 0x6d6e20u, 0x44a3d5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44a3d5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44a3db sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a3de mov eax, esp */ eax = esp;
  /* 44a3e0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44a3e2 mov ecx, esi */ ecx = esi;
  /* 44a3e4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44a3e8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44a3ef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44a3f4u); f_6d6e20(c); RC_CHECKRET(0x44a3f4u, 0x6d6e20u, 0x44a3f4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44a3f4 mov ecx, dword ptr [0x96c290] */ ecx = LD32((uint32_t)(0x96c290u));
  /* 44a3fa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a3fd mov eax, esp */ eax = esp;
  /* 44a3ff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44a401 mov ecx, esi */ ecx = esi;
  /* 44a403 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44a407 mov dword ptr [eax + 4], 0x192 */ ST32((uint32_t)(eax + 0x4u), 0x192u);
  /* 44a40e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44a413u); f_6d6e20(c); RC_CHECKRET(0x44a413u, 0x6d6e20u, 0x44a413u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44a413 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a414 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44a415 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44a3b0u); RC_RETCHK(ebp, 0x44a3b0u); RC_RETCHK(esi, 0x44a3b0u); RC_RETCHK(edi, 0x44a3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44a420(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2352);
  /* 44a420 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a423 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44a424 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44a425 mov esi, ecx */ esi = ecx;
  /* 44a427 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44a42a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a42b mov edi, dword ptr [eax + 0x28] */ edi = LD32((uint32_t)(eax + 0x28u));
  /* 44a42e mov ecx, edi */ ecx = edi;
  /* 44a430 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44a432 call 0x68b240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16970)) { c->esp -= 4; ST32(c->esp, 0x44a437u); f_68b240(c); RC_CHECKRET(0x44a437u, 0x68b240u, 0x44a437u); } else rc_native(c, 0x68b240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x44a432u); }
  /* 44a437 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a439 je 0x44a4ac */ if (zf) { goto L_44a4ac; }
  /* 44a43b lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44a43f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a440 mov ecx, edi */ ecx = edi;
  /* 44a442 call 0x68b260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16971)) { c->esp -= 4; ST32(c->esp, 0x44a447u); f_68b260(c); RC_CHECKRET(0x44a447u, 0x68b260u, 0x44a447u); } else rc_native(c, 0x68b260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a442u); }
  /* 44a447 mov ecx, esi */ ecx = esi;
  /* 44a449 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a44eu); fi_6bd4b0(c); RC_CHECKRET(0x44a44eu, 0x6bd4b0u, 0x44a44eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a449u); }
  /* 44a44e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44a450 mov ecx, eax */ ecx = eax;
  /* 44a452 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44a458u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44a452u); }
  /* 44a458 add eax, 0x74 */ { uint32_t a = eax, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44a45b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 44a45d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44a460 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44a463 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 44a467 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 44a46b fchs  */ s0 = -s0;
  /* 44a46d mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 44a471 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44a475 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 44a479 fchs  */ s1 = -s1;
  /* 44a47b fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44a47f fchs  */ s2 = -s2;
  /* 44a481 fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 44a485 fmul st(1) */ s3 = s3 * s2;
  /* 44a487 fld dword ptr [esp + 0x1c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44a48b fmul st(3) */ s4 = s4 * s1;
  /* 44a48d faddp st(1) */ s3 = s3 + s4; ;
  /* 44a48f fld dword ptr [esp + 0x18] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 44a493 fmul st(4) */ s4 = s4 * s0;
  /* 44a495 faddp st(1) */ s3 = s3 + s4; ;
  /* 44a497 fcomp dword ptr [0x91f668] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x91f668u))); ;
  /* 44a49d fstp st(0) */ s2 = s2; ;
  /* 44a49f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 44a4a1 fstp st(0) */ s1 = s1; ;
  /* 44a4a3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a4a6 fstp st(0) */ s0 = s0; ;
  /* 44a4a8 jne 0x44a4ac */ if (!zf) { goto L_44a4ac; }
  /* 44a4aa mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_44a4ac:
  /* 44a4ac mov ecx, esi */ ecx = esi;
  /* 44a4ae call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44a4b3u); fi_6bd4c0(c); RC_CHECKRET(0x44a4b3u, 0x6bd4c0u, 0x44a4b3u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a4aeu); }
  /* 44a4b3 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a4b5 mov edi, dword ptr [eax + 0x70] */ edi = LD32((uint32_t)(eax + 0x70u));
  /* 44a4b8 je 0x44a56e */ if (zf) { goto L_44a56e; }
  /* 44a4be mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 44a4c1 mov eax, dword ptr [ecx + 0x50] */ eax = LD32((uint32_t)(ecx + 0x50u));
  /* 44a4c4 cmp eax, 0x12 */ { uint32_t a = eax, b = 0x12u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44a4c7 je 0x44a56e */ if (zf) { goto L_44a56e; }
  /* 44a4cd cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44a4d0 je 0x44a56e */ if (zf) { goto L_44a56e; }
  /* 44a4d6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44a4d8 mov ecx, edi */ ecx = edi;
  /* 44a4da call 0x5ba2d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11534)) { c->esp -= 4; ST32(c->esp, 0x44a4dfu); fi_5ba2d0(c); RC_CHECKRET(0x44a4dfu, 0x5ba2d0u, 0x44a4dfu); } else rc_native(c, 0x5ba2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a4dau); }
  /* 44a4df push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44a4e1 mov ecx, edi */ ecx = edi;
  /* 44a4e3 call 0x5d94f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12230)) { c->esp -= 4; ST32(c->esp, 0x44a4e8u); f_5d94f0(c); RC_CHECKRET(0x44a4e8u, 0x5d94f0u, 0x44a4e8u); } else rc_native(c, 0x5d94f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a4e3u); }
  /* 44a4e8 mov ecx, esi */ ecx = esi;
  /* 44a4ea call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a4efu); fi_6bd4b0(c); RC_CHECKRET(0x44a4efu, 0x6bd4b0u, 0x44a4efu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a4eau); }
  /* 44a4ef mov edx, dword ptr [eax + 0x8c] */ edx = LD32((uint32_t)(eax + 0x8cu));
  /* 44a4f5 mov eax, dword ptr [edx + 0x420] */ eax = LD32((uint32_t)(edx + 0x420u));
  /* 44a4fb cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44a4fe mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 44a506 mov dword ptr [esp + 0x10], 0xbecccccd */ ST32((uint32_t)(esp + 0x10u), 0xbecccccdu);
  /* 44a50e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44a516 jne 0x44a520 */ if (!zf) { goto L_44a520; }
  /* 44a518 mov dword ptr [esp + 0x10], 0xbf4ccccd */ ST32((uint32_t)(esp + 0x10u), 0xbf4ccccdu);
L_44a520:
  /* 44a520 test byte ptr [0x9591b4], 1 */ { uint32_t A = (uint32_t)(0x9591b4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a527 jne 0x44a54e */ if (!zf) { goto L_44a54e; }
  /* 44a529 or dword ptr [0x9591b4], 1 */ { uint32_t A = (uint32_t)(0x9591b4u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 44a530 mov dword ptr [0x9591a8], 0 */ ST32((uint32_t)(0x9591a8u), 0x0u);
  /* 44a53a mov dword ptr [0x9591ac], 0x3e4ccccd */ ST32((uint32_t)(0x9591acu), 0x3e4ccccdu);
  /* 44a544 mov dword ptr [0x9591b0], 0 */ ST32((uint32_t)(0x9591b0u), 0x0u);
L_44a54e:
  /* 44a54e mov eax, dword ptr [0x91f664] */ eax = LD32((uint32_t)(0x91f664u));
  /* 44a553 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a554 push 0x9591a8 */ { uint32_t v = 0x9591a8u; esp -= 4; ST32(esp, v); }
  /* 44a559 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 44a55d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a55e mov ecx, edi */ ecx = edi;
  /* 44a560 call 0x5d9540 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(12232)) { c->esp -= 4; ST32(c->esp, 0x44a565u); f_5d9540(c); RC_CHECKRET(0x44a565u, 0x5d9540u, 0x44a565u); } else rc_native(c, 0x5d9540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a560u); }
  /* 44a565 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44a566 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a567 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44a568 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a56b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44a420u); RC_RETCHK(ebp, 0x44a420u); RC_RETCHK(esi, 0x44a420u); RC_RETCHK(edi, 0x44a420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44a56e:
  /* 44a56e push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 44a570 mov ecx, edi */ ecx = edi;
  /* 44a572 call 0x5d94f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12230)) { c->esp -= 4; ST32(c->esp, 0x44a577u); f_5d94f0(c); RC_CHECKRET(0x44a577u, 0x5d94f0u, 0x44a577u); } else rc_native(c, 0x5d94f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a572u); }
  /* 44a577 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44a578 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a579 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44a57a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a57d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44a420u); RC_RETCHK(ebp, 0x44a420u); RC_RETCHK(esi, 0x44a420u); RC_RETCHK(edi, 0x44a420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44a580(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2353);
  /* 44a580 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a583 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 44a586 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 44a589 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 44a591 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 44a598 call 0x68b170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16961)) { c->esp -= 4; ST32(c->esp, 0x44a59du); fi_68b170(c); RC_CHECKRET(0x44a59du, 0x68b170u, 0x44a59du); } else rc_native(c, 0x68b170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x44a598u); s0 = ST(0); FPOP(); }
  /* 44a59d mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 44a5a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a5a2 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 44a5a5 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 44a5a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a5aa mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 44a5ae lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 44a5b2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44a5b3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a5b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a5b5 call 0x4bd9e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5442)) { c->esp -= 4; ST32(c->esp, 0x44a5bau); f_4bd9e0(c); RC_CHECKRET(0x44a5bau, 0x4bd9e0u, 0x44a5bau); } else rc_native(c, 0x4bd9e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a5b5u); }
  /* 44a5ba fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 44a5be fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44a5c2 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 44a5c6 fld dword ptr [esp + 0x4c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 44a5ca mov edx, eax */ edx = eax;
  /* 44a5cc fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44a5d0 fld dword ptr [esp + 0x50] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 44a5d4 fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44a5d8 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 44a5dc fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 44a5e0 fmul dword ptr [esp + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44a5e4 fld dword ptr [esp + 0x40] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 44a5e8 fmul dword ptr [esp + 0x18] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44a5ec fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 44a5f0 fld dword ptr [esp + 0x44] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 44a5f4 fmul dword ptr [esp + 0x18] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44a5f8 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 44a5fc fadd st(2) */ s2 = s2 + s0;
  /* 44a5fe fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s2); ;
  /* 44a602 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 44a606 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 44a60a mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 44a60c fadd st(1) */ s2 = s2 + s1;
  /* 44a60e fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s2); ;
  /* 44a612 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 44a616 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 44a619 fstp st(0) */ s1 = s1; ;
  /* 44a61b fstp st(0) */ s0 = s0; ;
  /* 44a61d fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 44a621 fadd dword ptr [esp + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 44a625 fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
  /* 44a629 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 44a62d mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 44a630 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a633 ret 0x24 */ c->target = LD32(esp); esp += 40; RC_RETCHK(ebx, 0x44a580u); RC_RETCHK(ebp, 0x44a580u); RC_RETCHK(esi, 0x44a580u); RC_RETCHK(edi, 0x44a580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_44a640(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2354);
  /* 44a640 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44a642 push 0x82a94f */ { uint32_t v = 0x82a94fu; esp -= 4; ST32(esp, v); }
  /* 44a647 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44a64d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a64e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44a655 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a658 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44a659 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a65a mov esi, ecx */ esi = ecx;
  /* 44a65c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44a661u); fi_6bd4c0(c); RC_CHECKRET(0x44a661u, 0x6bd4c0u, 0x44a661u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a65cu); }
  /* 44a661 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44a664 mov eax, dword ptr [eax + 0x50] */ eax = LD32((uint32_t)(eax + 0x50u));
  /* 44a667 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a668 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44a66b mov edx, dword ptr [eax + 0x958cd0] */ edx = LD32((uint32_t)(eax + 0x958cd0u));
  /* 44a671 mov ecx, esp */ ecx = esp;
  /* 44a673 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44a677 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44a679 mov ecx, esi */ ecx = esi;
  /* 44a67b mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 44a683 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44a688u); fi_6bd4c0(c); RC_CHECKRET(0x44a688u, 0x6bd4c0u, 0x44a688u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a683u); }
  /* 44a688 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44a68b lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 44a68e mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 44a692 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x44a697u); f_6cdc60(c); RC_CHECKRET(0x44a697u, 0x6cdc60u, 0x44a697u); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x44a692u); s0 = ST(0); FPOP(); }
  /* 44a697 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 44a69b mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44a69e mov eax, dword ptr [eax + 0x50] */ eax = LD32((uint32_t)(eax + 0x50u));
  /* 44a6a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a6a2 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44a6a5 mov edx, dword ptr [eax + 0x958cd4] */ edx = LD32((uint32_t)(eax + 0x958cd4u));
  /* 44a6ab mov ecx, esp */ ecx = esp;
  /* 44a6ad mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44a6b1 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44a6b3 mov ecx, esi */ ecx = esi;
  /* 44a6b5 mov dword ptr [esp + 0x28], 1 */ ST32((uint32_t)(esp + 0x28u), 0x1u);
  /* 44a6bd call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44a6c2u); fi_6bd4c0(c); RC_CHECKRET(0x44a6c2u, 0x6bd4c0u, 0x44a6c2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a6bdu); }
  /* 44a6c2 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 44a6c5 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 44a6c9 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x44a6ceu); f_6cdc60(c); RC_CHECKRET(0x44a6ceu, 0x6cdc60u, 0x44a6ceu); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x44a6c9u); s0 = ST(0); FPOP(); }
  /* 44a6ce fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 44a6d2 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 44a6d6 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44a6dc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44a6de test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a6e1 jp 0x44a70f */ if (pf) { goto L_44a70f; }
  /* 44a6e3 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 44a6e7 fchs  */ s0 = -s0;
  /* 44a6e9 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 44a6ed mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 44a6f1 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 44a6f5 fchs  */ s0 = -s0;
  /* 44a6f7 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 44a6fb mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44a6ff fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 44a703 fchs  */ s0 = -s0;
  /* 44a705 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44a709 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 44a70d jmp 0x44a71b */ goto L_44a71b;
L_44a70f:
  /* 44a70f mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 44a713 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 44a717 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
L_44a71b:
  /* 44a71b mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44a71f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a720 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44a724 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a725 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a728 mov edi, esp */ edi = esp;
  /* 44a72a mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 44a72c mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 44a730 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 44a733 mov dword ptr [edi + 8], ecx */ ST32((uint32_t)(edi + 0x8u), ecx);
  /* 44a736 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 44a73a mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 44a73e sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a741 mov eax, esp */ eax = esp;
  /* 44a743 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44a745 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 44a749 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 44a74c mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 44a74f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a750 mov ecx, esi */ ecx = esi;
  /* 44a752 call 0x44a580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2353)) { c->esp -= 4; ST32(c->esp, 0x44a757u); f_44a580(c); RC_CHECKRET(0x44a757u, 0x44a580u, 0x44a757u); } else rc_native(c, 0x44a580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a752u); }
  /* 44a757 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 44a75b mov eax, edi */ eax = edi;
  /* 44a75d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44a75e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44a765 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44a766 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a769 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(esi, 0x44a640u); RC_RETCHK(edi, 0x44a640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44a770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2355);
  /* 44a770 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44a772 push 0x82a971 */ { uint32_t v = 0x82a971u; esp -= 4; ST32(esp, v); }
  /* 44a777 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44a77d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a77e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44a785 sub esp, 0x84 */ { uint32_t a = esp, b = 0x84u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a78b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44a78c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44a78d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44a78e mov esi, ecx */ esi = ecx;
  /* 44a790 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44a793 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 44a796 mov ebx, dword ptr [eax + 0x20] */ ebx = LD32((uint32_t)(eax + 0x20u));
  /* 44a799 mov ebp, dword ptr [eax + 0x24] */ ebp = LD32((uint32_t)(eax + 0x24u));
  /* 44a79c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a79d call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44a7a2u); f_68b030(c); RC_CHECKRET(0x44a7a2u, 0x68b030u, 0x44a7a2u); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a79du); }
  /* 44a7a2 mov edi, eax */ edi = eax;
  /* 44a7a4 lea eax, [edi + 0x10] */ eax = (uint32_t)(edi + 0x10u);
  /* 44a7a7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 44a7a9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44a7ac mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44a7af mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 44a7b3 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 44a7b7 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 44a7bb lea ecx, [edi + 0x20] */ ecx = (uint32_t)(edi + 0x20u);
  /* 44a7be mov edx, ecx */ edx = ecx;
  /* 44a7c0 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 44a7c2 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 44a7c6 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 44a7c9 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 44a7cc mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 44a7d0 mov eax, dword ptr [0x91f4e8] */ eax = LD32((uint32_t)(0x91f4e8u));
  /* 44a7d5 mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 44a7d9 mov eax, dword ptr [0x91f4f0] */ eax = LD32((uint32_t)(0x91f4f0u));
  /* 44a7de mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 44a7e2 fld dword ptr [esp + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 44a7e6 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 44a7ea mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 44a7ee mov edx, dword ptr [0x91f4ec] */ edx = LD32((uint32_t)(0x91f4ecu));
  /* 44a7f4 mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 44a7f8 fld dword ptr [esp + 0x4c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 44a7fc fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 44a800 faddp st(1) */ s0 = s0 + s1; ;
  /* 44a802 fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 44a806 fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44a80a faddp st(1) */ s0 = s0 + s1; ;
  /* 44a80c fabs  */ s0 = fabs((double)(s0));
  /* 44a80e fcomp dword ptr [0x87e72c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e72cu))); ;
  /* 44a814 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44a816 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a819 jne 0x44a834 */ if (!zf) { goto L_44a834; }
  /* 44a81b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 44a81d mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 44a821 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 44a824 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 44a828 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44a82b mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 44a82f jmp 0x44a8c5 */ goto L_44a8c5;
L_44a834:
  /* 44a834 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44a838 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 44a83c mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 44a840 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 44a844 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 44a848 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44a84a lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 44a84e mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 44a852 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 44a855 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a856 mov ecx, ebp */ ecx = ebp;
  /* 44a858 call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44a85bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44a858u); }
  /* 44a85b fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 44a85f fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 44a863 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44a867 fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44a86b faddp st(1) */ s0 = s0 + s1; ;
  /* 44a86d fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 44a871 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 44a875 faddp st(1) */ s0 = s0 + s1; ;
  /* 44a877 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 44a87d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44a87f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a882 jne 0x44a8c5 */ if (!zf) { goto L_44a8c5; }
  /* 44a884 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 44a888 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44a88c fmul dword ptr [0x91f66c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91f66cu));
  /* 44a892 fld dword ptr [0x91f66c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91f66cu)));
  /* 44a898 fmul dword ptr [0x871780] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 44a89e fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44a8a2 fmul dword ptr [0x91f66c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x91f66cu));
  /* 44a8a8 fadd dword ptr [esp + 0x10] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44a8ac fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 44a8b0 fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44a8b4 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44a8b8 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44a8bc fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44a8c0 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x44a8c5u); f_4016c0(c); RC_CHECKRET(0x44a8c5u, 0x4016c0u, 0x44a8c5u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a8c0u); }
L_44a8c5:
  /* 44a8c5 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44a8c9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44a8d1 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44a8d5 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 44a8d9 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44a8dd faddp st(1) */ s0 = s0 + s1; ;
  /* 44a8df fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 44a8e5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44a8e7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a8ea jne 0x44a914 */ if (!zf) { goto L_44a914; }
  /* 44a8ec fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44a8ee fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 44a8f4 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44a8f8 fmul st(1) */ s1 = s1 * s0;
  /* 44a8fa fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 44a8fe fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 44a904 fmul st(1) */ s1 = s1 * s0;
  /* 44a906 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44a90a fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44a90e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44a912 jmp 0x44a916 */ goto L_44a916;
L_44a914:
  /* 44a914 fstp st(0) */ s0 = s0; ;
L_44a916:
  /* 44a916 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 44a91a call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44a91fu); fi_493bb0(c); RC_CHECKRET(0x44a91fu, 0x493bb0u, 0x44a91fu); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a91au); }
  /* 44a91f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44a923 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a924 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 44a926 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 44a92a mov dword ptr [esp + 0xa4], 0 */ ST32((uint32_t)(esp + 0xa4u), 0x0u);
  /* 44a935 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44a93au); f_499690(c); RC_CHECKRET(0x44a93au, 0x499690u, 0x44a93au); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a935u); }
  /* 44a93a push 0x91f4e8 */ { uint32_t v = 0x91f4e8u; esp -= 4; ST32(esp, v); }
  /* 44a93f push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 44a941 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 44a945 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44a94au); f_499690(c); RC_CHECKRET(0x44a94au, 0x499690u, 0x44a94au); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a945u); }
  /* 44a94a add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44a94d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44a94e push 0x2d */ { uint32_t v = 0x2du; esp -= 4; ST32(esp, v); }
  /* 44a950 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 44a954 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44a959u); f_499690(c); RC_CHECKRET(0x44a959u, 0x499690u, 0x44a959u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a954u); }
  /* 44a959 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44a95b mov ecx, ebx */ ecx = ebx;
  /* 44a95d call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44a962u); f_689ba0(c); RC_CHECKRET(0x44a962u, 0x689ba0u, 0x44a962u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a95du); }
  /* 44a962 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44a964 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 44a968 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a969 mov ecx, eax */ ecx = eax;
  /* 44a96b call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44a96eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44a96bu); }
  /* 44a96e mov ecx, esi */ ecx = esi;
  /* 44a970 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a975u); fi_6bd4b0(c); RC_CHECKRET(0x44a975u, 0x6bd4b0u, 0x44a975u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a970u); }
  /* 44a975 mov edi, eax */ edi = eax;
  /* 44a977 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44a97a shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44a97d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44a980 je 0x44a98b */ if (zf) { goto L_44a98b; }
  /* 44a982 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44a984 mov ecx, edi */ ecx = edi;
  /* 44a986 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44a98bu); f_4db590(c); RC_CHECKRET(0x44a98bu, 0x4db590u, 0x44a98bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44a986u); }
L_44a98b:
  /* 44a98b mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44a98e add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44a991 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a992 push 0x91f4e8 */ { uint32_t v = 0x91f4e8u; esp -= 4; ST32(esp, v); }
  /* 44a997 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 44a99b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a99c lea ecx, [esp + 0x60] */ ecx = (uint32_t)(esp + 0x60u);
  /* 44a9a0 call 0x5bd050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x44a9a5u); f_5bd050(c); RC_CHECKRET(0x44a9a5u, 0x5bd050u, 0x44a9a5u); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44a9a0u); }
  /* 44a9a5 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 44a9a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a9aa mov ecx, esi */ ecx = esi;
  /* 44a9ac call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44a9b1u); fi_6bd4b0(c); RC_CHECKRET(0x44a9b1u, 0x6bd4b0u, 0x44a9b1u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a9acu); }
  /* 44a9b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44a9b2 call 0x4e1100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x44a9b7u); f_4e1100(c); RC_CHECKRET(0x44a9b7u, 0x4e1100u, 0x44a9b7u); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44a9b2u); }
  /* 44a9b7 mov edx, dword ptr [esi + 0x30] */ edx = LD32((uint32_t)(esi + 0x30u));
  /* 44a9ba mov eax, dword ptr [edx + 0x50] */ eax = LD32((uint32_t)(edx + 0x50u));
  /* 44a9bd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44a9c0 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44a9c3 mov eax, dword ptr [eax + 0x958cd0] */ eax = LD32((uint32_t)(eax + 0x958cd0u));
  /* 44a9c9 mov ecx, esp */ ecx = esp;
  /* 44a9cb mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 44a9cf mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 44a9d1 mov ecx, esi */ ecx = esi;
  /* 44a9d3 mov byte ptr [esp + 0xa0], 1 */ ST8((uint32_t)(esp + 0xa0u), 0x1u);
  /* 44a9db call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44a9e0u); fi_6bd4c0(c); RC_CHECKRET(0x44a9e0u, 0x6bd4c0u, 0x44a9e0u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44a9dbu); }
  /* 44a9e0 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 44a9e3 mov byte ptr [esp + 0xa0], 0 */ ST8((uint32_t)(esp + 0xa0u), 0x0u);
  /* 44a9eb call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x44a9f0u); f_6cdc60(c); RC_CHECKRET(0x44a9f0u, 0x6cdc60u, 0x44a9f0u); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x44a9ebu); s0 = ST(0); FPOP(); }
  /* 44a9f0 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 44a9f4 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 44a9f7 mov eax, dword ptr [ecx + 0x50] */ eax = LD32((uint32_t)(ecx + 0x50u));
  /* 44a9fa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44a9fb shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44a9fe mov edx, dword ptr [eax + 0x958cd4] */ edx = LD32((uint32_t)(eax + 0x958cd4u));
  /* 44aa04 mov ecx, esp */ ecx = esp;
  /* 44aa06 mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 44aa0a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44aa0c mov ecx, esi */ ecx = esi;
  /* 44aa0e mov byte ptr [esp + 0xa0], 2 */ ST8((uint32_t)(esp + 0xa0u), 0x2u);
  /* 44aa16 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44aa1bu); fi_6bd4c0(c); RC_CHECKRET(0x44aa1bu, 0x6bd4c0u, 0x44aa1bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44aa16u); }
  /* 44aa1b lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 44aa1e mov byte ptr [esp + 0xa0], 0 */ ST8((uint32_t)(esp + 0xa0u), 0x0u);
  /* 44aa26 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x44aa2bu); f_6cdc60(c); RC_CHECKRET(0x44aa2bu, 0x6cdc60u, 0x44aa2bu); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x44aa26u); s0 = ST(0); FPOP(); }
  /* 44aa2b fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 44aa2f fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 44aa33 fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 44aa37 fmul dword ptr [0x91f4f0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x91f4f0u));
  /* 44aa3d fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 44aa41 fmul dword ptr [0x91f4ec] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x91f4ecu));
  /* 44aa47 faddp st(1) */ s1 = s1 + s2; ;
  /* 44aa49 fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 44aa4d fmul dword ptr [0x91f4e8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x91f4e8u));
  /* 44aa53 faddp st(1) */ s1 = s1 + s2; ;
  /* 44aa55 fst dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s1);
  /* 44aa59 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44aa5f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44aa61 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44aa64 jp 0x44aa76 */ if (pf) { goto L_44aa76; }
  /* 44aa66 fstp st(0) */ s0 = s0; ;
  /* 44aa68 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 44aa6c fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 44aa72 fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
L_44aa76:
  /* 44aa76 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44aa7a add esi, 0x4c */ { uint32_t a = esi, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44aa7d fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44aa81 mov dword ptr [esp + 0x9c], 0xffffffff */ ST32((uint32_t)(esp + 0x9cu), 0xffffffffu);
  /* 44aa8c fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 44aa90 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44aa94 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44aa98 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1); ;
  /* 44aa9c fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44aaa0 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44aaa4 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 44aaa8 fld dword ptr [esp + 0x50] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 44aaac fmul st(1) */ s1 = s1 * s0;
  /* 44aaae fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s1); ;
  /* 44aab2 fld dword ptr [esp + 0x4c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 44aab6 fmul st(1) */ s1 = s1 * s0;
  /* 44aab8 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 44aabc fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 44aac0 fmul st(1) */ s1 = s1 * s0;
  /* 44aac2 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1); ;
  /* 44aac6 fstp st(0) */ s0 = s0; ;
  /* 44aac8 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 44aacc fadd dword ptr [esp + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 44aad0 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44aad4 fadd dword ptr [esp + 0x40] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 44aad8 fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 44aadc fadd dword ptr [esp + 0x1c] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44aae0 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s2); ;
  /* 44aae4 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 44aae8 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 44aaea fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s1); ;
  /* 44aaee mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 44aaf2 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 44aaf5 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 44aaf9 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 44aafd lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 44ab01 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 44ab04 call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x44ab09u); f_49fe60(c); RC_CHECKRET(0x44ab09u, 0x49fe60u, 0x44ab09u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44ab04u); }
  /* 44ab09 mov ecx, dword ptr [esp + 0x94] */ ecx = LD32((uint32_t)(esp + 0x94u));
  /* 44ab10 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ab11 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ab12 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44ab13 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ab1a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44ab1b add esp, 0x90 */ { uint32_t a = esp, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ab21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44a770u); RC_RETCHK(ebp, 0x44a770u); RC_RETCHK(esi, 0x44a770u); RC_RETCHK(edi, 0x44a770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ab30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2356);
  /* 44ab30 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ab33 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44ab34 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44ab35 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44ab36 mov esi, ecx */ esi = ecx;
  /* 44ab38 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44ab3b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44ab3c mov edi, dword ptr [eax + 0x28] */ edi = LD32((uint32_t)(eax + 0x28u));
  /* 44ab3f mov eax, dword ptr [eax + 0x24] */ eax = LD32((uint32_t)(eax + 0x24u));
  /* 44ab42 mov ecx, edi */ ecx = edi;
  /* 44ab44 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 44ab48 call 0x68b030 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44ab4du); f_68b030(c); RC_CHECKRET(0x44ab4du, 0x68b030u, 0x44ab4du); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ab4d mov edx, dword ptr [esi + 0x30] */ edx = LD32((uint32_t)(esi + 0x30u));
  /* 44ab50 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44ab53 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 44ab55 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 44ab58 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 44ab5b cmp dword ptr [edx + 0x50], 0xc */ { uint32_t A = (uint32_t)(edx + 0x50u); uint32_t a = LD32(A), b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ab5f mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 44ab63 mov dword ptr [esp + 0x18], ebp */ ST32((uint32_t)(esp + 0x18u), ebp);
  /* 44ab67 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 44ab6b je 0x44ac0c */ if (zf) { goto L_44ac0c; }
  /* 44ab71 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 44ab75 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 44ab77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44ab79 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 44ab7d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ab7e mov ecx, ebx */ ecx = ebx;
  /* 44ab80 call dword ptr [eax + 0x50] */ { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44ab83u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44ab83 fld dword ptr [esp + 0x28] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 44ab87 fmul dword ptr [esp + 0x28] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x28u));
  /* 44ab8b mov edx, dword ptr [ebx + 0xc] */ edx = LD32((uint32_t)(ebx + 0xcu));
  /* 44ab8e fld dword ptr [esp + 0x24] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x24u)));
  /* 44ab92 mov ecx, dword ptr [edx + 0x8c] */ ecx = LD32((uint32_t)(edx + 0x8cu));
  /* 44ab98 fmul dword ptr [esp + 0x24] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x24u));
  /* 44ab9c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44ab9e faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 44aba0 fld dword ptr [esp + 0x20] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 44aba4 fmul dword ptr [esp + 0x20] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x20u));
  /* 44aba8 faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 44abaa fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), ST(0)); FPOP();
  /* 44abae call dword ptr [eax + 0x4c] */ { uint32_t t = LD32((uint32_t)(eax + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44abb1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44abb1 fld dword ptr [esp + 0x10] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 44abb5 fcomp dword ptr [0x870f1c] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x870f1cu))); FPOP();
  /* 44abbb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 44abbd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44abc0 jne 0x44abdc */ if (!zf) { goto L_44abdc; }
  /* 44abc2 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 44abc6 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 44abca mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 44abce mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 44abd2 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 44abd6 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 44abda jmp 0x44abe4 */ goto L_44abe4;
L_44abdc:
  /* 44abdc fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 44abde fld dword ptr [0x870f1c] */ FPUSH((f80)LDF32((uint32_t)(0x870f1cu)));
L_44abe4:
  /* 44abe4 fld dword ptr [esp + 0x14] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 44abe8 fmul st(1) */ ST(0) = ST(0) * ST(1);
  /* 44abea fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), ST(0)); FPOP();
  /* 44abee mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 44abf2 fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 44abf6 fmul st(1) */ ST(0) = ST(0) * ST(1);
  /* 44abf8 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), ST(0)); FPOP();
  /* 44abfc mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 44ac00 fld dword ptr [esp + 0x1c] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44ac04 fmul st(1) */ ST(0) = ST(0) * ST(1);
  /* 44ac06 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), ST(0)); FPOP();
  /* 44ac0a fstp st(0) */ ST(0) = ST(0); FPOP();
L_44ac0c:
  /* 44ac0c mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 44ac0f mov eax, dword ptr [ecx + 0x50] */ eax = LD32((uint32_t)(ecx + 0x50u));
  /* 44ac12 cmp eax, 0x12 */ { uint32_t a = eax, b = 0x12u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ac15 je 0x44ac20 */ if (zf) { goto L_44ac20; }
  /* 44ac17 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ac1a jne 0x44acc9 */ if (!zf) { goto L_44acc9; }
L_44ac20:
  /* 44ac20 fld dword ptr [esp + 0x1c] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44ac24 fmul dword ptr [0x91f4f0] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(0x91f4f0u));
  /* 44ac2a fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 44ac2e fmul dword ptr [0x91f4ec] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(0x91f4ecu));
  /* 44ac34 faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 44ac36 fld dword ptr [0x91f4e8] */ FPUSH((f80)LDF32((uint32_t)(0x91f4e8u)));
  /* 44ac3c fmul dword ptr [esp + 0x14] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x14u));
  /* 44ac40 faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 44ac42 fcom dword ptr [0x871780] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x871780u)));
  /* 44ac48 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 44ac4a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ac4d jne 0x44acc7 */ if (!zf) { goto L_44acc7; }
  /* 44ac4f fld dword ptr [0x86f840] */ FPUSH((f80)LDF32((uint32_t)(0x86f840u)));
  /* 44ac55 fsub st(1) */ ST(0) = ST(0) - ST(1);
  /* 44ac57 fld dword ptr [esp + 0x14] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 44ac5b fmul st(1) */ ST(0) = ST(0) * ST(1);
  /* 44ac5d fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 44ac61 fmul st(2) */ ST(0) = ST(0) * ST(2);
  /* 44ac63 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), ST(0)); FPOP();
  /* 44ac67 fld dword ptr [esp + 0x1c] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44ac6b fmul st(2) */ ST(0) = ST(0) * ST(2);
  /* 44ac6d fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), ST(0)); FPOP();
  /* 44ac71 fld dword ptr [0x91f4e8] */ FPUSH((f80)LDF32((uint32_t)(0x91f4e8u)));
  /* 44ac77 fmul st(3) */ ST(0) = ST(0) * ST(3);
  /* 44ac79 fld dword ptr [0x91f4ec] */ FPUSH((f80)LDF32((uint32_t)(0x91f4ecu)));
  /* 44ac7f fmul st(4) */ ST(0) = ST(0) * ST(4);
  /* 44ac81 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), ST(0)); FPOP();
  /* 44ac85 fld dword ptr [0x91f4f0] */ FPUSH((f80)LDF32((uint32_t)(0x91f4f0u)));
  /* 44ac8b fmul st(4) */ ST(0) = ST(0) * ST(4);
  /* 44ac8d fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), ST(0)); FPOP();
  /* 44ac91 fadd st(1) */ ST(0) = ST(0) + ST(1);
  /* 44ac93 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), ST(0)); FPOP();
  /* 44ac97 mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 44ac9b fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 44ac9d fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 44ac9f fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 44aca1 fld dword ptr [esp + 0x30] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x30u)));
  /* 44aca5 fadd dword ptr [esp + 0x3c] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(esp + 0x3cu));
  /* 44aca9 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), ST(0)); FPOP();
  /* 44acad mov ebp, dword ptr [esp + 0x24] */ ebp = LD32((uint32_t)(esp + 0x24u));
  /* 44acb1 fld dword ptr [esp + 0x34] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x34u)));
  /* 44acb5 fadd dword ptr [esp + 0x40] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(esp + 0x40u));
  /* 44acb9 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), ST(0)); FPOP();
  /* 44acbd mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 44acc1 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 44acc5 jmp 0x44acc9 */ goto L_44acc9;
L_44acc7:
  /* 44acc7 fstp st(0) */ ST(0) = ST(0); FPOP();
L_44acc9:
  /* 44acc9 mov ecx, edi */ ecx = edi;
  /* 44accb call 0x68b030 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44acd0u); f_68b030(c); RC_CHECKRET(0x44acd0u, 0x68b030u, 0x44acd0u); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44acd0 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44acd3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44acd5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44acd8 mov ecx, esp */ ecx = esp;
  /* 44acda mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44acdc mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44acdf mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44ace2 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44ace5 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 44ace9 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44acec sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44acef mov ecx, esp */ ecx = esp;
  /* 44acf1 mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 44acf3 mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 44acf6 lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 44acfa mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44acfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44acfe mov ecx, esi */ ecx = esi;
  /* 44ad00 call 0x44a640 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(2354)) { c->esp -= 4; ST32(c->esp, 0x44ad05u); f_44a640(c); RC_CHECKRET(0x44ad05u, 0x44a640u, 0x44ad05u); } else rc_native(c, 0x44a640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44ad05 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44ad07 lea ecx, [esi + 0x4c] */ ecx = (uint32_t)(esi + 0x4cu);
  /* 44ad0a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44ad0c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44ad0f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44ad12 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44ad15 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44ad18 mov ecx, edi */ ecx = edi;
  /* 44ad1a call 0x68b030 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44ad1fu); f_68b030(c); RC_CHECKRET(0x44ad1fu, 0x68b030u, 0x44ad1fu); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ad1f mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 44ad22 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44ad25 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44ad27 add ecx, 0x64 */ { uint32_t a = ecx, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44ad2a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44ad2c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44ad2f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ad30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ad31 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44ad34 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44ad37 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44ad38 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44ad3b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44ad3c add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ad3f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44ab30u); RC_RETCHK(ebp, 0x44ab30u); RC_RETCHK(esi, 0x44ab30u); RC_RETCHK(edi, 0x44ab30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ad40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2357);
  /* 44ad40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44ad41 mov esi, ecx */ esi = ecx;
  /* 44ad43 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44ad46 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 44ad49 call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44ad4eu); f_68b030(c); RC_CHECKRET(0x44ad4eu, 0x68b030u, 0x44ad4eu); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44ad49u); }
  /* 44ad4e fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 44ad51 fcomp dword ptr [0x87e730] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e730u))); ;
  /* 44ad57 mov ecx, esi */ ecx = esi;
  /* 44ad59 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ad5a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44ad5c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ad5f jne 0x44ad66 */ if (!zf) { goto L_44ad66; }
  /* 44ad61 jmp 0x44ab30 */ SYNC_OUT; rc_tail(c, 0x44ab30u); return;
L_44ad66:
  /* 44ad66 jmp 0x44a770 */ SYNC_OUT; rc_tail(c, 0x44a770u); return;
}

void f_44ad70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2358);
  /* 44ad70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44ad71 mov esi, ecx */ esi = ecx;
  /* 44ad73 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44ad76 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 44ad79 call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44ad7eu); f_68b030(c); RC_CHECKRET(0x44ad7eu, 0x68b030u, 0x44ad7eu); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44ad79u); }
  /* 44ad7e fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 44ad81 fcomp dword ptr [0x87e730] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e730u))); ;
  /* 44ad87 mov ecx, esi */ ecx = esi;
  /* 44ad89 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ad8a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44ad8c jmp 0x44ab30 */ SYNC_OUT; rc_tail(c, 0x44ab30u); return;
}

void f_44ada0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2359);
  /* 44ada0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44ada2 push 0x82a99b */ { uint32_t v = 0x82a99bu; esp -= 4; ST32(esp, v); }
  /* 44ada7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44adad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44adae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44adb5 sub esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44adb8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44adb9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44adba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44adbb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44adbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44adbd mov esi, ecx */ esi = ecx;
  /* 44adbf mov ecx, dword ptr [0x95850c] */ ecx = LD32((uint32_t)(0x95850cu));
  /* 44adc5 mov eax, esp */ eax = esp;
  /* 44adc7 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 44adcb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44adcd mov ecx, esi */ ecx = esi;
  /* 44adcf mov dword ptr [esp + 0x58], 0 */ ST32((uint32_t)(esp + 0x58u), 0x0u);
  /* 44add7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44addcu); fi_6bd4c0(c); RC_CHECKRET(0x44addcu, 0x6bd4c0u, 0x44addcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44add7u); }
  /* 44addc or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44addf lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 44ade2 mov dword ptr [esp + 0x58], edi */ ST32((uint32_t)(esp + 0x58u), edi);
  /* 44ade6 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x44adebu); f_6cdc60(c); RC_CHECKRET(0x44adebu, 0x6cdc60u, 0x44adebu); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x44ade6u); s0 = ST(0); FPOP(); }
  /* 44adeb fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 44adef mov edx, dword ptr [0x959194] */ edx = LD32((uint32_t)(0x959194u));
  /* 44adf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44adf6 mov eax, esp */ eax = esp;
  /* 44adf8 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 44adfc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44adfe mov ecx, esi */ ecx = esi;
  /* 44ae00 mov dword ptr [esp + 0x58], 1 */ ST32((uint32_t)(esp + 0x58u), 0x1u);
  /* 44ae08 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44ae0du); fi_6bd4c0(c); RC_CHECKRET(0x44ae0du, 0x6bd4c0u, 0x44ae0du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44ae08u); }
  /* 44ae0d lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 44ae10 mov dword ptr [esp + 0x58], edi */ ST32((uint32_t)(esp + 0x58u), edi);
  /* 44ae14 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x44ae19u); f_6cdc60(c); RC_CHECKRET(0x44ae19u, 0x6cdc60u, 0x44ae19u); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x44ae14u); s0 = ST(0); FPOP(); }
  /* 44ae19 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 44ae1d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ae1e mov ecx, dword ptr [0x958744] */ ecx = LD32((uint32_t)(0x958744u));
  /* 44ae24 mov eax, esp */ eax = esp;
  /* 44ae26 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 44ae2a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ae2c mov ecx, esi */ ecx = esi;
  /* 44ae2e mov dword ptr [esp + 0x58], 2 */ ST32((uint32_t)(esp + 0x58u), 0x2u);
  /* 44ae36 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44ae3bu); fi_6bd4c0(c); RC_CHECKRET(0x44ae3bu, 0x6bd4c0u, 0x44ae3bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44ae36u); }
  /* 44ae3b lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 44ae3e mov dword ptr [esp + 0x58], edi */ ST32((uint32_t)(esp + 0x58u), edi);
  /* 44ae42 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x44ae47u); f_6cdc60(c); RC_CHECKRET(0x44ae47u, 0x6cdc60u, 0x44ae47u); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x44ae42u); s0 = ST(0); FPOP(); }
  /* 44ae47 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 44ae4b mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44ae4e mov edi, dword ptr [eax + 0x28] */ edi = LD32((uint32_t)(eax + 0x28u));
  /* 44ae51 mov ebx, dword ptr [eax + 0x40] */ ebx = LD32((uint32_t)(eax + 0x40u));
  /* 44ae54 mov ebp, dword ptr [eax + 0x20] */ ebp = LD32((uint32_t)(eax + 0x20u));
  /* 44ae57 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 44ae5b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44ae5c mov ecx, edi */ ecx = edi;
  /* 44ae5e call 0x68b120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16959)) { c->esp -= 4; ST32(c->esp, 0x44ae63u); f_68b120(c); RC_CHECKRET(0x44ae63u, 0x68b120u, 0x44ae63u); } else rc_native(c, 0x68b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44ae5eu); }
  /* 44ae63 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 44ae67 fmul dword ptr [esp + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 44ae6b mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 44ae6f mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 44ae73 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 44ae77 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 44ae7b mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 44ae7f fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 44ae83 fmul dword ptr [esp + 0x3c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 44ae87 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44ae8b fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 44ae8f fmul dword ptr [esp + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 44ae93 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44ae97 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44ae9b fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44ae9d fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 44aea1 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 44aea5 fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1);
  /* 44aea9 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 44aead fcomp dword ptr [0x871780] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44aeb3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 44aeb5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44aeb8 jp 0x44aec2 */ if (pf) { goto L_44aec2; }
  /* 44aeba fstp st(0) */ s1 = s1; ;
  /* 44aebc fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_44aec2:
  /* 44aec2 fld st(0) */ s2 = (s1);
  /* 44aec4 fmul st(1) */ s2 = s2 * s1;
  /* 44aec6 fadd dword ptr [esp + 0x18] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44aeca fadd dword ptr [esp + 0x1c] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44aece fcom dword ptr [0x86f854] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 44aed4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 44aed6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44aed9 jne 0x44aefb */ if (!zf) { goto L_44aefb; }
  /* 44aedb fsqrt  */ s2 = rc_fsqrt(s2);
  /* 44aedd fdivr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s2;
  /* 44aee3 fld dword ptr [esp + 0x34] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 44aee7 fmul st(1) */ s3 = s3 * s2;
  /* 44aee9 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s3); ;
  /* 44aeed fld st(0) */ s3 = (s2);
  /* 44aeef fmulp st(2) */ s1 = s1 * s3; ;
  /* 44aef1 fmul dword ptr [esp + 0x3c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 44aef5 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 44aef9 jmp 0x44aefd */ goto L_44aefd;
L_44aefb:
  /* 44aefb fstp st(0) */ s2 = s2; ;
L_44aefd:
  /* 44aefd fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 44af01 fmul st(2) */ s2 = s2 * s0;
  /* 44af03 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 44af07 fmul st(1) */ s1 = s1 * s0;
  /* 44af09 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 44af0d fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44af11 fmul st(1) */ s1 = s1 * s0;
  /* 44af13 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1); ;
  /* 44af17 fstp st(0) */ s0 = s0; ;
  /* 44af19 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 44af1d fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44af21 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44af25 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44af29 fld dword ptr [esp + 0x40] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 44af2d fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44af31 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s2); ;
  /* 44af35 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 44af39 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 44af3d fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s1); ;
  /* 44af41 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 44af45 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 44af49 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 44af4d mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 44af51 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 44af55 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 44af59 fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 44af5d fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44af61 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 44af65 faddp st(1) */ s0 = s0 + s1; ;
  /* 44af67 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44af69 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0);
  /* 44af6d fcomp dword ptr [0x91f670] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f670u))); ;
  /* 44af73 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44af75 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44af78 jne 0x44afc4 */ if (!zf) { goto L_44afc4; }
  /* 44af7a fld dword ptr [0x91f670] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f670u)));
  /* 44af80 fdiv dword ptr [esp + 0x18] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44af84 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 44af88 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 44af8c fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44af90 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44af94 fmul dword ptr [esp + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 44af98 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44af9c fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44afa0 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s2); ;
  /* 44afa4 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 44afa8 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 44afac fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s1); ;
  /* 44afb0 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 44afb4 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 44afb8 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 44afbc mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 44afc0 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
L_44afc4:
  /* 44afc4 fld dword ptr [ebx + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x28u)));
  /* 44afc7 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 44afcb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44afcd test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44afd0 jp 0x44affd */ if (pf) { goto L_44affd; }
  /* 44afd2 fld dword ptr [ebx + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x28u)));
  /* 44afd5 fdiv dword ptr [esp + 0x20] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 44afd9 fld st(0) */ s1 = (s0);
  /* 44afdb fmulp st(1) */ s0 = s0 * s1; ;
  /* 44afdd fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44afe1 fmul st(1) */ s1 = s1 * s0;
  /* 44afe3 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 44afe7 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 44afeb fmul st(1) */ s1 = s1 * s0;
  /* 44afed fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 44aff1 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 44aff5 fmul st(1) */ s1 = s1 * s0;
  /* 44aff7 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 44affb fstp st(0) */ s0 = s0; ;
L_44affd:
  /* 44affd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b001 call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44b006u); fi_493bb0(c); RC_CHECKRET(0x44b006u, 0x493bb0u, 0x44b006u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b001u); }
  /* 44b006 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 44b00a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b00d mov eax, esp */ eax = esp;
  /* 44b00f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44b013 mov dword ptr [esp + 0x5c], 3 */ ST32((uint32_t)(esp + 0x5cu), 0x3u);
  /* 44b01b mov dword ptr [eax], 0xe */ ST32((uint32_t)(eax), 0xeu);
  /* 44b021 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 44b024 call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x44b029u); f_499620(c); RC_CHECKRET(0x44b029u, 0x499620u, 0x44b029u); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b024u); }
  /* 44b029 fld dword ptr [ebx + 0x8c] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8cu)));
  /* 44b02f fmul dword ptr [0x87e734] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e734u));
  /* 44b035 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b038 mov eax, esp */ eax = esp;
  /* 44b03a lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44b03e fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 44b041 mov dword ptr [eax], 0xa */ ST32((uint32_t)(eax), 0xau);
  /* 44b047 call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x44b04cu); f_499620(c); RC_CHECKRET(0x44b04cu, 0x499620u, 0x44b04cu); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b047u); }
  /* 44b04c fld dword ptr [ebx + 0x90] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x90u)));
  /* 44b052 fmul dword ptr [0x87e734] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e734u));
  /* 44b058 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b05b mov eax, esp */ eax = esp;
  /* 44b05d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44b061 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 44b064 mov dword ptr [eax], 0xb */ ST32((uint32_t)(eax), 0xbu);
  /* 44b06a call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x44b06fu); f_499620(c); RC_CHECKRET(0x44b06fu, 0x499620u, 0x44b06fu); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b06au); }
  /* 44b06f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44b071 mov ecx, ebp */ ecx = ebp;
  /* 44b073 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44b078u); f_689ba0(c); RC_CHECKRET(0x44b078u, 0x689ba0u, 0x44b078u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b073u); }
  /* 44b078 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b07a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b07e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b07f mov ecx, eax */ ecx = eax;
  /* 44b081 call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b084u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44b081u); }
  /* 44b084 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44b086 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 44b08a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44b08b mov ecx, edi */ ecx = edi;
  /* 44b08d call 0x68b0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(16955)) { c->esp -= 4; ST32(c->esp, 0x44b092u); f_68b0b0(c); RC_CHECKRET(0x44b092u, 0x68b0b0u, 0x44b092u); } else rc_native(c, 0x68b0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b08du); }
  /* 44b092 mov ecx, edi */ ecx = edi;
  /* 44b094 call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44b099u); f_68b030(c); RC_CHECKRET(0x44b099u, 0x68b030u, 0x44b099u); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b094u); }
  /* 44b099 mov ecx, edi */ ecx = edi;
  /* 44b09b mov ebx, eax */ ebx = eax;
  /* 44b09d call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44b0a2u); f_68b030(c); RC_CHECKRET(0x44b0a2u, 0x68b030u, 0x44b0a2u); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b09du); }
  /* 44b0a2 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b0a5 add ebx, 0x10 */ { uint32_t a = ebx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44b0a8 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 44b0aa mov ecx, esp */ ecx = esp;
  /* 44b0ac mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44b0ae mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 44b0b1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44b0b4 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 44b0b7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44b0ba add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44b0bd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b0bf sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b0c2 mov ecx, esp */ ecx = esp;
  /* 44b0c4 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44b0c6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44b0c9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44b0cc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44b0cf mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44b0d2 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 44b0d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b0d7 mov ecx, esi */ ecx = esi;
  /* 44b0d9 call 0x44a640 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(2354)) { c->esp -= 4; ST32(c->esp, 0x44b0deu); f_44a640(c); RC_CHECKRET(0x44b0deu, 0x44a640u, 0x44b0deu); } else rc_native(c, 0x44a640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x44b0d9u); }
  /* 44b0de mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b0e0 add esi, 0x4c */ { uint32_t a = esi, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44b0e3 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 44b0e5 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 44b0e8 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 44b0eb mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 44b0ee lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b0f2 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 44b0f5 mov dword ptr [esp + 0x54], 0xffffffff */ ST32((uint32_t)(esp + 0x54u), 0xffffffffu);
  /* 44b0fd call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x44b102u); f_49fe60(c); RC_CHECKRET(0x44b102u, 0x49fe60u, 0x44b102u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44b0fdu); }
  /* 44b102 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 44b106 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44b10d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44b10e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44b10f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44b110 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44b111 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b114 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44ada0u); RC_RETCHK(ebp, 0x44ada0u); RC_RETCHK(esi, 0x44ada0u); RC_RETCHK(edi, 0x44ada0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44b120(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2360);
  /* 44b120 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b123 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44b124 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44b125 mov edi, ecx */ edi = ecx;
  /* 44b127 mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 44b12a mov esi, dword ptr [eax + 0x28] */ esi = LD32((uint32_t)(eax + 0x28u));
  /* 44b12d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44b12f push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 44b134 mov ecx, esi */ ecx = esi;
  /* 44b136 call 0x68b0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(16955)) { c->esp -= 4; ST32(c->esp, 0x44b13bu); f_68b0b0(c); RC_CHECKRET(0x44b13bu, 0x68b0b0u, 0x44b13bu); } else rc_native(c, 0x68b0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b136u); }
  /* 44b13b mov ecx, esi */ ecx = esi;
  /* 44b13d call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44b142u); f_68b030(c); RC_CHECKRET(0x44b142u, 0x68b030u, 0x44b142u); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b13du); }
  /* 44b142 mov ecx, esi */ ecx = esi;
  /* 44b144 call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44b149u); f_68b030(c); RC_CHECKRET(0x44b149u, 0x68b030u, 0x44b149u); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b144u); }
  /* 44b149 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44b14c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 44b14e mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44b151 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44b154 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 44b158 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44b15c fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44b160 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 44b164 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 44b168 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 44b16c fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 44b170 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 44b178 faddp st(1) */ s0 = s0 + s1; ;
  /* 44b17a fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 44b180 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44b182 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b185 jne 0x44b1af */ if (!zf) { goto L_44b1af; }
  /* 44b187 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44b189 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 44b18f fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 44b193 fmul st(1) */ s1 = s1 * s0;
  /* 44b195 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 44b199 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 44b19f fmul st(1) */ s1 = s1 * s0;
  /* 44b1a1 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 44b1a5 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44b1a9 fmul st(1) */ s1 = s1 * s0;
  /* 44b1ab fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
L_44b1af:
  /* 44b1af mov ecx, dword ptr [0x91f678] */ ecx = LD32((uint32_t)(0x91f678u));
  /* 44b1b5 fstp st(0) */ s0 = s0; ;
  /* 44b1b7 mov edx, dword ptr [0x91f674] */ edx = LD32((uint32_t)(0x91f674u));
  /* 44b1bd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b1be mov ecx, dword ptr [0x91f4e8] */ ecx = LD32((uint32_t)(0x91f4e8u));
  /* 44b1c4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44b1c5 mov edx, dword ptr [0x91f4ec] */ edx = LD32((uint32_t)(0x91f4ecu));
  /* 44b1cb sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b1ce mov eax, esp */ eax = esp;
  /* 44b1d0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44b1d2 mov ecx, dword ptr [0x91f4f0] */ ecx = LD32((uint32_t)(0x91f4f0u));
  /* 44b1d8 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 44b1db mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 44b1de mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44b1e2 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 44b1e6 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b1e9 mov edx, esp */ edx = esp;
  /* 44b1eb mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 44b1ed mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 44b1f1 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 44b1f4 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 44b1f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b1f9 mov ecx, edi */ ecx = edi;
  /* 44b1fb mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 44b1fe call 0x44a580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2353)) { c->esp -= 4; ST32(c->esp, 0x44b203u); f_44a580(c); RC_CHECKRET(0x44b203u, 0x44a580u, 0x44b203u); } else rc_native(c, 0x44a580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44b1feu); }
  /* 44b203 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b205 add edi, 0x4c */ { uint32_t a = edi, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44b208 mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 44b20a mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 44b20d mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 44b210 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 44b213 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 44b216 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44b217 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44b218 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b21b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44b120u); RC_RETCHK(edi, 0x44b120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44b220(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2361);
  /* 44b220 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b223 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44b224 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44b225 mov esi, ecx */ esi = ecx;
  /* 44b227 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44b22a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44b22b mov edi, dword ptr [eax + 0x28] */ edi = LD32((uint32_t)(eax + 0x28u));
  /* 44b22e lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44b232 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b233 mov ecx, edi */ ecx = edi;
  /* 44b235 call 0x68b120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16959)) { c->esp -= 4; ST32(c->esp, 0x44b23au); f_68b120(c); RC_CHECKRET(0x44b23au, 0x68b120u, 0x44b23au); } else rc_native(c, 0x68b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44b235u); }
  /* 44b23a mov edx, dword ptr [esi + 0x30] */ edx = LD32((uint32_t)(esi + 0x30u));
  /* 44b23d mov eax, dword ptr [edx + 0x54] */ eax = LD32((uint32_t)(edx + 0x54u));
  /* 44b240 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b243 je 0x44b279 */ if (zf) { goto L_44b279; }
  /* 44b245 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b248 je 0x44b279 */ if (zf) { goto L_44b279; }
  /* 44b24a cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b24d je 0x44b279 */ if (zf) { goto L_44b279; }
  /* 44b24f cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b252 je 0x44b279 */ if (zf) { goto L_44b279; }
  /* 44b254 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b257 je 0x44b279 */ if (zf) { goto L_44b279; }
  /* 44b259 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b25c je 0x44b279 */ if (zf) { goto L_44b279; }
  /* 44b25e cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b261 je 0x44b279 */ if (zf) { goto L_44b279; }
  /* 44b263 cmp eax, 0x13 */ { uint32_t a = eax, b = 0x13u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b266 je 0x44b279 */ if (zf) { goto L_44b279; }
  /* 44b268 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44b26c fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44b272 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44b274 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b277 jp 0x44b28f */ if (pf) { goto L_44b28f; }
L_44b279:
  /* 44b279 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44b27b lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 44b27f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b280 mov ecx, edi */ ecx = edi;
  /* 44b282 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 44b28a call 0x68b0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(16955)) { c->esp -= 4; ST32(c->esp, 0x44b28fu); f_68b0b0(c); RC_CHECKRET(0x44b28fu, 0x68b0b0u, 0x44b28fu); } else rc_native(c, 0x68b0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b28au); }
L_44b28f:
  /* 44b28f mov ecx, edi */ ecx = edi;
  /* 44b291 call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44b296u); f_68b030(c); RC_CHECKRET(0x44b296u, 0x68b030u, 0x44b296u); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b291u); }
  /* 44b296 mov ecx, edi */ ecx = edi;
  /* 44b298 mov ebx, eax */ ebx = eax;
  /* 44b29a call 0x68b030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16948)) { c->esp -= 4; ST32(c->esp, 0x44b29fu); f_68b030(c); RC_CHECKRET(0x44b29fu, 0x68b030u, 0x44b29fu); } else rc_native(c, 0x68b030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b29au); }
  /* 44b29f sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b2a2 add ebx, 0x10 */ { uint32_t a = ebx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44b2a5 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 44b2a7 mov ecx, esp */ ecx = esp;
  /* 44b2a9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44b2ab mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 44b2ae mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44b2b1 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 44b2b4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44b2b7 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44b2ba mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b2bc sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b2bf mov ecx, esp */ ecx = esp;
  /* 44b2c1 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44b2c3 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44b2c6 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44b2c9 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44b2cc mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44b2cf lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 44b2d3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b2d4 mov ecx, esi */ ecx = esi;
  /* 44b2d6 call 0x44a640 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(2354)) { c->esp -= 4; ST32(c->esp, 0x44b2dbu); f_44a640(c); RC_CHECKRET(0x44b2dbu, 0x44a640u, 0x44b2dbu); } else rc_native(c, 0x44a640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x44b2d6u); }
  /* 44b2db mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b2dd add esi, 0x4c */ { uint32_t a = esi, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44b2e0 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 44b2e2 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 44b2e5 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 44b2e8 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 44b2eb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44b2ec mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 44b2ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44b2f0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44b2f1 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b2f4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44b220u); RC_RETCHK(esi, 0x44b220u); RC_RETCHK(edi, 0x44b220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44b300(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2362);
  /* 44b300 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44b302 push 0x82a9ad */ { uint32_t v = 0x82a9adu; esp -= 4; ST32(esp, v); }
  /* 44b307 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44b30d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b30e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44b315 sub esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b318 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44b319 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44b31a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44b31b mov esi, ecx */ esi = ecx;
  /* 44b31d mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 44b320 mov ebx, dword ptr [eax + 0x44] */ ebx = LD32((uint32_t)(eax + 0x44u));
  /* 44b323 mov ebp, dword ptr [eax + 0x20] */ ebp = LD32((uint32_t)(eax + 0x20u));
  /* 44b326 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44b327 mov edi, dword ptr [eax + 0x28] */ edi = LD32((uint32_t)(eax + 0x28u));
  /* 44b32a lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 44b32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b32f mov ecx, edi */ ecx = edi;
  /* 44b331 call 0x68aff0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16947)) { c->esp -= 4; ST32(c->esp, 0x44b336u); f_68aff0(c); RC_CHECKRET(0x44b336u, 0x68aff0u, 0x44b336u); } else rc_native(c, 0x68aff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b331u); }
  /* 44b336 fld dword ptr [ebx + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x2cu)));
  /* 44b339 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 44b33c fld dword ptr [ebx + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 44b33f fsub dword ptr [eax] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax));
  /* 44b341 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 44b349 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44b34d fst dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0);
  /* 44b351 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44b355 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44b359 fld st(1) */ s2 = (s0);
  /* 44b35b fmul st(2) */ s2 = s2 * s0;
  /* 44b35d faddp st(1) */ s1 = s1 + s2; ;
  /* 44b35f fcom dword ptr [0x86f854] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 44b365 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 44b367 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b36a jne 0x44b392 */ if (!zf) { goto L_44b392; }
  /* 44b36c fsqrt  */ s1 = rc_fsqrt(s1);
  /* 44b36e fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 44b374 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44b378 fmul st(1) */ s2 = s2 * s1;
  /* 44b37a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 44b37e fld dword ptr [0x871780] */ s2 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 44b384 fmul st(1) */ s2 = s2 * s1;
  /* 44b386 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 44b38a fmul st(1) */ s1 = s1 * s0;
  /* 44b38c fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 44b390 jmp 0x44b394 */ goto L_44b394;
L_44b392:
  /* 44b392 fstp st(0) */ s1 = s1; ;
L_44b394:
  /* 44b394 fstp st(0) */ s0 = s0; ;
  /* 44b396 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44b39a fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44b39e fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44b3a2 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44b3a6 faddp st(1) */ s0 = s0 + s1; ;
  /* 44b3a8 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 44b3ac fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44b3b0 faddp st(1) */ s0 = s0 + s1; ;
  /* 44b3b2 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 44b3b8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44b3ba test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b3bd jp 0x44b3dc */ if (pf) { goto L_44b3dc; }
  /* 44b3bf mov ecx, dword ptr [0x91f4f4] */ ecx = LD32((uint32_t)(0x91f4f4u));
  /* 44b3c5 mov edx, dword ptr [0x91f4f8] */ edx = LD32((uint32_t)(0x91f4f8u));
  /* 44b3cb mov eax, dword ptr [0x91f4fc] */ eax = LD32((uint32_t)(0x91f4fcu));
  /* 44b3d0 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 44b3d4 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 44b3d8 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
L_44b3dc:
  /* 44b3dc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b3e0 call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44b3e5u); fi_493bb0(c); RC_CHECKRET(0x44b3e5u, 0x493bb0u, 0x44b3e5u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b3e0u); }
  /* 44b3e5 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 44b3e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b3ea push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 44b3ec lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44b3f0 mov dword ptr [esp + 0x88], 0 */ ST32((uint32_t)(esp + 0x88u), 0x0u);
  /* 44b3fb call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44b400u); f_499690(c); RC_CHECKRET(0x44b400u, 0x499690u, 0x44b400u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44b3fbu); }
  /* 44b400 push 0x91f4e8 */ { uint32_t v = 0x91f4e8u; esp -= 4; ST32(esp, v); }
  /* 44b405 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 44b407 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44b40b call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44b410u); f_499690(c); RC_CHECKRET(0x44b410u, 0x499690u, 0x44b410u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44b40bu); }
  /* 44b410 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44b412 mov ecx, ebp */ ecx = ebp;
  /* 44b414 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44b419u); f_689ba0(c); RC_CHECKRET(0x44b419u, 0x689ba0u, 0x44b419u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b414u); }
  /* 44b419 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b41b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b41f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b420 mov ecx, eax */ ecx = eax;
  /* 44b422 call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b425u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44b422u); }
  /* 44b425 mov ecx, esi */ ecx = esi;
  /* 44b427 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b42cu); fi_6bd4b0(c); RC_CHECKRET(0x44b42cu, 0x6bd4b0u, 0x44b42cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b427u); }
  /* 44b42c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b42e mov ecx, eax */ ecx = eax;
  /* 44b430 call dword ptr [edx + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b436u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44b430u); }
  /* 44b436 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b438 je 0x44b458 */ if (zf) { goto L_44b458; }
  /* 44b43a mov ecx, esi */ ecx = esi;
  /* 44b43c call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b441u); fi_6bd4b0(c); RC_CHECKRET(0x44b441u, 0x6bd4b0u, 0x44b441u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b43cu); }
  /* 44b441 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b443 mov ecx, eax */ ecx = eax;
  /* 44b445 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b44bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44b445u); }
  /* 44b44b test dword ptr [eax + 0xc], 0x80000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x80000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b452 jne 0x44b509 */ if (!zf) { goto L_44b509; }
L_44b458:
  /* 44b458 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 44b45c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b45d mov ecx, edi */ ecx = edi;
  /* 44b45f mov dword ptr [esp + 0x3c], 0x3f800000 */ ST32((uint32_t)(esp + 0x3cu), 0x3f800000u);
  /* 44b467 mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 44b46f mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 44b477 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 44b47f mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 44b487 mov dword ptr [esp + 0x50], 0x3f800000 */ ST32((uint32_t)(esp + 0x50u), 0x3f800000u);
  /* 44b48f mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 44b497 mov dword ptr [esp + 0x58], 0 */ ST32((uint32_t)(esp + 0x58u), 0x0u);
  /* 44b49f mov dword ptr [esp + 0x5c], 0 */ ST32((uint32_t)(esp + 0x5cu), 0x0u);
  /* 44b4a7 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 44b4af mov dword ptr [esp + 0x64], 0x3f800000 */ ST32((uint32_t)(esp + 0x64u), 0x3f800000u);
  /* 44b4b7 mov dword ptr [esp + 0x68], 0 */ ST32((uint32_t)(esp + 0x68u), 0x0u);
  /* 44b4bf mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 44b4c7 mov dword ptr [esp + 0x70], 0 */ ST32((uint32_t)(esp + 0x70u), 0x0u);
  /* 44b4cf mov dword ptr [esp + 0x74], 0 */ ST32((uint32_t)(esp + 0x74u), 0x0u);
  /* 44b4d7 mov dword ptr [esp + 0x78], 0x3f800000 */ ST32((uint32_t)(esp + 0x78u), 0x3f800000u);
  /* 44b4df call 0x68aff0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16947)) { c->esp -= 4; ST32(c->esp, 0x44b4e4u); f_68aff0(c); RC_CHECKRET(0x44b4e4u, 0x68aff0u, 0x44b4e4u); } else rc_native(c, 0x68aff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b4dfu); }
  /* 44b4e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b4e5 push 0x91f4e8 */ { uint32_t v = 0x91f4e8u; esp -= 4; ST32(esp, v); }
  /* 44b4ea lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 44b4ee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b4ef lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 44b4f3 call 0x5bd050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x44b4f8u); f_5bd050(c); RC_CHECKRET(0x44b4f8u, 0x5bd050u, 0x44b4f8u); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44b4f3u); }
  /* 44b4f8 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 44b4fb lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
  /* 44b4ff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44b500 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b501 call 0x4e1100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x44b506u); f_4e1100(c); RC_CHECKRET(0x44b506u, 0x4e1100u, 0x44b506u); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44b501u); }
  /* 44b506 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44b509:
  /* 44b509 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44b50b push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 44b510 mov ecx, edi */ ecx = edi;
  /* 44b512 call 0x68b0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(16955)) { c->esp -= 4; ST32(c->esp, 0x44b517u); f_68b0b0(c); RC_CHECKRET(0x44b517u, 0x68b0b0u, 0x44b517u); } else rc_native(c, 0x68b0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b512u); }
  /* 44b517 mov ecx, dword ptr [0x91f4e8] */ ecx = LD32((uint32_t)(0x91f4e8u));
  /* 44b51d mov edx, dword ptr [0x91f4ec] */ edx = LD32((uint32_t)(0x91f4ecu));
  /* 44b523 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b526 mov eax, esp */ eax = esp;
  /* 44b528 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44b52a mov ecx, dword ptr [0x91f4f0] */ ecx = LD32((uint32_t)(0x91f4f0u));
  /* 44b530 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 44b533 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 44b536 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44b53a mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 44b53e sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b541 mov edx, esp */ edx = esp;
  /* 44b543 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 44b545 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 44b549 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 44b54c lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 44b550 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b551 mov ecx, esi */ ecx = esi;
  /* 44b553 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 44b556 call 0x44a640 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(2354)) { c->esp -= 4; ST32(c->esp, 0x44b55bu); f_44a640(c); RC_CHECKRET(0x44b55bu, 0x44a640u, 0x44b55bu); } else rc_native(c, 0x44a640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x44b556u); }
  /* 44b55b mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 44b55d lea ecx, [esi + 0x4c] */ ecx = (uint32_t)(esi + 0x4cu);
  /* 44b560 mov edx, ecx */ edx = ecx;
  /* 44b562 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 44b564 mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 44b567 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 44b56a mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44b56d mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 44b570 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 44b572 fmul dword ptr [0x87e63c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44b578 mov dword ptr [esp + 0x80], 0xffffffff */ ST32((uint32_t)(esp + 0x80u), 0xffffffffu);
  /* 44b583 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 44b585 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b589 fld dword ptr [esi + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x54u)));
  /* 44b58c fmul dword ptr [0x87e63c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44b592 fstp dword ptr [esi + 0x54] */ STF32((uint32_t)(esi + 0x54u), s0); ;
  /* 44b595 call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x44b59au); f_49fe60(c); RC_CHECKRET(0x44b59au, 0x49fe60u, 0x44b59au); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44b595u); }
  /* 44b59a mov ecx, dword ptr [esp + 0x78] */ ecx = LD32((uint32_t)(esp + 0x78u));
  /* 44b59e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44b59f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44b5a0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44b5a1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44b5a8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44b5a9 add esp, 0x74 */ { uint32_t a = esp, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b5ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44b300u); RC_RETCHK(ebp, 0x44b300u); RC_RETCHK(esi, 0x44b300u); RC_RETCHK(edi, 0x44b300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44b5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2363);
  /* 44b5b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44b5b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44b5b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b5b6 mov esi, ecx */ esi = ecx;
  /* 44b5b8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44b5bdu); fi_6bd970(c); RC_CHECKRET(0x44b5bdu, 0x6bd970u, 0x44b5bdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44b5bd mov dword ptr [esi], 0x875dc8 */ ST32((uint32_t)(esi), 0x875dc8u);
  /* 44b5c3 mov eax, esi */ eax = esi;
  /* 44b5c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44b5c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44b5b0u); RC_RETCHK(ebx, 0x44b5b0u); RC_RETCHK(ebp, 0x44b5b0u); RC_RETCHK(esi, 0x44b5b0u); RC_RETCHK(edi, 0x44b5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44b5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2364);
  /* 44b5d0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44b5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2365);
  /* 44b5e0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44b5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2366);
  /* 44b5f0 mov eax, 0xb5 */ eax = 0xb5u;
  /* 44b5f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44b5f0u); RC_RETCHK(edx, 0x44b5f0u); RC_RETCHK(ebx, 0x44b5f0u); RC_RETCHK(ebp, 0x44b5f0u); RC_RETCHK(esi, 0x44b5f0u); RC_RETCHK(edi, 0x44b5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44b600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2367);
  /* 44b600 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44b604 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44b605 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b606 mov esi, ecx */ esi = ecx;
  /* 44b608 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44b60du); fi_6bd970(c); RC_CHECKRET(0x44b60du, 0x6bd970u, 0x44b60du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44b60d mov dword ptr [esi], 0x875e18 */ ST32((uint32_t)(esi), 0x875e18u);
  /* 44b613 mov eax, esi */ eax = esi;
  /* 44b615 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44b616 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44b600u); RC_RETCHK(ebx, 0x44b600u); RC_RETCHK(ebp, 0x44b600u); RC_RETCHK(esi, 0x44b600u); RC_RETCHK(edi, 0x44b600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44b620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2368);
  /* 44b620 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44b630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2369);
  /* 44b630 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44b640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2370);
  /* 44b640 mov eax, 0xb6 */ eax = 0xb6u;
  /* 44b645 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44b640u); RC_RETCHK(edx, 0x44b640u); RC_RETCHK(ebx, 0x44b640u); RC_RETCHK(ebp, 0x44b640u); RC_RETCHK(esi, 0x44b640u); RC_RETCHK(edi, 0x44b640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44b650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2371);
  /* 44b650 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 44b654 mov eax, ecx */ eax = ecx;
  /* 44b656 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 44b65a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44b65c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44b660 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 44b663 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 44b667 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 44b66a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 44b66e mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 44b671 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 44b675 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 44b678 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 44b67b ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x44b650u); RC_RETCHK(ebp, 0x44b650u); RC_RETCHK(esi, 0x44b650u); RC_RETCHK(edi, 0x44b650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_44b680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2372);
  /* 44b680 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44b684 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b685 call 0x538570 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(8889)) { c->esp -= 4; ST32(c->esp, 0x44b68au); f_538570(c); RC_CHECKRET(0x44b68au, 0x538570u, 0x44b68au); } else rc_native(c, 0x538570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 44b68a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b68d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b68f setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 44b692 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44b6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2373);
  /* 44b6a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44b6a1 mov esi, ecx */ esi = ecx;
  /* 44b6a3 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b6a8u); fi_6bd4b0(c); RC_CHECKRET(0x44b6a8u, 0x6bd4b0u, 0x44b6a8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44b6a8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b6aa je 0x44b736 */ if (zf) { goto L_44b736; }
  /* 44b6b0 mov ecx, esi */ ecx = esi;
  /* 44b6b2 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b6b7u); fi_6bd4b0(c); RC_CHECKRET(0x44b6b7u, 0x6bd4b0u, 0x44b6b7u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44b6b7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b6b9 mov ecx, eax */ ecx = eax;
  /* 44b6bb call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b6c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44b6c1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b6c3 je 0x44b736 */ if (zf) { goto L_44b736; }
  /* 44b6c5 mov ecx, esi */ ecx = esi;
  /* 44b6c7 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b6ccu); fi_6bd4b0(c); RC_CHECKRET(0x44b6ccu, 0x6bd4b0u, 0x44b6ccu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44b6cc mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b6ce mov ecx, eax */ ecx = eax;
  /* 44b6d0 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b6d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44b6d6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b6d8 je 0x44b6f2 */ if (zf) { goto L_44b6f2; }
  /* 44b6da mov ecx, esi */ ecx = esi;
  /* 44b6dc call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b6e1u); fi_6bd4b0(c); RC_CHECKRET(0x44b6e1u, 0x6bd4b0u, 0x44b6e1u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44b6e1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b6e3 mov ecx, eax */ ecx = eax;
  /* 44b6e5 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b6ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44b6eb and dword ptr [eax + 0xc], 0xfffffdff */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0xfffffdffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_44b6f2:
  /* 44b6f2 mov ecx, esi */ ecx = esi;
  /* 44b6f4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44b6f9u); fi_6bd4c0(c); RC_CHECKRET(0x44b6f9u, 0x6bd4c0u, 0x44b6f9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44b6f9 mov ecx, dword ptr [eax + 0x70] */ ecx = LD32((uint32_t)(eax + 0x70u));
  /* 44b6fc test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b6fe je 0x44b707 */ if (zf) { goto L_44b707; }
  /* 44b700 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 44b702 call 0x5d94f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12230)) { c->esp -= 4; ST32(c->esp, 0x44b707u); f_5d94f0(c); RC_CHECKRET(0x44b707u, 0x5d94f0u, 0x44b707u); } else rc_native(c, 0x5d94f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
L_44b707:
  /* 44b707 mov ecx, esi */ ecx = esi;
  /* 44b709 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b70eu); fi_6bd4b0(c); RC_CHECKRET(0x44b70eu, 0x6bd4b0u, 0x44b70eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44b70e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b710 mov ecx, eax */ ecx = eax;
  /* 44b712 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b718u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44b718 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b71a je 0x44b736 */ if (zf) { goto L_44b736; }
  /* 44b71c mov ecx, esi */ ecx = esi;
  /* 44b71e call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b723u); fi_6bd4b0(c); RC_CHECKRET(0x44b723u, 0x6bd4b0u, 0x44b723u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44b723 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b725 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44b727 mov ecx, eax */ ecx = eax;
  /* 44b729 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b72fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44b72f mov ecx, eax */ ecx = eax;
  /* 44b731 call 0x4bd060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5431)) { c->esp -= 4; ST32(c->esp, 0x44b736u); f_4bd060(c); RC_CHECKRET(0x44b736u, 0x4bd060u, 0x44b736u); } else rc_native(c, 0x4bd060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_44b736:
  /* 44b736 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44b73a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b73b mov ecx, esi */ ecx = esi;
  /* 44b73d call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x44b742u); fi_6bd4a0(c); RC_CHECKRET(0x44b742u, 0x6bd4a0u, 0x44b742u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 44b742 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44b743 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x44b6a0u); RC_RETCHK(esi, 0x44b6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44b750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2374);
  /* 44b750 mov dword ptr [ecx + 0x30], 0 */ ST32((uint32_t)(ecx + 0x30u), 0x0u);
  /* 44b757 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x44b750u); RC_RETCHK(ecx, 0x44b750u); RC_RETCHK(edx, 0x44b750u); RC_RETCHK(ebx, 0x44b750u); RC_RETCHK(ebp, 0x44b750u); RC_RETCHK(esi, 0x44b750u); RC_RETCHK(edi, 0x44b750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_44b760(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2375);
  /* 44b760 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44b762 push 0x82a9cf */ { uint32_t v = 0x82a9cfu; esp -= 4; ST32(esp, v); }
  /* 44b767 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44b76d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44b76e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44b775 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b778 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44b779 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44b77a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44b77b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44b77d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b77e mov esi, ecx */ esi = ecx;
  /* 44b780 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44b786 mov eax, esp */ eax = esp;
  /* 44b788 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 44b78c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44b78e mov ecx, esi */ ecx = esi;
  /* 44b790 mov dword ptr [esp + 0x40], 0xffffffff */ ST32((uint32_t)(esp + 0x40u), 0xffffffffu);
  /* 44b798 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44b79du); fi_6bd4c0(c); RC_CHECKRET(0x44b79du, 0x6bd4c0u, 0x44b79du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b798u); }
  /* 44b79d mov ecx, eax */ ecx = eax;
  /* 44b79f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44b7a4u); f_6a3390(c); RC_CHECKRET(0x44b7a4u, 0x6a3390u, 0x44b7a4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b79fu); }
  /* 44b7a4 fld dword ptr [esi + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 44b7a7 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44b7ad mov ebp, eax */ ebp = eax;
  /* 44b7af mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 44b7b7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44b7b9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b7bc jnp 0x44b811 */ if (!pf) { goto L_44b811; }
  /* 44b7be fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 44b7c1 fcomp dword ptr [0x91f688] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f688u))); ;
  /* 44b7c7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44b7c9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b7cc jnp 0x44b811 */ if (!pf) { goto L_44b811; }
  /* 44b7ce mov ecx, esi */ ecx = esi;
  /* 44b7d0 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b7d5u); fi_6bd4b0(c); RC_CHECKRET(0x44b7d5u, 0x6bd4b0u, 0x44b7d5u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b7d0u); }
  /* 44b7d5 mov edi, eax */ edi = eax;
  /* 44b7d7 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44b7da shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44b7dd test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b7e0 je 0x44b7eb */ if (zf) { goto L_44b7eb; }
  /* 44b7e2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44b7e4 mov ecx, edi */ ecx = edi;
  /* 44b7e6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44b7ebu); f_4db590(c); RC_CHECKRET(0x44b7ebu, 0x4db590u, 0x44b7ebu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b7e6u); }
L_44b7eb:
  /* 44b7eb mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44b7ee fld dword ptr [esi + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x40u)));
  /* 44b7f1 fmul dword ptr [eax + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x28u));
  /* 44b7f4 fld dword ptr [esi + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 44b7f7 fmul dword ptr [eax + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x24u));
  /* 44b7fa faddp st(1) */ s0 = s0 + s1; ;
  /* 44b7fc fld dword ptr [esi + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 44b7ff fmul dword ptr [eax + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 44b802 faddp st(1) */ s0 = s0 + s1; ;
  /* 44b804 fabs  */ s0 = fabs((double)(s0));
  /* 44b806 fsubr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s0;
  /* 44b80c fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s0); ;
  /* 44b80f jmp 0x44b84d */ goto L_44b84d;
L_44b811:
  /* 44b811 mov ecx, esi */ ecx = esi;
  /* 44b813 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b818u); fi_6bd4b0(c); RC_CHECKRET(0x44b818u, 0x6bd4b0u, 0x44b818u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b813u); }
  /* 44b818 mov edi, eax */ edi = eax;
  /* 44b81a mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 44b81d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44b820 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b822 je 0x44b82d */ if (zf) { goto L_44b82d; }
  /* 44b824 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44b826 mov ecx, edi */ ecx = edi;
  /* 44b828 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44b82du); f_4db590(c); RC_CHECKRET(0x44b82du, 0x4db590u, 0x44b82du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b828u); }
L_44b82d:
  /* 44b82d mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 44b830 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44b833 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 44b835 lea ecx, [esi + 0x38] */ ecx = (uint32_t)(esi + 0x38u);
  /* 44b838 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44b83a mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 44b83d mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 44b840 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44b843 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44b846 mov dword ptr [esi + 0x34], 0 */ ST32((uint32_t)(esi + 0x34u), 0x0u);
L_44b84d:
  /* 44b84d fld dword ptr [0x91f4f0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4f0u)));
  /* 44b853 mov ecx, esi */ ecx = esi;
  /* 44b855 fchs  */ s0 = -s0;
  /* 44b857 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 44b85b fld dword ptr [0x91f4ec] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4ecu)));
  /* 44b861 fchs  */ s0 = -s0;
  /* 44b863 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44b867 fld dword ptr [0x91f4e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4e8u)));
  /* 44b86d fchs  */ s0 = -s0;
  /* 44b86f fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 44b873 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b878u); fi_6bd4b0(c); RC_CHECKRET(0x44b878u, 0x6bd4b0u, 0x44b878u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b873u); }
  /* 44b878 mov edi, eax */ edi = eax;
  /* 44b87a mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 44b87d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44b880 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b882 je 0x44b88d */ if (zf) { goto L_44b88d; }
  /* 44b884 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44b886 mov ecx, edi */ ecx = edi;
  /* 44b888 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44b88du); f_4db590(c); RC_CHECKRET(0x44b88du, 0x4db590u, 0x44b88du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b888u); }
L_44b88d:
  /* 44b88d mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 44b890 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 44b894 fmul dword ptr [edi + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x24u));
  /* 44b897 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44b89b fmul dword ptr [edi + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x28u));
  /* 44b89e faddp st(1) */ s0 = s0 + s1; ;
  /* 44b8a0 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 44b8a4 fmul dword ptr [edi + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x20u));
  /* 44b8a7 faddp st(1) */ s0 = s0 + s1; ;
  /* 44b8a9 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 44b8af fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44b8b1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b8b4 jne 0x44b8c0 */ if (!zf) { goto L_44b8c0; }
  /* 44b8b6 fld st(0) */ s1 = (s0);
  /* 44b8b8 fmul st(1) */ s1 = s1 * s0;
  /* 44b8ba fadd dword ptr [esi + 0x34] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 44b8bd fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s1); ;
L_44b8c0:
  /* 44b8c0 mov ecx, esi */ ecx = esi;
  /* 44b8c2 fstp st(0) */ s0 = s0; ;
  /* 44b8c4 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44b8c9u); fi_6bd4b0(c); RC_CHECKRET(0x44b8c9u, 0x6bd4b0u, 0x44b8c9u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b8c4u); }
  /* 44b8c9 mov eax, dword ptr [eax + 0x8c] */ eax = LD32((uint32_t)(eax + 0x8cu));
  /* 44b8cf xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44b8d1 mov cl, byte ptr [eax + 0x11a] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x11au))) & 0xffu) << 0);
  /* 44b8d7 shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44b8da test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b8dd jne 0x44b905 */ if (!zf) { goto L_44b905; }
  /* 44b8df mov dl, byte ptr [eax + 0x11a] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x11au))) & 0xffu) << 0);
  /* 44b8e5 and dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44b8e8 mov byte ptr [esp + 0xf], dl */ ST8((uint32_t)(esp + 0xfu), (edx & 0xffu));
  /* 44b8ec je 0x44b905 */ if (zf) { goto L_44b905; }
  /* 44b8ee fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 44b8f1 fcomp dword ptr [0x91f684] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f684u))); ;
  /* 44b8f7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44b8f9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b8fc jne 0x44b905 */ if (!zf) { goto L_44b905; }
  /* 44b8fe mov dword ptr [esi + 0x34], 0x3f800000 */ ST32((uint32_t)(esi + 0x34u), 0x3f800000u);
L_44b905:
  /* 44b905 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44b907 mov ecx, ebp */ ecx = ebp;
  /* 44b909 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44b90eu); f_689ba0(c); RC_CHECKRET(0x44b90eu, 0x689ba0u, 0x44b90eu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b909u); }
  /* 44b90e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b910 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 44b914 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b915 mov ecx, eax */ ecx = eax;
  /* 44b917 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b91au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44b917u); }
  /* 44b91a mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 44b91e cmp edx, dword ptr [0x9585dc] */ { uint32_t a = edx, b = LD32((uint32_t)(0x9585dcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44b924 jne 0x44b966 */ if (!zf) { goto L_44b966; }
  /* 44b926 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 44b929 fdiv dword ptr [0x91f680] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(0x91f680u));
  /* 44b92f fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 44b935 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44b937 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44b93a jne 0x44b944 */ if (!zf) { goto L_44b944; }
  /* 44b93c fstp st(0) */ s0 = s0; ;
  /* 44b93e fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_44b944:
  /* 44b944 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 44b94a fsub dword ptr [0x91f67c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x91f67cu));
  /* 44b950 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 44b956 fsub st(2) */ s2 = s2 - s0;
  /* 44b958 fmulp st(1) */ s1 = s1 * s2; ;
  /* 44b95a fadd dword ptr [0x91f67c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x91f67cu));
  /* 44b960 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44b964 fstp st(0) */ s0 = s0; ;
L_44b966:
  /* 44b966 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b96a call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44b96fu); fi_493bb0(c); RC_CHECKRET(0x44b96fu, 0x493bb0u, 0x44b96fu); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b96au); }
  /* 44b96f fld dword ptr [esi + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 44b972 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b975 mov eax, esp */ eax = esp;
  /* 44b977 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44b97b fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 44b97e mov dword ptr [esp + 0x40], 1 */ ST32((uint32_t)(esp + 0x40u), 0x1u);
  /* 44b986 mov dword ptr [eax], 0x48 */ ST32((uint32_t)(eax), 0x48u);
  /* 44b98c call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x44b991u); f_499620(c); RC_CHECKRET(0x44b991u, 0x499620u, 0x44b991u); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b98cu); }
  /* 44b991 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 44b995 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44b998 mov eax, esp */ eax = esp;
  /* 44b99a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44b99d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44b9a1 mov dword ptr [eax], 0x10 */ ST32((uint32_t)(eax), 0x10u);
  /* 44b9a7 call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x44b9acu); f_499620(c); RC_CHECKRET(0x44b9acu, 0x499620u, 0x44b9acu); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b9a7u); }
  /* 44b9ac push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44b9ae mov ecx, ebp */ ecx = ebp;
  /* 44b9b0 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44b9b5u); f_689ba0(c); RC_CHECKRET(0x44b9b5u, 0x689ba0u, 0x44b9b5u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b9b0u); }
  /* 44b9b5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44b9b7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b9bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b9bc mov ecx, eax */ ecx = eax;
  /* 44b9be call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44b9c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44b9beu); }
  /* 44b9c1 mov edx, dword ptr [0x96c158] */ edx = LD32((uint32_t)(0x96c158u));
  /* 44b9c7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44b9c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44b9ca mov eax, esp */ eax = esp;
  /* 44b9cc mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 44b9d0 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44b9d2 mov ecx, esi */ ecx = esi;
  /* 44b9d4 mov byte ptr [esp + 0x40], 1 */ ST8((uint32_t)(esp + 0x40u), 0x1u);
  /* 44b9d9 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44b9deu); fi_6bd4c0(c); RC_CHECKRET(0x44b9deu, 0x6bd4c0u, 0x44b9deu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44b9d9u); }
  /* 44b9de mov ecx, eax */ ecx = eax;
  /* 44b9e0 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44b9e5u); f_6a3390(c); RC_CHECKRET(0x44b9e5u, 0x6a3390u, 0x44b9e5u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44b9e0u); }
  /* 44b9e5 mov ecx, eax */ ecx = eax;
  /* 44b9e7 call 0x6a67e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17892)) { c->esp -= 4; ST32(c->esp, 0x44b9ecu); f_6a67e0(c); RC_CHECKRET(0x44b9ecu, 0x6a67e0u, 0x44b9ecu); } else rc_native(c, 0x6a67e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x44b9e7u); }
  /* 44b9ec lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44b9f0 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 44b9f8 call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x44b9fdu); f_49fe60(c); RC_CHECKRET(0x44b9fdu, 0x49fe60u, 0x44b9fdu); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44b9f8u); }
  /* 44b9fd mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 44ba01 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ba02 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ba03 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ba0a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44ba0b add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ba0e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x44b760u); RC_RETCHK(esi, 0x44b760u); RC_RETCHK(edi, 0x44b760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ba20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2376);
  /* 44ba20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ba21 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44ba27 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ba2a mov eax, esp */ eax = esp;
  /* 44ba2c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ba2e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44ba32 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44ba36 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44ba3d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44ba42u); f_6d6e20(c); RC_CHECKRET(0x44ba42u, 0x6d6e20u, 0x44ba42u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ba42 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44ba43 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44ba20u); RC_RETCHK(ebp, 0x44ba20u); RC_RETCHK(esi, 0x44ba20u); RC_RETCHK(edi, 0x44ba20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ba50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2377);
  /* 44ba50 mov dword ptr [ecx + 0x30], 0 */ ST32((uint32_t)(ecx + 0x30u), 0x0u);
  /* 44ba57 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x44ba50u); RC_RETCHK(ecx, 0x44ba50u); RC_RETCHK(edx, 0x44ba50u); RC_RETCHK(ebx, 0x44ba50u); RC_RETCHK(ebp, 0x44ba50u); RC_RETCHK(esi, 0x44ba50u); RC_RETCHK(edi, 0x44ba50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44ba60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2378);
  /* 44ba60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ba61 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44ba67 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ba6a mov eax, esp */ eax = esp;
  /* 44ba6c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ba6e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44ba72 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44ba76 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44ba7d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44ba82u); f_6d6e20(c); RC_CHECKRET(0x44ba82u, 0x6d6e20u, 0x44ba82u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ba82 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44ba83 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44ba60u); RC_RETCHK(ebp, 0x44ba60u); RC_RETCHK(esi, 0x44ba60u); RC_RETCHK(edi, 0x44ba60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ba90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2379);
  /* 44ba90 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44baa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2380);
  /* 44baa0 mov eax, 0x13f */ eax = 0x13fu;
  /* 44baa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44baa0u); RC_RETCHK(edx, 0x44baa0u); RC_RETCHK(ebx, 0x44baa0u); RC_RETCHK(ebp, 0x44baa0u); RC_RETCHK(esi, 0x44baa0u); RC_RETCHK(edi, 0x44baa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44bab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2381);
  /* 44bab0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_44bac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2382);
  /* 44bac0 mov eax, 0x13e */ eax = 0x13eu;
  /* 44bac5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44bac0u); RC_RETCHK(edx, 0x44bac0u); RC_RETCHK(ebx, 0x44bac0u); RC_RETCHK(ebp, 0x44bac0u); RC_RETCHK(esi, 0x44bac0u); RC_RETCHK(edi, 0x44bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44bad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2383);
  /* 44bad0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bad1 mov esi, ecx */ esi = ecx;
  /* 44bad3 mov eax, dword ptr [esi + 0x178] */ eax = LD32((uint32_t)(esi + 0x178u));
  /* 44bad9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44badb je 0x44bae5 */ if (zf) { goto L_44bae5; }
  /* 44badd mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 44badf call dword ptr [eax + 0x238] */ { uint32_t t = LD32((uint32_t)(eax + 0x238u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44bae5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_44bae5:
  /* 44bae5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44bae9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44baea mov ecx, esi */ ecx = esi;
  /* 44baec call 0x5a5b10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(11127)) { c->esp -= 4; ST32(c->esp, 0x44baf1u); f_5a5b10(c); RC_CHECKRET(0x44baf1u, 0x5a5b10u, 0x44baf1u); } else rc_native(c, 0x5a5b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 44baf1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44baf2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44bad0u); RC_RETCHK(edi, 0x44bad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44bb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2384);
  /* 44bb00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44bb04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bb05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44bb06 mov esi, ecx */ esi = ecx;
  /* 44bb08 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x44bb0du); fi_6bd4a0(c); RC_CHECKRET(0x44bb0du, 0x6bd4a0u, 0x44bb0du); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 44bb0d mov ecx, esi */ ecx = esi;
  /* 44bb0f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44bb14u); fi_6bd4b0(c); RC_CHECKRET(0x44bb14u, 0x6bd4b0u, 0x44bb14u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44bb14 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44bb16 je 0x44bb38 */ if (zf) { goto L_44bb38; }
  /* 44bb18 mov ecx, esi */ ecx = esi;
  /* 44bb1a call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44bb1fu); fi_6bd4b0(c); RC_CHECKRET(0x44bb1fu, 0x6bd4b0u, 0x44bb1fu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44bb1f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44bb21 mov ecx, eax */ ecx = eax;
  /* 44bb23 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44bb29u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44bb29 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bb2b je 0x44bb38 */ if (zf) { goto L_44bb38; }
  /* 44bb2d mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 44bb30 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 44bb33 call 0x694d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17482)) { c->esp -= 4; ST32(c->esp, 0x44bb38u); f_694d80(c); RC_CHECKRET(0x44bb38u, 0x694d80u, 0x44bb38u); } else rc_native(c, 0x694d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_44bb38:
  /* 44bb38 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44bb39 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44bb00u); RC_RETCHK(esi, 0x44bb00u); RC_RETCHK(edi, 0x44bb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44bb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2385);
  /* 44bb40 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x44bb40u); RC_RETCHK(ecx, 0x44bb40u); RC_RETCHK(edx, 0x44bb40u); RC_RETCHK(ebx, 0x44bb40u); RC_RETCHK(ebp, 0x44bb40u); RC_RETCHK(esi, 0x44bb40u); RC_RETCHK(edi, 0x44bb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44bb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2386);
  /* 44bb50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44bb51 mov ecx, dword ptr [0x9584bc] */ ecx = LD32((uint32_t)(0x9584bcu));
  /* 44bb57 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bb5a mov eax, esp */ eax = esp;
  /* 44bb5c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44bb5e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44bb62 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44bb66 mov dword ptr [eax + 4], 0x13e */ ST32((uint32_t)(eax + 0x4u), 0x13eu);
  /* 44bb6d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44bb72u); f_6d6e20(c); RC_CHECKRET(0x44bb72u, 0x6d6e20u, 0x44bb72u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44bb72 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44bb73 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44bb50u); RC_RETCHK(ebp, 0x44bb50u); RC_RETCHK(esi, 0x44bb50u); RC_RETCHK(edi, 0x44bb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44bb80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2387);
  /* 44bb80 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bb83 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 44bb86 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 44bb89 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bb8a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44bb8b lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 44bb8f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44bb90 call 0x68aff0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16947)) { c->esp -= 4; ST32(c->esp, 0x44bb95u); f_68aff0(c); RC_CHECKRET(0x44bb95u, 0x68aff0u, 0x44bb95u); } else rc_native(c, 0x68aff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44bb90u); }
  /* 44bb95 fld dword ptr [0x9581dc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9581dcu)));
  /* 44bb9b fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 44bb9d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 44bba1 fld dword ptr [0x9581e0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9581e0u)));
  /* 44bba7 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 44bbaa fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 44bbae fld dword ptr [0x9581e4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9581e4u)));
  /* 44bbb4 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 44bbb7 fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0);
  /* 44bbbb fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44bbbf fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 44bbc3 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 44bbc7 faddp st(1) */ s0 = s0 + s1; ;
  /* 44bbc9 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 44bbcd fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 44bbd1 faddp st(1) */ s0 = s0 + s1; ;
  /* 44bbd3 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 44bbd9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44bbdb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bbde jp 0x44bbf4 */ if (pf) { goto L_44bbf4; }
  /* 44bbe0 mov esi, dword ptr [0x91f4e8] */ esi = LD32((uint32_t)(0x91f4e8u));
  /* 44bbe6 mov ecx, dword ptr [0x91f4ec] */ ecx = LD32((uint32_t)(0x91f4ecu));
  /* 44bbec mov edx, dword ptr [0x91f4f0] */ edx = LD32((uint32_t)(0x91f4f0u));
  /* 44bbf2 jmp 0x44bc09 */ goto L_44bc09;
L_44bbf4:
  /* 44bbf4 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 44bbf8 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x44bbfdu); f_4016c0(c); RC_CHECKRET(0x44bbfdu, 0x4016c0u, 0x44bbfdu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44bbf8u); }
  /* 44bbfd mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44bc01 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 44bc05 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
L_44bc09:
  /* 44bc09 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 44bc0d mov edi, eax */ edi = eax;
  /* 44bc0f mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  /* 44bc11 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 44bc14 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 44bc17 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44bc18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44bc19 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bc1c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44bb80u); RC_RETCHK(edi, 0x44bb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_44bc20(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2388);
  /* 44bc20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44bc24 fld dword ptr [eax + 8] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x8u)));
  /* 44bc27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bc28 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 44bc2c fmul dword ptr [esi + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esi + 0x8u));
  /* 44bc2f fld dword ptr [eax + 4] */ s1 = ((f80)LDF32((uint32_t)(eax + 0x4u)));
  /* 44bc32 fmul dword ptr [esi + 4] */ s1 = s1 * (f80)LDF32((uint32_t)(esi + 0x4u));
  /* 44bc35 faddp st(1) */ s0 = s0 + s1; ;
  /* 44bc37 fld dword ptr [eax] */ s1 = ((f80)LDF32((uint32_t)(eax)));
  /* 44bc39 fmul dword ptr [esi] */ s1 = s1 * (f80)LDF32((uint32_t)(esi));
  /* 44bc3b faddp st(1) */ s0 = s0 + s1; ;
  /* 44bc3d fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0);
  /* 44bc41 fcomp dword ptr [0x871934] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871934u))); ;
  /* 44bc47 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44bc49 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bc4c jp 0x44bc58 */ if (pf) { goto L_44bc58; }
  /* 44bc4e mov dword ptr [esp + 0x10], 0xbf800000 */ ST32((uint32_t)(esp + 0x10u), 0xbf800000u);
  /* 44bc56 jmp 0x44bc71 */ goto L_44bc71;
L_44bc58:
  /* 44bc58 fld dword ptr [esp + 0x10] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 44bc5c fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 44bc62 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44bc64 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bc67 jne 0x44bc71 */ if (!zf) { goto L_44bc71; }
  /* 44bc69 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
L_44bc71:
  /* 44bc71 fld dword ptr [esp + 0x10] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 44bc75 call 0x822320 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26282)) { c->esp -= 4; ST32(c->esp, 0x44bc7au); f_822320(c); RC_CHECKRET(0x44bc7au, 0x822320u, 0x44bc7au); } else rc_native(c, 0x822320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44bc75u); s0 = ST(0); FPOP(); }
  /* 44bc7a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 44bc7e fld dword ptr [eax + 8] */ s1 = ((f80)LDF32((uint32_t)(eax + 0x8u)));
  /* 44bc81 fmul dword ptr [esi + 8] */ s1 = s1 * (f80)LDF32((uint32_t)(esi + 0x8u));
  /* 44bc84 fld dword ptr [eax + 4] */ s2 = ((f80)LDF32((uint32_t)(eax + 0x4u)));
  /* 44bc87 fmul dword ptr [esi + 4] */ s2 = s2 * (f80)LDF32((uint32_t)(esi + 0x4u));
  /* 44bc8a faddp st(1) */ s1 = s1 + s2; ;
  /* 44bc8c fld dword ptr [eax] */ s2 = ((f80)LDF32((uint32_t)(eax)));
  /* 44bc8e fmul dword ptr [esi] */ s2 = s2 * (f80)LDF32((uint32_t)(esi));
  /* 44bc90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44bc91 faddp st(1) */ s1 = s1 + s2; ;
  /* 44bc93 fcomp dword ptr [0x871780] */ FCMP(s1, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 44bc99 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44bc9b test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bc9e jne 0x44bca2 */ if (!zf) { goto L_44bca2; }
  /* 44bca0 fchs  */ s0 = -s0;
L_44bca2:
  /* 44bca2 fdiv dword ptr [0x91f4d4] */ s0 = s0 / (f80)LDF32((uint32_t)(0x91f4d4u));
  /* 44bca8 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bcab fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 44bcaf fstp qword ptr [esp] */ STF64((uint32_t)(esp), s0); ;
  /* 44bcb2 call dword ptr [0x86f2c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x44bcb8u); SYNC_IN; } RC_CHECKFPU(fd0 + 1, 0x44bcb2u); s0 = ST(0); FPOP(); }
  /* 44bcb8 fsubr dword ptr [esp + 0x14] */ s0 = (f80)LDF32((uint32_t)(esp + 0x14u)) - s0;
  /* 44bcbc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bcbf fmul dword ptr [0x91f4d4] */ s0 = s0 * (f80)LDF32((uint32_t)(0x91f4d4u));
  /* 44bcc5 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44bcd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2389);
  /* 44bcd0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bcd3 fld dword ptr [0x91f4e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4e8u)));
  /* 44bcd9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bcda mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 44bcde fchs  */ s0 = -s0;
  /* 44bce0 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44bce3 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 44bce7 fld dword ptr [0x91f4ec] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4ecu)));
  /* 44bced shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44bcf0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bcf2 fchs  */ s0 = -s0;
  /* 44bcf4 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 44bcf8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44bcf9 fld dword ptr [0x91f4f0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4f0u)));
  /* 44bcff fchs  */ s0 = -s0;
  /* 44bd01 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 44bd05 je 0x44bd10 */ if (zf) { goto L_44bd10; }
  /* 44bd07 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44bd09 mov ecx, esi */ ecx = esi;
  /* 44bd0b call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44bd10u); f_4db590(c); RC_CHECKRET(0x44bd10u, 0x4db590u, 0x44bd10u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44bd0bu); }
L_44bd10:
  /* 44bd10 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44bd13 mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 44bd16 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44bd19 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bd1c je 0x44bd27 */ if (zf) { goto L_44bd27; }
  /* 44bd1e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44bd20 mov ecx, esi */ ecx = esi;
  /* 44bd22 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44bd27u); f_4db590(c); RC_CHECKRET(0x44bd27u, 0x4db590u, 0x44bd27u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44bd22u); }
L_44bd27:
  /* 44bd27 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 44bd2a lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 44bd2e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44bd2f add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44bd32 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44bd33 add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44bd36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bd37 call 0x44bc20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(2388)) { c->esp -= 4; ST32(c->esp, 0x44bd3cu); f_44bc20(c); RC_CHECKRET(0x44bd3cu, 0x44bc20u, 0x44bd3cu); } else rc_native(c, 0x44bc20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x44bd37u); s0 = ST(0); FPOP(); }
  /* 44bd3c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bd3f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44bd40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44bd41 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bd44 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44bcd0u); RC_RETCHK(edi, 0x44bcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44bd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2390);
  /* 44bd50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bd51 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44bd55 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44bd58 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44bd5b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bd5d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44bd5e je 0x44bd69 */ if (zf) { goto L_44bd69; }
  /* 44bd60 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44bd62 mov ecx, esi */ ecx = esi;
  /* 44bd64 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44bd69u); f_4db590(c); RC_CHECKRET(0x44bd69u, 0x4db590u, 0x44bd69u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_44bd69:
  /* 44bd69 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44bd6c mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 44bd6f shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44bd72 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bd75 je 0x44bd80 */ if (zf) { goto L_44bd80; }
  /* 44bd77 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44bd79 mov ecx, esi */ ecx = esi;
  /* 44bd7b call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44bd80u); f_4db590(c); RC_CHECKRET(0x44bd80u, 0x4db590u, 0x44bd80u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_44bd80:
  /* 44bd80 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 44bd83 push 0x91f4e8 */ { uint32_t v = 0x91f4e8u; esp -= 4; ST32(esp, v); }
  /* 44bd88 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44bd89 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44bd8c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bd8d call 0x44bc20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(2388)) { c->esp -= 4; ST32(c->esp, 0x44bd92u); f_44bc20(c); RC_CHECKRET(0x44bd92u, 0x44bc20u, 0x44bd92u); } else rc_native(c, 0x44bc20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 44bd92 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bd95 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44bd96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44bd97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44bd50u); RC_RETCHK(edi, 0x44bd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_44bda0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2391);
  /* 44bda0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44bda3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44bda4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44bda5 mov ebp, dword ptr [esp + 0x34] */ ebp = LD32((uint32_t)(esp + 0x34u));
  /* 44bda9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44bdaa mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 44bdae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44bdaf push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44bdb0 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 44bdb4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44bdb5 mov ecx, esi */ ecx = esi;
  /* 44bdb7 call 0x48b630 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3767)) { c->esp -= 4; ST32(c->esp, 0x44bdbcu); f_48b630(c); RC_CHECKRET(0x44bdbcu, 0x48b630u, 0x44bdbcu); } else rc_native(c, 0x48b630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44bdb7u); }
  /* 44bdbc mov cl, byte ptr [0x9591bc] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9591bcu))) & 0xffu) << 0);
  /* 44bdc2 mov eax, 1 */ eax = 0x1u;
  /* 44bdc7 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bdc9 jne 0x44bde9 */ if (!zf) { goto L_44bde9; }
  /* 44bdcb fld qword ptr [0x87e978] */ s0 = ((f80)LDF64((uint32_t)(0x87e978u)));
  /* 44bdd1 mov ecx, dword ptr [0x9591bc] */ ecx = LD32((uint32_t)(0x9591bcu));
  /* 44bdd7 fcos  */ s0 = rc_fcos(s0);
  /* 44bdd9 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44bddb mov dword ptr [0x9591bc], ecx */ ST32((uint32_t)(0x9591bcu), ecx);
  /* 44bde1 fchs  */ s0 = -s0;
  /* 44bde3 fstp dword ptr [0x9591b8] */ STF32((uint32_t)(0x9591b8u), s0); ;
L_44bde9:
  /* 44bde9 mov edi, dword ptr [esp + 0x34] */ edi = LD32((uint32_t)(esp + 0x34u));
  /* 44bded mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 44bdef mov ebx, dword ptr [esp + 0x30] */ ebx = LD32((uint32_t)(esp + 0x30u));
  /* 44bdf3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44bdf4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44bdf5 mov ecx, esi */ ecx = esi;
  /* 44bdf7 call 0x527040 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8584)) { c->esp -= 4; ST32(c->esp, 0x44bdfcu); f_527040(c); RC_CHECKRET(0x44bdfcu, 0x527040u, 0x44bdfcu); } else rc_native(c, 0x527040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44bdf7u); }
  /* 44bdfc mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 44bdff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44be00 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44be01 lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 44be07 call 0x527040 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8584)) { c->esp -= 4; ST32(c->esp, 0x44be0cu); f_527040(c); RC_CHECKRET(0x44be0cu, 0x527040u, 0x44be0cu); } else rc_native(c, 0x527040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44be07u); }
  /* 44be0c mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 44be0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44be10 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44be11 lea ecx, [esi + 0x208] */ ecx = (uint32_t)(esi + 0x208u);
  /* 44be17 call 0x527040 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8584)) { c->esp -= 4; ST32(c->esp, 0x44be1cu); f_527040(c); RC_CHECKRET(0x44be1cu, 0x527040u, 0x44be1cu); } else rc_native(c, 0x527040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44be17u); }
  /* 44be1c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44be1d lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 44be21 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44be22 mov ecx, esi */ ecx = esi;
  /* 44be24 call 0x48b630 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3767)) { c->esp -= 4; ST32(c->esp, 0x44be29u); f_48b630(c); RC_CHECKRET(0x44be29u, 0x48b630u, 0x44be29u); } else rc_native(c, 0x48b630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44be24u); }
  /* 44be29 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44be2b mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 44be2e mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 44be32 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 44be35 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 44be39 fld dword ptr [esp + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 44be3d fmul dword ptr [esp + 0x18] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 44be41 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 44be45 fld dword ptr [esp + 0x14] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 44be49 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44be4a fmul dword ptr [esp + 0x10] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 44be4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44be4f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44be50 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44be51 faddp st(1) */ s0 = s0 + s1; ;
  /* 44be53 fld dword ptr [esp] */ s1 = ((f80)LDF32((uint32_t)(esp)));
  /* 44be56 fmul dword ptr [esp] */ s1 = s1 * (f80)LDF32((uint32_t)(esp));
  /* 44be59 faddp st(1) */ s0 = s0 + s1; ;
  /* 44be5b fcom dword ptr [0x86f854] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f854u)));
  /* 44be61 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44be63 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44be66 jne 0x44be8c */ if (!zf) { goto L_44be8c; }
  /* 44be68 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44be6a fdivr dword ptr [0x86f840] */ s0 = (f80)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 44be70 fld dword ptr [esp] */ s1 = ((f80)LDF32((uint32_t)(esp)));
  /* 44be73 fmul st(1) */ s1 = s1 * s0;
  /* 44be75 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 44be78 fld dword ptr [esp + 4] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x4u)));
  /* 44be7c fmul st(1) */ s1 = s1 * s0;
  /* 44be7e fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 44be82 fld dword ptr [esp + 8] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x8u)));
  /* 44be86 fmul st(1) */ s1 = s1 * s0;
  /* 44be88 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_44be8c:
  /* 44be8c mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44be90 fstp st(0) */ s0 = s0; ;
  /* 44be92 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 44be95 mov ecx, eax */ ecx = eax;
  /* 44be97 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44be99 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 44be9d mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44bea0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 44bea4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44bea7 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44beaa ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_44beb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2392);
  /* 44beb0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44beb3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44beb4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44beb5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44beb6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44beb7 mov edi, ecx */ edi = ecx;
  /* 44beb9 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 44bebc mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 44bebe lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 44bec2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44bec3 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44bec9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44bec3u); }
  /* 44bec9 mov ecx, eax */ ecx = eax;
  /* 44becb call 0x4ca0d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6003)) { c->esp -= 4; ST32(c->esp, 0x44bed0u); f_4ca0d0(c); RC_CHECKRET(0x44bed0u, 0x4ca0d0u, 0x44bed0u); } else rc_native(c, 0x4ca0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44becbu); }
  /* 44bed0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44bed2 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 44bed6 mov ecx, esi */ ecx = esi;
  /* 44bed8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44beda mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44bedd mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44bee0 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44bee3 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44bee6 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 44beea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44beeb mov ecx, edi */ ecx = edi;
  /* 44beed call 0x44bb80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(2387)) { c->esp -= 4; ST32(c->esp, 0x44bef2u); f_44bb80(c); RC_CHECKRET(0x44bef2u, 0x44bb80u, 0x44bef2u); } else rc_native(c, 0x44bb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x44beedu); }
  /* 44bef2 mov ebx, dword ptr [esp + 0x3c] */ ebx = LD32((uint32_t)(esp + 0x3cu));
  /* 44bef6 mov edx, eax */ edx = eax;
  /* 44bef8 mov ebp, dword ptr [edx] */ ebp = LD32((uint32_t)(edx));
  /* 44befa mov ecx, ebx */ ecx = ebx;
  /* 44befc mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 44befe mov ebp, dword ptr [edx + 4] */ ebp = LD32((uint32_t)(edx + 0x4u));
  /* 44bf01 mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 44bf04 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 44bf07 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44bf0a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44bf0c lea ecx, [edi + 0x48] */ ecx = (uint32_t)(edi + 0x48u);
  /* 44bf0f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44bf11 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44bf14 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44bf17 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44bf1a mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44bf1d mov ecx, ebx */ ecx = ebx;
  /* 44bf1f mov edx, esi */ edx = esi;
  /* 44bf21 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 44bf25 call 0x444a60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2056)) { c->esp -= 4; ST32(c->esp, 0x44bf2au); f_444a60(c); RC_CHECKRET(0x44bf2au, 0x444a60u, 0x44bf2au); } else rc_native(c, 0x444a60u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44bf25u); }
  /* 44bf2a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44bf2c mov ecx, esi */ ecx = esi;
  /* 44bf2e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44bf30 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44bf33 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44bf36 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44bf39 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44bf3c fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 44bf3f fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 44bf42 fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 44bf44 fld st(0) */ s3 = (s2);
  /* 44bf46 fmul st(1) */ s3 = s3 * s2;
  /* 44bf48 fld st(2) */ s4 = (s1);
  /* 44bf4a fmul st(3) */ s4 = s4 * s1;
  /* 44bf4c faddp st(1) */ s3 = s3 + s4; ;
  /* 44bf4e fld st(3) */ s4 = (s0);
  /* 44bf50 fmul st(4) */ s4 = s4 * s0;
  /* 44bf52 faddp st(1) */ s3 = s3 + s4; ;
  /* 44bf54 fcomp dword ptr [0x8711fc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 44bf5a fstp st(0) */ s2 = s2; ;
  /* 44bf5c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 44bf5e fstp st(0) */ s1 = s1; ;
  /* 44bf60 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bf63 fstp st(0) */ s0 = s0; ;
  /* 44bf65 jp 0x44bfb4 */ if (pf) { goto L_44bfb4; }
  /* 44bf67 mov ebp, dword ptr [edi + 0xc] */ ebp = LD32((uint32_t)(edi + 0xcu));
  /* 44bf6a mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 44bf6d shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44bf70 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bf73 je 0x44bf7e */ if (zf) { goto L_44bf7e; }
  /* 44bf75 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44bf77 mov ecx, ebp */ ecx = ebp;
  /* 44bf79 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44bf7eu); f_4db590(c); RC_CHECKRET(0x44bf7eu, 0x4db590u, 0x44bf7eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44bf79u); }
L_44bf7e:
  /* 44bf7e mov ebp, dword ptr [ebp + 0x14] */ ebp = LD32((uint32_t)(ebp + 0x14u));
  /* 44bf81 add ebp, 0x20 */ { uint32_t a = ebp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 44bf84 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 44bf87 mov edx, esi */ edx = esi;
  /* 44bf89 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 44bf8b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 44bf8e mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 44bf91 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 44bf94 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 44bf97 mov ecx, ebx */ ecx = ebx;
  /* 44bf99 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 44bf9d call 0x444a60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2056)) { c->esp -= 4; ST32(c->esp, 0x44bfa2u); f_444a60(c); RC_CHECKRET(0x44bfa2u, 0x444a60u, 0x44bfa2u); } else rc_native(c, 0x444a60u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44bf9du); }
  /* 44bfa2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44bfa4 mov ecx, esi */ ecx = esi;
  /* 44bfa6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44bfa8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44bfab mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44bfae mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44bfb1 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_44bfb4:
  /* 44bfb4 mov ecx, esi */ ecx = esi;
  /* 44bfb6 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x44bfbbu); f_4016c0(c); RC_CHECKRET(0x44bfbbu, 0x4016c0u, 0x44bfbbu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44bfb6u); }
  /* 44bfbb fld dword ptr [edi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x28u)));
  /* 44bfbe fcomp dword ptr [0x91f690] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f690u))); ;
  /* 44bfc4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44bfc6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bfc9 jp 0x44bfe0 */ if (pf) { goto L_44bfe0; }
  /* 44bfcb fld dword ptr [edi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x28u)));
  /* 44bfce fdiv dword ptr [0x91f690] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(0x91f690u));
  /* 44bfd4 fld st(0) */ s1 = (s0);
  /* 44bfd6 fmul st(1) */ s1 = s1 * s0;
  /* 44bfd8 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s1); ;
  /* 44bfdc fstp st(0) */ s0 = s0; ;
  /* 44bfde jmp 0x44bfea */ goto L_44bfea;
L_44bfe0:
  /* 44bfe0 mov ecx, dword ptr [0x91f68c] */ ecx = LD32((uint32_t)(0x91f68cu));
  /* 44bfe6 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
L_44bfea:
  /* 44bfea mov ebp, dword ptr [edi + 0xc] */ ebp = LD32((uint32_t)(edi + 0xcu));
  /* 44bfed mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 44bff0 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44bff3 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44bff6 je 0x44c001 */ if (zf) { goto L_44c001; }
  /* 44bff8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44bffa mov ecx, ebp */ ecx = ebp;
  /* 44bffc call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44c001u); f_4db590(c); RC_CHECKRET(0x44c001u, 0x4db590u, 0x44c001u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44bffcu); }
L_44c001:
  /* 44c001 mov edi, dword ptr [edi + 0xc] */ edi = LD32((uint32_t)(edi + 0xcu));
  /* 44c004 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 44c007 mov ebp, dword ptr [ebp + 0x14] */ ebp = LD32((uint32_t)(ebp + 0x14u));
  /* 44c00a shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44c00d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c00f je 0x44c01a */ if (zf) { goto L_44c01a; }
  /* 44c011 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44c013 mov ecx, edi */ ecx = edi;
  /* 44c015 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44c01au); f_4db590(c); RC_CHECKRET(0x44c01au, 0x4db590u, 0x44c01au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44c015u); }
L_44c01a:
  /* 44c01a mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 44c01e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c01f lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 44c023 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44c024 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c025 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c028 mov ecx, esp */ ecx = esp;
  /* 44c02a mov eax, ebx */ eax = ebx;
  /* 44c02c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44c02e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44c030 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44c033 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44c036 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 44c039 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44c03c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c03f mov ecx, esi */ ecx = esi;
  /* 44c041 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44c043 mov edx, esp */ edx = esp;
  /* 44c045 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 44c047 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 44c04a mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44c04d mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 44c050 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 44c053 add ebp, 0x10 */ { uint32_t a = ebp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 44c056 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 44c059 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 44c05c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c05f mov edx, esp */ edx = esp;
  /* 44c061 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 44c063 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 44c066 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 44c069 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 44c06c mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 44c06f add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44c072 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44c074 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c077 mov edx, esp */ edx = esp;
  /* 44c079 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 44c07b mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 44c07e mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44c081 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 44c084 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 44c087 call 0x495450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(4365)) { c->esp -= 4; ST32(c->esp, 0x44c08cu); f_495450(c); RC_CHECKRET(0x44c08cu, 0x495450u, 0x44c08cu); } else rc_native(c, 0x495450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44c087u); }
  /* 44c08c add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c08f mov ecx, ebx */ ecx = ebx;
  /* 44c091 mov edx, esi */ edx = esi;
  /* 44c093 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 44c097 call 0x444a60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2056)) { c->esp -= 4; ST32(c->esp, 0x44c09cu); f_444a60(c); RC_CHECKRET(0x44c09cu, 0x444a60u, 0x44c09cu); } else rc_native(c, 0x444a60u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c097u); }
  /* 44c09c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 44c09e mov edx, esi */ edx = esi;
  /* 44c0a0 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 44c0a2 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 44c0a5 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 44c0a8 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44c0ab mov ecx, esi */ ecx = esi;
  /* 44c0ad mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 44c0b0 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x44c0b5u); f_4016c0(c); RC_CHECKRET(0x44c0b5u, 0x4016c0u, 0x44c0b5u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44c0b0u); }
  /* 44c0b5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44c0b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c0b7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44c0b8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44c0b9 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c0bc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x44beb0u); RC_RETCHK(ebp, 0x44beb0u); RC_RETCHK(esi, 0x44beb0u); RC_RETCHK(edi, 0x44beb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2393);
  /* 44c0c0 mov al, byte ptr [0x9580fc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9580fcu))) & 0xffu) << 0);
  /* 44c0c5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c0c7 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 44c0ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44c0c0u); RC_RETCHK(edx, 0x44c0c0u); RC_RETCHK(ebx, 0x44c0c0u); RC_RETCHK(ebp, 0x44c0c0u); RC_RETCHK(esi, 0x44c0c0u); RC_RETCHK(edi, 0x44c0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44c0d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2394);
  /* 44c0d0 fld dword ptr [0x958098] */ s0 = ((rc_ff)LDF32((uint32_t)(0x958098u)));
  /* 44c0d6 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44c0dc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44c0de test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c0e1 je 0x44c0f4 */ if (zf) { goto L_44c0f4; }
  /* 44c0e3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44c0e5 mov dword ptr [0x9580cc], eax */ ST32((uint32_t)(0x9580ccu), eax);
  /* 44c0ea mov dword ptr [0x9580a0], eax */ ST32((uint32_t)(0x9580a0u), eax);
  /* 44c0ef mov byte ptr [0x9580fc], al */ ST8((uint32_t)(0x9580fcu), (eax & 0xffu));
L_44c0f4:
  /* 44c0f4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44c0d0u); RC_RETCHK(edx, 0x44c0d0u); RC_RETCHK(ebx, 0x44c0d0u); RC_RETCHK(ebp, 0x44c0d0u); RC_RETCHK(esi, 0x44c0d0u); RC_RETCHK(edi, 0x44c0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44c100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2395);
  /* 44c100 fld dword ptr [0x958098] */ s0 = ((rc_ff)LDF32((uint32_t)(0x958098u)));
  /* 44c106 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44c10c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44c10e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c111 je 0x44c1df */ if (zf) { goto L_44c1df; }
  /* 44c117 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44c11b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44c11f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 44c123 mov dword ptr [0x9580c0], eax */ ST32((uint32_t)(0x9580c0u), eax);
  /* 44c128 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 44c12c mov dword ptr [0x9580c4], ecx */ ST32((uint32_t)(0x9580c4u), ecx);
  /* 44c132 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44c134 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c136 mov dword ptr [0x9580c8], edx */ ST32((uint32_t)(0x9580c8u), edx);
  /* 44c13c je 0x44c147 */ if (zf) { goto L_44c147; }
  /* 44c13e mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 44c141 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 44c145 jmp 0x44c14b */ goto L_44c14b;
L_44c147:
  /* 44c147 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
L_44c14b:
  /* 44c14b fld dword ptr [0x958034] */ s0 = ((rc_ff)LDF32((uint32_t)(0x958034u)));
  /* 44c151 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 44c155 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44c157 fcomp dword ptr [0x91f43c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f43cu))); ;
  /* 44c15d mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44c161 mov dword ptr [0x9580d0], eax */ ST32((uint32_t)(0x9580d0u), eax);
  /* 44c166 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44c16a mov dword ptr [0x9580d8], eax */ ST32((uint32_t)(0x9580d8u), eax);
  /* 44c16f mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 44c173 mov dword ptr [0x9580cc], edx */ ST32((uint32_t)(0x9580ccu), edx);
  /* 44c179 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 44c17d mov dword ptr [0x9580e0], eax */ ST32((uint32_t)(0x9580e0u), eax);
  /* 44c182 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 44c186 mov dword ptr [0x9580d4], edx */ ST32((uint32_t)(0x9580d4u), edx);
  /* 44c18c mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 44c190 mov dword ptr [0x9580e8], eax */ ST32((uint32_t)(0x9580e8u), eax);
  /* 44c195 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 44c199 mov dword ptr [0x9580dc], edx */ ST32((uint32_t)(0x9580dcu), edx);
  /* 44c19f mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 44c1a3 mov dword ptr [0x9580f0], eax */ ST32((uint32_t)(0x9580f0u), eax);
  /* 44c1a8 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 44c1ac mov dword ptr [0x9580e4], edx */ ST32((uint32_t)(0x9580e4u), edx);
  /* 44c1b2 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 44c1b6 mov dword ptr [0x9580f8], eax */ ST32((uint32_t)(0x9580f8u), eax);
  /* 44c1bb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44c1bd mov dword ptr [0x9580ec], edx */ ST32((uint32_t)(0x9580ecu), edx);
  /* 44c1c3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c1c6 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 44c1ca mov dword ptr [0x9580f4], edx */ ST32((uint32_t)(0x9580f4u), edx);
  /* 44c1d0 mov byte ptr [0x9580fc], 1 */ ST8((uint32_t)(0x9580fcu), 0x1u);
  /* 44c1d7 je 0x44c1df */ if (zf) { goto L_44c1df; }
  /* 44c1d9 mov byte ptr [0x9580fc], cl */ ST8((uint32_t)(0x9580fcu), (ecx & 0xffu));
L_44c1df:
  /* 44c1df ret 0x3c */ c->target = LD32(esp); esp += 64; RC_RETCHK(ebx, 0x44c100u); RC_RETCHK(ebp, 0x44c100u); RC_RETCHK(esi, 0x44c100u); RC_RETCHK(edi, 0x44c100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_44c1f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2396);
  /* 44c1f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c1f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c1f2 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 44c1f5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44c1f8 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44c1fb test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c1fd je 0x44c208 */ if (zf) { goto L_44c208; }
  /* 44c1ff push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44c201 mov ecx, esi */ ecx = esi;
  /* 44c203 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44c208u); f_4db590(c); RC_CHECKRET(0x44c208u, 0x4db590u, 0x44c208u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44c203u); }
L_44c208:
  /* 44c208 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 44c20b mov edx, dword ptr [ecx + 0x34] */ edx = LD32((uint32_t)(ecx + 0x34u));
  /* 44c20e mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 44c212 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 44c216 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c217 fcomp dword ptr [0x91f69c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f69cu))); ;
  /* 44c21d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44c21f test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c222 jne 0x44c22c */ if (!zf) { goto L_44c22c; }
  /* 44c224 fld dword ptr [0x91f698] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f698u)));
  /* 44c22a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44c22b ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44c22c:
  /* 44c22c fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 44c22f fcomp dword ptr [0x9591c0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9591c0u))); ;
  /* 44c235 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44c237 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c23a jp 0x44c244 */ if (pf) { goto L_44c244; }
  /* 44c23c fld dword ptr [0x91f694] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f694u)));
  /* 44c242 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44c243 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44c244:
  /* 44c244 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 44c247 fsub dword ptr [0x9591c0] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9591c0u));
  /* 44c24d fld dword ptr [0x91f69c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91f69cu)));
  /* 44c253 fsub dword ptr [0x9591c0] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x9591c0u));
  /* 44c259 fdivp st(1) */ s0 = s0 / s1; ;
  /* 44c25b fld dword ptr [0x91f698] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91f698u)));
  /* 44c261 fsub dword ptr [0x91f694] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x91f694u));
  /* 44c267 fmulp st(1) */ s0 = s0 * s1; ;
  /* 44c269 fadd dword ptr [0x91f694] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x91f694u));
  /* 44c26f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44c270 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c280(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2397);
  /* 44c280 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c283 fld dword ptr [0x91f4e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f4e8u)));
  /* 44c289 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 44c28d fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 44c291 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c293 fld dword ptr [0x91f4ec] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91f4ecu)));
  /* 44c299 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c29b fmul dword ptr [esp + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 44c29f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c2a1 fld dword ptr [0x91f4f0] */ s2 = ((rc_ff)LDF32((uint32_t)(0x91f4f0u)));
  /* 44c2a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c2a9 fmul dword ptr [esp + 0x3c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 44c2ad lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 44c2b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c2b2 mov ecx, dword ptr [0x960064] */ ecx = LD32((uint32_t)(0x960064u));
  /* 44c2b8 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 44c2bc lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 44c2c0 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 44c2c2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44c2c3 mov edx, dword ptr [0x960068] */ edx = LD32((uint32_t)(0x960068u));
  /* 44c2c9 fsub st(2) */ s2 = s2 - s0;
  /* 44c2cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c2cc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44c2cd fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 44c2d1 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 44c2d5 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 44c2d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c2d9 fsub st(1) */ s2 = s2 - s1;
  /* 44c2db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c2dc fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 44c2e0 fstp st(0) */ s1 = s1; ;
  /* 44c2e2 fstp st(0) */ s0 = s0; ;
  /* 44c2e4 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 44c2e7 fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 44c2eb fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 44c2ef call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x44c2f4u); f_5c4dd0(c); RC_CHECKRET(0x44c2f4u, 0x5c4dd0u, 0x44c2f4u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c2efu); }
  /* 44c2f4 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c2f7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c2f9 je 0x44c305 */ if (zf) { goto L_44c305; }
  /* 44c2fb fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44c2ff add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c302 ret 0xc */ FPUSH(s0); c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x44c280u); RC_RETCHK(ebp, 0x44c280u); RC_RETCHK(esi, 0x44c280u); RC_RETCHK(edi, 0x44c280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44c305:
  /* 44c305 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 44c309 call 0x519c70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8074)) { c->esp -= 4; ST32(c->esp, 0x44c30eu); fi_519c70(c); RC_CHECKRET(0x44c30eu, 0x519c70u, 0x44c30eu); } else rc_native(c, 0x519c70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x44c309u); s0 = ST(0); FPOP(); }
  /* 44c30e add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c311 ret 0xc */ FPUSH(s0); c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x44c280u); RC_RETCHK(ebp, 0x44c280u); RC_RETCHK(esi, 0x44c280u); RC_RETCHK(edi, 0x44c280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2398);
  /* 44c320 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44c321 mov edi, ecx */ edi = ecx;
  /* 44c323 mov al, byte ptr [edi + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x1cu))) & 0xffu) << 0);
  /* 44c326 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c328 je 0x44c393 */ if (zf) { goto L_44c393; }
  /* 44c32a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c32b xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44c32d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_44c330:
  /* 44c330 mov eax, dword ptr [esi + 0x95821c] */ eax = LD32((uint32_t)(esi + 0x95821cu));
  /* 44c336 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c338 je 0x44c349 */ if (zf) { goto L_44c349; }
  /* 44c33a mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 44c340 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c341 add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44c344 call 0x5d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12189)) { c->esp -= 4; ST32(c->esp, 0x44c349u); f_5d6f20(c); RC_CHECKRET(0x44c349u, 0x5d6f20u, 0x44c349u); } else rc_native(c, 0x5d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_44c349:
  /* 44c349 mov eax, dword ptr [esi + 0x958218] */ eax = LD32((uint32_t)(esi + 0x958218u));
  /* 44c34f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c351 je 0x44c362 */ if (zf) { goto L_44c362; }
  /* 44c353 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 44c359 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c35a add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44c35d call 0x5d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12189)) { c->esp -= 4; ST32(c->esp, 0x44c362u); f_5d6f20(c); RC_CHECKRET(0x44c362u, 0x5d6f20u, 0x44c362u); } else rc_native(c, 0x5d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_44c362:
  /* 44c362 lea ecx, [esi + 0x958188] */ ecx = (uint32_t)(esi + 0x958188u);
  /* 44c368 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x44c36du); f_601580(c); RC_CHECKRET(0x44c36du, 0x601580u, 0x44c36du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44c36d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c36f je 0x44c380 */ if (zf) { goto L_44c380; }
  /* 44c371 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 44c377 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c378 add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44c37b call 0x5d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12189)) { c->esp -= 4; ST32(c->esp, 0x44c380u); f_5d6f20(c); RC_CHECKRET(0x44c380u, 0x5d6f20u, 0x44c380u); } else rc_native(c, 0x5d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_44c380:
  /* 44c380 add esi, 0x9c */ { uint32_t a = esi, b = 0x9cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44c386 cmp esi, 0x138 */ { uint32_t a = esi, b = 0x138u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c38c jb 0x44c330 */ if (cf) { BARRIER; goto L_44c330; }
  /* 44c38e mov byte ptr [edi + 0x1c], 0 */ ST8((uint32_t)(edi + 0x1cu), 0x0u);
  /* 44c392 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_44c393:
  /* 44c393 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44c394 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44c320u); RC_RETCHK(ebp, 0x44c320u); RC_RETCHK(edi, 0x44c320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2399);
  /* 44c3a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x44c3a0u); RC_RETCHK(ecx, 0x44c3a0u); RC_RETCHK(edx, 0x44c3a0u); RC_RETCHK(ebx, 0x44c3a0u); RC_RETCHK(ebp, 0x44c3a0u); RC_RETCHK(esi, 0x44c3a0u); RC_RETCHK(edi, 0x44c3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44c3b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2400);
  /* 44c3b0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c3b3 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44c3b7 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 44c3ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c3bb fmul dword ptr [0x87e63c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44c3c1 lea esi, [eax + 0x24] */ esi = (uint32_t)(eax + 0x24u);
  /* 44c3c4 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 44c3c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44c3c8 fmul dword ptr [0x87e63c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44c3ce mov edi, dword ptr [0x95c770] */ edi = LD32((uint32_t)(0x95c770u));
  /* 44c3d4 fld dword ptr [esi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 44c3d7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44c3d9 fmul dword ptr [0x87e63c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44c3df push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c3e1 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 44c3e6 lea ecx, [eax + 0x48] */ ecx = (uint32_t)(eax + 0x48u);
  /* 44c3e9 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 44c3ed add edi, 0x1b0 */ { uint32_t a = edi, b = 0x1b0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44c3f3 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 44c3f5 fadd dword ptr [eax + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 44c3f8 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44c3fc fadd dword ptr [eax + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x1cu));
  /* 44c3ff fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44c403 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44c407 fadd dword ptr [eax + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 44c40a fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 44c40e call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x44c413u); f_601660(c); RC_CHECKRET(0x44c413u, 0x601660u, 0x44c413u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c40eu); }
  /* 44c413 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c414 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c416 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c418 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c419 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 44c41d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c41e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c420 mov ecx, edi */ ecx = edi;
  /* 44c422 call 0x4efc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(6773)) { c->esp -= 4; ST32(c->esp, 0x44c427u); f_4efc00(c); RC_CHECKRET(0x44c427u, 0x4efc00u, 0x44c427u); } else rc_native(c, 0x4efc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c422u); }
  /* 44c427 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44c428 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c429 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c42c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44c3b0u); RC_RETCHK(ebp, 0x44c3b0u); RC_RETCHK(esi, 0x44c3b0u); RC_RETCHK(edi, 0x44c3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c430(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2401);
  /* 44c430 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c433 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44c437 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 44c43a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c43b fmul dword ptr [0x87e63c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44c441 lea esi, [eax + 0x24] */ esi = (uint32_t)(eax + 0x24u);
  /* 44c444 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 44c447 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44c448 fmul dword ptr [0x87e63c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44c44e mov edi, dword ptr [0x95c770] */ edi = LD32((uint32_t)(0x95c770u));
  /* 44c454 fld dword ptr [esi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 44c457 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44c459 fmul dword ptr [0x87e63c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44c45f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c461 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 44c466 lea ecx, [eax + 0x48] */ ecx = (uint32_t)(eax + 0x48u);
  /* 44c469 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 44c46d add edi, 0x1f0 */ { uint32_t a = edi, b = 0x1f0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44c473 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 44c475 fadd dword ptr [eax + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 44c478 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44c47c fadd dword ptr [eax + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x1cu));
  /* 44c47f fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44c483 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44c487 fadd dword ptr [eax + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 44c48a fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 44c48e call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x44c493u); f_601660(c); RC_CHECKRET(0x44c493u, 0x601660u, 0x44c493u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c48eu); }
  /* 44c493 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c494 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c496 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c498 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c499 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 44c49d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c49e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c4a0 mov ecx, edi */ ecx = edi;
  /* 44c4a2 call 0x4efc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(6773)) { c->esp -= 4; ST32(c->esp, 0x44c4a7u); f_4efc00(c); RC_CHECKRET(0x44c4a7u, 0x4efc00u, 0x44c4a7u); } else rc_native(c, 0x4efc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c4a2u); }
  /* 44c4a7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44c4a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c4a9 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c4ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44c430u); RC_RETCHK(ebp, 0x44c430u); RC_RETCHK(esi, 0x44c430u); RC_RETCHK(edi, 0x44c430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2402);
  /* 44c4b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44c4b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c4b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c4b6 mov esi, ecx */ esi = ecx;
  /* 44c4b8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44c4bdu); fi_6bd970(c); RC_CHECKRET(0x44c4bdu, 0x6bd970u, 0x44c4bdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44c4bd mov dword ptr [esi], 0x8771a0 */ ST32((uint32_t)(esi), 0x8771a0u);
  /* 44c4c3 mov eax, esi */ eax = esi;
  /* 44c4c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c4c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44c4b0u); RC_RETCHK(ebx, 0x44c4b0u); RC_RETCHK(ebp, 0x44c4b0u); RC_RETCHK(esi, 0x44c4b0u); RC_RETCHK(edi, 0x44c4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44c4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2403);
  /* 44c4d0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44c4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2404);
  /* 44c4e0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44c4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2405);
  /* 44c4f0 mov eax, 0x131 */ eax = 0x131u;
  /* 44c4f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44c4f0u); RC_RETCHK(edx, 0x44c4f0u); RC_RETCHK(ebx, 0x44c4f0u); RC_RETCHK(ebp, 0x44c4f0u); RC_RETCHK(esi, 0x44c4f0u); RC_RETCHK(edi, 0x44c4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44c500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2406);
  /* 44c500 mov eax, 0x130 */ eax = 0x130u;
  /* 44c505 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44c500u); RC_RETCHK(edx, 0x44c500u); RC_RETCHK(ebx, 0x44c500u); RC_RETCHK(ebp, 0x44c500u); RC_RETCHK(esi, 0x44c500u); RC_RETCHK(edi, 0x44c500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44c510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2407);
  /* 44c510 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c511 mov ecx, dword ptr [0x9584ac] */ ecx = LD32((uint32_t)(0x9584acu));
  /* 44c517 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c51a mov eax, esp */ eax = esp;
  /* 44c51c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44c51e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44c522 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44c526 mov dword ptr [eax + 4], 0x130 */ ST32((uint32_t)(eax + 0x4u), 0x130u);
  /* 44c52d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44c532u); f_6d6e20(c); RC_CHECKRET(0x44c532u, 0x6d6e20u, 0x44c532u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44c532 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44c533 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c510u); RC_RETCHK(ebp, 0x44c510u); RC_RETCHK(esi, 0x44c510u); RC_RETCHK(edi, 0x44c510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2408);
  /* 44c540 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_44c550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2409);
  /* 44c550 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x44c550u); RC_RETCHK(ecx, 0x44c550u); RC_RETCHK(edx, 0x44c550u); RC_RETCHK(ebx, 0x44c550u); RC_RETCHK(ebp, 0x44c550u); RC_RETCHK(esi, 0x44c550u); RC_RETCHK(edi, 0x44c550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44c560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2410);
  /* 44c560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44c564 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c565 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c566 mov esi, ecx */ esi = ecx;
  /* 44c568 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44c56du); fi_6bd970(c); RC_CHECKRET(0x44c56du, 0x6bd970u, 0x44c56du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44c56d mov dword ptr [esi], 0x8775b0 */ ST32((uint32_t)(esi), 0x8775b0u);
  /* 44c573 mov eax, esi */ eax = esi;
  /* 44c575 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c576 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44c560u); RC_RETCHK(ebx, 0x44c560u); RC_RETCHK(ebp, 0x44c560u); RC_RETCHK(esi, 0x44c560u); RC_RETCHK(edi, 0x44c560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44c580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2411);
  /* 44c580 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44c590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2412);
  /* 44c590 mov eax, 0x147 */ eax = 0x147u;
  /* 44c595 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44c590u); RC_RETCHK(edx, 0x44c590u); RC_RETCHK(ebx, 0x44c590u); RC_RETCHK(ebp, 0x44c590u); RC_RETCHK(esi, 0x44c590u); RC_RETCHK(edi, 0x44c590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44c5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2413);
  /* 44c5a0 mov eax, 0x146 */ eax = 0x146u;
  /* 44c5a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44c5a0u); RC_RETCHK(edx, 0x44c5a0u); RC_RETCHK(ebx, 0x44c5a0u); RC_RETCHK(ebp, 0x44c5a0u); RC_RETCHK(esi, 0x44c5a0u); RC_RETCHK(edi, 0x44c5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44c5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2414);
  /* 44c5b0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44c5b6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44c5b8 push 0x82a9e8 */ { uint32_t v = 0x82a9e8u; esp -= 4; ST32(esp, v); }
  /* 44c5bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c5be mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 44c5c2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44c5c9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44c5ca xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44c5cc cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  goto L_44c5ce;
L_44c5ce:
  /* 44c5ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c5cf mov esi, ecx */ esi = ecx;
  /* 44c5d1 mov byte ptr [esi + 0xc], bl */ ST8((uint32_t)(esi + 0xcu), (ebx & 0xffu));
  /* 44c5d4 jne 0x44c5de */ if (!zf) { goto L_44c5de; }
  /* 44c5d6 mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 44c5d8 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 44c5db mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
L_44c5de:
  /* 44c5de call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x44c5e3u); fi_439820(c); RC_CHECKRET(0x44c5e3u, 0x439820u, 0x44c5e3u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44c5e3 cmp eax, 0x24 */ { uint32_t a = eax, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c5e6 jb 0x44c5f5 */ if (cf) { goto L_44c5f5; }
  /* 44c5e8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44c5e9 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 44c5eb call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x44c5f0u); f_59f750(c); RC_CHECKRET(0x44c5f0u, 0x59f750u, 0x44c5f0u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 44c5f0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c5f3 jmp 0x44c5ff */ goto L_44c5ff;
L_44c5f5:
  /* 44c5f5 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 44c5f7 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x44c5fcu); f_822046(c); RC_CHECKRET(0x44c5fcu, 0x822046u, 0x44c5fcu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44c5fc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44c5ff:
  /* 44c5ff mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 44c603 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c605 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 44c609 je 0x44c614 */ if (zf) { goto L_44c614; }
  /* 44c60b mov ecx, eax */ ecx = eax;
  /* 44c60d call 0x57dd70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(10193)) { c->esp -= 4; ST32(c->esp, 0x44c612u); f_57dd70(c); RC_CHECKRET(0x44c612u, 0x57dd70u, 0x44c612u); } else rc_native(c, 0x57dd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 44c612 jmp 0x44c616 */ goto L_44c616;
L_44c614:
  /* 44c614 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_44c616:
  /* 44c616 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44c61a mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 44c61d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c61e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44c625 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44c626 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c629 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c5b0u); RC_RETCHK(esi, 0x44c5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c5ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2415);
  /* 44c5ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c5cf mov esi, ecx */ esi = ecx;
  /* 44c5d1 mov byte ptr [esi + 0xc], bl */ ST8((uint32_t)(esi + 0xcu), (ebx & 0xffu));
  /* 44c5d4 jne 0x44c5de */ if (!zf) { goto L_44c5de; }
  /* 44c5d6 mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 44c5d8 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 44c5db mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
L_44c5de:
  /* 44c5de call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x44c5e3u); fi_439820(c); RC_CHECKRET(0x44c5e3u, 0x439820u, 0x44c5e3u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44c5e3 cmp eax, 0x24 */ { uint32_t a = eax, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c5e6 jb 0x44c5f5 */ if (cf) { goto L_44c5f5; }
  /* 44c5e8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44c5e9 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 44c5eb call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x44c5f0u); f_59f750(c); RC_CHECKRET(0x44c5f0u, 0x59f750u, 0x44c5f0u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 44c5f0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c5f3 jmp 0x44c5ff */ goto L_44c5ff;
L_44c5f5:
  /* 44c5f5 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 44c5f7 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x44c5fcu); f_822046(c); RC_CHECKRET(0x44c5fcu, 0x822046u, 0x44c5fcu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44c5fc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44c5ff:
  /* 44c5ff mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 44c603 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c605 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 44c609 je 0x44c614 */ if (zf) { goto L_44c614; }
  /* 44c60b mov ecx, eax */ ecx = eax;
  /* 44c60d call 0x57dd70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(10193)) { c->esp -= 4; ST32(c->esp, 0x44c612u); f_57dd70(c); RC_CHECKRET(0x44c612u, 0x57dd70u, 0x44c612u); } else rc_native(c, 0x57dd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 44c612 jmp 0x44c616 */ goto L_44c616;
L_44c614:
  /* 44c614 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_44c616:
  /* 44c616 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44c61a mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 44c61d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c61e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44c625 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44c626 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c629 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44c5ceu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2416);
  /* 44c630 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c631 mov esi, ecx */ esi = ecx;
  /* 44c633 mov al, byte ptr [esi + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xcu))) & 0xffu) << 0);
  /* 44c636 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c638 je 0x44c653 */ if (zf) { goto L_44c653; }
  /* 44c63a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44c63e mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 44c641 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c642 call 0x57de30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10194)) { c->esp -= 4; ST32(c->esp, 0x44c647u); f_57de30(c); RC_CHECKRET(0x44c647u, 0x57de30u, 0x44c647u); } else rc_native(c, 0x57de30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44c647 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44c64a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c64b mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 44c64e call 0x57e760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10195)) { c->esp -= 4; ST32(c->esp, 0x44c653u); f_57e760(c); RC_CHECKRET(0x44c653u, 0x57e760u, 0x44c653u); } else rc_native(c, 0x57e760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_44c653:
  /* 44c653 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c654 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c630u); RC_RETCHK(ebp, 0x44c630u); RC_RETCHK(esi, 0x44c630u); RC_RETCHK(edi, 0x44c630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2417);
  /* 44c660 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44c661 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c662 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44c663 lea esi, [ecx + 0xa8] */ esi = (uint32_t)(ecx + 0xa8u);
  /* 44c669 mov ebp, 3 */ ebp = 0x3u;
  /* 44c66e mov edi, 0x3dcccccd */ edi = 0x3dcccccdu;
L_44c673:
  /* 44c673 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 44c676 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 44c679 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c67b jns 0x44c684 */ if (!sf) { goto L_44c684; }
  /* 44c67d call 0x4c0090 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5581)) { c->esp -= 4; ST32(c->esp, 0x44c682u); f_4c0090(c); RC_CHECKRET(0x44c682u, 0x4c0090u, 0x44c682u); } else rc_native(c, 0x4c0090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44c682 jmp 0x44c690 */ goto L_44c690;
L_44c684:
  /* 44c684 mov eax, dword ptr [ecx + 0x44] */ eax = LD32((uint32_t)(ecx + 0x44u));
  /* 44c687 cmp eax, dword ptr [0x95a6d0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x95a6d0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c68d setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  goto L_44c690;
L_44c690:
  /* 44c690 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c692 jne 0x44c6c7 */ if (!zf) { goto L_44c6c7; }
  /* 44c694 mov al, byte ptr [esi + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x8u))) & 0xffu) << 0);
  /* 44c697 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c699 je 0x44c6b2 */ if (zf) { goto L_44c6b2; }
  /* 44c69b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44c69f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c6a0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 44c6a2 call 0x57de30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10194)) { c->esp -= 4; ST32(c->esp, 0x44c6a7u); f_57de30(c); RC_CHECKRET(0x44c6a7u, 0x57de30u, 0x44c6a7u); } else rc_native(c, 0x57de30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44c6a7 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 44c6aa mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 44c6ac push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44c6ad call 0x57e760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10195)) { c->esp -= 4; ST32(c->esp, 0x44c6b2u); f_57e760(c); RC_CHECKRET(0x44c6b2u, 0x57e760u, 0x44c6b2u); } else rc_native(c, 0x57e760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_44c6b2:
  /* 44c6b2 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 44c6b5 cmp dword ptr [eax + 0xf0], edi */ { uint32_t A = (uint32_t)(eax + 0xf0u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c6bb je 0x44c6c7 */ if (zf) { goto L_44c6c7; }
  /* 44c6bd mov dword ptr [eax + 0xf0], edi */ ST32((uint32_t)(eax + 0xf0u), edi);
  /* 44c6c3 mov byte ptr [eax + 0x78], 0 */ ST8((uint32_t)(eax + 0x78u), 0x0u);
L_44c6c7:
  /* 44c6c7 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44c6ca dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 44c6cb jne 0x44c673 */ if (!zf) { BARRIER; goto L_44c673; }
  /* 44c6cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44c6ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c6cf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44c6d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c660u); RC_RETCHK(ebp, 0x44c660u); RC_RETCHK(esi, 0x44c660u); RC_RETCHK(edi, 0x44c660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c6e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2418);
  /* 44c6e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44c6e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44c6e8 push 0x82a9fa */ { uint32_t v = 0x82a9fau; esp -= 4; ST32(esp, v); }
  /* 44c6ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c6ee mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 44c6f2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44c6f9 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c6fc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c6fd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44c6fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c6ff mov esi, ecx */ esi = ecx;
  /* 44c701 call 0x6bd4a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x44c706u); fi_6bd4a0(c); RC_CHECKRET(0x44c706u, 0x6bd4a0u, 0x44c706u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x44c701u); }
  /* 44c706 mov ecx, esi */ ecx = esi;
  /* 44c708 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44c70du); fi_6bd4b0(c); RC_CHECKRET(0x44c70du, 0x6bd4b0u, 0x44c70du); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44c708u); }
  /* 44c70d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c70f je 0x44c80b */ if (zf) { goto L_44c80b; }
  /* 44c715 mov ecx, esi */ ecx = esi;
  /* 44c717 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44c71cu); fi_6bd4b0(c); RC_CHECKRET(0x44c71cu, 0x6bd4b0u, 0x44c71cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44c717u); }
  /* 44c71c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44c71e mov ecx, eax */ ecx = eax;
  /* 44c720 call dword ptr [edx + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44c726u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44c720u); }
  /* 44c726 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c728 je 0x44c80b */ if (zf) { goto L_44c80b; }
  /* 44c72e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c72f mov ecx, dword ptr [0x9591a4] */ ecx = LD32((uint32_t)(0x9591a4u));
  /* 44c735 mov eax, esp */ eax = esp;
  /* 44c737 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 44c73b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44c73d mov ecx, esi */ ecx = esi;
  /* 44c73f mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 44c747 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44c74cu); fi_6bd4c0(c); RC_CHECKRET(0x44c74cu, 0x6bd4c0u, 0x44c74cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44c747u); }
  /* 44c74c lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 44c74f mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 44c757 call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x44c75cu); f_6cdca0(c); RC_CHECKRET(0x44c75cu, 0x6cdca0u, 0x44c75cu); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44c757u); }
  /* 44c75c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c75e jne 0x44c80b */ if (!zf) { goto L_44c80b; }
  /* 44c764 mov ecx, esi */ ecx = esi;
  /* 44c766 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44c76bu); fi_6bd4b0(c); RC_CHECKRET(0x44c76bu, 0x6bd4b0u, 0x44c76bu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44c766u); }
  /* 44c76b mov edi, eax */ edi = eax;
  /* 44c76d mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44c770 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44c773 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c776 je 0x44c781 */ if (zf) { goto L_44c781; }
  /* 44c778 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44c77a mov ecx, edi */ ecx = edi;
  /* 44c77c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44c781u); f_4db590(c); RC_CHECKRET(0x44c781u, 0x4db590u, 0x44c781u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44c77cu); }
L_44c781:
  /* 44c781 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44c784 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 44c787 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44c78a fsub dword ptr [esi + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 44c78d mov ecx, esi */ ecx = esi;
  /* 44c78f fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 44c792 fsub dword ptr [esi + 0x34] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 44c795 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 44c797 fsub dword ptr [esi + 0x30] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 44c79a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 44c79e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 44c7a2 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 44c7a6 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44c7abu); fi_6bd4b0(c); RC_CHECKRET(0x44c7abu, 0x6bd4b0u, 0x44c7abu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44c7a6u); }
  /* 44c7ab mov edi, eax */ edi = eax;
  /* 44c7ad mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 44c7b0 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44c7b3 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c7b5 je 0x44c7c0 */ if (zf) { goto L_44c7c0; }
  /* 44c7b7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44c7b9 mov ecx, edi */ ecx = edi;
  /* 44c7bb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44c7c0u); f_4db590(c); RC_CHECKRET(0x44c7c0u, 0x4db590u, 0x44c7c0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44c7bbu); }
L_44c7c0:
  /* 44c7c0 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 44c7c3 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44c7c6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c7c7 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 44c7cb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44c7cc lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 44c7d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c7d1 call 0x58ffe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10777)) { c->esp -= 4; ST32(c->esp, 0x44c7d6u); f_58ffe0(c); RC_CHECKRET(0x44c7d6u, 0x58ffe0u, 0x44c7d6u); } else rc_native(c, 0x58ffe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c7d1u); }
  /* 44c7d6 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 44c7da fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44c7de mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 44c7e4 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 44c7e8 mov ecx, dword ptr [ecx + 0xc0] */ ecx = LD32((uint32_t)(ecx + 0xc0u));
  /* 44c7ee fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44c7f2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c7f5 faddp st(1) */ s0 = s0 + s1; ;
  /* 44c7f7 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 44c7fb fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 44c7ff faddp st(1) */ s0 = s0 + s1; ;
  /* 44c801 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44c803 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 44c806 call 0x5739e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9981)) { c->esp -= 4; ST32(c->esp, 0x44c80bu); fi_5739e0(c); RC_CHECKRET(0x44c80bu, 0x5739e0u, 0x44c80bu); } else rc_native(c, 0x5739e0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x44c806u); }
L_44c80b:
  /* 44c80b mov ecx, esi */ ecx = esi;
  /* 44c80d call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x44c812u); fi_6bd4b0(c); RC_CHECKRET(0x44c812u, 0x6bd4b0u, 0x44c812u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44c80du); }
  /* 44c812 mov esi, eax */ esi = eax;
  /* 44c814 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44c816 mov ecx, esi */ ecx = esi;
  /* 44c818 call dword ptr [edx + 0x294] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44c81eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44c818u); }
  /* 44c81e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c820 je 0x44c833 */ if (zf) { goto L_44c833; }
  /* 44c822 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 44c824 mov ecx, esi */ ecx = esi;
  /* 44c826 call dword ptr [eax + 0x298] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44c82cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44c826u); }
  /* 44c82c mov ecx, eax */ ecx = eax;
  /* 44c82e call 0x4f2bc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6812)) { c->esp -= 4; ST32(c->esp, 0x44c833u); f_4f2bc0(c); RC_CHECKRET(0x44c833u, 0x4f2bc0u, 0x44c833u); } else rc_native(c, 0x4f2bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c82eu); }
L_44c833:
  /* 44c833 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 44c837 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44c838 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44c83f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c840 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c843 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44c6e0u); RC_RETCHK(edi, 0x44c6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44c850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2419);
  /* 44c850 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c851 mov ecx, dword ptr [0x9584c8] */ ecx = LD32((uint32_t)(0x9584c8u));
  /* 44c857 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c85a mov eax, esp */ eax = esp;
  /* 44c85c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44c85e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44c862 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44c866 mov dword ptr [eax + 4], 0x146 */ ST32((uint32_t)(eax + 0x4u), 0x146u);
  /* 44c86d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44c872u); f_6d6e20(c); RC_CHECKRET(0x44c872u, 0x6d6e20u, 0x44c872u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44c872 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44c873 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c850u); RC_RETCHK(ebp, 0x44c850u); RC_RETCHK(esi, 0x44c850u); RC_RETCHK(edi, 0x44c850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

