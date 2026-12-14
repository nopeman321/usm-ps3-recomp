#include "recomp.h"
#include "leaves.h"

void f_74fc70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22660);
  /* 74fc70 mov dword ptr [ecx], 0x8b38b8 */ ST32((uint32_t)(ecx), 0x8b38b8u);
  /* 74fc76 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_74fc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22661);
  /* 74fc80 mov eax, 0x4c417472 */ eax = 0x4c417472u;
  /* 74fc85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74fc80u); RC_RETCHK(edx, 0x74fc80u); RC_RETCHK(ebx, 0x74fc80u); RC_RETCHK(ebp, 0x74fc80u); RC_RETCHK(esi, 0x74fc80u); RC_RETCHK(edi, 0x74fc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74fc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22662);
  /* 74fc90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fc91 mov esi, ecx */ esi = ecx;
  /* 74fc93 call 0x74fcb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22663)) { c->esp -= 4; ST32(c->esp, 0x74fc98u); f_74fcb0(c); RC_CHECKRET(0x74fc98u, 0x74fcb0u, 0x74fc98u); } else rc_native(c, 0x74fcb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74fc98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74fc9d je 0x74fca8 */ if (zf) { goto L_74fca8; }
  /* 74fc9f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fca0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74fca5u); f_82207c(c); RC_CHECKRET(0x74fca5u, 0x82207cu, 0x74fca5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74fca5;
L_74fca8:
  /* 74fca8 mov eax, esi */ eax = esi;
  /* 74fcaa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74fcab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x74fc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74fca5:
  /* 74fca5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74fca8;
}

void f_74fcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22663);
  /* 74fcb0 mov dword ptr [ecx], 0x8b38e8 */ ST32((uint32_t)(ecx), 0x8b38e8u);
  /* 74fcb6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_74fcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22664);
  /* 74fcc0 mov eax, 0x444c4174 */ eax = 0x444c4174u;
  /* 74fcc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74fcc0u); RC_RETCHK(edx, 0x74fcc0u); RC_RETCHK(ebx, 0x74fcc0u); RC_RETCHK(ebp, 0x74fcc0u); RC_RETCHK(esi, 0x74fcc0u); RC_RETCHK(edi, 0x74fcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74fcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22665);
  /* 74fcd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fcd1 mov esi, ecx */ esi = ecx;
  /* 74fcd3 call 0x74fcf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22666)) { c->esp -= 4; ST32(c->esp, 0x74fcd8u); f_74fcf0(c); RC_CHECKRET(0x74fcd8u, 0x74fcf0u, 0x74fcd8u); } else rc_native(c, 0x74fcf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74fcd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74fcdd je 0x74fce8 */ if (zf) { goto L_74fce8; }
  /* 74fcdf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fce0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74fce5u); f_82207c(c); RC_CHECKRET(0x74fce5u, 0x82207cu, 0x74fce5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74fce5;
L_74fce8:
  /* 74fce8 mov eax, esi */ eax = esi;
  /* 74fcea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74fceb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x74fcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74fce5:
  /* 74fce5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74fce8;
}

void f_74fcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22666);
  /* 74fcf0 mov dword ptr [ecx], 0x8b3918 */ ST32((uint32_t)(ecx), 0x8b3918u);
  /* 74fcf6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_74fd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22667);
  /* 74fd00 mov eax, 0x4b546175 */ eax = 0x4b546175u;
  /* 74fd05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74fd00u); RC_RETCHK(edx, 0x74fd00u); RC_RETCHK(ebx, 0x74fd00u); RC_RETCHK(ebp, 0x74fd00u); RC_RETCHK(esi, 0x74fd00u); RC_RETCHK(edi, 0x74fd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74fd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22668);
  /* 74fd10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fd11 mov esi, ecx */ esi = ecx;
  /* 74fd13 call 0x74fd30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22669)) { c->esp -= 4; ST32(c->esp, 0x74fd18u); f_74fd30(c); RC_CHECKRET(0x74fd18u, 0x74fd30u, 0x74fd18u); } else rc_native(c, 0x74fd30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74fd18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74fd1d je 0x74fd28 */ if (zf) { goto L_74fd28; }
  /* 74fd1f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fd20 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74fd25u); f_82207c(c); RC_CHECKRET(0x74fd25u, 0x82207cu, 0x74fd25u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74fd25;
L_74fd28:
  /* 74fd28 mov eax, esi */ eax = esi;
  /* 74fd2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74fd2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x74fd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74fd25:
  /* 74fd25 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74fd28;
}

void f_74fd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22669);
  /* 74fd30 mov dword ptr [ecx], 0x8b3948 */ ST32((uint32_t)(ecx), 0x8b3948u);
  /* 74fd36 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_74fd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22670);
  /* 74fd40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 74fd42 push 0x8462c8 */ { uint32_t v = 0x8462c8u; esp -= 4; ST32(esp, v); }
  /* 74fd47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74fd4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74fd4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 74fd55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74fd56 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 74fd5a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fd5b mov esi, ecx */ esi = ecx;
  /* 74fd5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74fd5e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 74fd62 call 0x74f6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22605)) { c->esp -= 4; ST32(c->esp, 0x74fd67u); f_74f6f0(c); RC_CHECKRET(0x74fd67u, 0x74f6f0u, 0x74fd67u); } else rc_native(c, 0x74f6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 74fd67 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 74fd6a mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 74fd72 mov dword ptr [esi], 0x8b3978 */ ST32((uint32_t)(esi), 0x8b3978u);
  /* 74fd78 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x74fd7du); fi_74a9a0(c); RC_CHECKRET(0x74fd7du, 0x74a9a0u, 0x74fd7du); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 74fd7d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74fd81 mov eax, esi */ eax = esi;
  /* 74fd83 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74fd84 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74fd8b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74fd8e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x74fd40u); RC_RETCHK(ebx, 0x74fd40u); RC_RETCHK(ebp, 0x74fd40u); RC_RETCHK(esi, 0x74fd40u); RC_RETCHK(edi, 0x74fd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74fda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22671);
  /* 74fda0 mov eax, 0x41494556 */ eax = 0x41494556u;
  /* 74fda5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74fda0u); RC_RETCHK(edx, 0x74fda0u); RC_RETCHK(ebx, 0x74fda0u); RC_RETCHK(ebp, 0x74fda0u); RC_RETCHK(esi, 0x74fda0u); RC_RETCHK(edi, 0x74fda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74fdb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22672);
  /* 74fdb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fdb1 mov esi, ecx */ esi = ecx;
  /* 74fdb3 call 0x74fdd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22673)) { c->esp -= 4; ST32(c->esp, 0x74fdb8u); f_74fdd0(c); RC_CHECKRET(0x74fdb8u, 0x74fdd0u, 0x74fdb8u); } else rc_native(c, 0x74fdd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74fdb8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74fdbd je 0x74fdc8 */ if (zf) { goto L_74fdc8; }
  /* 74fdbf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fdc0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74fdc5u); f_82207c(c); RC_CHECKRET(0x74fdc5u, 0x82207cu, 0x74fdc5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74fdc5;
L_74fdc8:
  /* 74fdc8 mov eax, esi */ eax = esi;
  /* 74fdca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74fdcb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x74fdb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74fdc5:
  /* 74fdc5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74fdc8;
}

void f_74fdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22673);
  /* 74fdd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 74fdd2 push 0x8462c8 */ { uint32_t v = 0x8462c8u; esp -= 4; ST32(esp, v); }
  /* 74fdd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74fddd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74fdde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 74fde5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74fde6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fde7 mov esi, ecx */ esi = ecx;
  /* 74fde9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 74fded mov dword ptr [esi], 0x8b3978 */ ST32((uint32_t)(esi), 0x8b3978u);
  /* 74fdf3 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 74fdf6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 74fdfe call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x74fe03u); fi_74aad0(c); RC_CHECKRET(0x74fe03u, 0x74aad0u, 0x74fe03u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 74fe03 mov ecx, esi */ ecx = esi;
  /* 74fe05 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 74fe0d call 0x7691b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23340)) { c->esp -= 4; ST32(c->esp, 0x74fe12u); f_7691b0(c); RC_CHECKRET(0x74fe12u, 0x7691b0u, 0x74fe12u); } else rc_native(c, 0x7691b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74fe12 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74fe16 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74fe17 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74fe1e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74fe21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x74fdd0u); RC_RETCHK(edi, 0x74fdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74fe30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22674);
  /* 74fe30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 74fe32 push 0x8462c8 */ { uint32_t v = 0x8462c8u; esp -= 4; ST32(esp, v); }
  /* 74fe37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74fe3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74fe3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 74fe45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74fe46 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 74fe4a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fe4b mov esi, ecx */ esi = ecx;
  /* 74fe4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74fe4e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 74fe52 call 0x74f6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22605)) { c->esp -= 4; ST32(c->esp, 0x74fe57u); f_74f6f0(c); RC_CHECKRET(0x74fe57u, 0x74f6f0u, 0x74fe57u); } else rc_native(c, 0x74f6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 74fe57 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 74fe5a mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 74fe62 mov dword ptr [esi], 0x8b39a8 */ ST32((uint32_t)(esi), 0x8b39a8u);
  /* 74fe68 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x74fe6du); fi_74a9a0(c); RC_CHECKRET(0x74fe6du, 0x74a9a0u, 0x74fe6du); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 74fe6d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74fe71 mov eax, esi */ eax = esi;
  /* 74fe73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74fe74 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74fe7b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74fe7e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x74fe30u); RC_RETCHK(ebx, 0x74fe30u); RC_RETCHK(ebp, 0x74fe30u); RC_RETCHK(esi, 0x74fe30u); RC_RETCHK(edi, 0x74fe30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74fe90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22675);
  /* 74fe90 mov eax, 0x4149454d */ eax = 0x4149454du;
  /* 74fe95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74fe90u); RC_RETCHK(edx, 0x74fe90u); RC_RETCHK(ebx, 0x74fe90u); RC_RETCHK(ebp, 0x74fe90u); RC_RETCHK(esi, 0x74fe90u); RC_RETCHK(edi, 0x74fe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74fea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22676);
  /* 74fea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fea1 mov esi, ecx */ esi = ecx;
  /* 74fea3 call 0x74fec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22677)) { c->esp -= 4; ST32(c->esp, 0x74fea8u); f_74fec0(c); RC_CHECKRET(0x74fea8u, 0x74fec0u, 0x74fea8u); } else rc_native(c, 0x74fec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74fea8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74fead je 0x74feb8 */ if (zf) { goto L_74feb8; }
  /* 74feaf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74feb0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74feb5u); f_82207c(c); RC_CHECKRET(0x74feb5u, 0x82207cu, 0x74feb5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74feb5;
L_74feb8:
  /* 74feb8 mov eax, esi */ eax = esi;
  /* 74feba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74febb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x74fea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74feb5:
  /* 74feb5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74feb8;
}

void f_74fec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22677);
  /* 74fec0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 74fec2 push 0x8462c8 */ { uint32_t v = 0x8462c8u; esp -= 4; ST32(esp, v); }
  /* 74fec7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74fecd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74fece mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 74fed5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74fed6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74fed7 mov esi, ecx */ esi = ecx;
  /* 74fed9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 74fedd mov dword ptr [esi], 0x8b39a8 */ ST32((uint32_t)(esi), 0x8b39a8u);
  /* 74fee3 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 74fee6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 74feee call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x74fef3u); fi_74aad0(c); RC_CHECKRET(0x74fef3u, 0x74aad0u, 0x74fef3u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 74fef3 mov ecx, esi */ ecx = esi;
  /* 74fef5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 74fefd call 0x7691b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23340)) { c->esp -= 4; ST32(c->esp, 0x74ff02u); f_7691b0(c); RC_CHECKRET(0x74ff02u, 0x7691b0u, 0x74ff02u); } else rc_native(c, 0x7691b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74ff02 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74ff06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74ff07 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74ff0e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74ff11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x74fec0u); RC_RETCHK(edi, 0x74fec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74ff20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22678);
  /* 74ff20 mov eax, 0x41494550 */ eax = 0x41494550u;
  /* 74ff25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74ff20u); RC_RETCHK(edx, 0x74ff20u); RC_RETCHK(ebx, 0x74ff20u); RC_RETCHK(ebp, 0x74ff20u); RC_RETCHK(esi, 0x74ff20u); RC_RETCHK(edi, 0x74ff20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74ff30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22679);
  /* 74ff30 call 0x768fc0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23334)) { c->esp -= 4; ST32(c->esp, 0x74ff35u); fi_768fc0(c); RC_CHECKRET(0x74ff35u, 0x768fc0u, 0x74ff35u); } else rc_native(c, 0x768fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 74ff35 cmp eax, dword ptr [esp + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74ff39 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 74ff3c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x74ff30u); RC_RETCHK(edx, 0x74ff30u); RC_RETCHK(ebx, 0x74ff30u); RC_RETCHK(ebp, 0x74ff30u); RC_RETCHK(esi, 0x74ff30u); RC_RETCHK(edi, 0x74ff30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74ff40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22680);
  /* 74ff40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74ff41 mov esi, ecx */ esi = ecx;
  /* 74ff43 call 0x74ff60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22681)) { c->esp -= 4; ST32(c->esp, 0x74ff48u); f_74ff60(c); RC_CHECKRET(0x74ff48u, 0x74ff60u, 0x74ff48u); } else rc_native(c, 0x74ff60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74ff48 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74ff4d je 0x74ff58 */ if (zf) { goto L_74ff58; }
  /* 74ff4f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74ff50 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74ff55u); f_82207c(c); RC_CHECKRET(0x74ff55u, 0x82207cu, 0x74ff55u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74ff55;
L_74ff58:
  /* 74ff58 mov eax, esi */ eax = esi;
  /* 74ff5a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74ff5b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x74ff40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74ff55:
  /* 74ff55 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74ff58;
}

void f_74ff60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22681);
  /* 74ff60 mov dword ptr [ecx], 0x8b39d8 */ ST32((uint32_t)(ecx), 0x8b39d8u);
  /* 74ff66 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_74ff70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22682);
  /* 74ff70 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 74ff74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74ff75 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 74ff77 lea eax, [ecx + 0x70] */ eax = (uint32_t)(ecx + 0x70u);
  /* 74ff7a mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 74ff7c mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 74ff7f mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 74ff82 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 74ff85 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 74ff88 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 74ff8c mov dword ptr [ecx + 0x7c], eax */ ST32((uint32_t)(ecx + 0x7cu), eax);
  /* 74ff8f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74ff90 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x74ff70u); RC_RETCHK(ebx, 0x74ff70u); RC_RETCHK(ebp, 0x74ff70u); RC_RETCHK(esi, 0x74ff70u); RC_RETCHK(edi, 0x74ff70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_74ffa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22683);
  /* 74ffa0 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74ffa3 jmp 0x74a850 */ SYNC_OUT; rc_tail(c, 0x74a850u); return;
}

void f_74ffb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22684);
  /* 74ffb0 mov eax, ecx */ eax = ecx;
  /* 74ffb2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74ffb4 mov dword ptr [eax], 0xa */ ST32((uint32_t)(eax), 0xau);
  /* 74ffba mov dword ptr [eax + 4], 0xbf800000 */ ST32((uint32_t)(eax + 0x4u), 0xbf800000u);
  /* 74ffc1 mov dword ptr [eax + 8], 0x7f7fffff */ ST32((uint32_t)(eax + 0x8u), 0x7f7fffffu);
  /* 74ffc8 mov dword ptr [eax + 0xc], 1 */ ST32((uint32_t)(eax + 0xcu), 0x1u);
  /* 74ffcf mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 74ffd2 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 74ffd5 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 74ffd8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x74ffb0u); RC_RETCHK(ebx, 0x74ffb0u); RC_RETCHK(ebp, 0x74ffb0u); RC_RETCHK(esi, 0x74ffb0u); RC_RETCHK(edi, 0x74ffb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_74ffe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22685);
  /* 74ffe0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74ffe1 mov esi, ecx */ esi = ecx;
  /* 74ffe3 call 0x769520 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23347)) { c->esp -= 4; ST32(c->esp, 0x74ffe8u); fi_769520(c); RC_CHECKRET(0x74ffe8u, 0x769520u, 0x74ffe8u); } else rc_native(c, 0x769520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 74ffe8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74ffea mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 74ffed mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 74fff0 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 74fff3 mov eax, esi */ eax = esi;
  /* 74fff5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74fff6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x74ffe0u); RC_RETCHK(ebx, 0x74ffe0u); RC_RETCHK(ebp, 0x74ffe0u); RC_RETCHK(esi, 0x74ffe0u); RC_RETCHK(edi, 0x74ffe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_750000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22686);
  /* 750000 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 750004 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750005 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750006 mov esi, ecx */ esi = ecx;
  /* 750008 call 0x769540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23348)) { c->esp -= 4; ST32(c->esp, 0x75000du); fi_769540(c); RC_CHECKRET(0x75000du, 0x769540u, 0x75000du); } else rc_native(c, 0x769540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 75000d mov eax, esi */ eax = esi;
  /* 75000f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750010 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x750000u); RC_RETCHK(edx, 0x750000u); RC_RETCHK(ebx, 0x750000u); RC_RETCHK(ebp, 0x750000u); RC_RETCHK(esi, 0x750000u); RC_RETCHK(edi, 0x750000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_750020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22687);
  /* 750020 jmp 0x769550 */ SYNC_OUT; rc_tail(c, 0x769550u); return;
}

void f_750030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22688);
  /* 750030 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x750030u); RC_RETCHK(ecx, 0x750030u); RC_RETCHK(edx, 0x750030u); RC_RETCHK(ebx, 0x750030u); RC_RETCHK(ebp, 0x750030u); RC_RETCHK(esi, 0x750030u); RC_RETCHK(edi, 0x750030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_750040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22689);
  /* 750040 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x750040u); RC_RETCHK(ecx, 0x750040u); RC_RETCHK(edx, 0x750040u); RC_RETCHK(ebx, 0x750040u); RC_RETCHK(ebp, 0x750040u); RC_RETCHK(esi, 0x750040u); RC_RETCHK(edi, 0x750040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_750050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22690);
  /* 750050 movzx eax, word ptr [esp + 4] */ eax = (LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 750055 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 750058 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 75005b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 75005f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 750061 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750050u); RC_RETCHK(ebp, 0x750050u); RC_RETCHK(esi, 0x750050u); RC_RETCHK(edi, 0x750050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_75005d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22691);
  /* 75005d and al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 75005f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 750061 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x75005du); RC_RETCHK(edx, 0x75005du); RC_RETCHK(ebx, 0x75005du); RC_RETCHK(ebp, 0x75005du); RC_RETCHK(esi, 0x75005du); RC_RETCHK(edi, 0x75005du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_750070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22692);
  /* 750070 movzx eax, word ptr [esp + 4] */ eax = (LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 750075 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 750078 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 75007b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 75007f mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 750082 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750070u); RC_RETCHK(ebp, 0x750070u); RC_RETCHK(esi, 0x750070u); RC_RETCHK(edi, 0x750070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_75007d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22693);
  /* 75007d and al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 75007f mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 750082 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x75007du); RC_RETCHK(edx, 0x75007du); RC_RETCHK(ebx, 0x75007du); RC_RETCHK(ebp, 0x75007du); RC_RETCHK(esi, 0x75007du); RC_RETCHK(edi, 0x75007du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_750090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22694);
  /* 750090 movzx eax, word ptr [esp + 4] */ eax = (LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 750095 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 750098 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 75009b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 75009f mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 7500a2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750090u); RC_RETCHK(ebp, 0x750090u); RC_RETCHK(esi, 0x750090u); RC_RETCHK(edi, 0x750090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7500b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22695);
  /* 7500b0 movzx edx, word ptr [esp + 4] */ edx = (LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 7500b5 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7500b8 movzx eax, byte ptr [esp + 8] */ eax = (LD8((uint32_t)(esp + 0x8u)) & 0xffffffffu);
  /* 7500bd mov edx, dword ptr [ecx + edx*4] */ edx = LD32((uint32_t)(ecx + edx*4));
  /* 7500c0 mov dword ptr [edx + 0x10], eax */ ST32((uint32_t)(edx + 0x10u), eax);
  /* 7500c3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7500b0u); RC_RETCHK(ebp, 0x7500b0u); RC_RETCHK(esi, 0x7500b0u); RC_RETCHK(edi, 0x7500b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7500d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22696);
  /* 7500d0 movzx eax, word ptr [esp + 4] */ eax = (LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 7500d5 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7500d8 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 7500db mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7500df mov dword ptr [edx + 0x14], eax */ ST32((uint32_t)(edx + 0x14u), eax);
  /* 7500e2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7500d0u); RC_RETCHK(ebp, 0x7500d0u); RC_RETCHK(esi, 0x7500d0u); RC_RETCHK(edi, 0x7500d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7500f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22697);
  /* 7500f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7500f1 mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 7500f4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7500f5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7500f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7500f7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7500f9 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7500fb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7500fc mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 750100 jle 0x750141 */ if ((zf|(sf!=of))) { goto L_750141; }
  /* 750102 mov ebx, dword ptr [ecx + 0x1c] */ ebx = LD32((uint32_t)(ecx + 0x1cu));
  /* 750105 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 750109 lea esp, [esp] */ esp = (uint32_t)(esp);
L_750110:
  /* 750110 movzx esi, ax */ esi = ((eax & 0xffffu) & 0xffffffffu);
  /* 750113 mov esi, dword ptr [ebx + esi*4] */ esi = LD32((uint32_t)(ebx + esi*4));
  /* 750116 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750118 mov ecx, edi */ ecx = edi;
  /* 75011a sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 75011c lea esp, [esp] */ esp = (uint32_t)(esp);
L_750120:
  /* 750120 mov ebp, dword ptr [esi + ecx] */ ebp = LD32((uint32_t)(esi + ecx));
  /* 750123 cmp ebp, dword ptr [ecx] */ { uint32_t a = ebp, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750125 jne 0x750138 */ if (!zf) { goto L_750138; }
  /* 750127 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750128 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 75012b cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75012e jl 0x750120 */ if ((sf!=of)) { BARRIER; goto L_750120; }
  /* 750130 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750131 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750132 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750133 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750134 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 750135 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7500f0u); RC_RETCHK(ebp, 0x7500f0u); RC_RETCHK(esi, 0x7500f0u); RC_RETCHK(edi, 0x7500f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750138:
  /* 750138 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 75013c inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 75013d cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75013f jl 0x750110 */ if ((sf!=of)) { BARRIER; goto L_750110; }
L_750141:
  /* 750141 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750142 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750143 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750144 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 750147 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750148 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 750149 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7500f0u); RC_RETCHK(ebp, 0x7500f0u); RC_RETCHK(esi, 0x7500f0u); RC_RETCHK(edi, 0x7500f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22698);
  /* 750150 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 750153 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 750157 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750158 movzx esi, word ptr [esp + 8] */ esi = (LD16((uint32_t)(esp + 0x8u)) & 0xffffffffu);
  /* 75015d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75015e mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 750160 shl esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 750163 mov eax, dword ptr [esi + eax] */ eax = LD32((uint32_t)(esi + eax));
  /* 750166 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 750168 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 75016b mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 75016e mov edi, dword ptr [edx + 8] */ edi = LD32((uint32_t)(edx + 0x8u));
  /* 750171 mov dword ptr [eax + 8], edi */ ST32((uint32_t)(eax + 0x8u), edi);
  /* 750174 mov edi, dword ptr [edx + 0xc] */ edi = LD32((uint32_t)(edx + 0xcu));
  /* 750177 mov dword ptr [eax + 0xc], edi */ ST32((uint32_t)(eax + 0xcu), edi);
  /* 75017a mov edi, dword ptr [edx + 0x10] */ edi = LD32((uint32_t)(edx + 0x10u));
  /* 75017d mov dword ptr [eax + 0x10], edi */ ST32((uint32_t)(eax + 0x10u), edi);
  /* 750180 mov edi, dword ptr [edx + 0x14] */ edi = LD32((uint32_t)(edx + 0x14u));
  /* 750183 mov dword ptr [eax + 0x14], edi */ ST32((uint32_t)(eax + 0x14u), edi);
  /* 750186 mov edi, dword ptr [edx + 0x18] */ edi = LD32((uint32_t)(edx + 0x18u));
  /* 750189 mov dword ptr [eax + 0x18], edi */ ST32((uint32_t)(eax + 0x18u), edi);
  /* 75018c mov edx, dword ptr [edx + 0x1c] */ edx = LD32((uint32_t)(edx + 0x1cu));
  /* 75018f mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 750192 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 750195 mov edx, dword ptr [eax + esi] */ edx = LD32((uint32_t)(eax + esi));
  /* 750198 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 75019c mov dword ptr [edx + 0x20], eax */ ST32((uint32_t)(edx + 0x20u), eax);
  /* 75019f mov edx, dword ptr [ecx + 0x1c] */ edx = LD32((uint32_t)(ecx + 0x1cu));
  /* 7501a2 mov eax, dword ptr [edx + esi] */ eax = LD32((uint32_t)(edx + esi));
  /* 7501a5 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 7501a9 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 7501ac mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 7501af mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 7501b2 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 7501b6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7501b7 mov dword ptr [ecx + 0x28], edx */ ST32((uint32_t)(ecx + 0x28u), edx);
  /* 7501ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7501bb ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x750150u); RC_RETCHK(ebp, 0x750150u); RC_RETCHK(esi, 0x750150u); RC_RETCHK(edi, 0x750150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_75016b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22699);
  /* 75016b mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 75016e mov edi, dword ptr [edx + 8] */ edi = LD32((uint32_t)(edx + 0x8u));
  /* 750171 mov dword ptr [eax + 8], edi */ ST32((uint32_t)(eax + 0x8u), edi);
  /* 750174 mov edi, dword ptr [edx + 0xc] */ edi = LD32((uint32_t)(edx + 0xcu));
  /* 750177 mov dword ptr [eax + 0xc], edi */ ST32((uint32_t)(eax + 0xcu), edi);
  /* 75017a mov edi, dword ptr [edx + 0x10] */ edi = LD32((uint32_t)(edx + 0x10u));
  /* 75017d mov dword ptr [eax + 0x10], edi */ ST32((uint32_t)(eax + 0x10u), edi);
  /* 750180 mov edi, dword ptr [edx + 0x14] */ edi = LD32((uint32_t)(edx + 0x14u));
  /* 750183 mov dword ptr [eax + 0x14], edi */ ST32((uint32_t)(eax + 0x14u), edi);
  /* 750186 mov edi, dword ptr [edx + 0x18] */ edi = LD32((uint32_t)(edx + 0x18u));
  /* 750189 mov dword ptr [eax + 0x18], edi */ ST32((uint32_t)(eax + 0x18u), edi);
  /* 75018c mov edx, dword ptr [edx + 0x1c] */ edx = LD32((uint32_t)(edx + 0x1cu));
  /* 75018f mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 750192 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 750195 mov edx, dword ptr [eax + esi] */ edx = LD32((uint32_t)(eax + esi));
  /* 750198 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 75019c mov dword ptr [edx + 0x20], eax */ ST32((uint32_t)(edx + 0x20u), eax);
  /* 75019f mov edx, dword ptr [ecx + 0x1c] */ edx = LD32((uint32_t)(ecx + 0x1cu));
  /* 7501a2 mov eax, dword ptr [edx + esi] */ eax = LD32((uint32_t)(edx + esi));
  /* 7501a5 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 7501a9 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 7501ac mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 7501af mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 7501b2 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 7501b6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7501b7 mov dword ptr [ecx + 0x28], edx */ ST32((uint32_t)(ecx + 0x28u), edx);
  /* 7501ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7501bb ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x75016bu); RC_RETCHK(ebp, 0x75016bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_7501c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22700);
  /* 7501c0 movzx edx, word ptr [esp + 4] */ edx = (LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 7501c5 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7501c8 movzx eax, byte ptr [esp + 8] */ eax = (LD8((uint32_t)(esp + 0x8u)) & 0xffffffffu);
  /* 7501cd mov edx, dword ptr [ecx + edx*4] */ edx = LD32((uint32_t)(ecx + edx*4));
  /* 7501d0 mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 7501d3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7501c0u); RC_RETCHK(ebp, 0x7501c0u); RC_RETCHK(esi, 0x7501c0u); RC_RETCHK(edi, 0x7501c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7501e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22701);
  /* 7501e0 movzx eax, word ptr [esp + 4] */ eax = (LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 7501e5 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7501e8 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 7501eb mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 7501ee test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7501f0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 7501f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7501e0u); RC_RETCHK(ebp, 0x7501e0u); RC_RETCHK(esi, 0x7501e0u); RC_RETCHK(edi, 0x7501e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_750200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22702);
  /* 750200 jmp 0x769580 */ goto L_769580;
L_769580:
  /* 769580 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x750200u); RC_RETCHK(ecx, 0x750200u); RC_RETCHK(edx, 0x750200u); RC_RETCHK(ebx, 0x750200u); RC_RETCHK(ebp, 0x750200u); RC_RETCHK(esi, 0x750200u); RC_RETCHK(edi, 0x750200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_750210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22703);
  /* 750210 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750211 movzx esi, word ptr [esp + 8] */ esi = (LD16((uint32_t)(esp + 0x8u)) & 0xffffffffu);
  /* 750216 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750217 mov edi, ecx */ edi = ecx;
  /* 750219 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 75021c shl esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 75021f mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 750222 mov ecx, dword ptr [ecx + 0x18] */ ecx = LD32((uint32_t)(ecx + 0x18u));
  /* 750225 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750227 je 0x750240 */ if (zf) { goto L_750240; }
  /* 750229 call 0x752370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22780)) { c->esp -= 4; ST32(c->esp, 0x75022eu); f_752370(c); RC_CHECKRET(0x75022eu, 0x752370u, 0x75022eu); } else rc_native(c, 0x752370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 75022e mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 750231 mov eax, dword ptr [edx + esi] */ eax = LD32((uint32_t)(edx + esi));
  /* 750234 mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 750237 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750238 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x75023du); f_74a600(c); RC_CHECKRET(0x75023du, 0x74a600u, 0x75023du); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 75023d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750240:
  /* 750240 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 750243 mov eax, dword ptr [edx + esi] */ eax = LD32((uint32_t)(edx + esi));
  /* 750246 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 75024a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75024b mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 75024e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75024f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x750210u); RC_RETCHK(edi, 0x750210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22704);
  /* 750260 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 750264 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750265 movzx esi, word ptr [esp + 8] */ esi = (LD16((uint32_t)(esp + 0x8u)) & 0xffffffffu);
  /* 75026a shl esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 75026d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75026e mov edi, ecx */ edi = ecx;
  /* 750270 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 750273 mov ecx, dword ptr [esi + eax] */ ecx = LD32((uint32_t)(esi + eax));
  /* 750276 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 750278 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 75027b mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 75027e mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 750282 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 750285 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 750288 mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 75028b mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 75028f movzx eax, byte ptr [esp + 0x24] */ eax = (LD8((uint32_t)(esp + 0x24u)) & 0xffffffffu);
  /* 750294 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 750297 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 75029a mov edx, dword ptr [ecx + esi] */ edx = LD32((uint32_t)(ecx + esi));
  /* 75029d mov dword ptr [edx + 0x10], eax */ ST32((uint32_t)(edx + 0x10u), eax);
  /* 7502a0 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 7502a3 mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 7502a6 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 7502a9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7502ab je 0x7502cf */ if (zf) { goto L_7502cf; }
  /* 7502ad mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 7502b0 mov eax, dword ptr [edx + esi] */ eax = LD32((uint32_t)(edx + esi));
  /* 7502b3 mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 7502b6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7502b8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7502ba call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7502bdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7502bd mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 7502c0 mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 7502c3 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 7502c6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7502c7 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x7502ccu); f_74a600(c); RC_CHECKRET(0x7502ccu, 0x74a600u, 0x7502ccu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7502cc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7502cf:
  /* 7502cf mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 7502d2 mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 7502d5 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 7502d9 mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 7502dc mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 7502df mov ecx, dword ptr [eax + esi] */ ecx = LD32((uint32_t)(eax + esi));
  /* 7502e2 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 7502e5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7502e7 je 0x750309 */ if (zf) { goto L_750309; }
  /* 7502e9 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 7502ec mov eax, dword ptr [edx + esi] */ eax = LD32((uint32_t)(edx + esi));
  /* 7502ef mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 7502f2 call 0x752370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22780)) { c->esp -= 4; ST32(c->esp, 0x7502f7u); f_752370(c); RC_CHECKRET(0x7502f7u, 0x752370u, 0x7502f7u); } else rc_native(c, 0x752370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7502f7 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 7502fa mov edx, dword ptr [ecx + esi] */ edx = LD32((uint32_t)(ecx + esi));
  /* 7502fd mov eax, dword ptr [edx + 0x18] */ eax = LD32((uint32_t)(edx + 0x18u));
  /* 750300 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750301 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x750306u); f_74a600(c); RC_CHECKRET(0x750306u, 0x74a600u, 0x750306u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750306 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750309:
  /* 750309 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 75030c mov edx, dword ptr [ecx + esi] */ edx = LD32((uint32_t)(ecx + esi));
  /* 75030f mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 750313 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750314 mov dword ptr [edx + 0x18], eax */ ST32((uint32_t)(edx + 0x18u), eax);
  /* 750317 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750318 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(esi, 0x750260u); RC_RETCHK(edi, 0x750260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22705);
  /* 750320 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 750322 push 0x84630b */ { uint32_t v = 0x84630bu; esp -= 4; ST32(esp, v); }
  /* 750327 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75032d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75032e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 750335 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750336 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750337 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 750338 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750339 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75033a mov edi, ecx */ edi = ecx;
  /* 75033c mov ebp, dword ptr [edi + 0x18] */ ebp = LD32((uint32_t)(edi + 0x18u));
  /* 75033f push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 750341 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x750346u); f_822046(c); RC_CHECKRET(0x750346u, 0x822046u, 0x750346u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 750346 mov esi, eax */ esi = eax;
  /* 750348 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75034b mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 75034f xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 750351 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750353 mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 750357 je 0x75036b */ if (zf) { goto L_75036b; }
  /* 750359 mov ecx, esi */ ecx = esi;
  /* 75035b call 0x769520 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23347)) { c->esp -= 4; ST32(c->esp, 0x750360u); fi_769520(c); RC_CHECKRET(0x750360u, 0x769520u, 0x750360u); } else rc_native(c, 0x769520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 750360 mov dword ptr [esi + 0x20], ebx */ ST32((uint32_t)(esi + 0x20u), ebx);
  /* 750363 mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
  /* 750366 mov dword ptr [esi + 0x28], ebx */ ST32((uint32_t)(esi + 0x28u), ebx);
  /* 750369 jmp 0x75036d */ goto L_75036d;
L_75036b:
  /* 75036b xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_75036d:
  /* 75036d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75036e lea ecx, [edi + 0x14] */ ecx = (uint32_t)(edi + 0x14u);
  /* 750371 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 750379 call 0x7523f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22783)) { c->esp -= 4; ST32(c->esp, 0x75037eu); f_7523f0(c); RC_CHECKRET(0x75037eu, 0x7523f0u, 0x75037eu); } else rc_native(c, 0x7523f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 75037e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 750382 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750383 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750384 mov eax, ebp */ eax = ebp;
  /* 750386 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750387 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750388 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75038f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750392 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x750320u); RC_RETCHK(ebp, 0x750320u); RC_RETCHK(esi, 0x750320u); RC_RETCHK(edi, 0x750320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7503a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22706);
  /* 7503a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7503a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7503a5 mov esi, ecx */ esi = ecx;
  /* 7503a7 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 7503aa cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7503ac jge 0x750443 */ if ((sf==of)) { goto L_750443; }
  /* 7503b2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7503b3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7503b4 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7503b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7503b7 mov ebp, eax */ ebp = eax;
  /* 7503b9 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7503bb jmp 0x7503c0 */ goto L_7503c0;
L_7503c0:
  /* 7503c0 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 7503c2 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x7503c7u); f_822046(c); RC_CHECKRET(0x7503c7u, 0x822046u, 0x7503c7u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7503c7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7503ca cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7503cc je 0x7503f6 */ if (zf) { goto L_7503f6; }
  /* 7503ce mov dword ptr [eax], 0xa */ ST32((uint32_t)(eax), 0xau);
  /* 7503d4 mov dword ptr [eax + 4], 0xbf800000 */ ST32((uint32_t)(eax + 0x4u), 0xbf800000u);
  /* 7503db mov dword ptr [eax + 8], 0x7f7fffff */ ST32((uint32_t)(eax + 0x8u), 0x7f7fffffu);
  /* 7503e2 mov dword ptr [eax + 0xc], 1 */ ST32((uint32_t)(eax + 0xcu), 0x1u);
  /* 7503e9 mov dword ptr [eax + 0x10], ebx */ ST32((uint32_t)(eax + 0x10u), ebx);
  /* 7503ec mov dword ptr [eax + 0x14], ebx */ ST32((uint32_t)(eax + 0x14u), ebx);
  /* 7503ef mov dword ptr [eax + 0x18], ebx */ ST32((uint32_t)(eax + 0x18u), ebx);
  /* 7503f2 mov edi, eax */ edi = eax;
  /* 7503f4 jmp 0x7503f8 */ goto L_7503f8;
L_7503f6:
  /* 7503f6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  goto L_7503f8;
L_7503f8:
  /* 7503f8 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 7503fb cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7503fe je 0x75040f */ if (zf) { goto L_75040f; }
  /* 750400 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 750403 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750404 mov ecx, esi */ ecx = esi;
  /* 750406 call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x75040bu); fi_763c50(c); RC_CHECKRET(0x75040bu, 0x763c50u, 0x75040bu); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 75040b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75040d je 0x750424 */ if (zf) { goto L_750424; }
L_75040f:
  /* 75040f mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 750412 shr edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 750415 lea eax, [edx*8 + 8] */ eax = (uint32_t)(edx*8 + 0x8u);
  /* 75041c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75041d mov ecx, esi */ ecx = esi;
  /* 75041f call 0x765300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(23124)) { c->esp -= 4; ST32(c->esp, 0x750424u); f_765300(c); RC_CHECKRET(0x750424u, 0x765300u, 0x750424u); } else rc_native(c, 0x765300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_750424:
  /* 750424 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 750427 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 75042a mov dword ptr [edx + ecx*4], ebx */ ST32((uint32_t)(edx + ecx*4), ebx);
  /* 75042d mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 750430 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 750431 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 750432 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 750435 mov eax, ecx */ eax = ecx;
  /* 750437 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 75043a mov dword ptr [ecx + eax*4 - 4], edi */ ST32((uint32_t)(ecx + eax*4 + 0xfffffffcu), edi);
  /* 75043e jne 0x7503c0 */ if (!zf) { BARRIER; goto L_7503c0; }
  /* 750440 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750441 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750442 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_750443:
  /* 750443 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750444 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x7503a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22707);
  /* 750450 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750451 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750452 mov esi, ecx */ esi = ecx;
  /* 750454 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 750457 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 750459 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x75045eu); f_822046(c); RC_CHECKRET(0x75045eu, 0x822046u, 0x75045eu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 75045e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 750460 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750463 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750465 je 0x750498 */ if (zf) { goto L_750498; }
  /* 750467 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 75046a mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 75046d mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 750470 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750471 mov ecx, esi */ ecx = esi;
  /* 750473 mov dword ptr [eax], 0xa */ ST32((uint32_t)(eax), 0xau);
  /* 750479 mov dword ptr [eax + 4], 0xbf800000 */ ST32((uint32_t)(eax + 0x4u), 0xbf800000u);
  /* 750480 mov dword ptr [eax + 8], 0x7f7fffff */ ST32((uint32_t)(eax + 0x8u), 0x7f7fffffu);
  /* 750487 mov dword ptr [eax + 0xc], 1 */ ST32((uint32_t)(eax + 0xcu), 0x1u);
  /* 75048e call 0x7523f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22783)) { c->esp -= 4; ST32(c->esp, 0x750493u); f_7523f0(c); RC_CHECKRET(0x750493u, 0x7523f0u, 0x750493u); } else rc_native(c, 0x7523f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 750493 mov eax, edi */ eax = edi;
  /* 750495 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750496 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750497 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x750450u); RC_RETCHK(edi, 0x750450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750498:
  /* 750498 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 75049a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75049b mov ecx, esi */ ecx = esi;
  /* 75049d call 0x7523f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22783)) { c->esp -= 4; ST32(c->esp, 0x7504a2u); f_7523f0(c); RC_CHECKRET(0x7504a2u, 0x7523f0u, 0x7504a2u); } else rc_native(c, 0x7523f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7504a2 mov eax, edi */ eax = edi;
  /* 7504a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7504a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7504a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x750450u); RC_RETCHK(edi, 0x750450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7504b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22708);
  /* 7504b0 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7504b3 jmp 0x750ac0 */ goto L_750ac0;
L_750ac0:
  /* 750ac0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750ac1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 750ac5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750ac6 mov esi, ecx */ esi = ecx;
  /* 750ac8 cmp ebx, dword ptr [esi + 0xc] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750acb jbe 0x750aff */ if ((cf|zf)) { goto L_750aff; }
  /* 750acd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750ace call 0x765300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(23124)) { c->esp -= 4; ST32(c->esp, 0x750ad3u); f_765300(c); RC_CHECKRET(0x750ad3u, 0x765300u, 0x750ad3u); } else rc_native(c, 0x765300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 750ad3 cmp ebx, dword ptr [esi + 4] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750ad6 jbe 0x750b2e */ if ((cf|zf)) { goto L_750b2e; }
  /* 750ad8 jmp 0x750ae0 */ goto L_750ae0;
L_750ae0:
  /* 750ae0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750ae3 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 750ae6 mov dword ptr [ecx + eax*4], 0 */ ST32((uint32_t)(ecx + eax*4), 0x0u);
  /* 750aed mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 750af0 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 750af1 mov eax, ecx */ eax = ecx;
  /* 750af3 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750af5 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 750af8 ja 0x750ae0 */ if (!(cf|zf)) { BARRIER; goto L_750ae0; }
  /* 750afa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750afb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750afc ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750aff:
  /* 750aff cmp ebx, dword ptr [esi + 4] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750b02 jae 0x750b2e */ if (!cf) { goto L_750b2e; }
  /* 750b04 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_750b05:
  /* 750b05 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 750b08 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 750b0b dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 750b0c mov eax, ecx */ eax = ecx;
  /* 750b0e mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 750b11 mov edi, dword ptr [edx + eax*4] */ edi = LD32((uint32_t)(edx + eax*4));
  /* 750b14 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750b16 je 0x750b28 */ if (zf) { goto L_750b28; }
  /* 750b18 mov ecx, edi */ ecx = edi;
  /* 750b1a call 0x750200 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22702)) { c->esp -= 4; ST32(c->esp, 0x750b1fu); fi_750200(c); RC_CHECKRET(0x750b1fu, 0x750200u, 0x750b1fu); } else rc_native(c, 0x750200u); SYNC_IN_SEL(esp = c->esp);
  /* 750b1f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750b20 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x750b25u); f_82207c(c); RC_CHECKRET(0x750b25u, 0x82207cu, 0x750b25u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750b25 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750b28:
  /* 750b28 cmp ebx, dword ptr [esi + 4] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750b2b jb 0x750b05 */ if (cf) { BARRIER; goto L_750b05; }
  /* 750b2d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  goto L_750b2e;
L_750b2e:
  /* 750b2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750b2f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750b30 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_7504c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22709);
  /* 7504c0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7504c1 mov ebp, esp */ ebp = esp;
  /* 7504c3 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7504c6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7504c8 push 0x84635a */ { uint32_t v = 0x84635au; esp -= 4; ST32(esp, v); }
  /* 7504cd mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7504d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7504d4 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7504db sub esp, 0x410 */ { uint32_t a = esp, b = 0x410u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7504e1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7504e2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7504e3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7504e4 mov ebp, ecx */ ebp = ecx;
  /* 7504e6 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 7504e9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7504eb je 0x7505eb */ if (zf) { goto L_7505eb; }
  /* 7504f1 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 7504f6 push 0x75a7e0 */ { uint32_t v = 0x75a7e0u; esp -= 4; ST32(esp, v); }
  /* 7504fb push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 7504fd push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 7504ff lea eax, [esp + 0x228] */ eax = (uint32_t)(esp + 0x228u);
  /* 750506 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750507 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x75050cu); f_8222be(c); RC_CHECKRET(0x75050cu, 0x8222beu, 0x75050cu); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 75050c push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 750511 push 0x75a800 */ { uint32_t v = 0x75a800u; esp -= 4; ST32(esp, v); }
  /* 750516 push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 750518 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 75051a lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 75051e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 75051f mov dword ptr [esp + 0x438], 0 */ ST32((uint32_t)(esp + 0x438u), 0x0u);
  /* 75052a call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x75052fu); f_8222be(c); RC_CHECKRET(0x75052fu, 0x8222beu, 0x75052fu); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 75052f mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 750532 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 750534 mov byte ptr [esp + 0x424], 1 */ ST8((uint32_t)(esp + 0x424u), 0x1u);
  /* 75053c call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x75053fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 75053f cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750542 jne 0x75056c */ if (!zf) { goto L_75056c; }
  /* 750544 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 750547 lea esi, [eax + 0x3c0] */ esi = (uint32_t)(eax + 0x3c0u);
  /* 75054d mov ecx, 0x20 */ ecx = 0x20u;
  /* 750552 lea edi, [esp + 0x218] */ edi = (uint32_t)(esp + 0x218u);
  /* 750559 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 75055b lea esi, [eax + 0x440] */ esi = (uint32_t)(eax + 0x440u);
  /* 750561 mov ecx, 0x20 */ ecx = 0x20u;
  /* 750566 lea edi, [esp + 0x18] */ edi = (uint32_t)(esp + 0x18u);
  /* 75056a rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_75056c:
  /* 75056c mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 75056f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750570 call 0x74e720 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(22550)) { c->esp -= 4; ST32(c->esp, 0x750575u); f_74e720(c); RC_CHECKRET(0x750575u, 0x74e720u, 0x750575u); } else rc_native(c, 0x74e720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750575 mov ecx, eax */ ecx = eax;
  /* 750577 mov dword ptr [ebp + 0x14], eax */ ST32((uint32_t)(ebp + 0x14u), eax);
  /* 75057a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 75057c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75057f call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x750582u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 750582 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750585 jne 0x7505af */ if (!zf) { goto L_7505af; }
  /* 750587 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 75058a lea edi, [eax + 0x3c0] */ edi = (uint32_t)(eax + 0x3c0u);
  /* 750590 mov ecx, 0x20 */ ecx = 0x20u;
  /* 750595 lea esi, [esp + 0x218] */ esi = (uint32_t)(esp + 0x218u);
  /* 75059c rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 75059e lea edi, [eax + 0x440] */ edi = (uint32_t)(eax + 0x440u);
  /* 7505a4 mov ecx, 0x20 */ ecx = 0x20u;
  /* 7505a9 lea esi, [esp + 0x18] */ esi = (uint32_t)(esp + 0x18u);
  /* 7505ad rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_7505af:
  /* 7505af push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 7505b4 push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 7505b6 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 7505b8 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 7505bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7505bd mov byte ptr [esp + 0x434], 0 */ ST8((uint32_t)(esp + 0x434u), 0x0u);
  /* 7505c5 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x7505cau); f_8220fe(c); RC_CHECKRET(0x7505cau, 0x8220feu, 0x7505cau); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7505ca push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 7505cf push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 7505d1 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 7505d3 lea ecx, [esp + 0x224] */ ecx = (uint32_t)(esp + 0x224u);
  /* 7505da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7505db mov dword ptr [esp + 0x434], 0xffffffff */ ST32((uint32_t)(esp + 0x434u), 0xffffffffu);
  /* 7505e6 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x7505ebu); f_8220fe(c); RC_CHECKRET(0x7505ebu, 0x8220feu, 0x7505ebu); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_7505eb:
  /* 7505eb mov ecx, dword ptr [ebp + 0x18] */ ecx = LD32((uint32_t)(ebp + 0x18u));
  /* 7505ee test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7505f0 lea eax, [ebp + 0x18] */ eax = (uint32_t)(ebp + 0x18u);
  /* 7505f3 je 0x75061d */ if (zf) { goto L_75061d; }
  /* 7505f5 mov esi, eax */ esi = eax;
  /* 7505f7 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 7505f9 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 7505fd mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 750601 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750603 mov dword ptr [esp + 0x424], 2 */ ST32((uint32_t)(esp + 0x424u), 0x2u);
  /* 75060e je 0x750619 */ if (zf) { goto L_750619; }
  /* 750610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 750612 call 0x752320 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22779)) { c->esp -= 4; ST32(c->esp, 0x750617u); f_752320(c); RC_CHECKRET(0x750617u, 0x752320u, 0x750617u); } else rc_native(c, 0x752320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 750617 jmp 0x75061b */ goto L_75061b;
L_750619:
  /* 750619 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_75061b:
  /* 75061b mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_75061d:
  /* 75061d mov ecx, dword ptr [esp + 0x41c] */ ecx = LD32((uint32_t)(esp + 0x41cu));
  /* 750624 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750625 mov eax, ebp */ eax = ebp;
  /* 750627 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75062e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75062f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750630 mov esp, ebp */ esp = ebp;
  /* 750632 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750633 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x7504c0u); RC_RETCHK(esi, 0x7504c0u); RC_RETCHK(edi, 0x7504c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22710);
  /* 750640 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750641 mov esi, ecx */ esi = ecx;
  /* 750643 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 750646 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750648 je 0x750655 */ if (zf) { goto L_750655; }
  /* 75064a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 75064c call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x75064eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 75064e mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
L_750655:
  /* 750655 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 750658 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75065a je 0x750668 */ if (zf) { goto L_750668; }
  /* 75065c call 0x7523c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(22781)) { c->esp -= 4; ST32(c->esp, 0x750661u); f_7523c0(c); RC_CHECKRET(0x750661u, 0x7523c0u, 0x750661u); } else rc_native(c, 0x7523c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 750661 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
L_750668:
  /* 750668 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750669 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x750640u); RC_RETCHK(edi, 0x750640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22711);
  /* 750670 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750671 mov esi, ecx */ esi = ecx;
  /* 750673 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 750676 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750678 je 0x75068d */ if (zf) { goto L_75068d; }
  /* 75067a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 75067c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 75067e call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x750681u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 750681 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 750684 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750685 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x75068au); f_74a600(c); RC_CHECKRET(0x75068au, 0x74a600u, 0x75068au); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 75068a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_75068d:
  /* 75068d mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 750690 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750692 je 0x7506a5 */ if (zf) { goto L_7506a5; }
  /* 750694 call 0x752370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22780)) { c->esp -= 4; ST32(c->esp, 0x750699u); f_752370(c); RC_CHECKRET(0x750699u, 0x752370u, 0x750699u); } else rc_native(c, 0x752370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 750699 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 75069c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 75069d call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x7506a2u); f_74a600(c); RC_CHECKRET(0x7506a2u, 0x74a600u, 0x7506a2u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7506a2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7506a5:
  /* 7506a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7506a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x750670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_7506b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22712);
  /* 7506b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7506b1 mov esi, ecx */ esi = ecx;
  /* 7506b3 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 7506b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7506b8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7506b9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 7506bd je 0x7506f3 */ if (zf) { goto L_7506f3; }
  /* 7506bf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7506c1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 7506c3 mov ecx, edi */ ecx = edi;
  /* 7506c5 call 0x74cd50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22546)) { c->esp -= 4; ST32(c->esp, 0x7506cau); f_74cd50(c); RC_CHECKRET(0x7506cau, 0x74cd50u, 0x7506cau); } else rc_native(c, 0x74cd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 7506ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7506cb mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 7506ce call 0x74cce0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22542)) { c->esp -= 4; ST32(c->esp, 0x7506d3u); fi_74cce0(c); RC_CHECKRET(0x7506d3u, 0x74cce0u, 0x7506d3u); } else rc_native(c, 0x74cce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7506d3 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 7506d6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 7506d8 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7506db call dword ptr [eax + 0x24] */ { uint32_t t = LD32((uint32_t)(eax + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7506deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7506de sub eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7506e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7506e2 mov ecx, edi */ ecx = edi;
  /* 7506e4 call 0x74ccd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22541)) { c->esp -= 4; ST32(c->esp, 0x7506e9u); fi_74ccd0(c); RC_CHECKRET(0x7506e9u, 0x74ccd0u, 0x7506e9u); } else rc_native(c, 0x74ccd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 7506e9 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 7506ec mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7506ee push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7506ef push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7506f0 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7506f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_7506f3:
  /* 7506f3 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 7506f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7506f8 je 0x750711 */ if (zf) { goto L_750711; }
  /* 7506fa push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 7506fc push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 7506fe mov ecx, edi */ ecx = edi;
  /* 750700 call 0x74cd50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22546)) { c->esp -= 4; ST32(c->esp, 0x750705u); f_74cd50(c); RC_CHECKRET(0x750705u, 0x74cd50u, 0x750705u); } else rc_native(c, 0x74cd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 750705 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750706 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750707 mov ecx, eax */ ecx = eax;
  /* 750709 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 75070c call 0x7523d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22782)) { c->esp -= 4; ST32(c->esp, 0x750711u); f_7523d0(c); RC_CHECKRET(0x750711u, 0x7523d0u, 0x750711u); } else rc_native(c, 0x7523d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_750711:
  /* 750711 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750712 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750713 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x7506b0u); RC_RETCHK(esi, 0x7506b0u); RC_RETCHK(edi, 0x7506b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22713);
  /* 750720 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 750724 jmp 0x769570 */ SYNC_OUT; rc_tail(c, 0x769570u); return;
}

void f_750730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22714);
  /* 750730 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750731 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 750735 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 750738 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 75073b lea eax, [eax + edx*4] */ eax = (uint32_t)(eax + edx*4);
  /* 75073e lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 750742 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 750746 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 750747 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 75074b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75074c call 0x750be0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22724)) { c->esp -= 4; ST32(c->esp, 0x750751u); f_750be0(c); RC_CHECKRET(0x750751u, 0x750be0u, 0x750751u); } else rc_native(c, 0x750be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 750751 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 750752 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x750730u); RC_RETCHK(esi, 0x750730u); RC_RETCHK(edi, 0x750730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22715);
  /* 750760 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750761 mov esi, ecx */ esi = ecx;
  /* 750763 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 750766 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750768 je 0x75077d */ if (zf) { goto L_75077d; }
  /* 75076a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 75076c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 75076e call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x750771u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 750771 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 750774 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750775 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x75077au); f_74a600(c); RC_CHECKRET(0x75077au, 0x74a600u, 0x75077au); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 75077a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_75077d:
  /* 75077d mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 750780 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750782 je 0x750795 */ if (zf) { goto L_750795; }
  /* 750784 call 0x752370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22780)) { c->esp -= 4; ST32(c->esp, 0x750789u); f_752370(c); RC_CHECKRET(0x750789u, 0x752370u, 0x750789u); } else rc_native(c, 0x752370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 750789 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 75078c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 75078d call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x750792u); f_74a600(c); RC_CHECKRET(0x750792u, 0x74a600u, 0x750792u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750792 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750795:
  /* 750795 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750796 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x750760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7507a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22716);
  /* 7507a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7507a1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7507a2 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 7507a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7507a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7507a8 mov edi, ecx */ edi = ecx;
  /* 7507aa mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 7507ad movzx eax, bx */ eax = ((ebx & 0xffffu) & 0xffffffffu);
  /* 7507b0 mov esi, dword ptr [ecx + eax*4] */ esi = LD32((uint32_t)(ecx + eax*4));
  /* 7507b3 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 7507b6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7507b8 je 0x7507cd */ if (zf) { goto L_7507cd; }
  /* 7507ba mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7507bc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7507be call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7507c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7507c1 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 7507c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7507c5 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x7507cau); f_74a600(c); RC_CHECKRET(0x7507cau, 0x74a600u, 0x7507cau); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7507ca add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7507cd:
  /* 7507cd mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 7507d0 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7507d2 je 0x7507e5 */ if (zf) { goto L_7507e5; }
  /* 7507d4 call 0x752370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22780)) { c->esp -= 4; ST32(c->esp, 0x7507d9u); f_752370(c); RC_CHECKRET(0x7507d9u, 0x752370u, 0x7507d9u); } else rc_native(c, 0x752370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7507d9 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 7507dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7507dd call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x7507e2u); f_74a600(c); RC_CHECKRET(0x7507e2u, 0x74a600u, 0x7507e2u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7507e2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7507e5:
  /* 7507e5 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 7507e8 lea edx, [eax + ebx*4] */ edx = (uint32_t)(eax + ebx*4);
  /* 7507eb lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 7507ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7507f0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 7507f4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7507f5 mov ecx, edi */ ecx = edi;
  /* 7507f7 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 7507fb call 0x750f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22731)) { c->esp -= 4; ST32(c->esp, 0x750800u); f_750f90(c); RC_CHECKRET(0x750800u, 0x750f90u, 0x750800u); } else rc_native(c, 0x750f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 750800 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750801 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750802 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750803 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 750804 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7507a0u); RC_RETCHK(esi, 0x7507a0u); RC_RETCHK(edi, 0x7507a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22717);
  /* 750810 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750811 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750812 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750813 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 750817 mov esi, ecx */ esi = ecx;
  /* 750819 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75081a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75081b call 0x763c90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23074)) { c->esp -= 4; ST32(c->esp, 0x750820u); fi_763c90(c); RC_CHECKRET(0x750820u, 0x763c90u, 0x750820u); } else rc_native(c, 0x763c90u); SYNC_IN_SEL(esp = c->esp);
  /* 750820 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750821 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750822 mov ecx, esi */ ecx = esi;
  /* 750824 call 0x750d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22727)) { c->esp -= 4; ST32(c->esp, 0x750829u); f_750d60(c); RC_CHECKRET(0x750829u, 0x750d60u, 0x750829u); } else rc_native(c, 0x750d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 750829 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75082a lea ebx, [esi + 0x14] */ ebx = (uint32_t)(esi + 0x14u);
  /* 75082d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75082e mov ecx, ebx */ ecx = ebx;
  /* 750830 call 0x763c90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23074)) { c->esp -= 4; ST32(c->esp, 0x750835u); fi_763c90(c); RC_CHECKRET(0x750835u, 0x763c90u, 0x750835u); } else rc_native(c, 0x763c90u); SYNC_IN_SEL(esp = c->esp);
  /* 750835 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750836 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750837 mov ecx, ebx */ ecx = ebx;
  /* 750839 call 0x750df0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22728)) { c->esp -= 4; ST32(c->esp, 0x75083eu); f_750df0(c); RC_CHECKRET(0x75083eu, 0x750df0u, 0x75083eu); } else rc_native(c, 0x750df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 75083e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75083f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750840 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 750843 call 0x74b080 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22466)) { c->esp -= 4; ST32(c->esp, 0x750848u); fi_74b080(c); RC_CHECKRET(0x750848u, 0x74b080u, 0x750848u); } else rc_native(c, 0x74b080u); SYNC_IN_SEL(esp = c->esp);
  /* 750848 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750849 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75084a lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 75084d call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x750852u); fi_74a9e0(c); RC_CHECKRET(0x750852u, 0x74a9e0u, 0x750852u); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 750852 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750853 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750854 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750855 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750810u); RC_RETCHK(ebp, 0x750810u); RC_RETCHK(esi, 0x750810u); RC_RETCHK(edi, 0x750810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22718);
  /* 750860 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 750862 push 0x84639d */ { uint32_t v = 0x84639du; esp -= 4; ST32(esp, v); }
  /* 750867 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75086d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75086e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 750875 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750878 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750879 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75087a mov esi, ecx */ esi = ecx;
  /* 75087c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75087d mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 750881 call 0x763cc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23076)) { c->esp -= 4; ST32(c->esp, 0x750886u); fi_763cc0(c); RC_CHECKRET(0x750886u, 0x763cc0u, 0x750886u); } else rc_native(c, 0x763cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 750886 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 750888 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 75088b mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 75088e mov dword ptr [esi + 0x10], 1 */ ST32((uint32_t)(esi + 0x10u), 0x1u);
  /* 750895 lea edi, [esi + 0x14] */ edi = (uint32_t)(esi + 0x14u);
  /* 750898 mov ecx, edi */ ecx = edi;
  /* 75089a mov dword ptr [esp + 0x28], 2 */ ST32((uint32_t)(esp + 0x28u), 0x2u);
  /* 7508a2 call 0x763cc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23076)) { c->esp -= 4; ST32(c->esp, 0x7508a7u); fi_763cc0(c); RC_CHECKRET(0x7508a7u, 0x763cc0u, 0x7508a7u); } else rc_native(c, 0x763cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7508a7 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 7508aa mov dword ptr [edi + 0xc], ebx */ ST32((uint32_t)(edi + 0xcu), ebx);
  /* 7508ad mov dword ptr [edi + 0x10], 1 */ ST32((uint32_t)(edi + 0x10u), 0x1u);
  /* 7508b4 lea ebx, [esi + 0x30] */ ebx = (uint32_t)(esi + 0x30u);
  /* 7508b7 mov ecx, ebx */ ecx = ebx;
  /* 7508b9 mov byte ptr [esp + 0x28], 4 */ ST8((uint32_t)(esp + 0x28u), 0x4u);
  /* 7508be call 0x74aaf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22453)) { c->esp -= 4; ST32(c->esp, 0x7508c3u); fi_74aaf0(c); RC_CHECKRET(0x7508c3u, 0x74aaf0u, 0x7508c3u); } else rc_native(c, 0x74aaf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7508c3 lea edi, [esi + 0x70] */ edi = (uint32_t)(esi + 0x70u);
  /* 7508c6 mov ecx, edi */ ecx = edi;
  /* 7508c8 mov byte ptr [esp + 0x28], 5 */ ST8((uint32_t)(esp + 0x28u), 0x5u);
  /* 7508cd call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x7508d2u); fi_74a9a0(c); RC_CHECKRET(0x7508d2u, 0x74a9a0u, 0x7508d2u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7508d2 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7508da mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7508de mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 7508e6 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 7508ea mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 7508ec mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 7508f4 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 7508f8 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 7508fb lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 7508ff mov byte ptr [esp + 0x28], 6 */ ST8((uint32_t)(esp + 0x28u), 0x6u);
  /* 750904 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 750907 call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x75090cu); fi_74aad0(c); RC_CHECKRET(0x75090cu, 0x74aad0u, 0x75090cu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 75090c mov ecx, ebx */ ecx = ebx;
  /* 75090e mov dword ptr [esi + 0x7c], 0x3f800000 */ ST32((uint32_t)(esi + 0x7cu), 0x3f800000u);
  /* 750915 call 0x74a8d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22431)) { c->esp -= 4; ST32(c->esp, 0x75091au); f_74a8d0(c); RC_CHECKRET(0x75091au, 0x74a8d0u, 0x75091au); } else rc_native(c, 0x74a8d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 75091a mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 75091e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75091f mov eax, esi */ eax = esi;
  /* 750921 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750922 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750923 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75092a add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75092d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x750860u); RC_RETCHK(ebp, 0x750860u); RC_RETCHK(esi, 0x750860u); RC_RETCHK(edi, 0x750860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_750930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22719);
  /* 750930 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 750932 push 0x8463d0 */ { uint32_t v = 0x8463d0u; esp -= 4; ST32(esp, v); }
  /* 750937 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75093d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75093e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 750945 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750946 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750947 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750948 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 75094c mov esi, ecx */ esi = ecx;
  /* 75094e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75094f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 750953 call 0x751000 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22732)) { c->esp -= 4; ST32(c->esp, 0x750958u); f_751000(c); RC_CHECKRET(0x750958u, 0x751000u, 0x750958u); } else rc_native(c, 0x751000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 750958 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750959 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 75095c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 750964 call 0x750c80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22725)) { c->esp -= 4; ST32(c->esp, 0x750969u); f_750c80(c); RC_CHECKRET(0x750969u, 0x750c80u, 0x750969u); } else rc_native(c, 0x750c80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi);
  /* 750969 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75096a lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 75096d mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 750972 call 0x74ab00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22454)) { c->esp -= 4; ST32(c->esp, 0x750977u); fi_74ab00(c); RC_CHECKRET(0x750977u, 0x74ab00u, 0x750977u); } else rc_native(c, 0x74ab00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 750977 lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 75097a mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 75097f call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x750984u); fi_74a9a0(c); RC_CHECKRET(0x750984u, 0x74a9a0u, 0x750984u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 750984 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 750988 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750989 mov eax, esi */ eax = esi;
  /* 75098b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75098c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 750993 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750996 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x750930u); RC_RETCHK(edi, 0x750930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7509a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22720);
  /* 7509a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7509a2 push 0x846408 */ { uint32_t v = 0x846408u; esp -= 4; ST32(esp, v); }
  /* 7509a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7509ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7509ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7509b5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7509b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7509b9 mov esi, ecx */ esi = ecx;
  /* 7509bb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7509bc mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 7509c0 lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 7509c3 mov dword ptr [esp + 0x18], 2 */ ST32((uint32_t)(esp + 0x18u), 0x2u);
  /* 7509cb call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7509d0u); fi_74aad0(c); RC_CHECKRET(0x7509d0u, 0x74aad0u, 0x7509d0u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 7509d0 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 7509d3 mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 7509d8 call 0x74ab10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22455)) { c->esp -= 4; ST32(c->esp, 0x7509ddu); fi_74ab10(c); RC_CHECKRET(0x7509ddu, 0x74ab10u, 0x7509ddu); } else rc_native(c, 0x74ab10u); SYNC_IN_SEL(esp = c->esp);
  /* 7509dd lea edi, [esi + 0x14] */ edi = (uint32_t)(esi + 0x14u);
  /* 7509e0 mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 7509e4 mov ecx, edi */ ecx = edi;
  /* 7509e6 mov byte ptr [esp + 0x18], 3 */ ST8((uint32_t)(esp + 0x18u), 0x3u);
  /* 7509eb call 0x750b40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22723)) { c->esp -= 4; ST32(c->esp, 0x7509f0u); f_750b40(c); RC_CHECKRET(0x7509f0u, 0x750b40u, 0x7509f0u); } else rc_native(c, 0x750b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 7509f0 mov ecx, edi */ ecx = edi;
  /* 7509f2 mov byte ptr [esp + 0x18], 0 */ ST8((uint32_t)(esp + 0x18u), 0x0u);
  /* 7509f7 call 0x763ce0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23078)) { c->esp -= 4; ST32(c->esp, 0x7509fcu); fi_763ce0(c); RC_CHECKRET(0x7509fcu, 0x763ce0u, 0x7509fcu); } else rc_native(c, 0x763ce0u); SYNC_IN_SEL(esp = c->esp);
  /* 7509fc mov ecx, esi */ ecx = esi;
  /* 7509fe mov dword ptr [esp + 0x18], 4 */ ST32((uint32_t)(esp + 0x18u), 0x4u);
  /* 750a06 call 0x750f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22730)) { c->esp -= 4; ST32(c->esp, 0x750a0bu); f_750f10(c); RC_CHECKRET(0x750a0bu, 0x750f10u, 0x750a0bu); } else rc_native(c, 0x750f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 750a0b mov ecx, esi */ ecx = esi;
  /* 750a0d mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 750a15 call 0x763ce0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23078)) { c->esp -= 4; ST32(c->esp, 0x750a1au); fi_763ce0(c); RC_CHECKRET(0x750a1au, 0x763ce0u, 0x750a1au); } else rc_native(c, 0x763ce0u); SYNC_IN_SEL(esp = c->esp);
  /* 750a1a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 750a1e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750a1f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750a20 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 750a27 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750a2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7509a0u); RC_RETCHK(edi, 0x7509a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22721);
  goto L_750a30;
L_74aa40:
  /* 74aa40 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750a30:
  /* 750a30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750a31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750a32 mov esi, ecx */ esi = ecx;
  /* 750a34 call 0x750f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22730)) { c->esp -= 4; ST32(c->esp, 0x750a39u); f_750f10(c); RC_CHECKRET(0x750a39u, 0x750f10u, 0x750a39u); } else rc_native(c, 0x750f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 750a39 mov ecx, esi */ ecx = esi;
  /* 750a3b call 0x763c70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23072)) { c->esp -= 4; ST32(c->esp, 0x750a40u); fi_763c70(c); RC_CHECKRET(0x750a40u, 0x763c70u, 0x750a40u); } else rc_native(c, 0x763c70u); SYNC_IN_SEL(esp = c->esp);
  /* 750a40 lea edi, [esi + 0x14] */ edi = (uint32_t)(esi + 0x14u);
  /* 750a43 mov ecx, edi */ ecx = edi;
  /* 750a45 call 0x750b40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22723)) { c->esp -= 4; ST32(c->esp, 0x750a4au); f_750b40(c); RC_CHECKRET(0x750a4au, 0x750b40u, 0x750a4au); } else rc_native(c, 0x750b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 750a4a mov ecx, edi */ ecx = edi;
  /* 750a4c call 0x763c70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23072)) { c->esp -= 4; ST32(c->esp, 0x750a51u); fi_763c70(c); RC_CHECKRET(0x750a51u, 0x763c70u, 0x750a51u); } else rc_native(c, 0x763c70u); SYNC_IN_SEL(esp = c->esp);
  /* 750a51 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750a52 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 750a55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750a56 jmp 0x74aa40 */ BARRIER; goto L_74aa40;
}

void f_750a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22722);
  /* 750a60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 750a62 push 0x8462f3 */ { uint32_t v = 0x8462f3u; esp -= 4; ST32(esp, v); }
  /* 750a67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 750a6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750a6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 750a75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750a76 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750a77 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750a78 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 750a7c mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 750a7e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 750a82 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 750a84 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750a86 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 750a8a je 0x750aa7 */ if (zf) { goto L_750aa7; }
  /* 750a8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750a8d mov ecx, esi */ ecx = esi;
  /* 750a8f call 0x769540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23348)) { c->esp -= 4; ST32(c->esp, 0x750a94u); fi_769540(c); RC_CHECKRET(0x750a94u, 0x769540u, 0x750a94u); } else rc_native(c, 0x769540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 750a94 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  /* 750a96 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750a97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750a98 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 750a9c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 750aa3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750aa6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x750a60u); RC_RETCHK(ebx, 0x750a60u); RC_RETCHK(ebp, 0x750a60u); RC_RETCHK(esi, 0x750a60u); RC_RETCHK(edi, 0x750a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_750aa7:
  /* 750aa7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 750aab mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 750aad pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750aae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750aaf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 750ab6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750ab9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x750a60u); RC_RETCHK(ebx, 0x750a60u); RC_RETCHK(ebp, 0x750a60u); RC_RETCHK(esi, 0x750a60u); RC_RETCHK(edi, 0x750a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_750b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22723);
  /* 750b40 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750b41 mov edi, ecx */ edi = ecx;
  /* 750b43 mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 750b46 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750b48 je 0x750ba9 */ if (zf) { goto L_750ba9; }
  /* 750b4a mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 750b4d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750b4f je 0x750bda */ if (zf) { goto L_750bda; }
  /* 750b55 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 750b58 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 750b59 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 750b5b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750b5d jbe 0x750ba8 */ if ((cf|zf)) { goto L_750ba8; }
  /* 750b5f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750b60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
L_750b61:
  /* 750b61 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 750b64 lea esi, [eax + ebp*4] */ esi = (uint32_t)(eax + ebp*4);
  /* 750b67 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 750b69 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750b6b je 0x750b9e */ if (zf) { goto L_750b9e; }
  /* 750b6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750b6e mov ecx, edi */ ecx = edi;
  /* 750b70 call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x750b75u); fi_763c50(c); RC_CHECKRET(0x750b75u, 0x763c50u, 0x750b75u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 750b75 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 750b77 je 0x750b82 */ if (zf) { goto L_750b82; }
  /* 750b79 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 750b7b call 0x769550 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23349)) { c->esp -= 4; ST32(c->esp, 0x750b80u); fi_769550(c); RC_CHECKRET(0x750b80u, 0x769550u, 0x750b80u); } else rc_native(c, 0x769550u); SYNC_IN_SEL(esp = c->esp);
  /* 750b80 jmp 0x750b98 */ goto L_750b98;
L_750b82:
  /* 750b82 mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 750b84 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750b86 je 0x750b98 */ if (zf) { goto L_750b98; }
  /* 750b88 mov ecx, ebx */ ecx = ebx;
  /* 750b8a call 0x750200 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22702)) { c->esp -= 4; ST32(c->esp, 0x750b8fu); fi_750200(c); RC_CHECKRET(0x750b8fu, 0x750200u, 0x750b8fu); } else rc_native(c, 0x750200u); SYNC_IN_SEL(esp = c->esp);
  /* 750b8f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750b90 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x750b95u); f_82207c(c); RC_CHECKRET(0x750b95u, 0x82207cu, 0x750b95u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_750b95;
L_750b98:
  /* 750b98 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_750b9e:
  /* 750b9e mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 750ba1 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 750ba2 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750ba4 jb 0x750b61 */ if (cf) { BARRIER; goto L_750b61; }
  /* 750ba6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750ba7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_750ba8:
  /* 750ba8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_750ba9:
  /* 750ba9 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 750bac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750bad mov ecx, edi */ ecx = edi;
  /* 750baf call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x750bb4u); fi_763c50(c); RC_CHECKRET(0x750bb4u, 0x763c50u, 0x750bb4u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 750bb4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 750bb6 jne 0x750bc4 */ if (!zf) { goto L_750bc4; }
  /* 750bb8 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 750bbb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 750bbc call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x750bc1u); f_82209a(c); RC_CHECKRET(0x750bc1u, 0x82209au, 0x750bc1u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750bc1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750bc4:
  /* 750bc4 mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 750bcb mov dword ptr [edi + 0xc], 0 */ ST32((uint32_t)(edi + 0xcu), 0x0u);
  /* 750bd2 mov ecx, edi */ ecx = edi;
  /* 750bd4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750bd5 jmp 0x763c40 */ SYNC_OUT; rc_tail(c, 0x763c40u); return;
L_750bda:
  /* 750bda pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750bdb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x750b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750b95:
  /* 750b95 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_750b98;
}

void f_750be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22724);
  /* 750be0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 750be1 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 750be5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750be6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750be7 mov edi, dword ptr [ebp] */ edi = LD32((uint32_t)(ebp));
  /* 750bea mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 750bec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750bed mov esi, ecx */ esi = ecx;
  /* 750bef call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x750bf4u); fi_763c50(c); RC_CHECKRET(0x750bf4u, 0x763c50u, 0x750bf4u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 750bf4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 750bf6 je 0x750c01 */ if (zf) { goto L_750c01; }
  /* 750bf8 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 750bfa call 0x769550 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23349)) { c->esp -= 4; ST32(c->esp, 0x750bffu); fi_769550(c); RC_CHECKRET(0x750bffu, 0x769550u, 0x750bffu); } else rc_native(c, 0x769550u); SYNC_IN_SEL(esp = c->esp);
  /* 750bff jmp 0x750c19 */ goto L_750c19;
L_750c01:
  /* 750c01 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750c02 mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 750c04 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750c06 je 0x750c18 */ if (zf) { goto L_750c18; }
  /* 750c08 mov ecx, ebx */ ecx = ebx;
  /* 750c0a call 0x750200 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22702)) { c->esp -= 4; ST32(c->esp, 0x750c0fu); fi_750200(c); RC_CHECKRET(0x750c0fu, 0x750200u, 0x750c0fu); } else rc_native(c, 0x750200u); SYNC_IN_SEL(esp = c->esp);
  /* 750c0f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750c10 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x750c15u); f_82207c(c); RC_CHECKRET(0x750c15u, 0x82207cu, 0x750c15u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750c15 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750c18:
  /* 750c18 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  goto L_750c19;
L_750c19:
  /* 750c19 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 750c1f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 750c22 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750c24 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 750c27 lea ecx, [edx + 4] */ ecx = (uint32_t)(edx + 0x4u);
  /* 750c2a je 0x750c34 */ if (zf) { goto L_750c34; }
  /* 750c2c mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 750c2f lea edi, [eax + edi*4] */ edi = (uint32_t)(eax + edi*4);
  /* 750c32 jmp 0x750c36 */ goto L_750c36;
L_750c34:
  /* 750c34 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  goto L_750c36;
L_750c36:
  /* 750c36 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750c38 je 0x750c6a */ if (zf) { goto L_750c6a; }
  /* 750c3a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750c3c je 0x750c46 */ if (zf) { goto L_750c46; }
  /* 750c3e mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 750c41 lea eax, [eax + edi*4] */ eax = (uint32_t)(eax + edi*4);
  /* 750c44 jmp 0x750c48 */ goto L_750c48;
L_750c46:
  /* 750c46 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_750c48;
L_750c48:
  /* 750c48 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 750c4a sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 750c4d shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 750c50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750c51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750c52 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 750c53 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x750c59u); SYNC_IN; }
  /* 750c59 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750c5c mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 750c5f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750c62 mov dword ptr [ecx + eax*4 - 4], 0 */ ST32((uint32_t)(ecx + eax*4 + 0xfffffffcu), 0x0u);
L_750c6a:
  /* 750c6a dec dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 750c6d mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 750c70 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 750c74 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750c75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750c76 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 750c78 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750c79 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x750be0u); RC_RETCHK(esi, 0x750be0u); RC_RETCHK(edi, 0x750be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22725);
  /* 750c80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 750c82 push 0x846428 */ { uint32_t v = 0x846428u; esp -= 4; ST32(esp, v); }
  /* 750c87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 750c8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750c8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 750c95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750c96 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 750c9a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750c9b mov esi, ecx */ esi = ecx;
  /* 750c9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750c9e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 750ca2 call 0x763cd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23077)) { c->esp -= 4; ST32(c->esp, 0x750ca7u); fi_763cd0(c); RC_CHECKRET(0x750ca7u, 0x763cd0u, 0x750ca7u); } else rc_native(c, 0x763cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 750ca7 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 750caa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750cac mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 750cb4 je 0x750cf1 */ if (zf) { goto L_750cf1; }
  /* 750cb6 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750cb9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750cba xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 750cbc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750cbe jbe 0x750cdc */ if ((cf|zf)) { goto L_750cdc; }
L_750cc0:
  /* 750cc0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 750cc3 lea eax, [ecx + edi*4] */ eax = (uint32_t)(ecx + edi*4);
  /* 750cc6 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750cc9 je 0x750cd4 */ if (zf) { goto L_750cd4; }
  /* 750ccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750ccc call 0x750a60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22722)) { c->esp -= 4; ST32(c->esp, 0x750cd1u); f_750a60(c); RC_CHECKRET(0x750cd1u, 0x750a60u, 0x750cd1u); } else rc_native(c, 0x750a60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 750cd1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750cd4:
  /* 750cd4 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750cd7 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 750cd8 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750cda jb 0x750cc0 */ if (cf) { BARRIER; goto L_750cc0; }
L_750cdc:
  /* 750cdc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750cdd mov eax, esi */ eax = esi;
  /* 750cdf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750ce0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 750ce4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 750ceb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750cee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x750c80u); RC_RETCHK(ebx, 0x750c80u); RC_RETCHK(ebp, 0x750c80u); RC_RETCHK(esi, 0x750c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_750cf1:
  /* 750cf1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 750cf5 mov eax, esi */ eax = esi;
  /* 750cf7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750cf8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 750cff add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750d02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x750c80u); RC_RETCHK(ebx, 0x750c80u); RC_RETCHK(ebp, 0x750c80u); RC_RETCHK(esi, 0x750c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_750d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22726);
  /* 750d10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 750d12 push 0x846428 */ { uint32_t v = 0x846428u; esp -= 4; ST32(esp, v); }
  /* 750d17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 750d1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750d1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 750d25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750d26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750d27 mov esi, ecx */ esi = ecx;
  /* 750d29 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 750d2d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 750d35 call 0x750b40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22723)) { c->esp -= 4; ST32(c->esp, 0x750d3au); f_750b40(c); RC_CHECKRET(0x750d3au, 0x750b40u, 0x750d3au); } else rc_native(c, 0x750b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 750d3a mov ecx, esi */ ecx = esi;
  /* 750d3c mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 750d44 call 0x763ce0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23078)) { c->esp -= 4; ST32(c->esp, 0x750d49u); fi_763ce0(c); RC_CHECKRET(0x750d49u, 0x763ce0u, 0x750d49u); } else rc_native(c, 0x763ce0u); SYNC_IN_SEL(esp = c->esp);
  /* 750d49 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 750d4d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750d4e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 750d55 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750d58 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x750d10u); RC_RETCHK(edi, 0x750d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22727);
  /* 750d60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750d61 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 750d65 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 750d66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750d67 mov esi, ecx */ esi = ecx;
  /* 750d69 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 750d6c xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 750d6e cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750d70 je 0x750dce */ if (zf) { goto L_750dce; }
  /* 750d72 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750d75 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 750d77 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 750d7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750d7b mov ecx, ebx */ ecx = ebx;
  /* 750d7d call 0x74cd50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22546)) { c->esp -= 4; ST32(c->esp, 0x750d82u); f_74cd50(c); RC_CHECKRET(0x750d82u, 0x74cd50u, 0x750d82u); } else rc_native(c, 0x74cd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 750d82 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 750d85 cmp dword ptr [esi + 4], ebp */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750d88 jbe 0x750dd4 */ if ((cf|zf)) { goto L_750dd4; }
  /* 750d8a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750d8b jmp 0x750d90 */ goto L_750d90;
L_750d90:
  /* 750d90 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 750d93 mov eax, dword ptr [ecx + ebp*4] */ eax = LD32((uint32_t)(ecx + ebp*4));
  /* 750d96 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750d98 lea edi, [ecx + ebp*4] */ edi = (uint32_t)(ecx + ebp*4);
  /* 750d9b je 0x750db4 */ if (zf) { goto L_750db4; }
  /* 750d9d push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 750d9f push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 750da1 mov ecx, ebx */ ecx = ebx;
  /* 750da3 call 0x74cd50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22546)) { c->esp -= 4; ST32(c->esp, 0x750da8u); f_74cd50(c); RC_CHECKRET(0x750da8u, 0x74cd50u, 0x750da8u); } else rc_native(c, 0x74cd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 750da8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 750daa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750dab mov ecx, eax */ ecx = eax;
  /* 750dad mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 750daf call 0x7506b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22712)) { c->esp -= 4; ST32(c->esp, 0x750db4u); f_7506b0(c); RC_CHECKRET(0x750db4u, 0x7506b0u, 0x750db4u); } else rc_native(c, 0x7506b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
L_750db4:
  /* 750db4 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750db7 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 750db8 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750dba jb 0x750d90 */ if (cf) { BARRIER; goto L_750d90; }
  /* 750dbc mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 750dbf mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 750dc1 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750dc3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750dc4 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750dc6 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 750dc8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750dc9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750dca pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750dcb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750d60u); RC_RETCHK(ebp, 0x750d60u); RC_RETCHK(esi, 0x750d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750dce:
  /* 750dce mov dword ptr [esi + 4], ebp */ ST32((uint32_t)(esi + 0x4u), ebp);
  /* 750dd1 mov dword ptr [esi + 0xc], ebp */ ST32((uint32_t)(esi + 0xcu), ebp);
L_750dd4:
  /* 750dd4 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 750dd7 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 750dd9 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750ddb add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750ddd mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 750ddf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750de0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750de1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750de2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750d60u); RC_RETCHK(ebp, 0x750d60u); RC_RETCHK(esi, 0x750d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22728);
  /* 750df0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750df1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 750df5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 750df6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750df7 mov esi, ecx */ esi = ecx;
  /* 750df9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 750dfc xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 750dfe cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750e00 je 0x750e5d */ if (zf) { goto L_750e5d; }
  /* 750e02 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750e05 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 750e07 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 750e0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750e0b mov ecx, ebx */ ecx = ebx;
  /* 750e0d call 0x74cd50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22546)) { c->esp -= 4; ST32(c->esp, 0x750e12u); f_74cd50(c); RC_CHECKRET(0x750e12u, 0x74cd50u, 0x750e12u); } else rc_native(c, 0x74cd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 750e12 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 750e15 cmp dword ptr [esi + 4], ebp */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750e18 jbe 0x750e63 */ if ((cf|zf)) { goto L_750e63; }
  /* 750e1a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750e1b jmp 0x750e20 */ goto L_750e20;
L_750e20:
  /* 750e20 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 750e23 mov eax, dword ptr [ecx + ebp*4] */ eax = LD32((uint32_t)(ecx + ebp*4));
  /* 750e26 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750e28 lea edi, [ecx + ebp*4] */ edi = (uint32_t)(ecx + ebp*4);
  /* 750e2b je 0x750e43 */ if (zf) { goto L_750e43; }
  /* 750e2d push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 750e2f push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 750e31 mov ecx, ebx */ ecx = ebx;
  /* 750e33 call 0x74cd50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22546)) { c->esp -= 4; ST32(c->esp, 0x750e38u); f_74cd50(c); RC_CHECKRET(0x750e38u, 0x74cd50u, 0x750e38u); } else rc_native(c, 0x74cd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 750e38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750e39 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750e3a mov ecx, eax */ ecx = eax;
  /* 750e3c mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 750e3e call 0x769570 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23351)) { c->esp -= 4; ST32(c->esp, 0x750e43u); fi_769570(c); RC_CHECKRET(0x750e43u, 0x769570u, 0x750e43u); } else rc_native(c, 0x769570u); SYNC_IN_SEL(esp = c->esp);
L_750e43:
  /* 750e43 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750e46 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 750e47 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750e49 jb 0x750e20 */ if (cf) { BARRIER; goto L_750e20; }
  /* 750e4b mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 750e4e mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 750e50 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750e52 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750e53 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750e55 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 750e57 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750e58 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750e59 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750e5a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750df0u); RC_RETCHK(ebp, 0x750df0u); RC_RETCHK(esi, 0x750df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750e5d:
  /* 750e5d mov dword ptr [esi + 4], ebp */ ST32((uint32_t)(esi + 0x4u), ebp);
  /* 750e60 mov dword ptr [esi + 0xc], ebp */ ST32((uint32_t)(esi + 0xcu), ebp);
L_750e63:
  /* 750e63 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 750e66 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 750e68 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750e6a add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 750e6c mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 750e6e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750e6f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 750e70 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750e71 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750df0u); RC_RETCHK(ebp, 0x750df0u); RC_RETCHK(esi, 0x750df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22729);
  /* 750e80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750e81 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750e82 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 750e86 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 750e88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750e89 call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x750e8eu); fi_763c50(c); RC_CHECKRET(0x750e8eu, 0x763c50u, 0x750e8eu); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 750e8e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 750e90 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 750e92 je 0x750ec4 */ if (zf) { goto L_750ec4; }
  /* 750e94 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 750e97 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750e99 je 0x750ea6 */ if (zf) { goto L_750ea6; }
  /* 750e9b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 750e9d call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x750e9fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 750e9f mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
L_750ea6:
  /* 750ea6 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 750ea9 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750eab je 0x750f03 */ if (zf) { goto L_750f03; }
  /* 750ead call 0x7523c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(22781)) { c->esp -= 4; ST32(c->esp, 0x750eb2u); f_7523c0(c); RC_CHECKRET(0x750eb2u, 0x7523c0u, 0x750eb2u); } else rc_native(c, 0x7523c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 750eb2 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
  /* 750eb9 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 750ebf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750ec0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750ec1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x750e80u); RC_RETCHK(edi, 0x750e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750ec4:
  /* 750ec4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750ec6 je 0x750f03 */ if (zf) { goto L_750f03; }
  /* 750ec8 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 750ecb test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750ecd je 0x750ee2 */ if (zf) { goto L_750ee2; }
  /* 750ecf mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 750ed1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 750ed3 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x750ed6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 750ed6 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 750ed9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750eda call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x750edfu); f_74a600(c); RC_CHECKRET(0x750edfu, 0x74a600u, 0x750edfu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750edf add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750ee2:
  /* 750ee2 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 750ee5 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750ee7 je 0x750efa */ if (zf) { goto L_750efa; }
  /* 750ee9 call 0x752370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22780)) { c->esp -= 4; ST32(c->esp, 0x750eeeu); f_752370(c); RC_CHECKRET(0x750eeeu, 0x752370u, 0x750eeeu); } else rc_native(c, 0x752370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 750eee mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 750ef1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750ef2 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x750ef7u); f_74a600(c); RC_CHECKRET(0x750ef7u, 0x74a600u, 0x750ef7u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750ef7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750efa:
  /* 750efa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750efb call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x750f00u); f_82207c(c); RC_CHECKRET(0x750f00u, 0x82207cu, 0x750f00u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_750f00;
L_750f03:
  /* 750f03 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 750f09 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750f0a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750f0b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x750e80u); RC_RETCHK(edi, 0x750e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_750f00:
  /* 750f00 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_750f03;
}

void f_750f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22730);
  /* 750f10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750f11 mov esi, ecx */ esi = ecx;
  /* 750f13 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 750f16 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750f18 je 0x750f4e */ if (zf) { goto L_750f4e; }
  /* 750f1a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 750f1d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750f1f je 0x750f7f */ if (zf) { goto L_750f7f; }
  /* 750f21 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750f24 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750f25 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 750f27 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750f29 jbe 0x750f4d */ if ((cf|zf)) { goto L_750f4d; }
  /* 750f2b jmp 0x750f30 */ goto L_750f30;
L_750f30:
  /* 750f30 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 750f33 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 750f36 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750f38 lea eax, [eax + edi*4] */ eax = (uint32_t)(eax + edi*4);
  /* 750f3b je 0x750f45 */ if (zf) { goto L_750f45; }
  /* 750f3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750f3e mov ecx, esi */ ecx = esi;
  /* 750f40 call 0x750e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22729)) { c->esp -= 4; ST32(c->esp, 0x750f45u); f_750e80(c); RC_CHECKRET(0x750f45u, 0x750e80u, 0x750f45u); } else rc_native(c, 0x750e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_750f45:
  /* 750f45 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 750f48 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 750f49 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750f4b jb 0x750f30 */ if (cf) { BARRIER; goto L_750f30; }
L_750f4d:
  /* 750f4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_750f4e:
  /* 750f4e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 750f51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750f52 mov ecx, esi */ ecx = esi;
  /* 750f54 call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x750f59u); fi_763c50(c); RC_CHECKRET(0x750f59u, 0x763c50u, 0x750f59u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 750f59 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 750f5b jne 0x750f69 */ if (!zf) { goto L_750f69; }
  /* 750f5d mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 750f60 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 750f61 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x750f66u); f_82209a(c); RC_CHECKRET(0x750f66u, 0x82209au, 0x750f66u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 750f66 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_750f69:
  /* 750f69 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 750f70 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 750f77 mov ecx, esi */ ecx = esi;
  /* 750f79 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750f7a jmp 0x763c40 */ SYNC_OUT; rc_tail(c, 0x763c40u); return;
L_750f7f:
  /* 750f7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750f80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x750f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_750f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22731);
  /* 750f90 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 750f91 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 750f95 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 750f97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 750f98 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 750f99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750f9a mov esi, ecx */ esi = ecx;
  /* 750f9c call 0x750e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22729)) { c->esp -= 4; ST32(c->esp, 0x750fa1u); f_750e80(c); RC_CHECKRET(0x750fa1u, 0x750e80u, 0x750fa1u); } else rc_native(c, 0x750e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 750fa1 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 750fa4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750fa6 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 750fa8 lea ecx, [edx + 4] */ ecx = (uint32_t)(edx + 0x4u);
  /* 750fab je 0x750fb5 */ if (zf) { goto L_750fb5; }
  /* 750fad mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 750fb0 lea edi, [eax + edi*4] */ edi = (uint32_t)(eax + edi*4);
  /* 750fb3 jmp 0x750fb7 */ goto L_750fb7;
L_750fb5:
  /* 750fb5 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  goto L_750fb7;
L_750fb7:
  /* 750fb7 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750fb9 je 0x750feb */ if (zf) { goto L_750feb; }
  /* 750fbb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 750fbd je 0x750fc7 */ if (zf) { goto L_750fc7; }
  /* 750fbf mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 750fc2 lea eax, [eax + edi*4] */ eax = (uint32_t)(eax + edi*4);
  /* 750fc5 jmp 0x750fc9 */ goto L_750fc9;
L_750fc7:
  /* 750fc7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_750fc9;
L_750fc9:
  /* 750fc9 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 750fcb sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 750fce shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 750fd1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 750fd2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 750fd3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 750fd4 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x750fdau); SYNC_IN; }
  /* 750fda mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 750fdd mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 750fe0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 750fe3 mov dword ptr [edx + ecx*4 - 4], 0 */ ST32((uint32_t)(edx + ecx*4 + 0xfffffffcu), 0x0u);
L_750feb:
  /* 750feb dec dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 750fee mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 750ff0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 750ff4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 750ff5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 750ff6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 750ff8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 750ff9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x750f90u); RC_RETCHK(esi, 0x750f90u); RC_RETCHK(edi, 0x750f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22732);
  /* 751000 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 751002 push 0x84645b */ { uint32_t v = 0x84645bu; esp -= 4; ST32(esp, v); }
  /* 751007 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75100d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75100e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 751015 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751018 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 75101c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75101d mov edi, ecx */ edi = ecx;
  /* 75101f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751020 mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 751024 call 0x763cd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23077)) { c->esp -= 4; ST32(c->esp, 0x751029u); fi_763cd0(c); RC_CHECKRET(0x751029u, 0x763cd0u, 0x751029u); } else rc_native(c, 0x763cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 751029 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 75102c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75102e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 751036 je 0x7510a8 */ if (zf) { goto L_7510a8; }
  /* 751038 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 75103b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 75103c xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 75103e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751040 jbe 0x751093 */ if ((cf|zf)) { goto L_751093; }
  /* 751042 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
L_751043:
  /* 751043 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 751046 lea eax, [ecx + ebp*4] */ eax = (uint32_t)(ecx + ebp*4);
  /* 751049 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75104c je 0x751075 */ if (zf) { goto L_751075; }
  /* 75104e mov esi, eax */ esi = eax;
  /* 751050 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 751052 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 751056 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 75105a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75105c mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 751061 je 0x75106c */ if (zf) { goto L_75106c; }
  /* 751063 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 751065 call 0x7504c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(22709)) { c->esp -= 4; ST32(c->esp, 0x75106au); f_7504c0(c); RC_CHECKRET(0x75106au, 0x7504c0u, 0x75106au); } else rc_native(c, 0x7504c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 75106a jmp 0x75106e */ goto L_75106e;
L_75106c:
  /* 75106c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_75106e:
  /* 75106e mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 751073 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_751075:
  /* 751075 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 751078 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 751079 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75107b jb 0x751043 */ if (cf) { BARRIER; goto L_751043; }
  /* 75107d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75107e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 75107f mov eax, edi */ eax = edi;
  /* 751081 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751082 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 751086 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75108d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751090 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x751000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_751093:
  /* 751093 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 751094 mov eax, edi */ eax = edi;
  /* 751096 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751097 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 75109b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7510a2 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7510a5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x751000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7510a8:
  /* 7510a8 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 7510ac mov eax, edi */ eax = edi;
  /* 7510ae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7510af mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7510b6 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7510b9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x751000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7510c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22733);
  /* 7510c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7510c2 push 0x846428 */ { uint32_t v = 0x846428u; esp -= 4; ST32(esp, v); }
  /* 7510c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7510cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7510ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7510d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7510d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7510d7 mov esi, ecx */ esi = ecx;
  /* 7510d9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7510dd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 7510e5 call 0x750f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22730)) { c->esp -= 4; ST32(c->esp, 0x7510eau); f_750f10(c); RC_CHECKRET(0x7510eau, 0x750f10u, 0x7510eau); } else rc_native(c, 0x750f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7510ea mov ecx, esi */ ecx = esi;
  /* 7510ec mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 7510f4 call 0x763ce0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23078)) { c->esp -= 4; ST32(c->esp, 0x7510f9u); fi_763ce0(c); RC_CHECKRET(0x7510f9u, 0x763ce0u, 0x7510f9u); } else rc_native(c, 0x763ce0u); SYNC_IN_SEL(esp = c->esp);
  /* 7510f9 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7510fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7510fe mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 751105 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751108 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7510c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_751110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22734);
  /* 751110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751111 mov eax, ecx */ eax = ecx;
  /* 751113 xor dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 751115 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 751117 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 751118 jmp 0x751120 */ goto L_751120;
L_751120:
  /* 751120 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 751122 mov esi, 1 */ esi = 0x1u;
  /* 751127 shl esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 751129 test edi, esi */ { uint32_t a = edi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75112b je 0x75113a */ if (zf) { goto L_75113a; }
  /* 75112d mov byte ptr [eax + ecx + 8], dl */ ST8((uint32_t)(eax + ecx + 0x8u), (edx & 0xffu));
  /* 751131 add dl, byte ptr [ecx*4 + 0x93a3e0] */ { uint32_t a = (edx & 0xffu), b = LD8((uint32_t)(ecx*4 + 0x93a3e0u)), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 751138 jmp 0x75113f */ goto L_75113f;
L_75113a:
  /* 75113a mov byte ptr [eax + ecx + 8], 0 */ ST8((uint32_t)(eax + ecx + 0x8u), 0x0u);
L_75113f:
  /* 75113f inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 751140 cmp ecx, 0x15 */ { uint32_t a = ecx, b = 0x15u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751143 jl 0x751120 */ if ((sf!=of)) { BARRIER; goto L_751120; }
  /* 751145 movzx ecx, dl */ ecx = ((edx & 0xffu) & 0xffffffffu);
  /* 751148 test cl, 0xf */ { uint32_t a = (ecx & 0xffu), b = 0xfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75114b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75114c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 75114f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751150 je 0x75115b */ if (zf) { goto L_75115b; }
  /* 751152 and ecx, 0xfffffff0 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 751155 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 751158 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
L_75115b:
  /* 75115b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x751110u); RC_RETCHK(ebp, 0x751110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_751160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22735);
  /* 751160 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x751160u); RC_RETCHK(ecx, 0x751160u); RC_RETCHK(edx, 0x751160u); RC_RETCHK(ebx, 0x751160u); RC_RETCHK(ebp, 0x751160u); RC_RETCHK(esi, 0x751160u); RC_RETCHK(edi, 0x751160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_751170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22736);
  /* 751170 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x751170u); RC_RETCHK(ecx, 0x751170u); RC_RETCHK(edx, 0x751170u); RC_RETCHK(ebx, 0x751170u); RC_RETCHK(ebp, 0x751170u); RC_RETCHK(esi, 0x751170u); RC_RETCHK(edi, 0x751170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_751180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22737);
  /* 751180 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x751180u); RC_RETCHK(ecx, 0x751180u); RC_RETCHK(edx, 0x751180u); RC_RETCHK(ebx, 0x751180u); RC_RETCHK(ebp, 0x751180u); RC_RETCHK(esi, 0x751180u); RC_RETCHK(edi, 0x751180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_751190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22738);
  /* 751190 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 751192 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 751196 or edx, eax */ { uint32_t a = edx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 751198 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 75119a call 0x751110 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(22734)) { c->esp -= 4; ST32(c->esp, 0x75119fu); f_751110(c); RC_CHECKRET(0x75119fu, 0x751110u, 0x75119fu); } else rc_native(c, 0x751110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 75119f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x751190u); RC_RETCHK(ebp, 0x751190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_7511b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22739);
  /* 7511b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7511b1 mov esi, ecx */ esi = ecx;
  /* 7511b3 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 7511b9 call 0x751110 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(22734)) { c->esp -= 4; ST32(c->esp, 0x7511beu); f_751110(c); RC_CHECKRET(0x7511beu, 0x751110u, 0x7511beu); } else rc_native(c, 0x751110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 7511be mov eax, esi */ eax = esi;
  /* 7511c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7511c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x7511b0u); RC_RETCHK(ebp, 0x7511b0u); RC_RETCHK(esi, 0x7511b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_7511d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22740);
  /* 7511d0 mov eax, ecx */ eax = ecx;
  /* 7511d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x7511d0u); RC_RETCHK(edx, 0x7511d0u); RC_RETCHK(ebx, 0x7511d0u); RC_RETCHK(ebp, 0x7511d0u); RC_RETCHK(esi, 0x7511d0u); RC_RETCHK(edi, 0x7511d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7511e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22741);
  /* 7511e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x7511e0u); RC_RETCHK(ecx, 0x7511e0u); RC_RETCHK(edx, 0x7511e0u); RC_RETCHK(ebx, 0x7511e0u); RC_RETCHK(ebp, 0x7511e0u); RC_RETCHK(esi, 0x7511e0u); RC_RETCHK(edi, 0x7511e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_7511f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22742);
  /* 7511f0 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 7511f2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 7511f6 fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 7511f8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7511fa test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7511fd jne 0x751203 */ if (!zf) { goto L_751203; }
  /* 7511ff mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 751201 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_751203:
  /* 751203 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 751206 fcomp dword ptr [edx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x4u))); ;
  /* 751209 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75120b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75120e jne 0x751216 */ if (!zf) { goto L_751216; }
  /* 751210 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 751213 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_751216:
  /* 751216 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 751219 fcomp dword ptr [edx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x8u))); ;
  /* 75121c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75121e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751221 jne 0x751229 */ if (!zf) { goto L_751229; }
  /* 751223 mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 751226 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_751229:
  /* 751229 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 75122c fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 75122e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 751230 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751233 jp 0x75123a */ if (pf) { goto L_75123a; }
  /* 751235 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 751237 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
L_75123a:
  /* 75123a fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 75123d fcomp dword ptr [edx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x4u))); ;
  /* 751240 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 751242 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751245 jp 0x75124d */ if (pf) { goto L_75124d; }
  /* 751247 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 75124a mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
L_75124d:
  /* 75124d fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 751250 fcomp dword ptr [edx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x8u))); ;
  /* 751253 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 751255 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751258 jp 0x751260 */ if (pf) { goto L_751260; }
  /* 75125a mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 75125d mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
L_751260:
  /* 751260 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x7511f0u); RC_RETCHK(ebx, 0x7511f0u); RC_RETCHK(ebp, 0x7511f0u); RC_RETCHK(esi, 0x7511f0u); RC_RETCHK(edi, 0x7511f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_751270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22743);
  /* 751270 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 751274 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 751276 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 751278 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75127a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75127d jp 0x751283 */ if (pf) { goto L_751283; }
  /* 75127f mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 751281 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_751283:
  /* 751283 fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 751286 fcomp dword ptr [ecx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x4u))); ;
  /* 751289 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75128b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75128e jp 0x751296 */ if (pf) { goto L_751296; }
  /* 751290 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 751293 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_751296:
  /* 751296 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 751299 fcomp dword ptr [ecx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x8u))); ;
  /* 75129c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75129e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7512a1 jp 0x7512a9 */ if (pf) { goto L_7512a9; }
  /* 7512a3 mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 7512a6 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_7512a9:
  /* 7512a9 fld dword ptr [edx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0xcu)));
  /* 7512ac fcomp dword ptr [ecx + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0xcu))); ;
  /* 7512af fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7512b1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7512b4 jne 0x7512bc */ if (!zf) { goto L_7512bc; }
  /* 7512b6 mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 7512b9 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
L_7512bc:
  /* 7512bc fld dword ptr [edx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x10u)));
  /* 7512bf fcomp dword ptr [ecx + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x10u))); ;
  /* 7512c2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7512c4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7512c7 jne 0x7512cf */ if (!zf) { goto L_7512cf; }
  /* 7512c9 mov eax, dword ptr [edx + 0x10] */ eax = LD32((uint32_t)(edx + 0x10u));
  /* 7512cc mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
L_7512cf:
  /* 7512cf fld dword ptr [edx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x14u)));
  /* 7512d2 fcomp dword ptr [ecx + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x14u))); ;
  /* 7512d5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7512d7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7512da jne 0x7512e2 */ if (!zf) { goto L_7512e2; }
  /* 7512dc mov edx, dword ptr [edx + 0x14] */ edx = LD32((uint32_t)(edx + 0x14u));
  /* 7512df mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
L_7512e2:
  /* 7512e2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x751270u); RC_RETCHK(ebx, 0x751270u); RC_RETCHK(ebp, 0x751270u); RC_RETCHK(esi, 0x751270u); RC_RETCHK(edi, 0x751270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_7512f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22744);
  /* 7512f0 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 7512f2 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 7512f6 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 7512f8 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 7512fb fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 7512ff fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  /* 751302 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 751305 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 751309 fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
  /* 75130c fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 751310 fadd dword ptr [ecx + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 751313 fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s0); ;
  /* 751316 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 75131a fadd dword ptr [ecx + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 75131d fstp dword ptr [ecx + 0x10] */ STF32((uint32_t)(ecx + 0x10u), s0); ;
  /* 751320 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 751324 fadd dword ptr [ecx + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 751327 fstp dword ptr [ecx + 0x14] */ STF32((uint32_t)(ecx + 0x14u), s0); ;
  /* 75132a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x7512f0u); RC_RETCHK(ecx, 0x7512f0u); RC_RETCHK(edx, 0x7512f0u); RC_RETCHK(ebx, 0x7512f0u); RC_RETCHK(ebp, 0x7512f0u); RC_RETCHK(esi, 0x7512f0u); RC_RETCHK(edi, 0x7512f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_751330(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22745);
  /* 751330 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 751332 push 0x846489 */ { uint32_t v = 0x846489u; esp -= 4; ST32(esp, v); }
  /* 751337 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75133d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75133e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 751345 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751348 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751349 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 75134d mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 751355 call 0x74a9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x75135au); fi_74a9a0(c); RC_CHECKRET(0x75135au, 0x74a9a0u, 0x75135au); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x751355u); }
  /* 75135a mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 75135e mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 751362 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 751365 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 751368 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 75136c fld dword ptr [eax + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 75136f fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 751372 faddp st(1) */ s0 = s0 + s1; ;
  /* 751374 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 751376 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 751378 faddp st(1) */ s0 = s0 + s1; ;
  /* 75137a fadd dword ptr [eax + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 75137d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 751381 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 751384 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 751387 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 75138a fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 75138c faddp st(1) */ s0 = s0 + s1; ;
  /* 75138e fld dword ptr [eax + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 751391 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 751394 faddp st(1) */ s0 = s0 + s1; ;
  /* 751396 fadd dword ptr [eax + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x34u));
  /* 751399 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 75139d mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 7513a1 fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 7513a4 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 7513a7 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 7513aa fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 7513ac faddp st(1) */ s0 = s0 + s1; ;
  /* 7513ae fld dword ptr [eax + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 7513b1 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 7513b4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7513b8 faddp st(1) */ s0 = s0 + s1; ;
  /* 7513ba fadd dword ptr [eax + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 7513bd mov eax, esi */ eax = esi;
  /* 7513bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 7513c1 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7513c4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 7513c8 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 7513cc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7513cf lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 7513d3 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 7513db call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7513e0u); fi_74aad0(c); RC_CHECKRET(0x7513e0u, 0x74aad0u, 0x7513e0u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7513dbu); }
  /* 7513e0 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 7513e4 mov eax, esi */ eax = esi;
  /* 7513e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7513e7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7513ee add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7513f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x751330u); RC_RETCHK(ebp, 0x751330u); RC_RETCHK(esi, 0x751330u); RC_RETCHK(edi, 0x751330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_751400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22746);
  /* 751400 mov edx, ecx */ edx = ecx;
  /* 751402 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 751406 mov eax, 1 */ eax = 0x1u;
  /* 75140b shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 75140d and eax, dword ptr [edx] */ { uint32_t a = eax, b = LD32((uint32_t)(edx)), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 75140f neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751411 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751413 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751415 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x751400u); RC_RETCHK(ebp, 0x751400u); RC_RETCHK(esi, 0x751400u); RC_RETCHK(edi, 0x751400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_751420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22747);
  /* 751420 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 751424 movzx eax, byte ptr [eax + ecx + 8] */ eax = (LD8((uint32_t)(eax + ecx + 0x8u)) & 0xffffffffu);
  /* 751429 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x751420u); RC_RETCHK(edx, 0x751420u); RC_RETCHK(ebx, 0x751420u); RC_RETCHK(ebp, 0x751420u); RC_RETCHK(esi, 0x751420u); RC_RETCHK(edi, 0x751420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_751430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22748);
  /* 751430 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 751433 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x751430u); RC_RETCHK(edx, 0x751430u); RC_RETCHK(ebx, 0x751430u); RC_RETCHK(ebp, 0x751430u); RC_RETCHK(esi, 0x751430u); RC_RETCHK(edi, 0x751430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_751440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22749);
  /* 751440 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 751446 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 751448 push 0x8464a8 */ { uint32_t v = 0x8464a8u; esp -= 4; ST32(esp, v); }
  /* 75144d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75144e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 751455 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751458 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751459 mov ebx, ecx */ ebx = ecx;
  /* 75145b mov eax, dword ptr [ebx + 0xf0] */ eax = LD32((uint32_t)(ebx + 0xf0u));
  /* 751461 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751463 jne 0x7514f2 */ if (!zf) { goto L_7514f2; }
  /* 751469 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 75146a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75146b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75146c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 751470 call 0x7511b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22739)) { c->esp -= 4; ST32(c->esp, 0x751475u); f_7511b0(c); RC_CHECKRET(0x751475u, 0x7511b0u, 0x751475u); } else rc_native(c, 0x7511b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 751475 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 751479 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 75147d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75147e mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 751486 call 0x752280 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22776)) { c->esp -= 4; ST32(c->esp, 0x75148bu); f_752280(c); RC_CHECKRET(0x75148bu, 0x752280u, 0x75148bu); } else rc_native(c, 0x752280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 75148b lea ebp, [ebx + 0x78] */ ebp = (uint32_t)(ebx + 0x78u);
  /* 75148e mov ecx, 8 */ ecx = 0x8u;
  /* 751493 lea esi, [esp + 0x10] */ esi = (uint32_t)(esp + 0x10u);
  /* 751497 mov edi, ebp */ edi = ebp;
  /* 751499 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 75149b mov ecx, dword ptr [ebx + 0x98] */ ecx = LD32((uint32_t)(ebx + 0x98u));
  /* 7514a1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7514a3 call dword ptr [edx + 0x20] */ { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7514a6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7514a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7514a7 mov ecx, ebp */ ecx = ebp;
  /* 7514a9 call 0x751190 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(22738)) { c->esp -= 4; ST32(c->esp, 0x7514aeu); f_751190(c); RC_CHECKRET(0x7514aeu, 0x751190u, 0x7514aeu); } else rc_native(c, 0x751190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 7514ae push 0x600 */ { uint32_t v = 0x600u; esp -= 4; ST32(esp, v); }
  /* 7514b3 mov ecx, ebp */ ecx = ebp;
  /* 7514b5 call 0x751190 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(22738)) { c->esp -= 4; ST32(c->esp, 0x7514bau); f_751190(c); RC_CHECKRET(0x7514bau, 0x751190u, 0x7514bau); } else rc_native(c, 0x751190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 7514ba mov eax, dword ptr [ebx + 0x7c] */ eax = LD32((uint32_t)(ebx + 0x7cu));
  /* 7514bd mov esi, dword ptr [ebx + 0x9c] */ esi = LD32((uint32_t)(ebx + 0x9cu));
  /* 7514c3 imul esi, eax */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)eax; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7514c6 call 0x752030 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22771)) { c->esp -= 4; ST32(c->esp, 0x7514cbu); fi_752030(c); RC_CHECKRET(0x7514cbu, 0x752030u, 0x7514cbu); } else rc_native(c, 0x752030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7514cb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7514cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7514ce push 0x80 */ { uint32_t v = 0x80u; esp -= 4; ST32(esp, v); }
  /* 7514d3 mov ecx, eax */ ecx = eax;
  /* 7514d5 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7514d8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7514d8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 7514dc mov dword ptr [ebx + 0xf0], eax */ ST32((uint32_t)(ebx + 0xf0u), eax);
  /* 7514e2 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 7514ea call 0x7511e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22741)) { c->esp -= 4; ST32(c->esp, 0x7514efu); fi_7511e0(c); RC_CHECKRET(0x7514efu, 0x7511e0u, 0x7514efu); } else rc_native(c, 0x7511e0u); SYNC_IN_SEL(esp = c->esp);
  /* 7514ef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7514f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7514f1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_7514f2:
  /* 7514f2 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 7514f6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7514f7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7514fe add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751501 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x751440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_751510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22750);
  /* 751510 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 751512 push 0x8464d0 */ { uint32_t v = 0x8464d0u; esp -= 4; ST32(esp, v); }
  /* 751517 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75151d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75151e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 751525 sub esp, 0x84 */ { uint32_t a = esp, b = 0x84u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75152b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 75152c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 75152d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75152e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75152f push 0x74aad0 */ { uint32_t v = 0x74aad0u; esp -= 4; ST32(esp, v); }
  /* 751534 push 0x74a9a0 */ { uint32_t v = 0x74a9a0u; esp -= 4; ST32(esp, v); }
  /* 751539 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 75153b push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 75153d lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 751541 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751542 mov edi, ecx */ edi = ecx;
  /* 751544 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x751549u); f_8222be(c); RC_CHECKRET(0x751549u, 0x8222beu, 0x751549u); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751549 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 75154d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 75154e lea esi, [edi + 0x60] */ esi = (uint32_t)(edi + 0x60u);
  /* 751551 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751552 mov dword ptr [esp + 0xa4], 0 */ ST32((uint32_t)(esp + 0xa4u), 0x0u);
  /* 75155d call 0x74abe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22459)) { c->esp -= 4; ST32(c->esp, 0x751562u); f_74abe0(c); RC_CHECKRET(0x751562u, 0x74abe0u, 0x751562u); } else rc_native(c, 0x74abe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 751562 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751565 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 751569 call 0x74b060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22464)) { c->esp -= 4; ST32(c->esp, 0x75156eu); f_74b060(c); RC_CHECKRET(0x75156eu, 0x74b060u, 0x75156eu); } else rc_native(c, 0x74b060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 75156e lea ebx, [edi + 0x10] */ ebx = (uint32_t)(edi + 0x10u);
  /* 751571 mov byte ptr [esp + 0x9c], 1 */ ST8((uint32_t)(esp + 0x9cu), 0x1u);
  /* 751579 lea edi, [esp + 0x34] */ edi = (uint32_t)(esp + 0x34u);
  /* 75157d mov ebp, 8 */ ebp = 0x8u;
L_751582:
  /* 751582 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 751583 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 751587 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751588 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 751589 call 0x751330 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22745)) { c->esp -= 4; ST32(c->esp, 0x75158eu); f_751330(c); RC_CHECKRET(0x75158eu, 0x751330u, 0x75158eu); } else rc_native(c, 0x751330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 75158e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751591 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751592 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 751596 call 0x7511f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22742)) { c->esp -= 4; ST32(c->esp, 0x75159bu); f_7511f0(c); RC_CHECKRET(0x75159bu, 0x7511f0u, 0x75159bu); } else rc_native(c, 0x7511f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 75159b lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 75159f call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7515a4u); fi_74aad0(c); RC_CHECKRET(0x7515a4u, 0x74aad0u, 0x7515a4u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 7515a4 add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7515a7 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7515a8 jne 0x751582 */ if (!zf) { BARRIER; goto L_751582; }
  /* 7515aa mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 7515ae mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 7515b2 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 7515b6 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 7515b8 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 7515bc mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 7515bf mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 7515c3 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 7515c6 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 7515ca mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 7515cd mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 7515d0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 7515d4 mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
  /* 7515d7 mov byte ptr [esp + 0x9c], 0 */ ST8((uint32_t)(esp + 0x9cu), 0x0u);
  /* 7515df call 0x74ab20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22456)) { c->esp -= 4; ST32(c->esp, 0x7515e4u); fi_74ab20(c); RC_CHECKRET(0x7515e4u, 0x74ab20u, 0x7515e4u); } else rc_native(c, 0x74ab20u); SYNC_IN_SEL(esp = c->esp);
  /* 7515e4 push 0x74aad0 */ { uint32_t v = 0x74aad0u; esp -= 4; ST32(esp, v); }
  /* 7515e9 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 7515eb push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 7515ed lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 7515f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7515f2 mov dword ptr [esp + 0xac], 0xffffffff */ ST32((uint32_t)(esp + 0xacu), 0xffffffffu);
  /* 7515fd call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x751602u); f_8220fe(c); RC_CHECKRET(0x751602u, 0x8220feu, 0x751602u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751602 mov ecx, dword ptr [esp + 0x94] */ ecx = LD32((uint32_t)(esp + 0x94u));
  /* 751609 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75160a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75160b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 75160c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 75160d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 751614 add esp, 0x90 */ { uint32_t a = esp, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75161a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x751510u); RC_RETCHK(ebp, 0x751510u); RC_RETCHK(esi, 0x751510u); RC_RETCHK(edi, 0x751510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_751620(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22751);
  /* 751620 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751623 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 751629 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 75162a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75162b mov esi, ecx */ esi = ecx;
  /* 75162d fld dword ptr [esi + 0x50] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x50u)));
  /* 751630 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 751638 fucompp  */ FCMP(s1, s0); ; ;
  /* 75163a mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 751642 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 75164a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75164c test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75164f jp 0x751679 */ if (pf) { goto L_751679; }
  /* 751651 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 751657 fld dword ptr [esi + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x54u)));
  /* 75165a fucompp  */ FCMP(s1, s0); ; ;
  /* 75165c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75165e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751661 jp 0x751679 */ if (pf) { goto L_751679; }
  /* 751663 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 751669 fld dword ptr [esi + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 75166c fucompp  */ FCMP(s1, s0); ; ;
  /* 75166e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 751670 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751673 jp 0x751679 */ if (pf) { goto L_751679; }
  /* 751675 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 751677 jmp 0x75167b */ goto L_75167b;
L_751679:
  /* 751679 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_75167b:
  /* 75167b lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 75167f call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x751684u); fi_74aad0(c); RC_CHECKRET(0x751684u, 0x74aad0u, 0x751684u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x75167fu); }
  /* 751684 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751686 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 75168a je 0x7516a2 */ if (zf) { goto L_7516a2; }
  /* 75168c lea ecx, [eax + 0x30] */ ecx = (uint32_t)(eax + 0x30u);
  /* 75168f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 751691 mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 751694 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 751697 mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 75169a mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 75169d mov dword ptr [esi + 0x58], ecx */ ST32((uint32_t)(esi + 0x58u), ecx);
  /* 7516a0 jmp 0x7516b6 */ goto L_7516b6;
L_7516a2:
  /* 7516a2 lea edx, [esi + 0x40] */ edx = (uint32_t)(esi + 0x40u);
  /* 7516a5 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 7516a7 mov dword ptr [esi + 0x50], ecx */ ST32((uint32_t)(esi + 0x50u), ecx);
  /* 7516aa mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 7516ad mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 7516b0 mov dword ptr [esi + 0x54], ecx */ ST32((uint32_t)(esi + 0x54u), ecx);
  /* 7516b3 mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
L_7516b6:
  /* 7516b6 mov cl, byte ptr [esp + 0x1c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 7516ba test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7516bc je 0x7516c5 */ if (zf) { goto L_7516c5; }
  /* 7516be mov byte ptr [esi + 0xa1], 1 */ ST8((uint32_t)(esi + 0xa1u), 0x1u);
L_7516c5:
  /* 7516c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7516c6 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7516c9 call 0x74a850 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22430)) { c->esp -= 4; ST32(c->esp, 0x7516ceu); f_74a850(c); RC_CHECKRET(0x7516ceu, 0x74a850u, 0x7516ceu); } else rc_native(c, 0x74a850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x7516c9u); }
  /* 7516ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7516cf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7516d0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7516d3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x751620u); RC_RETCHK(ebp, 0x751620u); RC_RETCHK(esi, 0x751620u); RC_RETCHK(edi, 0x751620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_7516e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22752);
  /* 7516e0 mov dword ptr [ecx + 0xf4], 0 */ ST32((uint32_t)(ecx + 0xf4u), 0x0u);
  /* 7516ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x7516e0u); RC_RETCHK(ecx, 0x7516e0u); RC_RETCHK(edx, 0x7516e0u); RC_RETCHK(ebx, 0x7516e0u); RC_RETCHK(ebp, 0x7516e0u); RC_RETCHK(esi, 0x7516e0u); RC_RETCHK(edi, 0x7516e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7516f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22753);
  /* 7516f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7516f4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7516f6 mov dword ptr [ecx + 0xd8], edx */ ST32((uint32_t)(ecx + 0xd8u), edx);
  /* 7516fc mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7516ff mov dword ptr [ecx + 0xdc], edx */ ST32((uint32_t)(ecx + 0xdcu), edx);
  /* 751705 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 751708 mov dword ptr [ecx + 0xe0], eax */ ST32((uint32_t)(ecx + 0xe0u), eax);
  /* 75170e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x7516f0u); RC_RETCHK(ebx, 0x7516f0u); RC_RETCHK(ebp, 0x7516f0u); RC_RETCHK(esi, 0x7516f0u); RC_RETCHK(edi, 0x7516f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_751720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22754);
  /* 751720 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 751721 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 751725 add ecx, 0xd8 */ { uint32_t a = ecx, b = 0xd8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 75172b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75172c mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 75172e mov edx, eax */ edx = eax;
  /* 751730 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 751732 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 751735 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 751738 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 75173b mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 751743 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 751746 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751747 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 751748 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x751720u); RC_RETCHK(ebp, 0x751720u); RC_RETCHK(esi, 0x751720u); RC_RETCHK(edi, 0x751720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_751750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22755);
  /* 751750 mov edx, dword ptr [ecx + 0xf0] */ edx = LD32((uint32_t)(ecx + 0xf0u));
  /* 751756 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751758 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75175a je 0x751766 */ if (zf) { goto L_751766; }
  /* 75175c mov eax, dword ptr [ecx + 0x9c] */ eax = LD32((uint32_t)(ecx + 0x9cu));
  /* 751762 imul eax, dword ptr [ecx + 0x7c] */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)LD32((uint32_t)(ecx + 0x7cu)); uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_751766:
  /* 751766 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x751750u); RC_RETCHK(ebx, 0x751750u); RC_RETCHK(ebp, 0x751750u); RC_RETCHK(esi, 0x751750u); RC_RETCHK(edi, 0x751750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_751770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22756);
  /* 751770 mov eax, dword ptr [ecx + 0xf0] */ eax = LD32((uint32_t)(ecx + 0xf0u));
  /* 751776 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 75177a mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 75177c mov dword ptr [0x971180], eax */ ST32((uint32_t)(0x971180u), eax);
  /* 751781 mov eax, dword ptr [ecx + 0xf4] */ eax = LD32((uint32_t)(ecx + 0xf4u));
  /* 751787 imul eax, dword ptr [ecx + 0x7c] */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)LD32((uint32_t)(ecx + 0x7cu)); uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 75178b mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 75178d mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 751791 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751793 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 751795 mov dword ptr [0x971184], eax */ ST32((uint32_t)(0x971184u), eax);
  /* 75179a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 75179e sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7517a1 lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 7517a4 mov dword ptr [0x971188], eax */ ST32((uint32_t)(0x971188u), eax);
  /* 7517a9 call 0x74b060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22464)) { c->esp -= 4; ST32(c->esp, 0x7517aeu); f_74b060(c); RC_CHECKRET(0x7517aeu, 0x74b060u, 0x7517aeu); } else rc_native(c, 0x74b060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7517ae mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7517b0 mov dword ptr [0x9711d0], ecx */ ST32((uint32_t)(0x9711d0u), ecx);
  /* 7517b6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7517b9 mov dword ptr [0x9711d4], edx */ ST32((uint32_t)(0x9711d4u), edx);
  /* 7517bf mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 7517c2 mov dword ptr [0x9711d8], ecx */ ST32((uint32_t)(0x9711d8u), ecx);
  /* 7517c8 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 7517cb mov dword ptr [0x9711dc], edx */ ST32((uint32_t)(0x9711dcu), edx);
  /* 7517d1 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 7517d4 mov dword ptr [0x9711e0], ecx */ ST32((uint32_t)(0x9711e0u), ecx);
  /* 7517da mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 7517dd lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 7517e0 mov dword ptr [0x9711e4], edx */ ST32((uint32_t)(0x9711e4u), edx);
  /* 7517e6 call 0x74ab20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22456)) { c->esp -= 4; ST32(c->esp, 0x7517ebu); fi_74ab20(c); RC_CHECKRET(0x7517ebu, 0x74ab20u, 0x7517ebu); } else rc_native(c, 0x74ab20u); SYNC_IN_SEL(esp = c->esp);
  /* 7517eb add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7517ee ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x751770u); RC_RETCHK(ebp, 0x751770u); RC_RETCHK(esi, 0x751770u); RC_RETCHK(edi, 0x751770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_751800(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22757);
  /* 751800 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 751806 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 751808 push 0x8464e2 */ { uint32_t v = 0x8464e2u; esp -= 4; ST32(esp, v); }
  /* 75180d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75180e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 751815 mov eax, dword ptr [ecx + 0xf0] */ eax = LD32((uint32_t)(ecx + 0xf0u));
  /* 75181b sub esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75181e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751820 je 0x751a82 */ if (zf) { goto L_751a82; }
  /* 751826 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751827 mov ebx, dword ptr [0x971184] */ ebx = LD32((uint32_t)(0x971184u));
  /* 75182d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 75182e mov ebp, dword ptr [ecx + 0x78] */ ebp = LD32((uint32_t)(ecx + 0x78u));
  /* 751831 mov eax, ebp */ eax = ebp;
  /* 751833 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751834 mov esi, dword ptr [0x971180] */ esi = LD32((uint32_t)(0x971180u));
  /* 75183a shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 75183c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75183e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75183f mov edi, dword ptr [ecx + 0x7c] */ edi = LD32((uint32_t)(ecx + 0x7cu));
  /* 751842 je 0x7518ed */ if (zf) { goto L_7518ed; }
  /* 751848 movzx ebp, byte ptr [ecx + 0x81] */ ebp = (LD8((uint32_t)(ecx + 0x81u)) & 0xffffffffu);
  /* 75184f add ebp, esi */ { uint32_t a = ebp, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 751851 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751853 je 0x751a66 */ if (zf) { goto L_751a66; }
  /* 751859 lea esp, [esp] */ esp = (uint32_t)(esp);
L_751860:
  /* 751860 fld dword ptr [ebp] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 751863 fmul dword ptr [0x8b3f00] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8b3f00u));
  /* 751869 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 75186d fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0);
  /* 751871 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 751875 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 751879 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 75187a lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 75187e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75187f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 751880 mov dword ptr [esp + 0x70], 0 */ ST32((uint32_t)(esp + 0x70u), 0x0u);
  /* 751888 call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x75188du); f_502170(c); RC_CHECKRET(0x75188du, 0x502170u, 0x75188du); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x751888u); }
  /* 75188d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751890 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751891 mov ecx, 0x9711d0 */ ecx = 0x9711d0u;
  /* 751896 call 0x7511f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22742)) { c->esp -= 4; ST32(c->esp, 0x75189bu); f_7511f0(c); RC_CHECKRET(0x75189bu, 0x7511f0u, 0x75189bu); } else rc_native(c, 0x7511f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x751896u); }
  /* 75189b lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 75189f call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7518a4u); fi_74aad0(c); RC_CHECKRET(0x7518a4u, 0x74aad0u, 0x7518a4u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x75189fu); }
  /* 7518a4 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 7518a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7518a9 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 7518ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7518ae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7518af call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x7518b4u); f_5021a0(c); RC_CHECKRET(0x7518b4u, 0x5021a0u, 0x7518b4u); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7518afu); }
  /* 7518b4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7518b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7518b8 mov ecx, 0x9711d0 */ ecx = 0x9711d0u;
  /* 7518bd call 0x7511f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22742)) { c->esp -= 4; ST32(c->esp, 0x7518c2u); f_7511f0(c); RC_CHECKRET(0x7518c2u, 0x7511f0u, 0x7518c2u); } else rc_native(c, 0x7511f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x7518bdu); }
  /* 7518c2 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 7518c6 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7518cbu); fi_74aad0(c); RC_CHECKRET(0x7518cbu, 0x74aad0u, 0x7518cbu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7518c6u); }
  /* 7518cb lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 7518cf add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7518d1 add ebp, edi */ { uint32_t a = ebp, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7518d3 mov dword ptr [esp + 0x64], 0xffffffff */ ST32((uint32_t)(esp + 0x64u), 0xffffffffu);
  /* 7518db call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7518e0u); fi_74aad0(c); RC_CHECKRET(0x7518e0u, 0x74aad0u, 0x7518e0u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7518dbu); }
  /* 7518e0 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7518e2 jne 0x751860 */ if (!zf) { BARRIER; goto L_751860; }
  /* 7518e8 jmp 0x751a66 */ goto L_751a66;
L_7518ed:
  /* 7518ed mov edx, ebp */ edx = ebp;
  /* 7518ef shr edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 7518f2 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7518f5 je 0x7519bc */ if (zf) { goto L_7519bc; }
  /* 7518fb movzx ebp, byte ptr [ecx + 0x82] */ ebp = (LD8((uint32_t)(ecx + 0x82u)) & 0xffffffffu);
  /* 751902 movzx eax, byte ptr [ecx + 0x87] */ eax = (LD8((uint32_t)(ecx + 0x87u)) & 0xffffffffu);
  /* 751909 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 75190b add ebp, esi */ { uint32_t a = ebp, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 75190d cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75190f mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 751913 je 0x751a66 */ if (zf) { goto L_751a66; }
  /* 751919 jmp 0x751920 */ goto L_751920;
L_75191b:
  /* 75191b mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 75191f nop  */ 
L_751920:
  /* 751920 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 751922 mov ecx, esi */ ecx = esi;
  /* 751924 fadd dword ptr [ebp] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ebp));
  /* 751927 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 751929 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 75192d fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 751931 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 751934 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 751937 fsub st(1) */ s1 = s1 - s0;
  /* 751939 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 75193d mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 751941 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 751945 mov edx, esi */ edx = esi;
  /* 751947 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 75194b mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 75194d fsub st(1) */ s1 = s1 - s0;
  /* 75194f mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 751953 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 751956 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 751959 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 75195d mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 751961 fld dword ptr [esp + 0x34] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 751965 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 751969 fsub st(1) */ s1 = s1 - s0;
  /* 75196b lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 75196f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751970 mov ecx, 0x9711d0 */ ecx = 0x9711d0u;
  /* 751975 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s1); ;
  /* 751979 fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 75197d fadd st(1) */ s1 = s1 + s0;
  /* 75197f fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s1); ;
  /* 751983 fld dword ptr [esp + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 751987 fadd st(1) */ s1 = s1 + s0;
  /* 751989 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1); ;
  /* 75198d fld dword ptr [esp + 0x44] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 751991 fadd st(1) */ s1 = s1 + s0;
  /* 751993 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s1); ;
  /* 751997 fstp st(0) */ s0 = s0; ;
  /* 751999 call 0x751270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22743)) { c->esp -= 4; ST32(c->esp, 0x75199eu); f_751270(c); RC_CHECKRET(0x75199eu, 0x751270u, 0x75199eu); } else rc_native(c, 0x751270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x751999u); }
  /* 75199e add dword ptr [esp + 0x10], edi */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 7519a2 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 7519a6 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7519a8 add ebp, edi */ { uint32_t a = ebp, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7519aa call 0x74ab20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22456)) { c->esp -= 4; ST32(c->esp, 0x7519afu); fi_74ab20(c); RC_CHECKRET(0x7519afu, 0x74ab20u, 0x7519afu); } else rc_native(c, 0x74ab20u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7519aau); }
  /* 7519af cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7519b1 jne 0x75191b */ if (!zf) { BARRIER; goto L_75191b; }
  /* 7519b7 jmp 0x751a66 */ goto L_751a66;
L_7519bc:
  /* 7519bc cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7519be je 0x751a66 */ if (zf) { goto L_751a66; }
L_7519c4:
  /* 7519c4 mov ecx, esi */ ecx = esi;
  /* 7519c6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7519c8 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 7519cb mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7519ce mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 7519d2 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 7519d6 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 7519dc mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 7519e0 mov dword ptr [esp + 0x4c], ecx */ ST32((uint32_t)(esp + 0x4cu), ecx);
  /* 7519e4 mov edx, esi */ edx = esi;
  /* 7519e6 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 7519e8 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 7519ec fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 7519f0 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 7519f3 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 7519f9 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 7519fc mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 751a00 mov dword ptr [esp + 0x54], ecx */ ST32((uint32_t)(esp + 0x54u), ecx);
  /* 751a04 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 751a08 mov dword ptr [esp + 0x58], edx */ ST32((uint32_t)(esp + 0x58u), edx);
  /* 751a0c fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 751a10 lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 751a14 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 751a1a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751a1b mov ecx, 0x9711d0 */ ecx = 0x9711d0u;
  /* 751a20 fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
  /* 751a24 fld dword ptr [esp + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 751a28 fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 751a2e fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s0); ;
  /* 751a32 fld dword ptr [esp + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 751a36 fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 751a3c fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s0); ;
  /* 751a40 fld dword ptr [esp + 0x5c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 751a44 fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 751a4a fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s0); ;
  /* 751a4e call 0x751270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22743)) { c->esp -= 4; ST32(c->esp, 0x751a53u); f_751270(c); RC_CHECKRET(0x751a53u, 0x751270u, 0x751a53u); } else rc_native(c, 0x751270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x751a4eu); }
  /* 751a53 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 751a57 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 751a59 call 0x74ab20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22456)) { c->esp -= 4; ST32(c->esp, 0x751a5eu); fi_74ab20(c); RC_CHECKRET(0x751a5eu, 0x74ab20u, 0x751a5eu); } else rc_native(c, 0x74ab20u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x751a59u); }
  /* 751a5e cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751a60 jne 0x7519c4 */ if (!zf) { BARRIER; goto L_7519c4; }
L_751a66:
  /* 751a66 mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 751a6a mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 751a6e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751a6f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751a71 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751a72 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 751a74 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 751a76 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 751a77 mov dword ptr [0x971184], eax */ ST32((uint32_t)(0x971184u), eax);
  /* 751a7c mov dword ptr [0x971180], eax */ ST32((uint32_t)(0x971180u), eax);
  /* 751a81 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_751a82:
  /* 751a82 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 751a86 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 751a8d add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751a90 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_751aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22758);
  /* 751aa0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751aa3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751aa4 mov ebx, ecx */ ebx = ecx;
  /* 751aa6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 751aa7 mov ebp, dword ptr [ebx + 0xf0] */ ebp = LD32((uint32_t)(ebx + 0xf0u));
  /* 751aad test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751aaf je 0x751b5d */ if (zf) { goto L_751b5d; }
  /* 751ab5 mov edx, dword ptr [ebx + 0xf4] */ edx = LD32((uint32_t)(ebx + 0xf4u));
  /* 751abb cmp edx, dword ptr [ebx + 0x9c] */ { uint32_t a = edx, b = LD32((uint32_t)(ebx + 0x9cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751ac1 jae 0x751b5d */ if (!cf) { goto L_751b5d; }
  /* 751ac7 mov ecx, dword ptr [ebx + 0x7c] */ ecx = LD32((uint32_t)(ebx + 0x7cu));
  /* 751aca mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 751ace push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751acf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 751ad0 mov edi, ecx */ edi = ecx;
  /* 751ad2 imul edi, edx */ { int64_t p = (int64_t)(int32_t)edi * (int32_t)edx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 751ad5 mov edx, ecx */ edx = ecx;
  /* 751ad7 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 751ada add edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 751adc mov esi, eax */ esi = eax;
  /* 751ade rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 751ae0 mov ecx, edx */ ecx = edx;
  /* 751ae2 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 751ae5 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 751ae7 mov ecx, eax */ ecx = eax;
  /* 751ae9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 751aeb mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 751aef mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 751af2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 751af5 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 751af9 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 751afd mov edx, eax */ edx = eax;
  /* 751aff mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 751b01 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 751b05 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 751b08 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 751b0b mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 751b0f mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 751b12 shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 751b14 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751b15 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751b18 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 751b1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751b1d lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 751b21 je 0x751b30 */ if (zf) { goto L_751b30; }
  /* 751b23 movzx edx, byte ptr [ebx + 0x81] */ edx = (LD8((uint32_t)(ebx + 0x81u)) & 0xffffffffu);
  /* 751b2a mov eax, dword ptr [edx + eax] */ eax = LD32((uint32_t)(edx + eax));
  /* 751b2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751b2e jmp 0x751b35 */ goto L_751b35;
L_751b30:
  /* 751b30 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
L_751b35:
  /* 751b35 call 0x7512f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22744)) { c->esp -= 4; ST32(c->esp, 0x751b3au); f_7512f0(c); RC_CHECKRET(0x751b3au, 0x7512f0u, 0x751b3au); } else rc_native(c, 0x7512f0u); SYNC_IN_SEL(esp = c->esp);
  /* 751b3a lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 751b3e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 751b3f lea ecx, [ebx + 0x60] */ ecx = (uint32_t)(ebx + 0x60u);
  /* 751b42 call 0x751270 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22743)) { c->esp -= 4; ST32(c->esp, 0x751b47u); f_751270(c); RC_CHECKRET(0x751b47u, 0x751270u, 0x751b47u); } else rc_native(c, 0x751270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 751b47 mov eax, dword ptr [ebx + 0xf4] */ eax = LD32((uint32_t)(ebx + 0xf4u));
  /* 751b4d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751b4e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 751b52 mov dword ptr [ebx + 0xf4], eax */ ST32((uint32_t)(ebx + 0xf4u), eax);
  /* 751b58 call 0x74ab20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22456)) { c->esp -= 4; ST32(c->esp, 0x751b5du); fi_74ab20(c); RC_CHECKRET(0x751b5du, 0x74ab20u, 0x751b5du); } else rc_native(c, 0x74ab20u); SYNC_IN_SEL(esp = c->esp);
L_751b5d:
  /* 751b5d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 751b5e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 751b5f add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751b62 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x751aa0u); RC_RETCHK(ebp, 0x751aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22759);
  /* 751b70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 751b72 push 0x846534 */ { uint32_t v = 0x846534u; esp -= 4; ST32(esp, v); }
  /* 751b77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 751b7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751b7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 751b85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 751b86 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 751b8a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751b8b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 751b8c mov ebp, ecx */ ebp = ecx;
  /* 751b8e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751b8f xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 751b91 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 751b92 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 751b95 mov dword ptr [esp + 0x10], ebp */ ST32((uint32_t)(esp + 0x10u), ebp);
  /* 751b99 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 751b9c mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 751b9f mov byte ptr [ebp + 5], 1 */ ST8((uint32_t)(ebp + 0x5u), 0x1u);
  /* 751ba3 call 0x74aaf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22453)) { c->esp -= 4; ST32(c->esp, 0x751ba8u); fi_74aaf0(c); RC_CHECKRET(0x751ba8u, 0x74aaf0u, 0x751ba8u); } else rc_native(c, 0x74aaf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 751ba8 mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 751bac mov dword ptr [ebp + 0x50], ebx */ ST32((uint32_t)(ebp + 0x50u), ebx);
  /* 751baf mov dword ptr [ebp + 0x54], ebx */ ST32((uint32_t)(ebp + 0x54u), ebx);
  /* 751bb2 mov dword ptr [ebp + 0x58], ebx */ ST32((uint32_t)(ebp + 0x58u), ebx);
  /* 751bb5 lea ecx, [ebp + 0x60] */ ecx = (uint32_t)(ebp + 0x60u);
  /* 751bb8 mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 751bbd mov dword ptr [ebp + 0x5c], ebx */ ST32((uint32_t)(ebp + 0x5cu), ebx);
  /* 751bc0 call 0x74b060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22464)) { c->esp -= 4; ST32(c->esp, 0x751bc5u); f_74b060(c); RC_CHECKRET(0x751bc5u, 0x74b060u, 0x751bc5u); } else rc_native(c, 0x74b060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 751bc5 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 751bc9 lea eax, [ebp + 0x78] */ eax = (uint32_t)(ebp + 0x78u);
  /* 751bcc mov ecx, 8 */ ecx = 0x8u;
  /* 751bd1 mov edi, eax */ edi = eax;
  /* 751bd3 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 751bd5 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 751bd9 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 751bdd mov dword ptr [ebp + 0x98], ecx */ ST32((uint32_t)(ebp + 0x98u), ecx);
  /* 751be3 mov cl, byte ptr [esp + 0x38] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x38u))) & 0xffu) << 0);
  /* 751be7 mov dword ptr [ebp + 0x9c], edx */ ST32((uint32_t)(ebp + 0x9cu), edx);
  /* 751bed mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 751bf1 mov byte ptr [ebp + 0xa0], 1 */ ST8((uint32_t)(ebp + 0xa0u), 0x1u);
  /* 751bf8 mov byte ptr [ebp + 0xa1], cl */ ST8((uint32_t)(ebp + 0xa1u), (ecx & 0xffu));
  /* 751bfe mov dword ptr [ebp + 0xb0], eax */ ST32((uint32_t)(ebp + 0xb0u), eax);
  /* 751c04 mov dword ptr [ebp + 0xb4], edx */ ST32((uint32_t)(ebp + 0xb4u), edx);
  /* 751c0a mov dword ptr [ebp + 0xc0], ebx */ ST32((uint32_t)(ebp + 0xc0u), ebx);
  /* 751c10 mov dword ptr [ebp + 0xc4], ebx */ ST32((uint32_t)(ebp + 0xc4u), ebx);
  /* 751c16 mov dword ptr [ebp + 0xc8], ebx */ ST32((uint32_t)(ebp + 0xc8u), ebx);
  /* 751c1c mov eax, 0x3f800000 */ eax = 0x3f800000u;
  /* 751c21 mov dword ptr [ebp + 0xd8], eax */ ST32((uint32_t)(ebp + 0xd8u), eax);
  /* 751c27 mov dword ptr [ebp + 0xdc], eax */ ST32((uint32_t)(ebp + 0xdcu), eax);
  /* 751c2d mov dword ptr [ebp + 0xe0], eax */ ST32((uint32_t)(ebp + 0xe0u), eax);
  /* 751c33 mov dword ptr [ebp + 0xe4], ebx */ ST32((uint32_t)(ebp + 0xe4u), ebx);
  /* 751c39 mov dword ptr [ebp + 0xe8], 0xffffffff */ ST32((uint32_t)(ebp + 0xe8u), 0xffffffffu);
  /* 751c43 mov dword ptr [ebp + 0xf0], ebx */ ST32((uint32_t)(ebp + 0xf0u), ebx);
  /* 751c49 mov dword ptr [ebp + 0xf4], ebx */ ST32((uint32_t)(ebp + 0xf4u), ebx);
  /* 751c4f mov dword ptr [ebp + 0xf8], ebx */ ST32((uint32_t)(ebp + 0xf8u), ebx);
  /* 751c55 mov dword ptr [ebp + 0xfc], ebx */ ST32((uint32_t)(ebp + 0xfcu), ebx);
  /* 751c5b mov dword ptr [ebp + 0x100], ebx */ ST32((uint32_t)(ebp + 0x100u), ebx);
  /* 751c61 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 751c64 mov byte ptr [esp + 0x1c], 5 */ ST8((uint32_t)(esp + 0x1cu), 0x5u);
  /* 751c69 mov dword ptr [ebp + 0x104], ebx */ ST32((uint32_t)(ebp + 0x104u), ebx);
  /* 751c6f mov dword ptr [ebp + 0x108], ebx */ ST32((uint32_t)(ebp + 0x108u), ebx);
  /* 751c75 call 0x74a8d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22431)) { c->esp -= 4; ST32(c->esp, 0x751c7au); f_74a8d0(c); RC_CHECKRET(0x751c7au, 0x74a8d0u, 0x751c7au); } else rc_native(c, 0x74a8d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 751c7a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 751c7e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751c7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751c80 mov eax, ebp */ eax = ebp;
  /* 751c82 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 751c83 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 751c84 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 751c8b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751c8e ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x751b70u); RC_RETCHK(ebp, 0x751b70u); RC_RETCHK(esi, 0x751b70u); RC_RETCHK(edi, 0x751b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_751ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22760);
  /* 751ca0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751ca1 mov ebx, ecx */ ebx = ecx;
  /* 751ca3 mov eax, dword ptr [ebx + 0xf0] */ eax = LD32((uint32_t)(ebx + 0xf0u));
  /* 751ca9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751cab je 0x751d5f */ if (zf) { goto L_751d5f; }
  /* 751cb1 mov ecx, dword ptr [0x9711d0] */ ecx = LD32((uint32_t)(0x9711d0u));
  /* 751cb7 lea eax, [ebx + 0x60] */ eax = (uint32_t)(ebx + 0x60u);
  /* 751cba mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 751cbc mov edx, dword ptr [0x9711d4] */ edx = LD32((uint32_t)(0x9711d4u));
  /* 751cc2 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 751cc5 mov ecx, dword ptr [0x9711d8] */ ecx = LD32((uint32_t)(0x9711d8u));
  /* 751ccb mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 751cce mov edx, dword ptr [0x9711dc] */ edx = LD32((uint32_t)(0x9711dcu));
  /* 751cd4 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 751cd7 mov ecx, dword ptr [0x9711e0] */ ecx = LD32((uint32_t)(0x9711e0u));
  /* 751cdd mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 751ce0 mov edx, dword ptr [0x9711e4] */ edx = LD32((uint32_t)(0x9711e4u));
  /* 751ce6 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 751ce9 mov al, byte ptr [ebx + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0xa1u))) & 0xffu) << 0);
  /* 751cef test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751cf1 je 0x751cfa */ if (zf) { goto L_751cfa; }
  /* 751cf3 mov ecx, ebx */ ecx = ebx;
  /* 751cf5 call 0x751510 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22750)) { c->esp -= 4; ST32(c->esp, 0x751cfau); f_751510(c); RC_CHECKRET(0x751cfau, 0x751510u, 0x751cfau); } else rc_native(c, 0x751510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_751cfa:
  /* 751cfa mov eax, dword ptr [ebx + 0x100] */ eax = LD32((uint32_t)(ebx + 0x100u));
  /* 751d00 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751d01 js 0x751d52 */ if (sf) { goto L_751d52; }
  /* 751d03 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751d04 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 751d05 jmp 0x751d10 */ goto L_751d10;
L_751d10:
  /* 751d10 mov esi, dword ptr [ebx + 0xf4] */ esi = LD32((uint32_t)(ebx + 0xf4u));
  /* 751d16 mov ecx, dword ptr [ebx + 0x7c] */ ecx = LD32((uint32_t)(ebx + 0x7cu));
  /* 751d19 mov edi, dword ptr [ebx + 0xf0] */ edi = LD32((uint32_t)(ebx + 0xf0u));
  /* 751d1f mov edx, dword ptr [ebx + 0xf8] */ edx = LD32((uint32_t)(ebx + 0xf8u));
  /* 751d25 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 751d26 imul esi, ecx */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)ecx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 751d29 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 751d2b mov edi, dword ptr [edx + eax*4] */ edi = LD32((uint32_t)(edx + eax*4));
  /* 751d2e cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751d30 je 0x751d40 */ if (zf) { goto L_751d40; }
  /* 751d32 mov edx, ecx */ edx = ecx;
  /* 751d34 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 751d37 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 751d39 mov ecx, edx */ ecx = edx;
  /* 751d3b and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 751d3e rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
L_751d40:
  /* 751d40 mov edx, dword ptr [ebx + 0xf4] */ edx = LD32((uint32_t)(ebx + 0xf4u));
  /* 751d46 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 751d47 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751d48 mov dword ptr [ebx + 0xf4], edx */ ST32((uint32_t)(ebx + 0xf4u), edx);
  /* 751d4e jns 0x751d10 */ if (!sf) { BARRIER; goto L_751d10; }
  /* 751d50 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751d51 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_751d52:
  /* 751d52 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 751d54 lea ecx, [ebx + 0xf8] */ ecx = (uint32_t)(ebx + 0xf8u);
  /* 751d5a call 0x751eb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(22764)) { c->esp -= 4; ST32(c->esp, 0x751d5fu); f_751eb0(c); RC_CHECKRET(0x751d5fu, 0x751eb0u, 0x751d5fu); } else rc_native(c, 0x751eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_751d5f:
  /* 751d5f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 751d60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x751ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_751d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22761);
  /* 751d70 mov eax, dword ptr [ecx + 0xf0] */ eax = LD32((uint32_t)(ecx + 0xf0u));
  /* 751d76 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751d78 je 0x751d8a */ if (zf) { goto L_751d8a; }
  /* 751d7a lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 751d7e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751d7f add ecx, 0xf8 */ { uint32_t a = ecx, b = 0xf8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 751d85 call 0x751f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(22765)) { c->esp -= 4; ST32(c->esp, 0x751d8au); f_751f20(c); RC_CHECKRET(0x751d8au, 0x751f20u, 0x751d8au); } else rc_native(c, 0x751f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_751d8a:
  /* 751d8a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x751d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22762);
  /* 751d90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751d91 mov esi, ecx */ esi = ecx;
  /* 751d93 mov eax, dword ptr [esi + 0xf0] */ eax = LD32((uint32_t)(esi + 0xf0u));
  /* 751d99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 751d9a xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 751d9c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751d9e je 0x751db3 */ if (zf) { goto L_751db3; }
  /* 751da0 call 0x752030 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22771)) { c->esp -= 4; ST32(c->esp, 0x751da5u); fi_752030(c); RC_CHECKRET(0x751da5u, 0x752030u, 0x751da5u); } else rc_native(c, 0x752030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 751da5 mov ecx, dword ptr [esi + 0xf0] */ ecx = LD32((uint32_t)(esi + 0xf0u));
  /* 751dab mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 751dad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 751dae mov ecx, eax */ ecx = eax;
  /* 751db0 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x751db3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_751db3:
  /* 751db3 mov dword ptr [esi + 0xf0], edi */ ST32((uint32_t)(esi + 0xf0u), edi);
  /* 751db9 mov eax, dword ptr [esi + 0xf8] */ eax = LD32((uint32_t)(esi + 0xf8u));
  /* 751dbf cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751dc1 je 0x751dcc */ if (zf) { goto L_751dcc; }
  /* 751dc3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751dc4 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x751dc9u); f_74a600(c); RC_CHECKRET(0x751dc9u, 0x74a600u, 0x751dc9u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751dc9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_751dcc:
  /* 751dcc mov dword ptr [esi + 0xf8], edi */ ST32((uint32_t)(esi + 0xf8u), edi);
  /* 751dd2 mov dword ptr [esi + 0xfc], edi */ ST32((uint32_t)(esi + 0xfcu), edi);
  /* 751dd8 mov dword ptr [esi + 0x100], edi */ ST32((uint32_t)(esi + 0x100u), edi);
  /* 751dde pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751ddf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751de0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x751d90u); RC_RETCHK(edi, 0x751d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22763);
  /* 751df0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 751df2 push 0x846586 */ { uint32_t v = 0x846586u; esp -= 4; ST32(esp, v); }
  /* 751df7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 751dfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751dfe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 751e05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 751e06 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751e07 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751e08 mov esi, ecx */ esi = ecx;
  /* 751e0a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 751e0e xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 751e10 mov dword ptr [esp + 0x14], 5 */ ST32((uint32_t)(esp + 0x14u), 0x5u);
  /* 751e18 mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 751e1a call 0x751d90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22762)) { c->esp -= 4; ST32(c->esp, 0x751e1fu); f_751d90(c); RC_CHECKRET(0x751e1fu, 0x751d90u, 0x751e1fu); } else rc_native(c, 0x751d90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 751e1f mov byte ptr [esi + 4], bl */ ST8((uint32_t)(esi + 0x4u), (ebx & 0xffu));
  /* 751e22 mov eax, dword ptr [esi + 0xf8] */ eax = LD32((uint32_t)(esi + 0xf8u));
  /* 751e28 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751e2a mov byte ptr [esp + 0x14], 4 */ ST8((uint32_t)(esp + 0x14u), 0x4u);
  /* 751e2f je 0x751e3a */ if (zf) { goto L_751e3a; }
  /* 751e31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751e32 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x751e37u); f_74a600(c); RC_CHECKRET(0x751e37u, 0x74a600u, 0x751e37u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751e37 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_751e3a:
  /* 751e3a lea ecx, [esi + 0xb0] */ ecx = (uint32_t)(esi + 0xb0u);
  /* 751e40 mov dword ptr [esi + 0xf8], ebx */ ST32((uint32_t)(esi + 0xf8u), ebx);
  /* 751e46 mov dword ptr [esi + 0xfc], ebx */ ST32((uint32_t)(esi + 0xfcu), ebx);
  /* 751e4c mov dword ptr [esi + 0x100], ebx */ ST32((uint32_t)(esi + 0x100u), ebx);
  /* 751e52 mov byte ptr [esp + 0x14], 3 */ ST8((uint32_t)(esp + 0x14u), 0x3u);
  /* 751e57 call 0x5022c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7008)) { c->esp -= 4; ST32(c->esp, 0x751e5cu); f_5022c0(c); RC_CHECKRET(0x751e5cu, 0x5022c0u, 0x751e5cu); } else rc_native(c, 0x5022c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 751e5c lea ecx, [esi + 0x78] */ ecx = (uint32_t)(esi + 0x78u);
  /* 751e5f mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 751e64 call 0x7511e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22741)) { c->esp -= 4; ST32(c->esp, 0x751e69u); fi_7511e0(c); RC_CHECKRET(0x751e69u, 0x7511e0u, 0x751e69u); } else rc_native(c, 0x7511e0u); SYNC_IN_SEL(esp = c->esp);
  /* 751e69 lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 751e6c mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 751e71 call 0x74ab20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22456)) { c->esp -= 4; ST32(c->esp, 0x751e76u); fi_74ab20(c); RC_CHECKRET(0x751e76u, 0x74ab20u, 0x751e76u); } else rc_native(c, 0x74ab20u); SYNC_IN_SEL(esp = c->esp);
  /* 751e76 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 751e79 mov byte ptr [esp + 0x14], bl */ ST8((uint32_t)(esp + 0x14u), (ebx & 0xffu));
  /* 751e7d call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x751e82u); fi_74aad0(c); RC_CHECKRET(0x751e82u, 0x74aad0u, 0x751e82u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 751e82 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 751e85 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 751e8d call 0x74ab10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22455)) { c->esp -= 4; ST32(c->esp, 0x751e92u); fi_74ab10(c); RC_CHECKRET(0x751e92u, 0x74ab10u, 0x751e92u); } else rc_native(c, 0x74ab10u); SYNC_IN_SEL(esp = c->esp);
  /* 751e92 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 751e96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751e97 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 751e98 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 751e9f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751ea2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x751df0u); RC_RETCHK(esi, 0x751df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_751eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22764);
  /* 751eb0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751eb1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 751eb5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751eb6 mov esi, ecx */ esi = ecx;
  /* 751eb8 cmp ebx, dword ptr [esi + 4] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751ebb jg 0x751ecc */ if (!(zf|(sf!=of))) { goto L_751ecc; }
  /* 751ebd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 751ec0 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 751ec3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751ec4 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 751ec8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 751ec9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x751eb0u); RC_RETCHK(esi, 0x751eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_751ecc:
  /* 751ecc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 751ecd push 0x3000000 */ { uint32_t v = 0x3000000u; esp -= 4; ST32(esp, v); }
  /* 751ed2 lea ecx, [ebx*4] */ ecx = (uint32_t)(ebx*4);
  /* 751ed9 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 751edb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 751edc call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x751ee1u); f_74a5c0(c); RC_CHECKRET(0x751ee1u, 0x74a5c0u, 0x751ee1u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751ee1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 751ee4 mov edi, eax */ edi = eax;
  /* 751ee6 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751ee9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751eeb test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751eed jle 0x751f00 */ if ((zf|(sf!=of))) { goto L_751f00; }
  /* 751eef nop  */ 
L_751ef0:
  /* 751ef0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 751ef2 mov ecx, dword ptr [edx + eax*4] */ ecx = LD32((uint32_t)(edx + eax*4));
  /* 751ef5 mov dword ptr [edi + eax*4], ecx */ ST32((uint32_t)(edi + eax*4), ecx);
  /* 751ef8 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 751efb inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751efc cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751efe jl 0x751ef0 */ if ((sf!=of)) { BARRIER; goto L_751ef0; }
L_751f00:
  /* 751f00 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 751f02 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751f04 je 0x751f0f */ if (zf) { goto L_751f0f; }
  /* 751f06 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751f07 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x751f0cu); f_74a600(c); RC_CHECKRET(0x751f0cu, 0x74a600u, 0x751f0cu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751f0c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_751f0f:
  /* 751f0f mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 751f11 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751f12 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 751f15 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 751f18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751f19 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 751f1a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x751eb0u); RC_RETCHK(esi, 0x751eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22765);
  /* 751f20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751f21 mov esi, ecx */ esi = ecx;
  /* 751f23 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 751f26 cmp eax, dword ptr [esi + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751f29 jl 0x751f86 */ if ((sf!=of)) { goto L_751f86; }
  /* 751f2b cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751f2e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 751f2f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 751f30 lea ebx, [eax + 4] */ ebx = (uint32_t)(eax + 0x4u);
  /* 751f33 jg 0x751f38 */ if (!(zf|(sf!=of))) { goto L_751f38; }
  /* 751f35 lea ebx, [eax + 1] */ ebx = (uint32_t)(eax + 0x1u);
L_751f38:
  /* 751f38 push 0x3000000 */ { uint32_t v = 0x3000000u; esp -= 4; ST32(esp, v); }
  /* 751f3d lea eax, [ebx*4] */ eax = (uint32_t)(ebx*4);
  /* 751f44 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 751f46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751f47 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x751f4cu); f_74a5c0(c); RC_CHECKRET(0x751f4cu, 0x74a5c0u, 0x751f4cu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751f4c mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 751f4f mov edi, eax */ edi = eax;
  /* 751f51 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751f54 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751f56 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751f58 jle 0x751f70 */ if ((zf|(sf!=of))) { goto L_751f70; }
  /* 751f5a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_751f60:
  /* 751f60 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 751f62 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 751f65 mov dword ptr [edi + eax*4], edx */ ST32((uint32_t)(edi + eax*4), edx);
  /* 751f68 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 751f6b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 751f6c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751f6e jl 0x751f60 */ if ((sf!=of)) { BARRIER; goto L_751f60; }
L_751f70:
  /* 751f70 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 751f72 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 751f74 je 0x751f7f */ if (zf) { goto L_751f7f; }
  /* 751f76 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751f77 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x751f7cu); f_74a600(c); RC_CHECKRET(0x751f7cu, 0x74a600u, 0x751f7cu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751f7c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_751f7f:
  /* 751f7f mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 751f81 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 751f82 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 751f85 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_751f86:
  /* 751f86 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 751f89 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 751f8d mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 751f8f mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 751f91 mov dword ptr [ecx + eax*4], edx */ ST32((uint32_t)(ecx + eax*4), edx);
  /* 751f94 inc dword ptr [esi + 8] */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 751f97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751f98 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x751f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22766);
  /* 751fa0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 751fa5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751fa6 mov esi, ecx */ esi = ecx;
  /* 751fa8 mov dword ptr [esi], 0x8b40ac */ ST32((uint32_t)(esi), 0x8b40acu);
  /* 751fae je 0x751fb9 */ if (zf) { goto L_751fb9; }
  /* 751fb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 751fb1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x751fb6u); f_82207c(c); RC_CHECKRET(0x751fb6u, 0x82207cu, 0x751fb6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751fb6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_751fb9:
  /* 751fb9 mov eax, esi */ eax = esi;
  /* 751fbb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 751fbc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x751fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22767);
  /* 751fc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 751fc4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 751fc8 push 0x3000000 */ { uint32_t v = 0x3000000u; esp -= 4; ST32(esp, v); }
  /* 751fcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751fce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 751fcf call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x751fd4u); f_74a5c0(c); RC_CHECKRET(0x751fd4u, 0x74a5c0u, 0x751fd4u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751fd4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 751fd7 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22768);
  /* 751fe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 751fe4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751fe5 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x751feau); f_74a600(c); RC_CHECKRET(0x751feau, 0x74a600u, 0x751feau); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 751fea pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 751feb ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_751ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22769);
  /* 751ff0 call 0x74e740 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22551)) { c->esp -= 4; ST32(c->esp, 0x751ff5u); f_74e740(c); RC_CHECKRET(0x751ff5u, 0x74e740u, 0x751ff5u); } else rc_native(c, 0x74e740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 751ff5 call 0x752680 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22788)) { c->esp -= 4; ST32(c->esp, 0x751ffau); f_752680(c); RC_CHECKRET(0x751ffau, 0x752680u, 0x751ffau); } else rc_native(c, 0x752680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 751ffa mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 751ffe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 751fff mov dword ptr [0x9711f0], 0x93a4d0 */ ST32((uint32_t)(0x9711f0u), 0x93a4d0u);
  /* 752009 call 0x769800 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23357)) { c->esp -= 4; ST32(c->esp, 0x75200eu); f_769800(c); RC_CHECKRET(0x75200eu, 0x769800u, 0x75200eu); } else rc_native(c, 0x769800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 75200e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 752012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752013 call 0x769590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23353)) { c->esp -= 4; ST32(c->esp, 0x752018u); f_769590(c); RC_CHECKRET(0x752018u, 0x769590u, 0x752018u); } else rc_native(c, 0x769590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 752018 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75201b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x751ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22770);
  /* 752020 jmp 0x758c40 */ goto L_758c40;
L_758c40:
  /* 758c40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 758c42 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 758c44 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 758c46 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x758c4bu); f_74a5c0(c); RC_CHECKRET(0x758c4bu, 0x74a5c0u, 0x758c4bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 758c4b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 758c4e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 758c50 je 0x758c6c */ if (zf) { goto L_758c6c; }
  /* 758c52 mov dword ptr [eax], 0x86f858 */ ST32((uint32_t)(eax), 0x86f858u);
  /* 758c58 mov ecx, dword ptr [0x970d4c] */ ecx = LD32((uint32_t)(0x970d4cu));
  /* 758c5e mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 758c61 mov dword ptr [0x970d4c], eax */ ST32((uint32_t)(0x970d4cu), eax);
  /* 758c66 mov dword ptr [eax], 0x8b5188 */ ST32((uint32_t)(eax), 0x8b5188u);
L_758c6c:
  /* 758c6c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22771);
  /* 752030 mov eax, dword ptr [0x9711f0] */ eax = LD32((uint32_t)(0x9711f0u));
  /* 752035 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x752030u); RC_RETCHK(edx, 0x752030u); RC_RETCHK(ebx, 0x752030u); RC_RETCHK(ebp, 0x752030u); RC_RETCHK(esi, 0x752030u); RC_RETCHK(edi, 0x752030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22772);
  /* 752040 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 752044 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752046 mov eax, dword ptr [0x9711f0] */ eax = LD32((uint32_t)(0x9711f0u));
  /* 75204b mov dword ptr [0x9711f0], ecx */ ST32((uint32_t)(0x9711f0u), ecx);
  /* 752051 jne 0x75205d */ if (!zf) { goto L_75205d; }
  /* 752053 mov dword ptr [0x9711f0], 0x93a4d0 */ ST32((uint32_t)(0x9711f0u), 0x93a4d0u);
L_75205d:
  /* 75205d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x752040u); RC_RETCHK(ebx, 0x752040u); RC_RETCHK(ebp, 0x752040u); RC_RETCHK(esi, 0x752040u); RC_RETCHK(edi, 0x752040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_752060(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22773);
  /* 752060 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 752064 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 75206a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 75206c mov dword ptr [0x93a4ec], ecx */ ST32((uint32_t)(0x93a4ecu), ecx);
  /* 752072 mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 752075 mov dword ptr [0x93a4f0], edx */ ST32((uint32_t)(0x93a4f0u), edx);
  /* 75207b fld dword ptr [0x93a4f0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93a4f0u)));
  /* 752081 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 752084 fucompp  */ FCMP(s1, s0); ; ;
  /* 752086 mov dword ptr [0x93a4f4], ecx */ ST32((uint32_t)(0x93a4f4u), ecx);
  /* 75208c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 75208f mov dword ptr [0x93a4e0], edx */ ST32((uint32_t)(0x93a4e0u), edx);
  /* 752095 mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 752098 mov dword ptr [0x93a4e4], ecx */ ST32((uint32_t)(0x93a4e4u), ecx);
  /* 75209e mov edx, dword ptr [eax + 0x24] */ edx = LD32((uint32_t)(eax + 0x24u));
  /* 7520a1 mov dword ptr [0x93a4e8], edx */ ST32((uint32_t)(0x93a4e8u), edx);
  /* 7520a7 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 7520aa mov dword ptr [0x93a4d4], ecx */ ST32((uint32_t)(0x93a4d4u), ecx);
  /* 7520b0 mov edx, dword ptr [eax + 0x18] */ edx = LD32((uint32_t)(eax + 0x18u));
  /* 7520b3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7520b7 mov dword ptr [0x93a4d8], edx */ ST32((uint32_t)(0x93a4d8u), edx);
  /* 7520bd mov eax, dword ptr [eax + 0x28] */ eax = LD32((uint32_t)(eax + 0x28u));
  /* 7520c0 mov dword ptr [0x93a4dc], eax */ ST32((uint32_t)(0x93a4dcu), eax);
  /* 7520c5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7520c7 mov dword ptr [0x9711f8], edx */ ST32((uint32_t)(0x9711f8u), edx);
  /* 7520cd mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 7520d0 mov dword ptr [0x9711fc], eax */ ST32((uint32_t)(0x9711fcu), eax);
  /* 7520d5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7520d7 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7520da test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7520dd mov dword ptr [0x971200], ecx */ ST32((uint32_t)(0x971200u), ecx);
  /* 7520e3 jp 0x7520fa */ if (pf) { goto L_7520fa; }
  /* 7520e5 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 7520eb fld dword ptr [0x93a4e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93a4e4u)));
  /* 7520f1 fucompp  */ FCMP(s1, s0); ; ;
  /* 7520f3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7520f5 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7520f8 jnp 0x75210e */ if (!pf) { goto L_75210e; }
L_7520fa:
  /* 7520fa fld dword ptr [0x93a4f0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93a4f0u)));
  /* 752100 fld dword ptr [0x93a4e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93a4e4u)));
  /* 752106 fpatan  */ { f80 r = rc_fpatan(s0, s1); ; s0 = r; }
  /* 752108 fstp dword ptr [0x9711f4] */ STF32((uint32_t)(0x9711f4u), s0); ;
L_75210e:
  /* 75210e call 0x74a620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22424)) { c->esp -= 4; ST32(c->esp, 0x752113u); f_74a620(c); RC_CHECKRET(0x752113u, 0x74a620u, 0x752113u); } else rc_native(c, 0x74a620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x75210eu); }
  /* 752113 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752114 call dword ptr [0x86f398] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f398u)); SYNC_OUT; rc_call(c, t, 0x75211au); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x752114u); }
  /* 75211a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75211d jmp 0x7697c0 */ goto L_7697c0;
L_7697c0:
  /* 7697c0 mov eax, dword ptr [0x971aa4] */ eax = LD32((uint32_t)(0x971aa4u));
  /* 7697c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7697c6 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7697c8 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7697cb mov dword ptr [0x971aa4], eax */ ST32((uint32_t)(0x971aa4u), eax);
  /* 7697d0 jl 0x7697d9 */ if ((sf!=of)) { goto L_7697d9; }
  /* 7697d2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7697d4 mov dword ptr [0x971aa4], eax */ ST32((uint32_t)(0x971aa4u), eax);
L_7697d9:
  /* 7697d9 mov eax, dword ptr [eax*4 + 0x971a90] */ eax = LD32((uint32_t)(eax*4 + 0x971a90u));
  /* 7697e0 mov dword ptr [0x971ab4], eax */ ST32((uint32_t)(0x971ab4u), eax);
  /* 7697e5 mov dword ptr [0x971ab0], ecx */ ST32((uint32_t)(0x971ab0u), ecx);
  /* 7697eb mov dword ptr [0x971ac0], ecx */ ST32((uint32_t)(0x971ac0u), ecx);
  /* 7697f1 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22774);
  /* 752130 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x752130u); RC_RETCHK(ecx, 0x752130u); RC_RETCHK(edx, 0x752130u); RC_RETCHK(ebx, 0x752130u); RC_RETCHK(ebp, 0x752130u); RC_RETCHK(esi, 0x752130u); RC_RETCHK(edi, 0x752130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_752140(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22775);
  /* 752140 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752141 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 752145 fcomp dword ptr [0x87f0a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87f0a4u))); ;
  /* 75214b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75214d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752150 jne 0x75215a */ if (!zf) { goto L_75215a; }
  /* 752152 mov dword ptr [esp + 0x10], 0x3e99999a */ ST32((uint32_t)(esp + 0x10u), 0x3e99999au);
L_75215a:
  /* 75215a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75215b mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 75215e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752160 je 0x75216e */ if (zf) { goto L_75216e; }
  /* 752162 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 752165 lea ecx, [esi + eax*4] */ ecx = (uint32_t)(esi + eax*4);
  /* 752168 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 75216c jmp 0x752176 */ goto L_752176;
L_75216e:
  /* 75216e mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
L_752176:
  /* 752176 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 75217a cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75217c je 0x752274 */ if (zf) { goto L_752274; }
  /* 752182 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752183 mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 752187 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 752188 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 75218c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75218d mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
L_752191:
  /* 752191 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 752193 mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 752196 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752198 jne 0x7521df */ if (!zf) { goto L_7521df; }
  /* 75219a mov al, byte ptr [esp + 0x24] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x24u))) & 0xffu) << 0);
  /* 75219e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7521a0 jne 0x7521cc */ if (!zf) { goto L_7521cc; }
  /* 7521a2 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 7521a5 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 7521a7 fcomp dword ptr [esp + 0x1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x1cu))); ;
  /* 7521ab fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7521ad test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7521b0 jp 0x7521cc */ if (pf) { goto L_7521cc; }
  /* 7521b2 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 7521b6 fcomp dword ptr [edx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x4u))); ;
  /* 7521b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7521bb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7521be jp 0x7521cc */ if (pf) { goto L_7521cc; }
  /* 7521c0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7521c2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7521c3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7521c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7521c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7521c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7521c9 call dword ptr [edx + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7521ccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7521c9u); }
L_7521cc:
  /* 7521cc mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 7521d0 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7521d3 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7521d5 jne 0x752191 */ if (!zf) { BARRIER; goto L_752191; }
  /* 7521d7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7521d8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7521d9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7521da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7521db pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 7521dc ret 0x14 */ c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7521df:
  /* 7521df cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7521e1 je 0x752271 */ if (zf) { goto L_752271; }
  /* 7521e7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7521e8 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 7521ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7521ed lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 7521f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7521f2 mov ecx, edi */ ecx = edi;
  /* 7521f4 call 0x751770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22756)) { c->esp -= 4; ST32(c->esp, 0x7521f9u); f_751770(c); RC_CHECKRET(0x7521f9u, 0x751770u, 0x7521f9u); } else rc_native(c, 0x751770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x7521f4u); }
  /* 7521f9 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 7521fd cmp dword ptr [esp + 0x28], edx */ { uint32_t A = (uint32_t)(esp + 0x28u); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752201 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 752205 je 0x75226a */ if (zf) { goto L_75226a; }
  /* 752207 jmp 0x752210 */ goto L_752210;
L_752209:
  /* 752209 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 75220d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_752210:
  /* 752210 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 752214 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752216 je 0x75224f */ if (zf) { goto L_75224f; }
L_752218:
  /* 752218 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 75221a mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 75221d fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 75221f fcomp dword ptr [esp + 0x1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x1cu))); ;
  /* 752223 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 752225 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752228 jp 0x752248 */ if (pf) { goto L_752248; }
  /* 75222a fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 75222e fcomp dword ptr [edx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x4u))); ;
  /* 752231 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 752233 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752236 jp 0x752248 */ if (pf) { goto L_752248; }
  /* 752238 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 75223c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 75223e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 75223f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 752240 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 752241 push dword ptr [esp + 0x34] */ { uint32_t v = LD32((uint32_t)(esp + 0x34u)); esp -= 4; ST32(esp, v); }
  /* 752245 call dword ptr [eax + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752248u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752245u); }
L_752248:
  /* 752248 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 75224b cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75224d jne 0x752218 */ if (!zf) { BARRIER; goto L_752218; }
L_75224f:
  /* 75224f lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 752253 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752254 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 752258 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 752259 mov ecx, edi */ ecx = edi;
  /* 75225b call 0x751800 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22757)) { c->esp -= 4; ST32(c->esp, 0x752260u); f_751800(c); RC_CHECKRET(0x752260u, 0x751800u, 0x752260u); } else rc_native(c, 0x751800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x75225bu); }
  /* 752260 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 752264 cmp dword ptr [esp + 0x28], eax */ { uint32_t A = (uint32_t)(esp + 0x28u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752268 jne 0x752209 */ if (!zf) { BARRIER; goto L_752209; }
L_75226a:
  /* 75226a mov ecx, edi */ ecx = edi;
  /* 75226c call 0x751ca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(22760)) { c->esp -= 4; ST32(c->esp, 0x752271u); f_751ca0(c); RC_CHECKRET(0x752271u, 0x751ca0u, 0x752271u); } else rc_native(c, 0x751ca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x75226cu); }
L_752271:
  /* 752271 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 752272 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 752273 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_752274:
  /* 752274 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752275 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 752276 ret 0x14 */ c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_752280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22776);
  /* 752280 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752281 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 752284 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752286 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 752287 je 0x752291 */ if (zf) { goto L_752291; }
  /* 752289 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 75228c lea edi, [esi + eax*4] */ edi = (uint32_t)(esi + eax*4);
  /* 75228f jmp 0x752293 */ goto L_752293;
L_752291:
  /* 752291 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_752293:
  /* 752293 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752295 je 0x7522b5 */ if (zf) { goto L_7522b5; }
  /* 752297 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752298 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 75229c lea esp, [esp] */ esp = (uint32_t)(esp);
L_7522a0:
  /* 7522a0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 7522a2 mov edx, dword ptr [ecx + 0x2c] */ edx = LD32((uint32_t)(ecx + 0x2cu));
  /* 7522a5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7522a6 mov ecx, ebx */ ecx = ebx;
  /* 7522a8 call 0x751190 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(22738)) { c->esp -= 4; ST32(c->esp, 0x7522adu); f_751190(c); RC_CHECKRET(0x7522adu, 0x751190u, 0x7522adu); } else rc_native(c, 0x751190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 7522ad add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7522b0 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7522b2 jne 0x7522a0 */ if (!zf) { BARRIER; goto L_7522a0; }
  /* 7522b4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_7522b5:
  /* 7522b5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7522b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7522b7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x752280u); RC_RETCHK(esi, 0x752280u); RC_RETCHK(edi, 0x752280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_7522c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22777);
  /* 7522c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7522c4 mov edx, dword ptr [eax + 0x28] */ edx = LD32((uint32_t)(eax + 0x28u));
  /* 7522c7 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7522c9 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 7522cd jne 0x7522d4 */ if (!zf) { goto L_7522d4; }
  /* 7522cf jmp 0x752450 */ goto L_752450;
L_7522d4:
  /* 7522d4 jmp 0x7523f0 */ SYNC_OUT; rc_tail(c, 0x7523f0u); return;
L_752450:
  /* 752450 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752451 mov ebx, ecx */ ebx = ecx;
  /* 752453 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 752456 cmp eax, dword ptr [ebx + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(ebx + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752459 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75245a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75245b je 0x75246c */ if (zf) { goto L_75246c; }
  /* 75245d mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 752460 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752461 mov ecx, ebx */ ecx = ebx;
  /* 752463 call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x752468u); fi_763c50(c); RC_CHECKRET(0x752468u, 0x763c50u, 0x752468u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 752468 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75246a je 0x752481 */ if (zf) { goto L_752481; }
L_75246c:
  /* 75246c mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 75246f shr edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 752472 lea eax, [edx*8 + 8] */ eax = (uint32_t)(edx*8 + 0x8u);
  /* 752479 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75247a mov ecx, ebx */ ecx = ebx;
  /* 75247c call 0x765300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(23124)) { c->esp -= 4; ST32(c->esp, 0x752481u); f_765300(c); RC_CHECKRET(0x752481u, 0x765300u, 0x752481u); } else rc_native(c, 0x765300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_752481:
  /* 752481 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 752484 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 752487 mov dword ptr [edx + ecx*4], 0 */ ST32((uint32_t)(edx + ecx*4), 0x0u);
  /* 75248e mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 752491 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 752492 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 752496 mov eax, esi */ eax = esi;
  /* 752498 mov dword ptr [ebx + 4], esi */ ST32((uint32_t)(ebx + 0x4u), esi);
  /* 75249b mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 75249e lea ecx, [eax*4 - 4] */ ecx = (uint32_t)(eax*4 + 0xfffffffcu);
  /* 7524a5 mov eax, ecx */ eax = ecx;
  /* 7524a7 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7524aa lea edi, [esi + 4] */ edi = (uint32_t)(esi + 0x4u);
  /* 7524ad rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 7524af mov ecx, eax */ ecx = eax;
  /* 7524b1 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7524b4 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 7524b6 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 7524b9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7524ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7524bb mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7524bd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7524be ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7522e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22778);
  /* 7522e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7522e2 push 0x846598 */ { uint32_t v = 0x846598u; esp -= 4; ST32(esp, v); }
  /* 7522e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7522ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7522ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7522f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7522f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7522f7 mov esi, ecx */ esi = ecx;
  /* 7522f9 call 0x763cc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23076)) { c->esp -= 4; ST32(c->esp, 0x7522feu); fi_763cc0(c); RC_CHECKRET(0x7522feu, 0x763cc0u, 0x7522feu); } else rc_native(c, 0x763cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7522fe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 752302 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 752304 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 752307 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 75230a mov dword ptr [esi + 0x10], 1 */ ST32((uint32_t)(esi + 0x10u), 0x1u);
  /* 752311 mov eax, esi */ eax = esi;
  /* 752313 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752314 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75231b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75231e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x7522e0u); RC_RETCHK(ebx, 0x7522e0u); RC_RETCHK(ebp, 0x7522e0u); RC_RETCHK(esi, 0x7522e0u); RC_RETCHK(edi, 0x7522e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void __attribute__((hot)) f_752320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22779);
  /* 752320 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 752322 push 0x8465aa */ { uint32_t v = 0x8465aau; esp -= 4; ST32(esp, v); }
  /* 752327 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75232d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75232e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 752335 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752336 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 75233a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75233b mov esi, ecx */ esi = ecx;
  /* 75233d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75233e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 752342 call 0x763cd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23077)) { c->esp -= 4; ST32(c->esp, 0x752347u); fi_763cd0(c); RC_CHECKRET(0x752347u, 0x763cd0u, 0x752347u); } else rc_native(c, 0x763cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 752347 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 752349 mov ecx, esi */ ecx = esi;
  /* 75234b mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 752353 call 0x752560 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22786)) { c->esp -= 4; ST32(c->esp, 0x752358u); f_752560(c); RC_CHECKRET(0x752358u, 0x752560u, 0x752358u); } else rc_native(c, 0x752560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 752358 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 75235c mov eax, esi */ eax = esi;
  /* 75235e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75235f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 752366 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752369 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x752320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22780);
  /* 752370 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 752372 push 0x8465bc */ { uint32_t v = 0x8465bcu; esp -= 4; ST32(esp, v); }
  /* 752377 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75237d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75237e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 752385 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752386 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752387 mov esi, ecx */ esi = ecx;
  /* 752389 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 75238d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 752395 call 0x7524d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22785)) { c->esp -= 4; ST32(c->esp, 0x75239au); f_7524d0(c); RC_CHECKRET(0x75239au, 0x7524d0u, 0x75239au); } else rc_native(c, 0x7524d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 75239a mov ecx, esi */ ecx = esi;
  /* 75239c mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 7523a4 call 0x763ce0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23078)) { c->esp -= 4; ST32(c->esp, 0x7523a9u); fi_763ce0(c); RC_CHECKRET(0x7523a9u, 0x763ce0u, 0x7523a9u); } else rc_native(c, 0x763ce0u); SYNC_IN_SEL(esp = c->esp);
  /* 7523a9 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7523ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7523ae mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7523b5 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7523b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x752370u); RC_RETCHK(edi, 0x752370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7523c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22781);
  /* 7523c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7523c1 mov esi, ecx */ esi = ecx;
  /* 7523c3 call 0x7524d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22785)) { c->esp -= 4; ST32(c->esp, 0x7523c8u); f_7524d0(c); RC_CHECKRET(0x7523c8u, 0x7524d0u, 0x7523c8u); } else rc_native(c, 0x7524d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 7523c8 mov ecx, esi */ ecx = esi;
  /* 7523ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7523cb jmp 0x763c70 */ SYNC_OUT; rc_tail(c, 0x763c70u); return;
}

void f_7523d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22782);
  /* 7523d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7523d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7523d2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 7523d6 mov esi, ecx */ esi = ecx;
  /* 7523d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7523d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7523da call 0x763c90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23074)) { c->esp -= 4; ST32(c->esp, 0x7523dfu); fi_763c90(c); RC_CHECKRET(0x7523dfu, 0x763c90u, 0x7523dfu); } else rc_native(c, 0x763c90u); SYNC_IN_SEL(esp = c->esp);
  /* 7523df push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7523e0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7523e1 mov ecx, esi */ ecx = esi;
  /* 7523e3 call 0x7525c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22787)) { c->esp -= 4; ST32(c->esp, 0x7523e8u); f_7525c0(c); RC_CHECKRET(0x7523e8u, 0x7525c0u, 0x7523e8u); } else rc_native(c, 0x7525c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7523e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7523e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7523ea ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7523d0u); RC_RETCHK(ebp, 0x7523d0u); RC_RETCHK(esi, 0x7523d0u); RC_RETCHK(edi, 0x7523d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7523f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22783);
  /* 7523f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7523f1 mov esi, ecx */ esi = ecx;
  /* 7523f3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 7523f6 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7523f9 je 0x75240a */ if (zf) { goto L_75240a; }
  /* 7523fb mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7523fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7523ff mov ecx, esi */ ecx = esi;
  /* 752401 call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x752406u); fi_763c50(c); RC_CHECKRET(0x752406u, 0x763c50u, 0x752406u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 752406 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752408 je 0x75241f */ if (zf) { goto L_75241f; }
L_75240a:
  /* 75240a mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 75240d shr edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 752410 lea eax, [edx*8 + 8] */ eax = (uint32_t)(edx*8 + 0x8u);
  /* 752417 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752418 mov ecx, esi */ ecx = esi;
  /* 75241a call 0x765300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(23124)) { c->esp -= 4; ST32(c->esp, 0x75241fu); f_765300(c); RC_CHECKRET(0x75241fu, 0x765300u, 0x75241fu); } else rc_native(c, 0x765300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_75241f:
  /* 75241f mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 752422 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 752425 mov dword ptr [edx + ecx*4], 0 */ ST32((uint32_t)(edx + ecx*4), 0x0u);
  /* 75242c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 75242f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 752432 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 752436 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 752437 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 75243a mov dword ptr [ecx + eax*4 - 4], edx */ ST32((uint32_t)(ecx + eax*4 + 0xfffffffcu), edx);
  /* 75243e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75243f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7523f0u); RC_RETCHK(esi, 0x7523f0u); RC_RETCHK(edi, 0x7523f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22784);
  /* 752450 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752451 mov ebx, ecx */ ebx = ecx;
  /* 752453 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 752456 cmp eax, dword ptr [ebx + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(ebx + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752459 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75245a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75245b je 0x75246c */ if (zf) { goto L_75246c; }
  /* 75245d mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 752460 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752461 mov ecx, ebx */ ecx = ebx;
  /* 752463 call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x752468u); fi_763c50(c); RC_CHECKRET(0x752468u, 0x763c50u, 0x752468u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 752468 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75246a je 0x752481 */ if (zf) { goto L_752481; }
L_75246c:
  /* 75246c mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 75246f shr edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 752472 lea eax, [edx*8 + 8] */ eax = (uint32_t)(edx*8 + 0x8u);
  /* 752479 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75247a mov ecx, ebx */ ecx = ebx;
  /* 75247c call 0x765300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(23124)) { c->esp -= 4; ST32(c->esp, 0x752481u); f_765300(c); RC_CHECKRET(0x752481u, 0x765300u, 0x752481u); } else rc_native(c, 0x765300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_752481:
  /* 752481 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 752484 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 752487 mov dword ptr [edx + ecx*4], 0 */ ST32((uint32_t)(edx + ecx*4), 0x0u);
  /* 75248e mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 752491 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 752492 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 752496 mov eax, esi */ eax = esi;
  /* 752498 mov dword ptr [ebx + 4], esi */ ST32((uint32_t)(ebx + 0x4u), esi);
  /* 75249b mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 75249e lea ecx, [eax*4 - 4] */ ecx = (uint32_t)(eax*4 + 0xfffffffcu);
  /* 7524a5 mov eax, ecx */ eax = ecx;
  /* 7524a7 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7524aa lea edi, [esi + 4] */ edi = (uint32_t)(esi + 0x4u);
  /* 7524ad rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 7524af mov ecx, eax */ ecx = eax;
  /* 7524b1 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7524b4 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 7524b6 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 7524b9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7524ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7524bb mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7524bd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7524be ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x752450u); RC_RETCHK(esi, 0x752450u); RC_RETCHK(edi, 0x752450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7524d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22785);
  /* 7524d0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7524d1 mov edi, ecx */ edi = ecx;
  /* 7524d3 mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 7524d6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7524d8 je 0x75252b */ if (zf) { goto L_75252b; }
  /* 7524da mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 7524dd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7524df je 0x75255c */ if (zf) { goto L_75255c; }
  /* 7524e1 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 7524e4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7524e5 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7524e7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7524e9 jbe 0x75252a */ if ((cf|zf)) { goto L_75252a; }
  /* 7524eb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7524ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_7524f0:
  /* 7524f0 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 7524f3 lea esi, [eax + ebx*4] */ esi = (uint32_t)(eax + ebx*4);
  /* 7524f6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 7524f8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7524fa je 0x752521 */ if (zf) { goto L_752521; }
  /* 7524fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7524fd mov ecx, edi */ ecx = edi;
  /* 7524ff call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x752504u); fi_763c50(c); RC_CHECKRET(0x752504u, 0x763c50u, 0x752504u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 752504 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752506 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 752508 je 0x752510 */ if (zf) { goto L_752510; }
  /* 75250a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 75250c call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x75250eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 75250e jmp 0x75251b */ goto L_75251b;
L_752510:
  /* 752510 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752512 je 0x75251b */ if (zf) { goto L_75251b; }
  /* 752514 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 752516 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 752518 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x75251bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_75251b:
  /* 75251b mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_752521:
  /* 752521 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 752524 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 752525 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752527 jb 0x7524f0 */ if (cf) { BARRIER; goto L_7524f0; }
  /* 752529 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_75252a:
  /* 75252a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_75252b:
  /* 75252b mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 75252e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 75252f mov ecx, edi */ ecx = edi;
  /* 752531 call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x752536u); fi_763c50(c); RC_CHECKRET(0x752536u, 0x763c50u, 0x752536u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 752536 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752538 jne 0x752546 */ if (!zf) { goto L_752546; }
  /* 75253a mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 75253d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 75253e call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x752543u); f_82209a(c); RC_CHECKRET(0x752543u, 0x82209au, 0x752543u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 752543 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_752546:
  /* 752546 mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 75254d mov dword ptr [edi + 0xc], 0 */ ST32((uint32_t)(edi + 0xcu), 0x0u);
  /* 752554 mov ecx, edi */ ecx = edi;
  /* 752556 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 752557 jmp 0x763c40 */ SYNC_OUT; rc_tail(c, 0x763c40u); return;
L_75255c:
  /* 75255c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75255d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x7524d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_752560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22786);
  /* 752560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 752564 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752566 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752567 mov esi, ecx */ esi = ecx;
  /* 752569 jne 0x752584 */ if (!zf) { goto L_752584; }
  /* 75256b mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 752572 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 752579 mov dword ptr [esi + 0x10], 1 */ ST32((uint32_t)(esi + 0x10u), 0x1u);
  /* 752580 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752581 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x752560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_752584:
  /* 752584 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 752587 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752589 je 0x7525b9 */ if (zf) { goto L_7525b9; }
  /* 75258b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 75258e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 75258f xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 752591 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752593 jbe 0x7525b8 */ if ((cf|zf)) { goto L_7525b8; }
  /* 752595 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_752596:
  /* 752596 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 752599 lea edi, [eax + ebx*4] */ edi = (uint32_t)(eax + ebx*4);
  /* 75259c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 75259e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7525a0 je 0x7525af */ if (zf) { goto L_7525af; }
  /* 7525a2 mov ecx, eax */ ecx = eax;
  /* 7525a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7525a5 call 0x74e720 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(22550)) { c->esp -= 4; ST32(c->esp, 0x7525aau); f_74e720(c); RC_CHECKRET(0x7525aau, 0x74e720u, 0x7525aau); } else rc_native(c, 0x74e720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7525aa add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7525ad mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
L_7525af:
  /* 7525af mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 7525b2 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7525b3 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7525b5 jb 0x752596 */ if (cf) { BARRIER; goto L_752596; }
  /* 7525b7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_7525b8:
  /* 7525b8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_7525b9:
  /* 7525b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7525ba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x752560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_7525c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22787);
  /* 7525c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7525c1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7525c2 mov ebx, ecx */ ebx = ecx;
  /* 7525c4 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 7525c7 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7525c9 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7525cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7525cc mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 7525d0 je 0x752649 */ if (zf) { goto L_752649; }
  /* 7525d2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 7525d5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 7525d7 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7525da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7525db mov ecx, edi */ ecx = edi;
  /* 7525dd call 0x74cd50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22546)) { c->esp -= 4; ST32(c->esp, 0x7525e2u); f_74cd50(c); RC_CHECKRET(0x7525e2u, 0x74cd50u, 0x7525e2u); } else rc_native(c, 0x74cd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 7525e2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 7525e5 cmp dword ptr [ebx + 4], ebp */ { uint32_t A = (uint32_t)(ebx + 0x4u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7525e8 jbe 0x75264f */ if ((cf|zf)) { goto L_75264f; }
  /* 7525ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7525eb jmp 0x7525f0 */ goto L_7525f0;
L_7525f0:
  /* 7525f0 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 7525f3 mov eax, dword ptr [ecx + ebp*4] */ eax = LD32((uint32_t)(ecx + ebp*4));
  /* 7525f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7525f8 lea esi, [ecx + ebp*4] */ esi = (uint32_t)(ecx + ebp*4);
  /* 7525fb je 0x75262f */ if (zf) { goto L_75262f; }
  /* 7525fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7525ff push 0x30 */ { uint32_t v = 0x30u; esp -= 4; ST32(esp, v); }
  /* 752601 mov ecx, edi */ ecx = edi;
  /* 752603 call 0x74cd50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22546)) { c->esp -= 4; ST32(c->esp, 0x752608u); f_74cd50(c); RC_CHECKRET(0x752608u, 0x74cd50u, 0x752608u); } else rc_native(c, 0x74cd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 752608 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752609 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 75260b call 0x74cce0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22542)) { c->esp -= 4; ST32(c->esp, 0x752610u); fi_74cce0(c); RC_CHECKRET(0x752610u, 0x74cce0u, 0x752610u); } else rc_native(c, 0x74cce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 752610 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 752612 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 752614 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752617 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x75261au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 75261a sub eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 75261d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75261e mov ecx, edi */ ecx = edi;
  /* 752620 call 0x74ccd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22541)) { c->esp -= 4; ST32(c->esp, 0x752625u); fi_74ccd0(c); RC_CHECKRET(0x752625u, 0x74ccd0u, 0x752625u); } else rc_native(c, 0x74ccd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 752625 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 752627 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 752629 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 75262b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75262c call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x75262fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_75262f:
  /* 75262f mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 752632 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 752633 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752635 jb 0x7525f0 */ if (cf) { BARRIER; goto L_7525f0; }
  /* 752637 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 75263a mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 75263c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75263d sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 75263f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 752640 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 752642 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 752643 mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 752645 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 752646 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7525c0u); RC_RETCHK(ebp, 0x7525c0u); RC_RETCHK(edi, 0x7525c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_752649:
  /* 752649 mov dword ptr [ebx + 4], ebp */ ST32((uint32_t)(ebx + 0x4u), ebp);
  /* 75264c mov dword ptr [ebx + 0xc], ebp */ ST32((uint32_t)(ebx + 0xcu), ebp);
L_75264f:
  /* 75264f mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 752652 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 752654 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 752656 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 752657 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 752659 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 75265a mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 75265c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 75265d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7525c0u); RC_RETCHK(ebp, 0x7525c0u); RC_RETCHK(edi, 0x7525c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22788);
  /* 752680 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752681 mov esi, dword ptr [0x9712a0] */ esi = LD32((uint32_t)(0x9712a0u));
  /* 752687 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752689 je 0x752699 */ if (zf) { goto L_752699; }
  /* 75268b jmp 0x752690 */ goto L_752690;
L_752690:
  /* 752690 call dword ptr [esi] */ { uint32_t t = LD32((uint32_t)(esi)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752692u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 752692 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 752695 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752697 jne 0x752690 */ if (!zf) { BARRIER; goto L_752690; }
L_752699:
  /* 752699 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75269a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x752680u); RC_RETCHK(ebp, 0x752680u); RC_RETCHK(esi, 0x752680u); RC_RETCHK(edi, 0x752680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7526a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22789);
  /* 7526a0 mov edx, dword ptr [0x9712a0] */ edx = LD32((uint32_t)(0x9712a0u));
  /* 7526a6 mov eax, ecx */ eax = ecx;
  /* 7526a8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7526ac mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 7526ae mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7526b1 mov dword ptr [0x9712a0], eax */ ST32((uint32_t)(0x9712a0u), eax);
  /* 7526b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7526a0u); RC_RETCHK(ebp, 0x7526a0u); RC_RETCHK(esi, 0x7526a0u); RC_RETCHK(edi, 0x7526a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7526c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22790);
  /* 7526c0 mov eax, ecx */ eax = ecx;
  /* 7526c2 mov dword ptr [eax], 0x8b2f6c */ ST32((uint32_t)(eax), 0x8b2f6cu);
  /* 7526c8 mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 7526cf mov ecx, dword ptr [0x973838] */ ecx = LD32((uint32_t)(0x973838u));
  /* 7526d5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7526d8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x7526c0u); RC_RETCHK(ebx, 0x7526c0u); RC_RETCHK(ebp, 0x7526c0u); RC_RETCHK(esi, 0x7526c0u); RC_RETCHK(edi, 0x7526c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_7526e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22791);
  /* 7526e0 mov eax, ecx */ eax = ecx;
  /* 7526e2 mov dword ptr [eax], 0x8b2f6c */ ST32((uint32_t)(eax), 0x8b2f6cu);
  /* 7526e8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x7526e0u); RC_RETCHK(edx, 0x7526e0u); RC_RETCHK(ebx, 0x7526e0u); RC_RETCHK(ebp, 0x7526e0u); RC_RETCHK(esi, 0x7526e0u); RC_RETCHK(edi, 0x7526e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7526f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22792);
  /* 7526f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x7526f0u); RC_RETCHK(ecx, 0x7526f0u); RC_RETCHK(edx, 0x7526f0u); RC_RETCHK(ebx, 0x7526f0u); RC_RETCHK(ebp, 0x7526f0u); RC_RETCHK(esi, 0x7526f0u); RC_RETCHK(edi, 0x7526f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22793);
  /* 752700 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x752700u); RC_RETCHK(ecx, 0x752700u); RC_RETCHK(edx, 0x752700u); RC_RETCHK(ebx, 0x752700u); RC_RETCHK(ebp, 0x752700u); RC_RETCHK(esi, 0x752700u); RC_RETCHK(edi, 0x752700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22794);
  /* 752710 mov eax, 0x3a */ eax = 0x3au;
  /* 752715 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x752710u); RC_RETCHK(edx, 0x752710u); RC_RETCHK(ebx, 0x752710u); RC_RETCHK(ebp, 0x752710u); RC_RETCHK(esi, 0x752710u); RC_RETCHK(edi, 0x752710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22795);
  /* 752720 mov eax, ecx */ eax = ecx;
  /* 752722 mov dword ptr [eax], 0x8b2f94 */ ST32((uint32_t)(eax), 0x8b2f94u);
  /* 752728 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x752720u); RC_RETCHK(edx, 0x752720u); RC_RETCHK(ebx, 0x752720u); RC_RETCHK(ebp, 0x752720u); RC_RETCHK(esi, 0x752720u); RC_RETCHK(edi, 0x752720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22796);
  /* 752730 mov eax, ecx */ eax = ecx;
  /* 752732 mov dword ptr [eax], 0x8b2f94 */ ST32((uint32_t)(eax), 0x8b2f94u);
  /* 752738 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x752730u); RC_RETCHK(edx, 0x752730u); RC_RETCHK(ebx, 0x752730u); RC_RETCHK(ebp, 0x752730u); RC_RETCHK(esi, 0x752730u); RC_RETCHK(edi, 0x752730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22797);
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x752740u); RC_RETCHK(ecx, 0x752740u); RC_RETCHK(edx, 0x752740u); RC_RETCHK(ebx, 0x752740u); RC_RETCHK(ebp, 0x752740u); RC_RETCHK(esi, 0x752740u); RC_RETCHK(edi, 0x752740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22798);
  /* 752750 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x752750u); RC_RETCHK(ecx, 0x752750u); RC_RETCHK(edx, 0x752750u); RC_RETCHK(ebx, 0x752750u); RC_RETCHK(ebp, 0x752750u); RC_RETCHK(esi, 0x752750u); RC_RETCHK(edi, 0x752750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22799);
  /* 752760 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x752760u); RC_RETCHK(ecx, 0x752760u); RC_RETCHK(edx, 0x752760u); RC_RETCHK(ebx, 0x752760u); RC_RETCHK(ebp, 0x752760u); RC_RETCHK(esi, 0x752760u); RC_RETCHK(edi, 0x752760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22800);
  /* 752770 mov eax, 0x39 */ eax = 0x39u;
  /* 752775 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x752770u); RC_RETCHK(edx, 0x752770u); RC_RETCHK(ebx, 0x752770u); RC_RETCHK(ebp, 0x752770u); RC_RETCHK(esi, 0x752770u); RC_RETCHK(edi, 0x752770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22801);
  /* 752780 mov dword ptr [ecx], 0x8b2f50 */ ST32((uint32_t)(ecx), 0x8b2f50u);
  /* 752786 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x752780u); RC_RETCHK(ecx, 0x752780u); RC_RETCHK(edx, 0x752780u); RC_RETCHK(ebx, 0x752780u); RC_RETCHK(ebp, 0x752780u); RC_RETCHK(esi, 0x752780u); RC_RETCHK(edi, 0x752780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_752790(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22802);
  /* 752790 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 752793 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 752796 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 752798 fld st(0) */ s3 = (s2);
  /* 75279a fmul st(1) */ s3 = s3 * s2;
  /* 75279c fld st(2) */ s4 = (s1);
  /* 75279e fmul st(3) */ s4 = s4 * s1;
  /* 7527a0 faddp st(1) */ s3 = s3 + s4; ;
  /* 7527a2 fld st(3) */ s4 = (s0);
  /* 7527a4 fmul st(4) */ s4 = s4 * s0;
  /* 7527a6 faddp st(1) */ s3 = s3 + s4; ;
  /* 7527a8 fstp st(3) */ s0 = s3; ;
  /* 7527aa fstp st(0) */ s2 = s2; ;
  /* 7527ac fstp st(0) */ s1 = s1; ;
  /* 7527ae fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 7527b4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7527b6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7527b9 mov eax, ecx */ eax = ecx;
  /* 7527bb jne 0x7527da */ if (!zf) { goto L_7527da; }
  /* 7527bd fsqrt  */ s0 = rc_fsqrt(s0);
  /* 7527bf fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 7527c5 fld st(0) */ s1 = (s0);
  /* 7527c7 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 7527c9 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 7527cb fld st(0) */ s1 = (s0);
  /* 7527cd fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 7527d0 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s1); ;
  /* 7527d3 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 7527d6 fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
  /* 7527d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x752790u); RC_RETCHK(edx, 0x752790u); RC_RETCHK(ebx, 0x752790u); RC_RETCHK(ebp, 0x752790u); RC_RETCHK(esi, 0x752790u); RC_RETCHK(edi, 0x752790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_7527da:
  /* 7527da fstp st(0) */ s0 = s0; ;
  /* 7527dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x752790u); RC_RETCHK(edx, 0x752790u); RC_RETCHK(ebx, 0x752790u); RC_RETCHK(ebp, 0x752790u); RC_RETCHK(esi, 0x752790u); RC_RETCHK(edi, 0x752790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7527e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22803);
  /* 7527e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7527e1 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 7527e5 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 7527e9 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 7527eb fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 7527ee mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 7527f5 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 7527f8 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 7527fa fsubp st(1) */ s0 = s0 - s1; ;
  /* 7527fc fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 7527ff fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 752801 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 752804 fmul dword ptr [ecx] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 752806 fsubp st(1) */ s1 = s1 - s2; ;
  /* 752808 fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 75280b fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 75280e fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 752811 fmul dword ptr [eax + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 752814 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 752818 fsubp st(1) */ s2 = s2 - s3; ;
  /* 75281a fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 75281c fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 75281f fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 752822 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 752823 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x7527e0u); RC_RETCHK(ebx, 0x7527e0u); RC_RETCHK(ebp, 0x7527e0u); RC_RETCHK(esi, 0x7527e0u); RC_RETCHK(edi, 0x7527e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_752830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22804);
  /* 752830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752831 mov esi, ecx */ esi = ecx;
  /* 752833 call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x752838u); fi_752720(c); RC_CHECKRET(0x752838u, 0x752720u, 0x752838u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 752838 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 75283c mov dword ptr [esi], 0x8b3024 */ ST32((uint32_t)(esi), 0x8b3024u);
  /* 752842 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 752844 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 752847 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 752849 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 75284c mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 75284f mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 752852 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 752856 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 752859 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 75285c mov eax, esi */ eax = esi;
  /* 75285e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75285f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752830u); RC_RETCHK(ebp, 0x752830u); RC_RETCHK(esi, 0x752830u); RC_RETCHK(edi, 0x752830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_752870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22805);
  /* 752870 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752873 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752874 mov ebx, dword ptr [0x86f2e8] */ ebx = LD32((uint32_t)(0x86f2e8u));
  /* 75287a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 75287b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75287c mov esi, ecx */ esi = ecx;
  /* 75287e fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752881 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 752882 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 752886 fld st(0) */ s1 = (s0);
  /* 752888 fmul st(1) */ s1 = s1 * s0;
  /* 75288a xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 75288c fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
L_752890:
  /* 752890 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 752893 fstp st(0) */ s0 = s0; ;
  /* 752895 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752898 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 75289c fchs  */ s0 = -s0;
  /* 75289e fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 7528a2 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7528a4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7528a2u); }
  /* 7528a4 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 7528a8 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 7528ac fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 7528b2 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7528b6 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 7528ba fmulp st(1) */ s0 = s0 * s1; ;
  /* 7528bc fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 7528c0 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s0); ;
  /* 7528c2 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 7528c5 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 7528c8 fchs  */ s0 = -s0;
  /* 7528ca mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 7528ce fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 7528d2 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7528d4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7528d2u); }
  /* 7528d4 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 7528d8 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 7528dc fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 7528e2 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 7528e6 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 7528ea fmulp st(1) */ s0 = s0 * s1; ;
  /* 7528ec fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 7528f0 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s0); ;
  /* 7528f3 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 7528f6 mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 7528f9 fchs  */ s0 = -s0;
  /* 7528fb mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 7528ff fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 752903 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752905u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752903u); }
  /* 752905 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 752909 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 75290d fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752913 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 752917 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 75291b fmulp st(1) */ s0 = s0 * s1; ;
  /* 75291d fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752921 fst dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0);
  /* 752924 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 752927 fld dword ptr [edi] */ s2 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 752929 fld st(0) */ s3 = (s2);
  /* 75292b fmul st(1) */ s3 = s3 * s2;
  /* 75292d fld st(2) */ s4 = (s1);
  /* 75292f fmul st(3) */ s4 = s4 * s1;
  /* 752931 faddp st(1) */ s3 = s3 + s4; ;
  /* 752933 fld st(3) */ s4 = (s0);
  /* 752935 fmul st(4) */ s4 = s4 * s0;
  /* 752937 faddp st(1) */ s3 = s3 + s4; ;
  /* 752939 fcomp dword ptr [esp + 0x20] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 75293d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 75293f fstp st(0) */ s2 = s2; ;
  /* 752941 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752944 fstp st(0) */ s1 = s1; ;
  /* 752946 jnp 0x752952 */ if (!pf) { goto L_752952; }
  /* 752948 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 752949 cmp ebp, 0x64 */ { uint32_t a = ebp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 75294c jl 0x752890 */ if ((sf!=of)) { BARRIER; goto L_752890; }
L_752952:
  /* 752952 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 752955 fadd dword ptr [edi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi));
  /* 752957 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s1); ;
  /* 752959 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 75295c fadd dword ptr [edi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 75295f fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 752962 fadd dword ptr [esi + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 752965 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 752968 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 752969 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75296a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 75296b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 75296c add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75296f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752870u); RC_RETCHK(ebp, 0x752870u); RC_RETCHK(esi, 0x752870u); RC_RETCHK(edi, 0x752870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752980(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22806);
  /* 752980 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 752984 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752987 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752988 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752989 mov esi, ecx */ esi = ecx;
  /* 75298b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75298c lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 75298f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752990 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 752994 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 752995 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x75299au); f_5021a0(c); RC_CHECKRET(0x75299au, 0x5021a0u, 0x75299au); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x752995u); }
  /* 75299a fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 75299d fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 7529a1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7529a4 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 7529a8 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 7529ac fmul dword ptr [esp + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 7529b0 faddp st(1) */ s1 = s1 + s2; ;
  /* 7529b2 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 7529b6 fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 7529ba faddp st(1) */ s1 = s1 + s2; ;
  /* 7529bc fld st(1) */ s2 = (s0);
  /* 7529be fmul st(2) */ s2 = s2 * s0;
  /* 7529c0 fcompp  */ FCMP(s2, s1); ; ;
  /* 7529c2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7529c4 fstp st(0) */ s0 = s0; ;
  /* 7529c6 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7529c9 jne 0x7529e0 */ if (!zf) { goto L_7529e0; }
  /* 7529cb lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 7529cf mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 7529d1 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7529d6u); fi_74aad0(c); RC_CHECKRET(0x7529d6u, 0x74aad0u, 0x7529d6u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7529d1u); }
  /* 7529d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7529d7 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 7529d9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7529da add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7529dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752980u); RC_RETCHK(ebp, 0x752980u); RC_RETCHK(esi, 0x752980u); RC_RETCHK(edi, 0x752980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_7529e0:
  /* 7529e0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 7529e4 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 7529e6 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7529ebu); fi_74aad0(c); RC_CHECKRET(0x7529ebu, 0x74aad0u, 0x7529ebu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7529e6u); }
  /* 7529eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7529ec mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 7529ee pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7529ef add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7529f2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752980u); RC_RETCHK(ebp, 0x752980u); RC_RETCHK(esi, 0x752980u); RC_RETCHK(edi, 0x752980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_752a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22807);
  /* 752a00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752a01 mov esi, ecx */ esi = ecx;
  /* 752a03 call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x752a08u); fi_752720(c); RC_CHECKRET(0x752a08u, 0x752720u, 0x752a08u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 752a08 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 752a0c mov dword ptr [esi], 0x8b3054 */ ST32((uint32_t)(esi), 0x8b3054u);
  /* 752a12 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 752a14 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 752a17 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 752a19 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 752a1c mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 752a1f mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 752a22 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 752a26 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 752a29 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 752a2c mov eax, esi */ eax = esi;
  /* 752a2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752a2f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752a00u); RC_RETCHK(ebp, 0x752a00u); RC_RETCHK(esi, 0x752a00u); RC_RETCHK(edi, 0x752a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_752a40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22808);
  /* 752a40 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752a43 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752a44 mov ebx, dword ptr [0x86f2e8] */ ebx = LD32((uint32_t)(0x86f2e8u));
  /* 752a4a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 752a4b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752a4c mov esi, ecx */ esi = ecx;
  /* 752a4e fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752a51 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 752a52 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 752a56 fld st(0) */ s1 = (s0);
  /* 752a58 fmul st(1) */ s1 = s1 * s0;
  /* 752a5a xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 752a5c fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
L_752a60:
  /* 752a60 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 752a63 fstp st(0) */ s0 = s0; ;
  /* 752a65 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 752a69 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752a6bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752a69u); }
  /* 752a6b mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 752a6f fild dword ptr [esp + 0x2c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x2cu)));
  /* 752a73 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752a79 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 752a7d fstp dword ptr [edi] */ STF32((uint32_t)(edi), s0); ;
  /* 752a7f fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752a82 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 752a85 fchs  */ s0 = -s0;
  /* 752a87 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 752a8b fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 752a8f call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752a91u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752a8fu); }
  /* 752a91 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 752a95 fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 752a99 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752a9f fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 752aa3 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752aa7 fmulp st(1) */ s0 = s0 * s1; ;
  /* 752aa9 fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752aad fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s0); ;
  /* 752ab0 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752ab3 mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 752ab6 fchs  */ s0 = -s0;
  /* 752ab8 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 752abc fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 752ac0 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752ac2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752ac0u); }
  /* 752ac2 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 752ac6 fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 752aca fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752ad0 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 752ad4 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752ad8 fmulp st(1) */ s0 = s0 * s1; ;
  /* 752ada fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752ade fst dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0);
  /* 752ae1 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 752ae4 fld dword ptr [edi] */ s2 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 752ae6 fld st(0) */ s3 = (s2);
  /* 752ae8 fmul st(1) */ s3 = s3 * s2;
  /* 752aea fld st(2) */ s4 = (s1);
  /* 752aec fmul st(3) */ s4 = s4 * s1;
  /* 752aee faddp st(1) */ s3 = s3 + s4; ;
  /* 752af0 fld st(3) */ s4 = (s0);
  /* 752af2 fmul st(4) */ s4 = s4 * s0;
  /* 752af4 faddp st(1) */ s3 = s3 + s4; ;
  /* 752af6 fcomp dword ptr [esp + 0x20] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 752afa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 752afc fstp st(0) */ s2 = s2; ;
  /* 752afe test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752b01 fstp st(0) */ s1 = s1; ;
  /* 752b03 jnp 0x752b0f */ if (!pf) { goto L_752b0f; }
  /* 752b05 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 752b06 cmp ebp, 0x64 */ { uint32_t a = ebp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752b09 jl 0x752a60 */ if ((sf!=of)) { BARRIER; goto L_752a60; }
L_752b0f:
  /* 752b0f fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 752b12 fadd dword ptr [edi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi));
  /* 752b14 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s1); ;
  /* 752b16 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 752b19 fadd dword ptr [edi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 752b1c fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 752b1f fadd dword ptr [esi + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 752b22 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 752b25 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 752b26 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752b27 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 752b28 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 752b29 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752b2c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752a40u); RC_RETCHK(ebp, 0x752a40u); RC_RETCHK(esi, 0x752a40u); RC_RETCHK(edi, 0x752a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752b30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22809);
  /* 752b30 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 752b36 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 752b38 push 0x8465d8 */ { uint32_t v = 0x8465d8u; esp -= 4; ST32(esp, v); }
  /* 752b3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752b3e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 752b42 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 752b49 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752b4c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752b4d mov esi, ecx */ esi = ecx;
  /* 752b4f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752b50 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 752b53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752b54 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 752b58 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 752b59 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x752b5eu); f_5021a0(c); RC_CHECKRET(0x752b5eu, 0x5021a0u, 0x752b5eu); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x752b59u); }
  /* 752b5e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752b61 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 752b65 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 752b6b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 752b6d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752b70 jne 0x752b97 */ if (!zf) { goto L_752b97; }
  /* 752b72 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 752b76 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 752b7e call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x752b83u); fi_74aad0(c); RC_CHECKRET(0x752b83u, 0x74aad0u, 0x752b83u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x752b7eu); }
  /* 752b83 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 752b85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752b86 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 752b8a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 752b91 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752b94 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x752b30u); RC_RETCHK(esi, 0x752b30u); RC_RETCHK(edi, 0x752b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_752b97:
  /* 752b97 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752b9a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752b9b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 752b9f fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 752ba3 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 752ba7 fmul dword ptr [esp + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 752bab faddp st(1) */ s1 = s1 + s2; ;
  /* 752bad fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 752bb1 fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 752bb5 faddp st(1) */ s1 = s1 + s2; ;
  /* 752bb7 fld st(1) */ s2 = (s0);
  /* 752bb9 fmul st(2) */ s2 = s2 * s0;
  /* 752bbb fcompp  */ FCMP(s2, s1); ; ;
  /* 752bbd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 752bbf fstp st(0) */ s0 = s0; ;
  /* 752bc1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752bc4 jne 0x752bca */ if (!zf) { goto L_752bca; }
  /* 752bc6 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 752bc8 jmp 0x752bcc */ goto L_752bcc;
L_752bca:
  /* 752bca xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_752bcc;
L_752bcc:
  /* 752bcc lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 752bd0 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 752bd8 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x752bddu); fi_74aad0(c); RC_CHECKRET(0x752bddu, 0x74aad0u, 0x752bddu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x752bd8u); }
  /* 752bdd mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 752be1 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 752be3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 752be4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752be5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 752bec add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752bef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x752b30u); RC_RETCHK(esi, 0x752b30u); RC_RETCHK(edi, 0x752b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_752c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22810);
  /* 752c00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752c01 mov esi, ecx */ esi = ecx;
  /* 752c03 call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x752c08u); fi_752720(c); RC_CHECKRET(0x752c08u, 0x752720u, 0x752c08u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 752c08 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 752c0c mov dword ptr [esi], 0x8b3084 */ ST32((uint32_t)(esi), 0x8b3084u);
  /* 752c12 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 752c14 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 752c17 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 752c19 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 752c1c mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 752c1f mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 752c22 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 752c26 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 752c29 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 752c2c mov eax, esi */ eax = esi;
  /* 752c2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752c2f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752c00u); RC_RETCHK(ebp, 0x752c00u); RC_RETCHK(esi, 0x752c00u); RC_RETCHK(edi, 0x752c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_752c40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22811);
  /* 752c40 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752c43 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752c44 mov ebx, dword ptr [0x86f2e8] */ ebx = LD32((uint32_t)(0x86f2e8u));
  /* 752c4a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 752c4b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752c4c mov esi, ecx */ esi = ecx;
  /* 752c4e fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752c51 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 752c52 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 752c56 fld st(0) */ s1 = (s0);
  /* 752c58 fmul st(1) */ s1 = s1 * s0;
  /* 752c5a xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 752c5c fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
L_752c60:
  /* 752c60 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 752c63 fstp st(0) */ s0 = s0; ;
  /* 752c65 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752c68 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 752c6c fchs  */ s0 = -s0;
  /* 752c6e fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 752c72 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752c74u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752c72u); }
  /* 752c74 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 752c78 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 752c7c fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752c82 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 752c86 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752c8a fmulp st(1) */ s0 = s0 * s1; ;
  /* 752c8c fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752c90 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s0); ;
  /* 752c92 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 752c95 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 752c99 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752c9bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752c99u); }
  /* 752c9b mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 752c9f fild dword ptr [esp + 0x2c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x2cu)));
  /* 752ca3 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752ca9 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 752cad fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s0); ;
  /* 752cb0 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752cb3 mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 752cb6 fchs  */ s0 = -s0;
  /* 752cb8 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 752cbc fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 752cc0 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752cc2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752cc0u); }
  /* 752cc2 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 752cc6 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 752cca fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752cd0 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 752cd4 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752cd8 fmulp st(1) */ s0 = s0 * s1; ;
  /* 752cda fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752cde fst dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0);
  /* 752ce1 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 752ce4 fld dword ptr [edi] */ s2 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 752ce6 fld st(0) */ s3 = (s2);
  /* 752ce8 fmul st(1) */ s3 = s3 * s2;
  /* 752cea fld st(2) */ s4 = (s1);
  /* 752cec fmul st(3) */ s4 = s4 * s1;
  /* 752cee faddp st(1) */ s3 = s3 + s4; ;
  /* 752cf0 fld st(3) */ s4 = (s0);
  /* 752cf2 fmul st(4) */ s4 = s4 * s0;
  /* 752cf4 faddp st(1) */ s3 = s3 + s4; ;
  /* 752cf6 fcomp dword ptr [esp + 0x20] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 752cfa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 752cfc fstp st(0) */ s2 = s2; ;
  /* 752cfe test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752d01 fstp st(0) */ s1 = s1; ;
  /* 752d03 jnp 0x752d0f */ if (!pf) { goto L_752d0f; }
  /* 752d05 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 752d06 cmp ebp, 0x64 */ { uint32_t a = ebp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752d09 jl 0x752c60 */ if ((sf!=of)) { BARRIER; goto L_752c60; }
L_752d0f:
  /* 752d0f fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 752d12 fadd dword ptr [edi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi));
  /* 752d14 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s1); ;
  /* 752d16 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 752d19 fadd dword ptr [edi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 752d1c fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 752d1f fadd dword ptr [esi + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 752d22 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 752d25 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 752d26 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752d27 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 752d28 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 752d29 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752d2c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752c40u); RC_RETCHK(ebp, 0x752c40u); RC_RETCHK(esi, 0x752c40u); RC_RETCHK(edi, 0x752c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752d30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22812);
  /* 752d30 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 752d36 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 752d38 push 0x8465ea */ { uint32_t v = 0x8465eau; esp -= 4; ST32(esp, v); }
  /* 752d3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752d3e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 752d42 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 752d49 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752d4c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752d4d mov esi, ecx */ esi = ecx;
  /* 752d4f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752d50 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 752d53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752d54 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 752d58 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 752d59 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x752d5eu); f_5021a0(c); RC_CHECKRET(0x752d5eu, 0x5021a0u, 0x752d5eu); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x752d59u); }
  /* 752d5e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752d61 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 752d65 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 752d6b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 752d6d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752d70 jne 0x752d97 */ if (!zf) { goto L_752d97; }
  /* 752d72 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 752d76 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 752d7e call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x752d83u); fi_74aad0(c); RC_CHECKRET(0x752d83u, 0x74aad0u, 0x752d83u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x752d7eu); }
  /* 752d83 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 752d85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752d86 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 752d8a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 752d91 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752d94 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x752d30u); RC_RETCHK(esi, 0x752d30u); RC_RETCHK(edi, 0x752d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_752d97:
  /* 752d97 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752d9a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752d9b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 752d9f fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 752da3 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 752da7 fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 752dab faddp st(1) */ s1 = s1 + s2; ;
  /* 752dad fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 752db1 fmul dword ptr [esp + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 752db5 faddp st(1) */ s1 = s1 + s2; ;
  /* 752db7 fld st(1) */ s2 = (s0);
  /* 752db9 fmul st(2) */ s2 = s2 * s0;
  /* 752dbb fcompp  */ FCMP(s2, s1); ; ;
  /* 752dbd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 752dbf fstp st(0) */ s0 = s0; ;
  /* 752dc1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752dc4 jne 0x752dca */ if (!zf) { goto L_752dca; }
  /* 752dc6 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 752dc8 jmp 0x752dcc */ goto L_752dcc;
L_752dca:
  /* 752dca xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_752dcc;
L_752dcc:
  /* 752dcc lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 752dd0 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 752dd8 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x752dddu); fi_74aad0(c); RC_CHECKRET(0x752dddu, 0x74aad0u, 0x752dddu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x752dd8u); }
  /* 752ddd mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 752de1 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 752de3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 752de4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752de5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 752dec add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752def ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x752d30u); RC_RETCHK(esi, 0x752d30u); RC_RETCHK(edi, 0x752d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_752e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22813);
  /* 752e00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752e01 mov esi, ecx */ esi = ecx;
  /* 752e03 call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x752e08u); fi_752720(c); RC_CHECKRET(0x752e08u, 0x752720u, 0x752e08u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 752e08 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 752e0c mov dword ptr [esi], 0x8b30b4 */ ST32((uint32_t)(esi), 0x8b30b4u);
  /* 752e12 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 752e14 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 752e17 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 752e19 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 752e1c mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 752e1f mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 752e22 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 752e26 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 752e29 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 752e2c mov eax, esi */ eax = esi;
  /* 752e2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752e2f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752e00u); RC_RETCHK(ebp, 0x752e00u); RC_RETCHK(esi, 0x752e00u); RC_RETCHK(edi, 0x752e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_752e40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22814);
  /* 752e40 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752e43 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752e44 mov ebx, dword ptr [0x86f2e8] */ ebx = LD32((uint32_t)(0x86f2e8u));
  /* 752e4a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 752e4b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752e4c mov esi, ecx */ esi = ecx;
  /* 752e4e fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752e51 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 752e52 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 752e56 fld st(0) */ s1 = (s0);
  /* 752e58 fmul st(1) */ s1 = s1 * s0;
  /* 752e5a xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 752e5c fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
L_752e60:
  /* 752e60 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 752e63 fstp st(0) */ s0 = s0; ;
  /* 752e65 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752e68 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 752e6c fchs  */ s0 = -s0;
  /* 752e6e fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 752e72 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752e74u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752e72u); }
  /* 752e74 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 752e78 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 752e7c fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752e82 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 752e86 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752e8a fmulp st(1) */ s0 = s0 * s1; ;
  /* 752e8c fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752e90 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s0); ;
  /* 752e92 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752e95 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 752e98 fchs  */ s0 = -s0;
  /* 752e9a mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 752e9e fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 752ea2 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752ea4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752ea2u); }
  /* 752ea4 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 752ea8 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 752eac fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752eb2 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 752eb6 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752eba fmulp st(1) */ s0 = s0 * s1; ;
  /* 752ebc fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 752ec0 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s0); ;
  /* 752ec3 mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 752ec6 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 752eca call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x752eccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x752ecau); }
  /* 752ecc mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 752ed0 fild dword ptr [esp + 0x2c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x2cu)));
  /* 752ed4 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 752eda fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 752ede fst dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0);
  /* 752ee1 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 752ee4 fld dword ptr [edi] */ s2 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 752ee6 fld st(0) */ s3 = (s2);
  /* 752ee8 fmul st(1) */ s3 = s3 * s2;
  /* 752eea fld st(2) */ s4 = (s1);
  /* 752eec fmul st(3) */ s4 = s4 * s1;
  /* 752eee faddp st(1) */ s3 = s3 + s4; ;
  /* 752ef0 fld st(3) */ s4 = (s0);
  /* 752ef2 fmul st(4) */ s4 = s4 * s0;
  /* 752ef4 faddp st(1) */ s3 = s3 + s4; ;
  /* 752ef6 fcomp dword ptr [esp + 0x20] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 752efa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 752efc fstp st(0) */ s2 = s2; ;
  /* 752efe test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752f01 fstp st(0) */ s1 = s1; ;
  /* 752f03 jnp 0x752f0f */ if (!pf) { goto L_752f0f; }
  /* 752f05 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 752f06 cmp ebp, 0x64 */ { uint32_t a = ebp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 752f09 jl 0x752e60 */ if ((sf!=of)) { BARRIER; goto L_752e60; }
L_752f0f:
  /* 752f0f fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 752f12 fadd dword ptr [edi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi));
  /* 752f14 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s1); ;
  /* 752f16 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 752f19 fadd dword ptr [edi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 752f1c fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 752f1f fadd dword ptr [esi + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 752f22 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 752f25 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 752f26 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752f27 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 752f28 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 752f29 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752f2c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x752e40u); RC_RETCHK(ebp, 0x752e40u); RC_RETCHK(esi, 0x752e40u); RC_RETCHK(edi, 0x752e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_752f30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22815);
  /* 752f30 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 752f36 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 752f38 push 0x8465fc */ { uint32_t v = 0x8465fcu; esp -= 4; ST32(esp, v); }
  /* 752f3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752f3e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 752f42 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 752f49 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752f4c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 752f4d mov esi, ecx */ esi = ecx;
  /* 752f4f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 752f50 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 752f53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 752f54 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 752f58 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 752f59 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x752f5eu); f_5021a0(c); RC_CHECKRET(0x752f5eu, 0x5021a0u, 0x752f5eu); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x752f59u); }
  /* 752f5e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752f61 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 752f65 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 752f6b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 752f6d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752f70 jne 0x752f97 */ if (!zf) { goto L_752f97; }
  /* 752f72 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 752f76 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 752f7e call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x752f83u); fi_74aad0(c); RC_CHECKRET(0x752f83u, 0x74aad0u, 0x752f83u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x752f7eu); }
  /* 752f83 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 752f85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752f86 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 752f8a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 752f91 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752f94 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x752f30u); RC_RETCHK(esi, 0x752f30u); RC_RETCHK(edi, 0x752f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_752f97:
  /* 752f97 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 752f9a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 752f9b fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 752f9f fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 752fa3 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 752fa7 fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 752fab faddp st(1) */ s1 = s1 + s2; ;
  /* 752fad fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 752fb1 fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 752fb5 faddp st(1) */ s1 = s1 + s2; ;
  /* 752fb7 fld st(1) */ s2 = (s0);
  /* 752fb9 fmul st(2) */ s2 = s2 * s0;
  /* 752fbb fcompp  */ FCMP(s2, s1); ; ;
  /* 752fbd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 752fbf fstp st(0) */ s0 = s0; ;
  /* 752fc1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 752fc4 jne 0x752fca */ if (!zf) { goto L_752fca; }
  /* 752fc6 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 752fc8 jmp 0x752fcc */ goto L_752fcc;
L_752fca:
  /* 752fca xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_752fcc;
L_752fcc:
  /* 752fcc lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 752fd0 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 752fd8 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x752fddu); fi_74aad0(c); RC_CHECKRET(0x752fddu, 0x74aad0u, 0x752fddu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x752fd8u); }
  /* 752fdd mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 752fe1 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 752fe3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 752fe4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 752fe5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 752fec add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 752fef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x752f30u); RC_RETCHK(esi, 0x752f30u); RC_RETCHK(edi, 0x752f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_753000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22816);
  /* 753000 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753001 mov esi, ecx */ esi = ecx;
  /* 753003 call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753008u); fi_752720(c); RC_CHECKRET(0x753008u, 0x752720u, 0x753008u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753008 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 75300c mov dword ptr [esi], 0x8b30e4 */ ST32((uint32_t)(esi), 0x8b30e4u);
  /* 753012 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 753014 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 753017 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 753019 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 75301c mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 75301f mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 753022 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 753026 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 753029 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 75302c mov eax, esi */ eax = esi;
  /* 75302e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75302f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x753000u); RC_RETCHK(ebp, 0x753000u); RC_RETCHK(esi, 0x753000u); RC_RETCHK(edi, 0x753000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_753040(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22817);
  /* 753040 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753041 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 753042 mov ebx, dword ptr [0x86f2e8] */ ebx = LD32((uint32_t)(0x86f2e8u));
  /* 753048 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753049 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75304a mov edi, ecx */ edi = ecx;
  /* 75304c call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x75304eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x75304cu); }
  /* 75304e mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 753052 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 753056 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 75305a fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 753060 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 753062 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 753068 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 75306a call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x75306cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x75306au); }
  /* 75306c mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 753070 fild dword ptr [esp + 0x18] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x18u)));
  /* 753074 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 75307a fadd st(0), st(0) */ s0 = s0 + s0;
  /* 75307c fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 753082 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 753085 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x753087u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x753085u); }
  /* 753087 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 75308b fild dword ptr [esp + 0x18] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x18u)));
  /* 75308f mov ecx, esi */ ecx = esi;
  /* 753091 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 753097 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 753099 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 75309f fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 7530a2 call 0x752790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22802)) { c->esp -= 4; ST32(c->esp, 0x7530a7u); f_752790(c); RC_CHECKRET(0x7530a7u, 0x752790u, 0x7530a7u); } else rc_native(c, 0x752790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x7530a2u); }
  /* 7530a7 fld dword ptr [edi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x10u)));
  /* 7530aa fld st(0) */ s1 = (s0);
  /* 7530ac fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 7530ae fst dword ptr [esi] */ STF32((uint32_t)(esi), s1);
  /* 7530b0 fld st(1) */ s2 = (s0);
  /* 7530b2 fmul dword ptr [esi + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 7530b5 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2);
  /* 7530b9 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s2); ;
  /* 7530bc fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 7530be fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 7530c1 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1);
  /* 7530c5 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s1); ;
  /* 7530c8 fadd dword ptr [edi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 7530cb fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 7530cd fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 7530d1 fadd dword ptr [edi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 7530d4 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 7530d7 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 7530db fadd dword ptr [edi + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0xcu));
  /* 7530de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7530df fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 7530e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7530e3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7530e4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 7530e5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x753040u); RC_RETCHK(ebp, 0x753040u); RC_RETCHK(esi, 0x753040u); RC_RETCHK(edi, 0x753040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_7530f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22818);
  /* 7530f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7530f4 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7530f7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7530f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7530f9 mov esi, ecx */ esi = ecx;
  /* 7530fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7530fc lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7530ff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753100 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 753104 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 753105 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x75310au); f_5021a0(c); RC_CHECKRET(0x75310au, 0x5021a0u, 0x75310au); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753105u); }
  /* 75310a fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 75310d fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 753111 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753114 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 753118 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 75311c fmul dword ptr [esp + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 753120 faddp st(1) */ s1 = s1 + s2; ;
  /* 753122 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 753126 fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 75312a faddp st(1) */ s1 = s1 + s2; ;
  /* 75312c fld st(1) */ s2 = (s0);
  /* 75312e fmul st(2) */ s2 = s2 * s0;
  /* 753130 fcompp  */ FCMP(s2, s1); ; ;
  /* 753132 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 753134 fstp st(0) */ s0 = s0; ;
  /* 753136 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 753139 jne 0x753150 */ if (!zf) { goto L_753150; }
  /* 75313b lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 75313f mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 753141 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753146u); fi_74aad0(c); RC_CHECKRET(0x753146u, 0x74aad0u, 0x753146u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753141u); }
  /* 753146 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753147 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 753149 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 75314a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75314d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7530f0u); RC_RETCHK(ebp, 0x7530f0u); RC_RETCHK(esi, 0x7530f0u); RC_RETCHK(edi, 0x7530f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_753150:
  /* 753150 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 753154 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 753156 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x75315bu); fi_74aad0(c); RC_CHECKRET(0x75315bu, 0x74aad0u, 0x75315bu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753156u); }
  /* 75315b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75315c mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 75315e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 75315f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753162 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7530f0u); RC_RETCHK(ebp, 0x7530f0u); RC_RETCHK(esi, 0x7530f0u); RC_RETCHK(edi, 0x7530f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_753170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22819);
  /* 753170 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753171 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753172 mov esi, ecx */ esi = ecx;
  /* 753174 call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753179u); fi_752720(c); RC_CHECKRET(0x753179u, 0x752720u, 0x753179u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753179 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 75317d mov dword ptr [esi], 0x8b3114 */ ST32((uint32_t)(esi), 0x8b3114u);
  /* 753183 mov edx, eax */ edx = eax;
  /* 753185 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 753187 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 75318a mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 75318c mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 75318f mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 753192 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 753195 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753196 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 75319a mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 75319d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75319e lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7531a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7531a2 call 0x5021a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x7531a7u); f_5021a0(c); RC_CHECKRET(0x7531a7u, 0x5021a0u, 0x7531a7u); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7531a7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7531aa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7531ab mov eax, esi */ eax = esi;
  /* 7531ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7531ae ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x753170u); RC_RETCHK(ebp, 0x753170u); RC_RETCHK(esi, 0x753170u); RC_RETCHK(edi, 0x753170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_7531c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22820);
  /* 7531c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7531c2 push 0x84660e */ { uint32_t v = 0x84660eu; esp -= 4; ST32(esp, v); }
  /* 7531c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7531cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7531ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7531d5 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7531d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7531d9 mov esi, ecx */ esi = ecx;
  /* 7531db call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x7531e1u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x7531dbu); }
  /* 7531e1 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 7531e5 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 7531e9 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7531ec lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 7531f0 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 7531f6 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 7531fa mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7531fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7531ff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753200 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 753201 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x753206u); f_5021d0(c); RC_CHECKRET(0x753206u, 0x5021d0u, 0x753206u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753201u); }
  /* 753206 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753207 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 75320a lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 75320e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75320f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753210 mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 753218 call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x75321du); f_502170(c); RC_CHECKRET(0x75321du, 0x502170u, 0x75321du); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753218u); }
  /* 75321d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 75321f mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 753223 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 753225 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 753228 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 75322b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 75322e mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 753231 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753234 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 753238 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x75323du); fi_74aad0(c); RC_CHECKRET(0x75323du, 0x74aad0u, 0x75323du); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753238u); }
  /* 75323d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 753241 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 753249 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x75324eu); fi_74aad0(c); RC_CHECKRET(0x75324eu, 0x74aad0u, 0x75324eu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753249u); }
  /* 75324e mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 753252 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753253 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75325a add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75325d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x7531c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_753260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22821);
  /* 753260 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 753262 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x753260u); RC_RETCHK(edx, 0x753260u); RC_RETCHK(ebx, 0x753260u); RC_RETCHK(ebp, 0x753260u); RC_RETCHK(esi, 0x753260u); RC_RETCHK(edi, 0x753260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753270(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22822);
  /* 753270 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753272 push 0x846659 */ { uint32_t v = 0x846659u; esp -= 4; ST32(esp, v); }
  /* 753277 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75327d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75327e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753285 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753288 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 753289 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75328a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75328b mov edi, ecx */ edi = ecx;
  /* 75328d mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 753291 call 0x752720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753296u); fi_752720(c); RC_CHECKRET(0x753296u, 0x752720u, 0x753296u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x753291u); }
  /* 753296 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 75329a mov dword ptr [edi], 0x8b2fc4 */ ST32((uint32_t)(edi), 0x8b2fc4u);
  /* 7532a0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7532a2 lea eax, [edi + 4] */ eax = (uint32_t)(edi + 0x4u);
  /* 7532a5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 7532a7 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 7532aa mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7532ad mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7532b0 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 7532b8 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7532bb lea esi, [edi + 0x10] */ esi = (uint32_t)(edi + 0x10u);
  /* 7532be mov ecx, esi */ ecx = esi;
  /* 7532c0 mov byte ptr [esp + 0x3c], 1 */ ST8((uint32_t)(esp + 0x3cu), 0x1u);
  /* 7532c5 call 0x74a9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x7532cau); fi_74a9a0(c); RC_CHECKRET(0x7532cau, 0x74a9a0u, 0x7532cau); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x7532c5u); }
  /* 7532ca lea ebp, [edi + 0x1c] */ ebp = (uint32_t)(edi + 0x1cu);
  /* 7532cd mov ecx, ebp */ ecx = ebp;
  /* 7532cf mov byte ptr [esp + 0x3c], 2 */ ST8((uint32_t)(esp + 0x3cu), 0x2u);
  /* 7532d4 call 0x74a9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x7532d9u); fi_74a9a0(c); RC_CHECKRET(0x7532d9u, 0x74a9a0u, 0x7532d9u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x7532d4u); }
  /* 7532d9 mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 7532dd mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 7532e1 mov dword ptr [edi + 0x28], edx */ ST32((uint32_t)(edi + 0x28u), edx);
  /* 7532e4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7532e6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7532e9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7532ec mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 7532f0 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 7532f4 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 7532f8 fld dword ptr [esp + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 7532fc fmul dword ptr [esp + 0x18] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 753300 fld dword ptr [esp + 0x14] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 753304 fmul dword ptr [esp + 0x14] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x14u));
  /* 753308 faddp st(1) */ s0 = s0 + s1; ;
  /* 75330a fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 75330e fmul dword ptr [esp + 0x10] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 753312 faddp st(1) */ s0 = s0 + s1; ;
  /* 753314 fcom dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u)));
  /* 75331a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 75331c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75331f jne 0x753347 */ if (!zf) { goto L_753347; }
  /* 753321 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 753323 fdivr dword ptr [0x86f840] */ s0 = (f80)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 753329 fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 75332d fmul st(1) */ s1 = s1 * s0;
  /* 75332f fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 753333 fld dword ptr [esp + 0x14] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 753337 fmul st(1) */ s1 = s1 * s0;
  /* 753339 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 75333d fld dword ptr [esp + 0x18] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 753341 fmul st(1) */ s1 = s1 * s0;
  /* 753343 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
L_753347:
  /* 753347 fstp st(0) */ s0 = s0; ;
  /* 753349 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 753351 mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
  /* 753359 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 753361 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 753365 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753366 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 75336a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 75336b lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 75336f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753370 mov byte ptr [esp + 0x48], 5 */ ST8((uint32_t)(esp + 0x48u), 0x5u);
  /* 753375 call 0x7527e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22803)) { c->esp -= 4; ST32(c->esp, 0x75337au); f_7527e0(c); RC_CHECKRET(0x75337au, 0x7527e0u, 0x75337au); } else rc_native(c, 0x7527e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753375u); }
  /* 75337a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 75337c mov ecx, esi */ ecx = esi;
  /* 75337e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 753380 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 753383 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 753386 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 753389 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 75338c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75338f lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 753393 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753398u); fi_74aad0(c); RC_CHECKRET(0x753398u, 0x74aad0u, 0x753398u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753393u); }
  /* 753398 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 75339c mov byte ptr [esp + 0x3c], 4 */ ST8((uint32_t)(esp + 0x3cu), 0x4u);
  /* 7533a1 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7533a6u); fi_74aad0(c); RC_CHECKRET(0x7533a6u, 0x74aad0u, 0x7533a6u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7533a1u); }
  /* 7533a6 fld dword ptr [esi + 8] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x8u)));
  /* 7533a9 fld dword ptr [esi + 4] */ s1 = ((f80)LDF32((uint32_t)(esi + 0x4u)));
  /* 7533ac fld dword ptr [esi] */ s2 = ((f80)LDF32((uint32_t)(esi)));
  /* 7533ae fld st(0) */ s3 = (s2);
  /* 7533b0 fmul st(1) */ s3 = s3 * s2;
  /* 7533b2 fld st(2) */ s4 = (s1);
  /* 7533b4 fmul st(3) */ s4 = s4 * s1;
  /* 7533b6 faddp st(1) */ s3 = s3 + s4; ;
  /* 7533b8 fld st(3) */ s4 = (s0);
  /* 7533ba fmul st(4) */ s4 = s4 * s0;
  /* 7533bc faddp st(1) */ s3 = s3 + s4; ;
  /* 7533be fcomp qword ptr [0x8b4758] */ FCMP(s3, (f80)LDF64((uint32_t)(0x8b4758u))); ;
  /* 7533c4 fstp st(0) */ s2 = s2; ;
  /* 7533c6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 7533c8 fstp st(0) */ s1 = s1; ;
  /* 7533ca test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7533cd fstp st(0) */ s0 = s0; ;
  /* 7533cf jp 0x75342e */ if (pf) { goto L_75342e; }
  /* 7533d1 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 7533d9 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 7533e1 mov dword ptr [esp + 0x24], 0x3f800000 */ ST32((uint32_t)(esp + 0x24u), 0x3f800000u);
  /* 7533e9 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 7533ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7533ee lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 7533f2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7533f3 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 7533f7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7533f8 mov byte ptr [esp + 0x48], 6 */ ST8((uint32_t)(esp + 0x48u), 0x6u);
  /* 7533fd call 0x7527e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22803)) { c->esp -= 4; ST32(c->esp, 0x753402u); f_7527e0(c); RC_CHECKRET(0x753402u, 0x7527e0u, 0x753402u); } else rc_native(c, 0x7527e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7533fdu); }
  /* 753402 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 753404 mov ecx, esi */ ecx = esi;
  /* 753406 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 753408 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 75340b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 75340e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 753411 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 753414 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753417 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 75341b call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753420u); fi_74aad0(c); RC_CHECKRET(0x753420u, 0x74aad0u, 0x753420u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x75341bu); }
  /* 753420 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 753424 mov byte ptr [esp + 0x3c], 4 */ ST8((uint32_t)(esp + 0x3cu), 0x4u);
  /* 753429 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x75342eu); fi_74aad0(c); RC_CHECKRET(0x75342eu, 0x74aad0u, 0x75342eu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753429u); }
L_75342e:
  /* 75342e mov ecx, esi */ ecx = esi;
  /* 753430 call 0x752790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22802)) { c->esp -= 4; ST32(c->esp, 0x753435u); f_752790(c); RC_CHECKRET(0x753435u, 0x752790u, 0x753435u); } else rc_native(c, 0x752790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x753430u); }
  /* 753435 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753436 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 75343a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 75343b lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 75343f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 753440 call 0x7527e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22803)) { c->esp -= 4; ST32(c->esp, 0x753445u); f_7527e0(c); RC_CHECKRET(0x753445u, 0x7527e0u, 0x753445u); } else rc_native(c, 0x7527e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753440u); }
  /* 753445 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 753447 mov ecx, ebp */ ecx = ebp;
  /* 753449 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 75344b mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 75344e mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 753451 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 753454 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 753457 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75345a lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 75345e call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753463u); fi_74aad0(c); RC_CHECKRET(0x753463u, 0x74aad0u, 0x753463u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x75345eu); }
  /* 753463 mov ecx, ebp */ ecx = ebp;
  /* 753465 call 0x752790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22802)) { c->esp -= 4; ST32(c->esp, 0x75346au); f_752790(c); RC_CHECKRET(0x75346au, 0x752790u, 0x75346au); } else rc_native(c, 0x752790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x753465u); }
  /* 75346a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 75346e mov byte ptr [esp + 0x3c], 3 */ ST8((uint32_t)(esp + 0x3cu), 0x3u);
  /* 753473 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753478u); fi_74aad0(c); RC_CHECKRET(0x753478u, 0x74aad0u, 0x753478u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753473u); }
  /* 753478 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 75347c mov eax, edi */ eax = edi;
  /* 75347e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75347f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753480 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 753481 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753488 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75348b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x753270u); RC_RETCHK(ebp, 0x753270u); RC_RETCHK(esi, 0x753270u); RC_RETCHK(edi, 0x753270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_753490(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22823);
  /* 753490 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753492 push 0x84667b */ { uint32_t v = 0x84667bu; esp -= 4; ST32(esp, v); }
  /* 753497 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75349d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75349e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7534a5 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7534a8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7534a9 mov ebp, dword ptr [0x86f2e8] */ ebp = LD32((uint32_t)(0x86f2e8u));
  /* 7534af push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7534b0 mov esi, ecx */ esi = ecx;
  /* 7534b2 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 7534b5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7534b6 fld st(0) */ s1 = (s0);
  /* 7534b8 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7534ba fmul st(1) */ s1 = s1 * s0;
  /* 7534bc fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 7534c0 fstp st(0) */ s0 = s0; ;
L_7534c2:
  /* 7534c2 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 7534c5 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 7534c8 fchs  */ s0 = -s0;
  /* 7534ca mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 7534ce fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 7534d2 call ebp */ { unsigned fd0 = c->fdepth; { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7534d4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7534d2u); }
  /* 7534d4 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 7534d7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 7534db fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 7534df mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 7534e3 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 7534e9 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7534ed fsub dword ptr [esp + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 7534f1 fmulp st(1) */ s0 = s0 * s1; ;
  /* 7534f3 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 7534f7 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 7534fb fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 7534fe fchs  */ s0 = -s0;
  /* 753500 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 753504 call ebp */ { unsigned fd0 = c->fdepth; { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x753506u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x753504u); }
  /* 753506 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 75350a fild dword ptr [esp + 0x18] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x18u)));
  /* 75350e fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 753514 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 753518 fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 75351c fmulp st(1) */ s0 = s0 * s1; ;
  /* 75351e fadd dword ptr [esp + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 753522 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 753526 fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 75352a fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 75352e fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 753532 faddp st(1) */ s0 = s0 + s1; ;
  /* 753534 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 753538 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 75353a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75353d jnp 0x753549 */ if (!pf) { goto L_753549; }
  /* 75353f inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 753540 cmp edi, 0x64 */ { uint32_t a = edi, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 753543 jl 0x7534c2 */ if ((sf!=of)) { BARRIER; goto L_7534c2; }
L_753549:
  /* 753549 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 75354d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 75354e lea eax, [esi + 0x1c] */ eax = (uint32_t)(esi + 0x1cu);
  /* 753551 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753552 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 753556 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753557 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x75355cu); f_5021d0(c); RC_CHECKRET(0x75355cu, 0x5021d0u, 0x75355cu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753557u); }
  /* 75355c mov edi, eax */ edi = eax;
  /* 75355e mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 753562 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 753563 lea eax, [esi + 0x10] */ eax = (uint32_t)(esi + 0x10u);
  /* 753566 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753567 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 75356b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 75356c mov dword ptr [esp + 0x74], 0 */ ST32((uint32_t)(esp + 0x74u), 0x0u);
  /* 753574 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x753579u); f_5021d0(c); RC_CHECKRET(0x753579u, 0x5021d0u, 0x753579u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753574u); }
  /* 753579 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75357a add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 75357d lea edx, [esp + 0x4c] */ edx = (uint32_t)(esp + 0x4cu);
  /* 753581 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753582 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 753583 call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x753588u); f_502170(c); RC_CHECKRET(0x753588u, 0x502170u, 0x753588u); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753583u); }
  /* 753588 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753589 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75358a lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 75358e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75358f mov byte ptr [esp + 0x8c], 2 */ ST8((uint32_t)(esp + 0x8cu), 0x2u);
  /* 753597 call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x75359cu); f_502170(c); RC_CHECKRET(0x75359cu, 0x502170u, 0x75359cu); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753597u); }
  /* 75359c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 75359e mov ecx, dword ptr [esp + 0x98] */ ecx = LD32((uint32_t)(esp + 0x98u));
  /* 7535a5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7535a7 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7535aa mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 7535ad mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7535b0 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 7535b3 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7535b6 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 7535ba call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7535bfu); fi_74aad0(c); RC_CHECKRET(0x7535bfu, 0x74aad0u, 0x7535bfu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7535bau); }
  /* 7535bf lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 7535c3 mov byte ptr [esp + 0x5c], 1 */ ST8((uint32_t)(esp + 0x5cu), 0x1u);
  /* 7535c8 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7535cdu); fi_74aad0(c); RC_CHECKRET(0x7535cdu, 0x74aad0u, 0x7535cdu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7535c8u); }
  /* 7535cd lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 7535d1 mov byte ptr [esp + 0x5c], 0 */ ST8((uint32_t)(esp + 0x5cu), 0x0u);
  /* 7535d6 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7535dbu); fi_74aad0(c); RC_CHECKRET(0x7535dbu, 0x74aad0u, 0x7535dbu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7535d6u); }
  /* 7535db lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 7535df mov dword ptr [esp + 0x5c], 0xffffffff */ ST32((uint32_t)(esp + 0x5cu), 0xffffffffu);
  /* 7535e7 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7535ecu); fi_74aad0(c); RC_CHECKRET(0x7535ecu, 0x74aad0u, 0x7535ecu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7535e7u); }
  /* 7535ec mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 7535f0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7535f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7535f2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7535f3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7535fa add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7535fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x753490u); RC_RETCHK(ebp, 0x753490u); RC_RETCHK(esi, 0x753490u); RC_RETCHK(edi, 0x753490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_753600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22824);
  /* 753600 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 753602 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x753600u); RC_RETCHK(edx, 0x753600u); RC_RETCHK(ebx, 0x753600u); RC_RETCHK(ebp, 0x753600u); RC_RETCHK(esi, 0x753600u); RC_RETCHK(edi, 0x753600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753610(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22825);
  /* 753610 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753612 push 0x8466c6 */ { uint32_t v = 0x8466c6u; esp -= 4; ST32(esp, v); }
  /* 753617 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75361d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75361e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753625 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753628 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 753629 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 75362a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75362b mov edi, ecx */ edi = ecx;
  /* 75362d mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 753631 call 0x752720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753636u); fi_752720(c); RC_CHECKRET(0x753636u, 0x752720u, 0x753636u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x753631u); }
  /* 753636 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 75363a mov dword ptr [edi], 0x8b2ff4 */ ST32((uint32_t)(edi), 0x8b2ff4u);
  /* 753640 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 753642 lea eax, [edi + 4] */ eax = (uint32_t)(edi + 0x4u);
  /* 753645 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 753647 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 75364a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 75364d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 753650 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 753658 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 75365b lea esi, [edi + 0x10] */ esi = (uint32_t)(edi + 0x10u);
  /* 75365e mov ecx, esi */ ecx = esi;
  /* 753660 mov byte ptr [esp + 0x3c], 1 */ ST8((uint32_t)(esp + 0x3cu), 0x1u);
  /* 753665 call 0x74a9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x75366au); fi_74a9a0(c); RC_CHECKRET(0x75366au, 0x74a9a0u, 0x75366au); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x753665u); }
  /* 75366a lea ebp, [edi + 0x1c] */ ebp = (uint32_t)(edi + 0x1cu);
  /* 75366d mov ecx, ebp */ ecx = ebp;
  /* 75366f mov byte ptr [esp + 0x3c], 2 */ ST8((uint32_t)(esp + 0x3cu), 0x2u);
  /* 753674 call 0x74a9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753679u); fi_74a9a0(c); RC_CHECKRET(0x753679u, 0x74a9a0u, 0x753679u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x753674u); }
  /* 753679 mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 75367d mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 753681 mov dword ptr [edi + 0x28], edx */ ST32((uint32_t)(edi + 0x28u), edx);
  /* 753684 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 753686 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 753689 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 75368c mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 753690 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 753694 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 753698 fld dword ptr [esp + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 75369c fmul dword ptr [esp + 0x18] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 7536a0 fld dword ptr [esp + 0x14] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 7536a4 fmul dword ptr [esp + 0x14] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x14u));
  /* 7536a8 faddp st(1) */ s0 = s0 + s1; ;
  /* 7536aa fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 7536ae fmul dword ptr [esp + 0x10] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 7536b2 faddp st(1) */ s0 = s0 + s1; ;
  /* 7536b4 fcom dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u)));
  /* 7536ba fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7536bc test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7536bf jne 0x7536e7 */ if (!zf) { goto L_7536e7; }
  /* 7536c1 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 7536c3 fdivr dword ptr [0x86f840] */ s0 = (f80)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 7536c9 fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 7536cd fmul st(1) */ s1 = s1 * s0;
  /* 7536cf fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 7536d3 fld dword ptr [esp + 0x14] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 7536d7 fmul st(1) */ s1 = s1 * s0;
  /* 7536d9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 7536dd fld dword ptr [esp + 0x18] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 7536e1 fmul st(1) */ s1 = s1 * s0;
  /* 7536e3 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
L_7536e7:
  /* 7536e7 fstp st(0) */ s0 = s0; ;
  /* 7536e9 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 7536f1 mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
  /* 7536f9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 753701 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 753705 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753706 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 75370a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 75370b lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 75370f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753710 mov byte ptr [esp + 0x48], 5 */ ST8((uint32_t)(esp + 0x48u), 0x5u);
  /* 753715 call 0x7527e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22803)) { c->esp -= 4; ST32(c->esp, 0x75371au); f_7527e0(c); RC_CHECKRET(0x75371au, 0x7527e0u, 0x75371au); } else rc_native(c, 0x7527e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753715u); }
  /* 75371a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 75371c mov ecx, esi */ ecx = esi;
  /* 75371e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 753720 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 753723 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 753726 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 753729 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 75372c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75372f lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 753733 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753738u); fi_74aad0(c); RC_CHECKRET(0x753738u, 0x74aad0u, 0x753738u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753733u); }
  /* 753738 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 75373c mov byte ptr [esp + 0x3c], 4 */ ST8((uint32_t)(esp + 0x3cu), 0x4u);
  /* 753741 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753746u); fi_74aad0(c); RC_CHECKRET(0x753746u, 0x74aad0u, 0x753746u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753741u); }
  /* 753746 fld dword ptr [esi + 8] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x8u)));
  /* 753749 fld dword ptr [esi + 4] */ s1 = ((f80)LDF32((uint32_t)(esi + 0x4u)));
  /* 75374c fld dword ptr [esi] */ s2 = ((f80)LDF32((uint32_t)(esi)));
  /* 75374e fld st(0) */ s3 = (s2);
  /* 753750 fmul st(1) */ s3 = s3 * s2;
  /* 753752 fld st(2) */ s4 = (s1);
  /* 753754 fmul st(3) */ s4 = s4 * s1;
  /* 753756 faddp st(1) */ s3 = s3 + s4; ;
  /* 753758 fld st(3) */ s4 = (s0);
  /* 75375a fmul st(4) */ s4 = s4 * s0;
  /* 75375c faddp st(1) */ s3 = s3 + s4; ;
  /* 75375e fcomp qword ptr [0x8b4758] */ FCMP(s3, (f80)LDF64((uint32_t)(0x8b4758u))); ;
  /* 753764 fstp st(0) */ s2 = s2; ;
  /* 753766 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 753768 fstp st(0) */ s1 = s1; ;
  /* 75376a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 75376d fstp st(0) */ s0 = s0; ;
  /* 75376f jp 0x7537ce */ if (pf) { goto L_7537ce; }
  /* 753771 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 753779 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 753781 mov dword ptr [esp + 0x24], 0x3f800000 */ ST32((uint32_t)(esp + 0x24u), 0x3f800000u);
  /* 753789 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 75378d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 75378e lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 753792 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 753793 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 753797 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753798 mov byte ptr [esp + 0x48], 6 */ ST8((uint32_t)(esp + 0x48u), 0x6u);
  /* 75379d call 0x7527e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22803)) { c->esp -= 4; ST32(c->esp, 0x7537a2u); f_7527e0(c); RC_CHECKRET(0x7537a2u, 0x7527e0u, 0x7537a2u); } else rc_native(c, 0x7527e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x75379du); }
  /* 7537a2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7537a4 mov ecx, esi */ ecx = esi;
  /* 7537a6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7537a8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7537ab mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 7537ae mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7537b1 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 7537b4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7537b7 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 7537bb call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7537c0u); fi_74aad0(c); RC_CHECKRET(0x7537c0u, 0x74aad0u, 0x7537c0u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7537bbu); }
  /* 7537c0 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 7537c4 mov byte ptr [esp + 0x3c], 4 */ ST8((uint32_t)(esp + 0x3cu), 0x4u);
  /* 7537c9 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7537ceu); fi_74aad0(c); RC_CHECKRET(0x7537ceu, 0x74aad0u, 0x7537ceu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7537c9u); }
L_7537ce:
  /* 7537ce mov ecx, esi */ ecx = esi;
  /* 7537d0 call 0x752790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22802)) { c->esp -= 4; ST32(c->esp, 0x7537d5u); f_752790(c); RC_CHECKRET(0x7537d5u, 0x752790u, 0x7537d5u); } else rc_native(c, 0x752790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x7537d0u); }
  /* 7537d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7537d6 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 7537da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7537db lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 7537df push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7537e0 call 0x7527e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22803)) { c->esp -= 4; ST32(c->esp, 0x7537e5u); f_7527e0(c); RC_CHECKRET(0x7537e5u, 0x7527e0u, 0x7537e5u); } else rc_native(c, 0x7527e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7537e0u); }
  /* 7537e5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7537e7 mov ecx, ebp */ ecx = ebp;
  /* 7537e9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7537eb mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7537ee mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 7537f1 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7537f4 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 7537f7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7537fa lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 7537fe call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753803u); fi_74aad0(c); RC_CHECKRET(0x753803u, 0x74aad0u, 0x753803u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7537feu); }
  /* 753803 mov ecx, ebp */ ecx = ebp;
  /* 753805 call 0x752790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22802)) { c->esp -= 4; ST32(c->esp, 0x75380au); f_752790(c); RC_CHECKRET(0x75380au, 0x752790u, 0x75380au); } else rc_native(c, 0x752790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x753805u); }
  /* 75380a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 75380e mov byte ptr [esp + 0x3c], 3 */ ST8((uint32_t)(esp + 0x3cu), 0x3u);
  /* 753813 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753818u); fi_74aad0(c); RC_CHECKRET(0x753818u, 0x74aad0u, 0x753818u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753813u); }
  /* 753818 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 75381c mov eax, edi */ eax = edi;
  /* 75381e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75381f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753820 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 753821 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753828 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75382b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x753610u); RC_RETCHK(ebp, 0x753610u); RC_RETCHK(esi, 0x753610u); RC_RETCHK(edi, 0x753610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_753830(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22826);
  /* 753830 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753832 push 0x8466f0 */ { uint32_t v = 0x8466f0u; esp -= 4; ST32(esp, v); }
  /* 753837 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75383d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75383e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753845 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753848 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753849 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75384a mov esi, ecx */ esi = ecx;
  /* 75384c call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x753852u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x75384cu); }
  /* 753852 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 753856 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 75385a lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 75385d lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 753861 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 753867 fmul dword ptr [0x87ee00] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ee00u));
  /* 75386d fld st(0) */ s1 = (s0);
  /* 75386f fcos  */ s1 = rc_fcos(s1);
  /* 753871 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 753875 fsin  */ s0 = rc_fsin(s0);
  /* 753877 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 75387b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 75387f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753880 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753881 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 753882 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x753887u); f_5021d0(c); RC_CHECKRET(0x753887u, 0x5021d0u, 0x753887u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x753882u); }
  /* 753887 mov edi, eax */ edi = eax;
  /* 753889 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 75388d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75388e lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 753891 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753892 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 753896 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 753897 mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 75389f call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x7538a4u); f_5021d0(c); RC_CHECKRET(0x7538a4u, 0x5021d0u, 0x7538a4u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x75389fu); }
  /* 7538a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7538a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7538a6 lea eax, [esp + 0x48] */ eax = (uint32_t)(esp + 0x48u);
  /* 7538aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7538ab call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x7538b0u); f_502170(c); RC_CHECKRET(0x7538b0u, 0x502170u, 0x7538b0u); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7538abu); }
  /* 7538b0 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 7538b3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7538b4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7538b5 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 7538b9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7538ba call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x7538bfu); f_5021d0(c); RC_CHECKRET(0x7538bfu, 0x5021d0u, 0x7538bfu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7538bau); }
  /* 7538bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7538c0 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7538c3 lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 7538c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7538c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7538c9 mov byte ptr [esp + 0x90], 3 */ ST8((uint32_t)(esp + 0x90u), 0x3u);
  /* 7538d1 call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x7538d6u); f_502170(c); RC_CHECKRET(0x7538d6u, 0x502170u, 0x7538d6u); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7538d1u); }
  /* 7538d6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7538d8 mov ecx, dword ptr [esp + 0x9c] */ ecx = LD32((uint32_t)(esp + 0x9cu));
  /* 7538df mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7538e1 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7538e4 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 7538e7 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7538ea mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 7538ed add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7538f0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 7538f4 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7538f9u); fi_74aad0(c); RC_CHECKRET(0x7538f9u, 0x74aad0u, 0x7538f9u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7538f4u); }
  /* 7538f9 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 7538fd mov byte ptr [esp + 0x54], 2 */ ST8((uint32_t)(esp + 0x54u), 0x2u);
  /* 753902 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753907u); fi_74aad0(c); RC_CHECKRET(0x753907u, 0x74aad0u, 0x753907u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753902u); }
  /* 753907 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 75390b mov byte ptr [esp + 0x54], 1 */ ST8((uint32_t)(esp + 0x54u), 0x1u);
  /* 753910 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753915u); fi_74aad0(c); RC_CHECKRET(0x753915u, 0x74aad0u, 0x753915u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x753910u); }
  /* 753915 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 753919 mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 75391e call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753923u); fi_74aad0(c); RC_CHECKRET(0x753923u, 0x74aad0u, 0x753923u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x75391eu); }
  /* 753923 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 753927 mov dword ptr [esp + 0x54], 0xffffffff */ ST32((uint32_t)(esp + 0x54u), 0xffffffffu);
  /* 75392f call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x753934u); fi_74aad0(c); RC_CHECKRET(0x753934u, 0x74aad0u, 0x753934u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x75392fu); }
  /* 753934 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 753938 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 753939 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75393a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753941 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753944 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x753830u); RC_RETCHK(edi, 0x753830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_753950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22827);
  /* 753950 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 753952 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x753950u); RC_RETCHK(edx, 0x753950u); RC_RETCHK(ebx, 0x753950u); RC_RETCHK(ebp, 0x753950u); RC_RETCHK(esi, 0x753950u); RC_RETCHK(edi, 0x753950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22828);
  /* 753960 mov eax, 0xf */ eax = 0xfu;
  /* 753965 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x753960u); RC_RETCHK(edx, 0x753960u); RC_RETCHK(ebx, 0x753960u); RC_RETCHK(ebp, 0x753960u); RC_RETCHK(esi, 0x753960u); RC_RETCHK(edi, 0x753960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22829);
  /* 753970 mov eax, 0x10 */ eax = 0x10u;
  /* 753975 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x753970u); RC_RETCHK(edx, 0x753970u); RC_RETCHK(ebx, 0x753970u); RC_RETCHK(ebp, 0x753970u); RC_RETCHK(esi, 0x753970u); RC_RETCHK(edi, 0x753970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22830);
  /* 753980 mov eax, 0x11 */ eax = 0x11u;
  /* 753985 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x753980u); RC_RETCHK(edx, 0x753980u); RC_RETCHK(ebx, 0x753980u); RC_RETCHK(ebp, 0x753980u); RC_RETCHK(esi, 0x753980u); RC_RETCHK(edi, 0x753980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22831);
  /* 753990 mov eax, 0x12 */ eax = 0x12u;
  /* 753995 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x753990u); RC_RETCHK(edx, 0x753990u); RC_RETCHK(ebx, 0x753990u); RC_RETCHK(ebp, 0x753990u); RC_RETCHK(esi, 0x753990u); RC_RETCHK(edi, 0x753990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7539a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22832);
  /* 7539a0 mov eax, 0x13 */ eax = 0x13u;
  /* 7539a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7539a0u); RC_RETCHK(edx, 0x7539a0u); RC_RETCHK(ebx, 0x7539a0u); RC_RETCHK(ebp, 0x7539a0u); RC_RETCHK(esi, 0x7539a0u); RC_RETCHK(edi, 0x7539a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7539b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22833);
  /* 7539b0 mov eax, 0x14 */ eax = 0x14u;
  /* 7539b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7539b0u); RC_RETCHK(edx, 0x7539b0u); RC_RETCHK(ebx, 0x7539b0u); RC_RETCHK(ebp, 0x7539b0u); RC_RETCHK(esi, 0x7539b0u); RC_RETCHK(edi, 0x7539b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7539c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22834);
  /* 7539c0 mov eax, 0x15 */ eax = 0x15u;
  /* 7539c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7539c0u); RC_RETCHK(edx, 0x7539c0u); RC_RETCHK(ebx, 0x7539c0u); RC_RETCHK(ebp, 0x7539c0u); RC_RETCHK(esi, 0x7539c0u); RC_RETCHK(edi, 0x7539c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7539d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22835);
  /* 7539d0 mov eax, 0x16 */ eax = 0x16u;
  /* 7539d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7539d0u); RC_RETCHK(edx, 0x7539d0u); RC_RETCHK(ebx, 0x7539d0u); RC_RETCHK(ebp, 0x7539d0u); RC_RETCHK(esi, 0x7539d0u); RC_RETCHK(edi, 0x7539d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7539e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22836);
  /* 7539e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7539e2 push 0x846718 */ { uint32_t v = 0x846718u; esp -= 4; ST32(esp, v); }
  /* 7539e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7539ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7539ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7539f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7539f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7539f7 mov esi, ecx */ esi = ecx;
  /* 7539f9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7539fd call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753a02u); fi_752720(c); RC_CHECKRET(0x753a02u, 0x752720u, 0x753a02u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753a02 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753a05 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 753a0d mov dword ptr [esi], 0x8b2fc4 */ ST32((uint32_t)(esi), 0x8b2fc4u);
  /* 753a13 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753a18u); fi_74a9a0(c); RC_CHECKRET(0x753a18u, 0x74a9a0u, 0x753a18u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753a18 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 753a1b mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 753a20 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753a25u); fi_74a9a0(c); RC_CHECKRET(0x753a25u, 0x74a9a0u, 0x753a25u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753a25 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 753a28 mov byte ptr [esp + 0x10], 2 */ ST8((uint32_t)(esp + 0x10u), 0x2u);
  /* 753a2d call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753a32u); fi_74a9a0(c); RC_CHECKRET(0x753a32u, 0x74a9a0u, 0x753a32u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753a32 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 753a36 mov eax, esi */ eax = esi;
  /* 753a38 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753a39 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753a40 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753a43 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x7539e0u); RC_RETCHK(ebx, 0x7539e0u); RC_RETCHK(ebp, 0x7539e0u); RC_RETCHK(esi, 0x7539e0u); RC_RETCHK(edi, 0x7539e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22837);
  /* 753a50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753a52 push 0x846740 */ { uint32_t v = 0x846740u; esp -= 4; ST32(esp, v); }
  /* 753a57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753a5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753a5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753a65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753a66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753a67 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753a68 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 753a6c mov esi, ecx */ esi = ecx;
  /* 753a6e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753a6f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 753a73 call 0x752730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22796)) { c->esp -= 4; ST32(c->esp, 0x753a78u); fi_752730(c); RC_CHECKRET(0x753a78u, 0x752730u, 0x753a78u); } else rc_native(c, 0x752730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753a78 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753a79 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753a7c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 753a84 mov dword ptr [esi], 0x8b2fc4 */ ST32((uint32_t)(esi), 0x8b2fc4u);
  /* 753a8a call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753a8fu); fi_74a9b0(c); RC_CHECKRET(0x753a8fu, 0x74a9b0u, 0x753a8fu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753a8f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753a90 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 753a93 mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 753a98 call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753a9du); fi_74a9b0(c); RC_CHECKRET(0x753a9du, 0x74a9b0u, 0x753a9du); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753a9d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753a9e lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 753aa1 mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 753aa6 call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753aabu); fi_74a9b0(c); RC_CHECKRET(0x753aabu, 0x74a9b0u, 0x753aabu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753aab mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 753aaf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 753ab0 mov eax, esi */ eax = esi;
  /* 753ab2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753ab3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753aba add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753abd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x753a50u); RC_RETCHK(ebx, 0x753a50u); RC_RETCHK(ebp, 0x753a50u); RC_RETCHK(esi, 0x753a50u); RC_RETCHK(edi, 0x753a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_753ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22838);
  goto L_753ac0;
L_752740:
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753ac0u); RC_RETCHK(edx, 0x753ac0u); RC_RETCHK(ebx, 0x753ac0u); RC_RETCHK(ebp, 0x753ac0u); RC_RETCHK(edi, 0x753ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
L_753ac0:
  /* 753ac0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753ac1 mov esi, ecx */ esi = ecx;
  /* 753ac3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753ac6 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753acbu); fi_74a9c0(c); RC_CHECKRET(0x753acbu, 0x74a9c0u, 0x753acbu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753acb lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 753ace call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753ad3u); fi_74a9c0(c); RC_CHECKRET(0x753ad3u, 0x74a9c0u, 0x753ad3u); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753ad3 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 753ad6 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753adbu); fi_74a9c0(c); RC_CHECKRET(0x753adbu, 0x74a9c0u, 0x753adbu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753adb mov ecx, esi */ ecx = esi;
  /* 753add pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753ade jmp 0x752740 */ BARRIER; goto L_752740;
}

void f_753af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22839);
  /* 753af0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753af0u); RC_RETCHK(ecx, 0x753af0u); RC_RETCHK(edx, 0x753af0u); RC_RETCHK(ebx, 0x753af0u); RC_RETCHK(ebp, 0x753af0u); RC_RETCHK(esi, 0x753af0u); RC_RETCHK(edi, 0x753af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22840);
  /* 753b00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753b02 push 0x846768 */ { uint32_t v = 0x846768u; esp -= 4; ST32(esp, v); }
  /* 753b07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753b0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753b0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753b15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753b16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753b17 mov esi, ecx */ esi = ecx;
  /* 753b19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 753b1d call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753b22u); fi_752720(c); RC_CHECKRET(0x753b22u, 0x752720u, 0x753b22u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753b22 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753b25 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 753b2d mov dword ptr [esi], 0x8b2ff4 */ ST32((uint32_t)(esi), 0x8b2ff4u);
  /* 753b33 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753b38u); fi_74a9a0(c); RC_CHECKRET(0x753b38u, 0x74a9a0u, 0x753b38u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753b38 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 753b3b mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 753b40 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753b45u); fi_74a9a0(c); RC_CHECKRET(0x753b45u, 0x74a9a0u, 0x753b45u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753b45 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 753b48 mov byte ptr [esp + 0x10], 2 */ ST8((uint32_t)(esp + 0x10u), 0x2u);
  /* 753b4d call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753b52u); fi_74a9a0(c); RC_CHECKRET(0x753b52u, 0x74a9a0u, 0x753b52u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753b52 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 753b56 mov eax, esi */ eax = esi;
  /* 753b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753b59 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753b60 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753b63 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x753b00u); RC_RETCHK(ebx, 0x753b00u); RC_RETCHK(ebp, 0x753b00u); RC_RETCHK(esi, 0x753b00u); RC_RETCHK(edi, 0x753b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22841);
  /* 753b70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753b72 push 0x846790 */ { uint32_t v = 0x846790u; esp -= 4; ST32(esp, v); }
  /* 753b77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753b7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753b7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753b85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753b86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753b87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753b88 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 753b8c mov esi, ecx */ esi = ecx;
  /* 753b8e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753b8f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 753b93 call 0x752730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22796)) { c->esp -= 4; ST32(c->esp, 0x753b98u); fi_752730(c); RC_CHECKRET(0x753b98u, 0x752730u, 0x753b98u); } else rc_native(c, 0x752730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753b98 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753b99 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753b9c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 753ba4 mov dword ptr [esi], 0x8b2ff4 */ ST32((uint32_t)(esi), 0x8b2ff4u);
  /* 753baa call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753bafu); fi_74a9b0(c); RC_CHECKRET(0x753bafu, 0x74a9b0u, 0x753bafu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753baf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753bb0 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 753bb3 mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 753bb8 call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753bbdu); fi_74a9b0(c); RC_CHECKRET(0x753bbdu, 0x74a9b0u, 0x753bbdu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753bbd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753bbe lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 753bc1 mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 753bc6 call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753bcbu); fi_74a9b0(c); RC_CHECKRET(0x753bcbu, 0x74a9b0u, 0x753bcbu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753bcb mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 753bcf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 753bd0 mov eax, esi */ eax = esi;
  /* 753bd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753bd3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753bda add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753bdd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x753b70u); RC_RETCHK(ebx, 0x753b70u); RC_RETCHK(ebp, 0x753b70u); RC_RETCHK(esi, 0x753b70u); RC_RETCHK(edi, 0x753b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_753be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22842);
  /* 753be0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753be1 mov esi, ecx */ esi = ecx;
  /* 753be3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753be6 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753bebu); fi_74a9c0(c); RC_CHECKRET(0x753bebu, 0x74a9c0u, 0x753bebu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753beb lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 753bee call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753bf3u); fi_74a9c0(c); RC_CHECKRET(0x753bf3u, 0x74a9c0u, 0x753bf3u); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753bf3 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 753bf6 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753bfbu); fi_74a9c0(c); RC_CHECKRET(0x753bfbu, 0x74a9c0u, 0x753bfbu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753bfb mov ecx, esi */ ecx = esi;
  /* 753bfd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753bfe jmp 0x752740 */ BARRIER; goto L_752740;
L_752740:
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753be0u); RC_RETCHK(edx, 0x753be0u); RC_RETCHK(ebx, 0x753be0u); RC_RETCHK(ebp, 0x753be0u); RC_RETCHK(edi, 0x753be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22843);
  /* 753c10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753c10u); RC_RETCHK(ecx, 0x753c10u); RC_RETCHK(edx, 0x753c10u); RC_RETCHK(ebx, 0x753c10u); RC_RETCHK(ebp, 0x753c10u); RC_RETCHK(esi, 0x753c10u); RC_RETCHK(edi, 0x753c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22844);
  /* 753c20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753c22 push 0x8467a2 */ { uint32_t v = 0x8467a2u; esp -= 4; ST32(esp, v); }
  /* 753c27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753c2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753c2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753c35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753c36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753c37 mov esi, ecx */ esi = ecx;
  /* 753c39 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 753c3d call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753c42u); fi_752720(c); RC_CHECKRET(0x753c42u, 0x752720u, 0x753c42u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753c42 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753c45 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 753c4d mov dword ptr [esi], 0x8b3024 */ ST32((uint32_t)(esi), 0x8b3024u);
  /* 753c53 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753c58u); fi_74a9a0(c); RC_CHECKRET(0x753c58u, 0x74a9a0u, 0x753c58u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753c58 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 753c5c mov eax, esi */ eax = esi;
  /* 753c5e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753c5f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753c66 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753c69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x753c20u); RC_RETCHK(ebx, 0x753c20u); RC_RETCHK(ebp, 0x753c20u); RC_RETCHK(esi, 0x753c20u); RC_RETCHK(edi, 0x753c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22845);
  /* 753c70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753c72 push 0x8467b4 */ { uint32_t v = 0x8467b4u; esp -= 4; ST32(esp, v); }
  /* 753c77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753c7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753c7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753c85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753c86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753c87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753c88 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 753c8c mov esi, ecx */ esi = ecx;
  /* 753c8e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753c8f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 753c93 call 0x752730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22796)) { c->esp -= 4; ST32(c->esp, 0x753c98u); fi_752730(c); RC_CHECKRET(0x753c98u, 0x752730u, 0x753c98u); } else rc_native(c, 0x752730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753c98 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753c99 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753c9c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 753ca4 mov dword ptr [esi], 0x8b3024 */ ST32((uint32_t)(esi), 0x8b3024u);
  /* 753caa call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753cafu); fi_74a9b0(c); RC_CHECKRET(0x753cafu, 0x74a9b0u, 0x753cafu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753caf mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 753cb3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 753cb4 mov eax, esi */ eax = esi;
  /* 753cb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753cb7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753cbe add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753cc1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x753c70u); RC_RETCHK(ebx, 0x753c70u); RC_RETCHK(ebp, 0x753c70u); RC_RETCHK(esi, 0x753c70u); RC_RETCHK(edi, 0x753c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_753cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22846);
  /* 753cd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753cd1 mov esi, ecx */ esi = ecx;
  /* 753cd3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753cd6 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753cdbu); fi_74a9c0(c); RC_CHECKRET(0x753cdbu, 0x74a9c0u, 0x753cdbu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753cdb mov ecx, esi */ ecx = esi;
  /* 753cdd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753cde jmp 0x752740 */ BARRIER; goto L_752740;
L_752740:
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753cd0u); RC_RETCHK(edx, 0x753cd0u); RC_RETCHK(ebx, 0x753cd0u); RC_RETCHK(ebp, 0x753cd0u); RC_RETCHK(edi, 0x753cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22847);
  /* 753cf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753cf0u); RC_RETCHK(ecx, 0x753cf0u); RC_RETCHK(edx, 0x753cf0u); RC_RETCHK(ebx, 0x753cf0u); RC_RETCHK(ebp, 0x753cf0u); RC_RETCHK(esi, 0x753cf0u); RC_RETCHK(edi, 0x753cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22848);
  /* 753d00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753d02 push 0x8467c6 */ { uint32_t v = 0x8467c6u; esp -= 4; ST32(esp, v); }
  /* 753d07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753d0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753d0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753d15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753d16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753d17 mov esi, ecx */ esi = ecx;
  /* 753d19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 753d1d call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753d22u); fi_752720(c); RC_CHECKRET(0x753d22u, 0x752720u, 0x753d22u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753d22 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753d25 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 753d2d mov dword ptr [esi], 0x8b30e4 */ ST32((uint32_t)(esi), 0x8b30e4u);
  /* 753d33 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753d38u); fi_74a9a0(c); RC_CHECKRET(0x753d38u, 0x74a9a0u, 0x753d38u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753d38 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 753d3c mov eax, esi */ eax = esi;
  /* 753d3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753d3f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753d46 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753d49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x753d00u); RC_RETCHK(ebx, 0x753d00u); RC_RETCHK(ebp, 0x753d00u); RC_RETCHK(esi, 0x753d00u); RC_RETCHK(edi, 0x753d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22849);
  /* 753d50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753d52 push 0x8467d8 */ { uint32_t v = 0x8467d8u; esp -= 4; ST32(esp, v); }
  /* 753d57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753d5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753d5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753d65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753d66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753d67 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753d68 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 753d6c mov esi, ecx */ esi = ecx;
  /* 753d6e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753d6f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 753d73 call 0x752730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22796)) { c->esp -= 4; ST32(c->esp, 0x753d78u); fi_752730(c); RC_CHECKRET(0x753d78u, 0x752730u, 0x753d78u); } else rc_native(c, 0x752730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753d78 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753d79 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753d7c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 753d84 mov dword ptr [esi], 0x8b30e4 */ ST32((uint32_t)(esi), 0x8b30e4u);
  /* 753d8a call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753d8fu); fi_74a9b0(c); RC_CHECKRET(0x753d8fu, 0x74a9b0u, 0x753d8fu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753d8f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 753d93 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 753d94 mov eax, esi */ eax = esi;
  /* 753d96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753d97 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753d9e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753da1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x753d50u); RC_RETCHK(ebx, 0x753d50u); RC_RETCHK(ebp, 0x753d50u); RC_RETCHK(esi, 0x753d50u); RC_RETCHK(edi, 0x753d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_753db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22850);
  /* 753db0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753db1 mov esi, ecx */ esi = ecx;
  /* 753db3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753db6 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753dbbu); fi_74a9c0(c); RC_CHECKRET(0x753dbbu, 0x74a9c0u, 0x753dbbu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753dbb mov ecx, esi */ ecx = esi;
  /* 753dbd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753dbe jmp 0x752740 */ BARRIER; goto L_752740;
L_752740:
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753db0u); RC_RETCHK(edx, 0x753db0u); RC_RETCHK(ebx, 0x753db0u); RC_RETCHK(ebp, 0x753db0u); RC_RETCHK(edi, 0x753db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22851);
  /* 753dd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753dd0u); RC_RETCHK(ecx, 0x753dd0u); RC_RETCHK(edx, 0x753dd0u); RC_RETCHK(ebx, 0x753dd0u); RC_RETCHK(ebp, 0x753dd0u); RC_RETCHK(esi, 0x753dd0u); RC_RETCHK(edi, 0x753dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22852);
  /* 753de0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753de2 push 0x8467ea */ { uint32_t v = 0x8467eau; esp -= 4; ST32(esp, v); }
  /* 753de7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753ded push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753dee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753df5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753df6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753df7 mov esi, ecx */ esi = ecx;
  /* 753df9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 753dfd call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753e02u); fi_752720(c); RC_CHECKRET(0x753e02u, 0x752720u, 0x753e02u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753e02 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753e05 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 753e0d mov dword ptr [esi], 0x8b3054 */ ST32((uint32_t)(esi), 0x8b3054u);
  /* 753e13 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753e18u); fi_74a9a0(c); RC_CHECKRET(0x753e18u, 0x74a9a0u, 0x753e18u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753e18 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 753e1c mov eax, esi */ eax = esi;
  /* 753e1e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753e1f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753e26 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753e29 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x753de0u); RC_RETCHK(ebx, 0x753de0u); RC_RETCHK(ebp, 0x753de0u); RC_RETCHK(esi, 0x753de0u); RC_RETCHK(edi, 0x753de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22853);
  /* 753e30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753e32 push 0x8467fc */ { uint32_t v = 0x8467fcu; esp -= 4; ST32(esp, v); }
  /* 753e37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753e3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753e3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753e45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753e46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753e47 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753e48 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 753e4c mov esi, ecx */ esi = ecx;
  /* 753e4e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753e4f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 753e53 call 0x752730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22796)) { c->esp -= 4; ST32(c->esp, 0x753e58u); fi_752730(c); RC_CHECKRET(0x753e58u, 0x752730u, 0x753e58u); } else rc_native(c, 0x752730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753e58 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753e59 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753e5c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 753e64 mov dword ptr [esi], 0x8b3054 */ ST32((uint32_t)(esi), 0x8b3054u);
  /* 753e6a call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753e6fu); fi_74a9b0(c); RC_CHECKRET(0x753e6fu, 0x74a9b0u, 0x753e6fu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753e6f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 753e73 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 753e74 mov eax, esi */ eax = esi;
  /* 753e76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753e77 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753e7e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753e81 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x753e30u); RC_RETCHK(ebx, 0x753e30u); RC_RETCHK(ebp, 0x753e30u); RC_RETCHK(esi, 0x753e30u); RC_RETCHK(edi, 0x753e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_753e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22854);
  /* 753e90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753e91 mov esi, ecx */ esi = ecx;
  /* 753e93 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753e96 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753e9bu); fi_74a9c0(c); RC_CHECKRET(0x753e9bu, 0x74a9c0u, 0x753e9bu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753e9b mov ecx, esi */ ecx = esi;
  /* 753e9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753e9e jmp 0x752740 */ BARRIER; goto L_752740;
L_752740:
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753e90u); RC_RETCHK(edx, 0x753e90u); RC_RETCHK(ebx, 0x753e90u); RC_RETCHK(ebp, 0x753e90u); RC_RETCHK(edi, 0x753e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22855);
  /* 753eb0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753eb0u); RC_RETCHK(ecx, 0x753eb0u); RC_RETCHK(edx, 0x753eb0u); RC_RETCHK(ebx, 0x753eb0u); RC_RETCHK(ebp, 0x753eb0u); RC_RETCHK(esi, 0x753eb0u); RC_RETCHK(edi, 0x753eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22856);
  /* 753ec0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753ec2 push 0x84680e */ { uint32_t v = 0x84680eu; esp -= 4; ST32(esp, v); }
  /* 753ec7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753ecd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753ece mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753ed5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753ed6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753ed7 mov esi, ecx */ esi = ecx;
  /* 753ed9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 753edd call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753ee2u); fi_752720(c); RC_CHECKRET(0x753ee2u, 0x752720u, 0x753ee2u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753ee2 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753ee5 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 753eed mov dword ptr [esi], 0x8b3084 */ ST32((uint32_t)(esi), 0x8b3084u);
  /* 753ef3 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753ef8u); fi_74a9a0(c); RC_CHECKRET(0x753ef8u, 0x74a9a0u, 0x753ef8u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753ef8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 753efc mov eax, esi */ eax = esi;
  /* 753efe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753eff mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753f06 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753f09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x753ec0u); RC_RETCHK(ebx, 0x753ec0u); RC_RETCHK(ebp, 0x753ec0u); RC_RETCHK(esi, 0x753ec0u); RC_RETCHK(edi, 0x753ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22857);
  /* 753f10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753f12 push 0x846820 */ { uint32_t v = 0x846820u; esp -= 4; ST32(esp, v); }
  /* 753f17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753f1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753f1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753f25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753f26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753f27 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753f28 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 753f2c mov esi, ecx */ esi = ecx;
  /* 753f2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753f2f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 753f33 call 0x752730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22796)) { c->esp -= 4; ST32(c->esp, 0x753f38u); fi_752730(c); RC_CHECKRET(0x753f38u, 0x752730u, 0x753f38u); } else rc_native(c, 0x752730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753f38 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 753f39 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753f3c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 753f44 mov dword ptr [esi], 0x8b3084 */ ST32((uint32_t)(esi), 0x8b3084u);
  /* 753f4a call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x753f4fu); fi_74a9b0(c); RC_CHECKRET(0x753f4fu, 0x74a9b0u, 0x753f4fu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753f4f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 753f53 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 753f54 mov eax, esi */ eax = esi;
  /* 753f56 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753f57 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753f5e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753f61 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x753f10u); RC_RETCHK(ebx, 0x753f10u); RC_RETCHK(ebp, 0x753f10u); RC_RETCHK(esi, 0x753f10u); RC_RETCHK(edi, 0x753f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_753f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22858);
  /* 753f70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753f71 mov esi, ecx */ esi = ecx;
  /* 753f73 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753f76 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x753f7bu); fi_74a9c0(c); RC_CHECKRET(0x753f7bu, 0x74a9c0u, 0x753f7bu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 753f7b mov ecx, esi */ ecx = esi;
  /* 753f7d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753f7e jmp 0x752740 */ BARRIER; goto L_752740;
L_752740:
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753f70u); RC_RETCHK(edx, 0x753f70u); RC_RETCHK(ebx, 0x753f70u); RC_RETCHK(ebp, 0x753f70u); RC_RETCHK(edi, 0x753f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22859);
  /* 753f90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x753f90u); RC_RETCHK(ecx, 0x753f90u); RC_RETCHK(edx, 0x753f90u); RC_RETCHK(ebx, 0x753f90u); RC_RETCHK(ebp, 0x753f90u); RC_RETCHK(esi, 0x753f90u); RC_RETCHK(edi, 0x753f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_753fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22860);
  /* 753fa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753fa2 push 0x846832 */ { uint32_t v = 0x846832u; esp -= 4; ST32(esp, v); }
  /* 753fa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753fad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753fae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 753fb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 753fb6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 753fb7 mov esi, ecx */ esi = ecx;
  /* 753fb9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 753fbd call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x753fc2u); fi_752720(c); RC_CHECKRET(0x753fc2u, 0x752720u, 0x753fc2u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753fc2 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 753fc5 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 753fcd mov dword ptr [esi], 0x8b30b4 */ ST32((uint32_t)(esi), 0x8b30b4u);
  /* 753fd3 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x753fd8u); fi_74a9a0(c); RC_CHECKRET(0x753fd8u, 0x74a9a0u, 0x753fd8u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 753fd8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 753fdc mov eax, esi */ eax = esi;
  /* 753fde pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 753fdf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 753fe6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 753fe9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x753fa0u); RC_RETCHK(ebx, 0x753fa0u); RC_RETCHK(ebp, 0x753fa0u); RC_RETCHK(esi, 0x753fa0u); RC_RETCHK(edi, 0x753fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_753ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22861);
  /* 753ff0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 753ff2 push 0x846844 */ { uint32_t v = 0x846844u; esp -= 4; ST32(esp, v); }
  /* 753ff7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 753ffd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 753ffe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 754005 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 754006 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754007 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754008 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 75400c mov esi, ecx */ esi = ecx;
  /* 75400e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75400f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 754013 call 0x752730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22796)) { c->esp -= 4; ST32(c->esp, 0x754018u); fi_752730(c); RC_CHECKRET(0x754018u, 0x752730u, 0x754018u); } else rc_native(c, 0x752730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 754018 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754019 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 75401c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 754024 mov dword ptr [esi], 0x8b30b4 */ ST32((uint32_t)(esi), 0x8b30b4u);
  /* 75402a call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x75402fu); fi_74a9b0(c); RC_CHECKRET(0x75402fu, 0x74a9b0u, 0x75402fu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 75402f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 754033 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 754034 mov eax, esi */ eax = esi;
  /* 754036 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754037 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75403e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 754041 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x753ff0u); RC_RETCHK(ebx, 0x753ff0u); RC_RETCHK(ebp, 0x753ff0u); RC_RETCHK(esi, 0x753ff0u); RC_RETCHK(edi, 0x753ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_754050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22862);
  /* 754050 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754051 mov esi, ecx */ esi = ecx;
  /* 754053 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754056 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x75405bu); fi_74a9c0(c); RC_CHECKRET(0x75405bu, 0x74a9c0u, 0x75405bu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 75405b mov ecx, esi */ ecx = esi;
  /* 75405d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75405e jmp 0x752740 */ BARRIER; goto L_752740;
L_752740:
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x754050u); RC_RETCHK(edx, 0x754050u); RC_RETCHK(ebx, 0x754050u); RC_RETCHK(ebp, 0x754050u); RC_RETCHK(edi, 0x754050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_754070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22863);
  /* 754070 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x754070u); RC_RETCHK(ecx, 0x754070u); RC_RETCHK(edx, 0x754070u); RC_RETCHK(ebx, 0x754070u); RC_RETCHK(ebp, 0x754070u); RC_RETCHK(esi, 0x754070u); RC_RETCHK(edi, 0x754070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_754080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22864);
  /* 754080 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 754082 push 0x846861 */ { uint32_t v = 0x846861u; esp -= 4; ST32(esp, v); }
  /* 754087 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75408d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75408e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 754095 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 754096 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754097 mov esi, ecx */ esi = ecx;
  /* 754099 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 75409d call 0x752720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22795)) { c->esp -= 4; ST32(c->esp, 0x7540a2u); fi_752720(c); RC_CHECKRET(0x7540a2u, 0x752720u, 0x7540a2u); } else rc_native(c, 0x752720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7540a2 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7540a5 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 7540ad mov dword ptr [esi], 0x8b3114 */ ST32((uint32_t)(esi), 0x8b3114u);
  /* 7540b3 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x7540b8u); fi_74a9a0(c); RC_CHECKRET(0x7540b8u, 0x74a9a0u, 0x7540b8u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7540b8 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7540bb mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 7540c0 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x7540c5u); fi_74a9a0(c); RC_CHECKRET(0x7540c5u, 0x74a9a0u, 0x7540c5u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7540c5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7540c9 mov eax, esi */ eax = esi;
  /* 7540cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7540cc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7540d3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7540d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x754080u); RC_RETCHK(ebx, 0x754080u); RC_RETCHK(ebp, 0x754080u); RC_RETCHK(esi, 0x754080u); RC_RETCHK(edi, 0x754080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_7540e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22865);
  /* 7540e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7540e2 push 0x84687e */ { uint32_t v = 0x84687eu; esp -= 4; ST32(esp, v); }
  /* 7540e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7540ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7540ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7540f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7540f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7540f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7540f8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 7540fc mov esi, ecx */ esi = ecx;
  /* 7540fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7540ff mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 754103 call 0x752730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22796)) { c->esp -= 4; ST32(c->esp, 0x754108u); fi_752730(c); RC_CHECKRET(0x754108u, 0x752730u, 0x754108u); } else rc_native(c, 0x752730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 754108 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754109 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 75410c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 754114 mov dword ptr [esi], 0x8b3114 */ ST32((uint32_t)(esi), 0x8b3114u);
  /* 75411a call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x75411fu); fi_74a9b0(c); RC_CHECKRET(0x75411fu, 0x74a9b0u, 0x75411fu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 75411f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754120 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 754123 mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 754128 call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x75412du); fi_74a9b0(c); RC_CHECKRET(0x75412du, 0x74a9b0u, 0x75412du); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 75412d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 754131 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 754132 mov eax, esi */ eax = esi;
  /* 754134 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754135 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75413c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75413f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x7540e0u); RC_RETCHK(ebx, 0x7540e0u); RC_RETCHK(ebp, 0x7540e0u); RC_RETCHK(esi, 0x7540e0u); RC_RETCHK(edi, 0x7540e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_754150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22866);
  /* 754150 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754151 mov esi, ecx */ esi = ecx;
  /* 754153 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754156 call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x75415bu); fi_74a9c0(c); RC_CHECKRET(0x75415bu, 0x74a9c0u, 0x75415bu); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 75415b lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 75415e call 0x74a9c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22435)) { c->esp -= 4; ST32(c->esp, 0x754163u); fi_74a9c0(c); RC_CHECKRET(0x754163u, 0x74a9c0u, 0x754163u); } else rc_native(c, 0x74a9c0u); SYNC_IN_SEL(esp = c->esp);
  /* 754163 mov ecx, esi */ ecx = esi;
  /* 754165 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754166 jmp 0x752740 */ BARRIER; goto L_752740;
L_752740:
  /* 752740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x754150u); RC_RETCHK(edx, 0x754150u); RC_RETCHK(ebx, 0x754150u); RC_RETCHK(ebp, 0x754150u); RC_RETCHK(edi, 0x754150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_754170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22867);
  /* 754170 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x754170u); RC_RETCHK(ecx, 0x754170u); RC_RETCHK(edx, 0x754170u); RC_RETCHK(ebx, 0x754170u); RC_RETCHK(ebp, 0x754170u); RC_RETCHK(esi, 0x754170u); RC_RETCHK(edi, 0x754170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_754180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22868);
  /* 754180 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 754182 push 0x8468a6 */ { uint32_t v = 0x8468a6u; esp -= 4; ST32(esp, v); }
  /* 754187 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75418d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75418e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 754195 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 754196 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754197 mov esi, ecx */ esi = ecx;
  /* 754199 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 75419d mov dword ptr [esi], 0x8b2fc4 */ ST32((uint32_t)(esi), 0x8b2fc4u);
  /* 7541a3 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 7541a6 mov dword ptr [esp + 0x10], 2 */ ST32((uint32_t)(esp + 0x10u), 0x2u);
  /* 7541ae call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7541b3u); fi_74aad0(c); RC_CHECKRET(0x7541b3u, 0x74aad0u, 0x7541b3u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 7541b3 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7541b6 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 7541bb call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7541c0u); fi_74aad0(c); RC_CHECKRET(0x7541c0u, 0x74aad0u, 0x7541c0u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 7541c0 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7541c3 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 7541c8 call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7541cdu); fi_74aad0(c); RC_CHECKRET(0x7541cdu, 0x74aad0u, 0x7541cdu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 7541cd mov ecx, esi */ ecx = esi;
  /* 7541cf mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 7541d7 call 0x752780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22801)) { c->esp -= 4; ST32(c->esp, 0x7541dcu); fi_752780(c); RC_CHECKRET(0x7541dcu, 0x752780u, 0x7541dcu); } else rc_native(c, 0x752780u); SYNC_IN_SEL(esp = c->esp);
  /* 7541dc mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7541e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7541e1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7541e8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7541eb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x754180u); RC_RETCHK(ebx, 0x754180u); RC_RETCHK(ebp, 0x754180u); RC_RETCHK(esi, 0x754180u); RC_RETCHK(edi, 0x754180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_7541f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22869);
  /* 7541f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7541f2 push 0x8468ce */ { uint32_t v = 0x8468ceu; esp -= 4; ST32(esp, v); }
  /* 7541f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7541fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7541fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 754205 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 754206 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754207 mov esi, ecx */ esi = ecx;
  /* 754209 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 75420d mov dword ptr [esi], 0x8b2ff4 */ ST32((uint32_t)(esi), 0x8b2ff4u);
  /* 754213 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 754216 mov dword ptr [esp + 0x10], 2 */ ST32((uint32_t)(esp + 0x10u), 0x2u);
  /* 75421e call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x754223u); fi_74aad0(c); RC_CHECKRET(0x754223u, 0x74aad0u, 0x754223u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 754223 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 754226 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 75422b call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x754230u); fi_74aad0(c); RC_CHECKRET(0x754230u, 0x74aad0u, 0x754230u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 754230 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754233 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 754238 call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x75423du); fi_74aad0(c); RC_CHECKRET(0x75423du, 0x74aad0u, 0x75423du); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 75423d mov ecx, esi */ ecx = esi;
  /* 75423f mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 754247 call 0x752780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22801)) { c->esp -= 4; ST32(c->esp, 0x75424cu); fi_752780(c); RC_CHECKRET(0x75424cu, 0x752780u, 0x75424cu); } else rc_native(c, 0x752780u); SYNC_IN_SEL(esp = c->esp);
  /* 75424c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 754250 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754251 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 754258 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75425b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x7541f0u); RC_RETCHK(ebx, 0x7541f0u); RC_RETCHK(ebp, 0x7541f0u); RC_RETCHK(esi, 0x7541f0u); RC_RETCHK(edi, 0x7541f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_754260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22870);
  /* 754260 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 754262 push 0x8468e0 */ { uint32_t v = 0x8468e0u; esp -= 4; ST32(esp, v); }
  /* 754267 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75426d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75426e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 754275 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 754276 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754277 mov esi, ecx */ esi = ecx;
  /* 754279 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 75427d mov dword ptr [esi], 0x8b3024 */ ST32((uint32_t)(esi), 0x8b3024u);
  /* 754283 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754286 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 75428e call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x754293u); fi_74aad0(c); RC_CHECKRET(0x754293u, 0x74aad0u, 0x754293u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 754293 mov ecx, esi */ ecx = esi;
  /* 754295 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 75429d call 0x752780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22801)) { c->esp -= 4; ST32(c->esp, 0x7542a2u); fi_752780(c); RC_CHECKRET(0x7542a2u, 0x752780u, 0x7542a2u); } else rc_native(c, 0x752780u); SYNC_IN_SEL(esp = c->esp);
  /* 7542a2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7542a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7542a7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7542ae add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7542b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x754260u); RC_RETCHK(ebx, 0x754260u); RC_RETCHK(ebp, 0x754260u); RC_RETCHK(esi, 0x754260u); RC_RETCHK(edi, 0x754260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_7542c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22871);
  /* 7542c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7542c2 push 0x8468f2 */ { uint32_t v = 0x8468f2u; esp -= 4; ST32(esp, v); }
  /* 7542c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7542cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7542ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7542d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7542d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7542d7 mov esi, ecx */ esi = ecx;
  /* 7542d9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7542dd mov dword ptr [esi], 0x8b30e4 */ ST32((uint32_t)(esi), 0x8b30e4u);
  /* 7542e3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7542e6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 7542ee call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7542f3u); fi_74aad0(c); RC_CHECKRET(0x7542f3u, 0x74aad0u, 0x7542f3u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 7542f3 mov ecx, esi */ ecx = esi;
  /* 7542f5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 7542fd call 0x752780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22801)) { c->esp -= 4; ST32(c->esp, 0x754302u); fi_752780(c); RC_CHECKRET(0x754302u, 0x752780u, 0x754302u); } else rc_native(c, 0x752780u); SYNC_IN_SEL(esp = c->esp);
  /* 754302 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 754306 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754307 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75430e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 754311 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x7542c0u); RC_RETCHK(ebx, 0x7542c0u); RC_RETCHK(ebp, 0x7542c0u); RC_RETCHK(esi, 0x7542c0u); RC_RETCHK(edi, 0x7542c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_754320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22872);
  /* 754320 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 754322 push 0x846904 */ { uint32_t v = 0x846904u; esp -= 4; ST32(esp, v); }
  /* 754327 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75432d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75432e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 754335 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 754336 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754337 mov esi, ecx */ esi = ecx;
  /* 754339 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 75433d mov dword ptr [esi], 0x8b3054 */ ST32((uint32_t)(esi), 0x8b3054u);
  /* 754343 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754346 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 75434e call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x754353u); fi_74aad0(c); RC_CHECKRET(0x754353u, 0x74aad0u, 0x754353u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 754353 mov ecx, esi */ ecx = esi;
  /* 754355 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 75435d call 0x752780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22801)) { c->esp -= 4; ST32(c->esp, 0x754362u); fi_752780(c); RC_CHECKRET(0x754362u, 0x752780u, 0x754362u); } else rc_native(c, 0x752780u); SYNC_IN_SEL(esp = c->esp);
  /* 754362 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 754366 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754367 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75436e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 754371 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x754320u); RC_RETCHK(ebx, 0x754320u); RC_RETCHK(ebp, 0x754320u); RC_RETCHK(esi, 0x754320u); RC_RETCHK(edi, 0x754320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_754380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22873);
  /* 754380 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 754382 push 0x846916 */ { uint32_t v = 0x846916u; esp -= 4; ST32(esp, v); }
  /* 754387 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75438d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75438e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 754395 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 754396 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754397 mov esi, ecx */ esi = ecx;
  /* 754399 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 75439d mov dword ptr [esi], 0x8b3084 */ ST32((uint32_t)(esi), 0x8b3084u);
  /* 7543a3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7543a6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 7543ae call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7543b3u); fi_74aad0(c); RC_CHECKRET(0x7543b3u, 0x74aad0u, 0x7543b3u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 7543b3 mov ecx, esi */ ecx = esi;
  /* 7543b5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 7543bd call 0x752780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22801)) { c->esp -= 4; ST32(c->esp, 0x7543c2u); fi_752780(c); RC_CHECKRET(0x7543c2u, 0x752780u, 0x7543c2u); } else rc_native(c, 0x752780u); SYNC_IN_SEL(esp = c->esp);
  /* 7543c2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7543c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7543c7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7543ce add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7543d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x754380u); RC_RETCHK(ebx, 0x754380u); RC_RETCHK(ebp, 0x754380u); RC_RETCHK(esi, 0x754380u); RC_RETCHK(edi, 0x754380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_7543e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22874);
  /* 7543e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7543e2 push 0x846928 */ { uint32_t v = 0x846928u; esp -= 4; ST32(esp, v); }
  /* 7543e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7543ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7543ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7543f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7543f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7543f7 mov esi, ecx */ esi = ecx;
  /* 7543f9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7543fd mov dword ptr [esi], 0x8b30b4 */ ST32((uint32_t)(esi), 0x8b30b4u);
  /* 754403 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754406 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 75440e call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x754413u); fi_74aad0(c); RC_CHECKRET(0x754413u, 0x74aad0u, 0x754413u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 754413 mov ecx, esi */ ecx = esi;
  /* 754415 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 75441d call 0x752780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22801)) { c->esp -= 4; ST32(c->esp, 0x754422u); fi_752780(c); RC_CHECKRET(0x754422u, 0x752780u, 0x754422u); } else rc_native(c, 0x752780u); SYNC_IN_SEL(esp = c->esp);
  /* 754422 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 754426 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754427 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75442e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 754431 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x7543e0u); RC_RETCHK(ebx, 0x7543e0u); RC_RETCHK(ebp, 0x7543e0u); RC_RETCHK(esi, 0x7543e0u); RC_RETCHK(edi, 0x7543e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_754440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22875);
  /* 754440 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 754442 push 0x846945 */ { uint32_t v = 0x846945u; esp -= 4; ST32(esp, v); }
  /* 754447 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 75444d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75444e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 754455 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 754456 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754457 mov esi, ecx */ esi = ecx;
  /* 754459 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 75445d mov dword ptr [esi], 0x8b3114 */ ST32((uint32_t)(esi), 0x8b3114u);
  /* 754463 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 754466 mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 75446e call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x754473u); fi_74aad0(c); RC_CHECKRET(0x754473u, 0x74aad0u, 0x754473u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 754473 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754476 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 75447b call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x754480u); fi_74aad0(c); RC_CHECKRET(0x754480u, 0x74aad0u, 0x754480u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 754480 mov ecx, esi */ ecx = esi;
  /* 754482 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 75448a call 0x752780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22801)) { c->esp -= 4; ST32(c->esp, 0x75448fu); fi_752780(c); RC_CHECKRET(0x75448fu, 0x752780u, 0x75448fu); } else rc_native(c, 0x752780u); SYNC_IN_SEL(esp = c->esp);
  /* 75448f mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 754493 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754494 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 75449b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 75449e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x754440u); RC_RETCHK(ebx, 0x754440u); RC_RETCHK(ebp, 0x754440u); RC_RETCHK(esi, 0x754440u); RC_RETCHK(edi, 0x754440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_7544a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22876);
  /* 7544a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7544a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7544a5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544a6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 7544aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7544ab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544ac mov esi, ecx */ esi = ecx;
  /* 7544ae call 0x752760 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22799)) { c->esp -= 4; ST32(c->esp, 0x7544b3u); fi_752760(c); RC_CHECKRET(0x7544b3u, 0x752760u, 0x7544b3u); } else rc_native(c, 0x752760u); SYNC_IN_SEL(esp = c->esp);
  /* 7544b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7544b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544b5 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7544b8 call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x7544bdu); fi_74a9e0(c); RC_CHECKRET(0x7544bdu, 0x74a9e0u, 0x7544bdu); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 7544bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7544be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544bf lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7544c2 call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x7544c7u); fi_74a9e0(c); RC_CHECKRET(0x7544c7u, 0x74a9e0u, 0x7544c7u); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 7544c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7544c8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544c9 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 7544cc call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x7544d1u); fi_74a9e0(c); RC_CHECKRET(0x7544d1u, 0x74a9e0u, 0x7544d1u); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 7544d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7544d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7544d3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x7544a0u); RC_RETCHK(ebx, 0x7544a0u); RC_RETCHK(ebp, 0x7544a0u); RC_RETCHK(esi, 0x7544a0u); RC_RETCHK(edi, 0x7544a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_7544e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22877);
  /* 7544e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7544e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7544e5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544e6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 7544ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7544eb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544ec mov esi, ecx */ esi = ecx;
  /* 7544ee call 0x752760 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22799)) { c->esp -= 4; ST32(c->esp, 0x7544f3u); fi_752760(c); RC_CHECKRET(0x7544f3u, 0x752760u, 0x7544f3u); } else rc_native(c, 0x752760u); SYNC_IN_SEL(esp = c->esp);
  /* 7544f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7544f4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544f5 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7544f8 call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x7544fdu); fi_74a9e0(c); RC_CHECKRET(0x7544fdu, 0x74a9e0u, 0x7544fdu); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 7544fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7544fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7544ff lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 754502 call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x754507u); fi_74a9e0(c); RC_CHECKRET(0x754507u, 0x74a9e0u, 0x754507u); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 754507 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754508 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754509 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 75450c call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x754511u); fi_74a9e0(c); RC_CHECKRET(0x754511u, 0x74a9e0u, 0x754511u); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 754511 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 754512 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 754513 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x7544e0u); RC_RETCHK(ebx, 0x7544e0u); RC_RETCHK(ebp, 0x7544e0u); RC_RETCHK(esi, 0x7544e0u); RC_RETCHK(edi, 0x7544e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_754520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22878);
  /* 754520 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 754524 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754525 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754526 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 75452a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75452b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75452c mov esi, ecx */ esi = ecx;
  /* 75452e call 0x752760 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22799)) { c->esp -= 4; ST32(c->esp, 0x754533u); fi_752760(c); RC_CHECKRET(0x754533u, 0x752760u, 0x754533u); } else rc_native(c, 0x752760u); SYNC_IN_SEL(esp = c->esp);
  /* 754533 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754534 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754535 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754538 call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x75453du); fi_74a9e0(c); RC_CHECKRET(0x75453du, 0x74a9e0u, 0x75453du); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 75453d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75453e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75453f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x754520u); RC_RETCHK(ebx, 0x754520u); RC_RETCHK(ebp, 0x754520u); RC_RETCHK(esi, 0x754520u); RC_RETCHK(edi, 0x754520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_754550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22879);
  /* 754550 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 754554 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754555 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754556 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 75455a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 75455b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 75455c mov esi, ecx */ esi = ecx;
  /* 75455e call 0x752760 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22799)) { c->esp -= 4; ST32(c->esp, 0x754563u); fi_752760(c); RC_CHECKRET(0x754563u, 0x752760u, 0x754563u); } else rc_native(c, 0x752760u); SYNC_IN_SEL(esp = c->esp);
  /* 754563 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 754564 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 754565 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 754568 call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x75456du); fi_74a9e0(c); RC_CHECKRET(0x75456du, 0x74a9e0u, 0x75456du); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 75456d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 75456e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 75456f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x754550u); RC_RETCHK(ebx, 0x754550u); RC_RETCHK(ebp, 0x754550u); RC_RETCHK(esi, 0x754550u); RC_RETCHK(edi, 0x754550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

