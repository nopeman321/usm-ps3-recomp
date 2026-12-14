#include "recomp.h"
#include "leaves.h"

void f_6499a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14740);
  /* 6499a0 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 6499a3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6499a5 jmp dword ptr [eax + 0xd4] */ { uint32_t t = LD32((uint32_t)(eax + 0xd4u)); SYNC_OUT; rc_jmp(c, t, 0x6499a5u); return; }
}

void f_6499b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14741);
  /* 6499b0 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 6499b3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6499b5 jmp dword ptr [eax + 0xd8] */ { uint32_t t = LD32((uint32_t)(eax + 0xd8u)); SYNC_OUT; rc_jmp(c, t, 0x6499b5u); return; }
}

void f_6499c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14742);
  /* 6499c0 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 6499c3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6499c5 jmp dword ptr [eax + 0xd0] */ { uint32_t t = LD32((uint32_t)(eax + 0xd0u)); SYNC_OUT; rc_jmp(c, t, 0x6499c5u); return; }
}

void f_6499d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14743);
  /* 6499d0 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 6499d3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6499d5 jmp dword ptr [eax + 0xb8] */ { uint32_t t = LD32((uint32_t)(eax + 0xb8u)); SYNC_OUT; rc_jmp(c, t, 0x6499d5u); return; }
}

void f_6499e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14744);
  /* 6499e0 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 6499e3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6499e5 jmp dword ptr [eax + 0xbc] */ { uint32_t t = LD32((uint32_t)(eax + 0xbcu)); SYNC_OUT; rc_jmp(c, t, 0x6499e5u); return; }
}

void f_6499f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14745);
  /* 6499f0 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 6499f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6499f0u); RC_RETCHK(edx, 0x6499f0u); RC_RETCHK(ebx, 0x6499f0u); RC_RETCHK(ebp, 0x6499f0u); RC_RETCHK(esi, 0x6499f0u); RC_RETCHK(edi, 0x6499f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_649a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14746);
  /* 649a00 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 649a03 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 649a05 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649a06 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 649a0a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649a0b call dword ptr [eax + 0xc8] */ { uint32_t t = LD32((uint32_t)(eax + 0xc8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x649a11u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 649a11 mov eax, esi */ eax = esi;
  /* 649a13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649a14 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x649a00u); RC_RETCHK(ebp, 0x649a00u); RC_RETCHK(esi, 0x649a00u); RC_RETCHK(edi, 0x649a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_649a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14747);
  /* 649a20 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 649a23 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 649a25 jmp dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT; rc_jmp(c, t, 0x649a25u); return; }
}

void f_649a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14748);
  /* 649a30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649a31 mov esi, ecx */ esi = ecx;
  /* 649a33 call 0x649a70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14749)) { c->esp -= 4; ST32(c->esp, 0x649a38u); f_649a70(c); RC_CHECKRET(0x649a38u, 0x649a70u, 0x649a38u); } else rc_native(c, 0x649a70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 649a38 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649a3d je 0x649a63 */ if (zf) { goto L_649a63; }
  /* 649a3f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649a44u); fi_439820(c); RC_CHECKRET(0x649a44u, 0x439820u, 0x649a44u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649a44 cmp eax, 0x18 */ { uint32_t a = eax, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649a47 jae 0x649a58 */ if (!cf) { goto L_649a58; }
  /* 649a49 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649a4a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649a4fu); f_82207c(c); RC_CHECKRET(0x649a4fu, 0x82207cu, 0x649a4fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649a4f;
L_649a58:
  /* 649a58 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649a5a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649a5b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649a60u); f_59dca0(c); RC_CHECKRET(0x649a60u, 0x59dca0u, 0x649a60u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649a60 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649a63:
  /* 649a63 mov eax, esi */ eax = esi;
  /* 649a65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649a66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649a4f:
  /* 649a4f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649a52 mov eax, esi */ eax = esi;
  /* 649a54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649a55 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14749);
  /* 649a70 mov al, byte ptr [ecx + 0x17] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x17u))) & 0xffu) << 0);
  /* 649a73 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649a75 mov dword ptr [ecx], 0x894f60 */ ST32((uint32_t)(ecx), 0x894f60u);
  /* 649a7b je 0x649a8b */ if (zf) { goto L_649a8b; }
  /* 649a7d mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 649a80 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649a82 je 0x649a8b */ if (zf) { goto L_649a8b; }
  /* 649a84 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 649a86 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 649a88 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x649a8bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_649a8b:
  /* 649a8b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x649a70u); RC_RETCHK(ebp, 0x649a70u); RC_RETCHK(esi, 0x649a70u); RC_RETCHK(edi, 0x649a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_649a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14750);
  /* 649a90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649a91 mov esi, ecx */ esi = ecx;
  /* 649a93 call 0x60ab30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13616)) { c->esp -= 4; ST32(c->esp, 0x649a98u); f_60ab30(c); RC_CHECKRET(0x649a98u, 0x60ab30u, 0x649a98u); } else rc_native(c, 0x60ab30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649a98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649a9d je 0x649ac3 */ if (zf) { goto L_649ac3; }
  /* 649a9f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649aa4u); fi_439820(c); RC_CHECKRET(0x649aa4u, 0x439820u, 0x649aa4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649aa4 cmp eax, 0x2c */ { uint32_t a = eax, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649aa7 jae 0x649ab8 */ if (!cf) { goto L_649ab8; }
  /* 649aa9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649aaa call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649aafu); f_82207c(c); RC_CHECKRET(0x649aafu, 0x82207cu, 0x649aafu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649aaf;
L_649ab8:
  /* 649ab8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649aba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649abb call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649ac0u); f_59dca0(c); RC_CHECKRET(0x649ac0u, 0x59dca0u, 0x649ac0u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649ac0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649ac3:
  /* 649ac3 mov eax, esi */ eax = esi;
  /* 649ac5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649ac6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649aaf:
  /* 649aaf add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649ab2 mov eax, esi */ eax = esi;
  /* 649ab4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649ab5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14751);
  /* 649ad0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649ad1 mov esi, ecx */ esi = ecx;
  /* 649ad3 call 0x60be20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13672)) { c->esp -= 4; ST32(c->esp, 0x649ad8u); f_60be20(c); RC_CHECKRET(0x649ad8u, 0x60be20u, 0x649ad8u); } else rc_native(c, 0x60be20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649ad8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649add je 0x649b03 */ if (zf) { goto L_649b03; }
  /* 649adf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649ae4u); fi_439820(c); RC_CHECKRET(0x649ae4u, 0x439820u, 0x649ae4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649ae4 cmp eax, 0x3c */ { uint32_t a = eax, b = 0x3cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649ae7 jae 0x649af8 */ if (!cf) { goto L_649af8; }
  /* 649ae9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649aea call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649aefu); f_82207c(c); RC_CHECKRET(0x649aefu, 0x82207cu, 0x649aefu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649aef;
L_649af8:
  /* 649af8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649afa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649afb call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649b00u); f_59dca0(c); RC_CHECKRET(0x649b00u, 0x59dca0u, 0x649b00u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649b00 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649b03:
  /* 649b03 mov eax, esi */ eax = esi;
  /* 649b05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649b06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649aef:
  /* 649aef add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649af2 mov eax, esi */ eax = esi;
  /* 649af4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649af5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14752);
  /* 649b10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649b11 mov esi, ecx */ esi = ecx;
  /* 649b13 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 649b16 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649b18 mov dword ptr [esi], 0x893e70 */ ST32((uint32_t)(esi), 0x893e70u);
  /* 649b1e je 0x649b2d */ if (zf) { goto L_649b2d; }
  /* 649b20 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 649b22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 649b23 call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x649b26u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 649b26 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
L_649b2d:
  /* 649b2d test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649b32 je 0x649b3d */ if (zf) { goto L_649b3d; }
  /* 649b34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649b35 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649b3au); f_82207c(c); RC_CHECKRET(0x649b3au, 0x82207cu, 0x649b3au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649b3a;
L_649b3d:
  /* 649b3d mov eax, esi */ eax = esi;
  /* 649b3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649b40 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649b3a:
  /* 649b3a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_649b3d;
}

void f_649b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14753);
  /* 649b50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649b51 mov esi, ecx */ esi = ecx;
  /* 649b53 call 0x60d5c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13735)) { c->esp -= 4; ST32(c->esp, 0x649b58u); f_60d5c0(c); RC_CHECKRET(0x649b58u, 0x60d5c0u, 0x649b58u); } else rc_native(c, 0x60d5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649b58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649b5d je 0x649b85 */ if (zf) { goto L_649b85; }
  /* 649b5f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649b64u); fi_439820(c); RC_CHECKRET(0x649b64u, 0x439820u, 0x649b64u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649b64 cmp eax, 0x10c */ { uint32_t a = eax, b = 0x10cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649b69 jae 0x649b7a */ if (!cf) { goto L_649b7a; }
  /* 649b6b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649b6c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649b71u); f_82207c(c); RC_CHECKRET(0x649b71u, 0x82207cu, 0x649b71u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649b71;
L_649b7a:
  /* 649b7a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649b7c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649b7d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649b82u); f_59dca0(c); RC_CHECKRET(0x649b82u, 0x59dca0u, 0x649b82u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649b82 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649b85:
  /* 649b85 mov eax, esi */ eax = esi;
  /* 649b87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649b88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649b71:
  /* 649b71 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649b74 mov eax, esi */ eax = esi;
  /* 649b76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649b77 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14754);
  /* 649b90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649b91 mov esi, ecx */ esi = ecx;
  /* 649b93 call 0x60e640 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13764)) { c->esp -= 4; ST32(c->esp, 0x649b98u); f_60e640(c); RC_CHECKRET(0x649b98u, 0x60e640u, 0x649b98u); } else rc_native(c, 0x60e640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649b98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649b9d je 0x649bc5 */ if (zf) { goto L_649bc5; }
  /* 649b9f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649ba4u); fi_439820(c); RC_CHECKRET(0x649ba4u, 0x439820u, 0x649ba4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649ba4 cmp eax, 0x100 */ { uint32_t a = eax, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649ba9 jae 0x649bba */ if (!cf) { goto L_649bba; }
  /* 649bab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649bac call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649bb1u); f_82207c(c); RC_CHECKRET(0x649bb1u, 0x82207cu, 0x649bb1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649bb1;
L_649bba:
  /* 649bba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649bbc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649bbd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649bc2u); f_59dca0(c); RC_CHECKRET(0x649bc2u, 0x59dca0u, 0x649bc2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649bc2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649bc5:
  /* 649bc5 mov eax, esi */ eax = esi;
  /* 649bc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649bc8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649bb1:
  /* 649bb1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649bb4 mov eax, esi */ eax = esi;
  /* 649bb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649bb7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14755);
  /* 649bd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649bd1 mov esi, ecx */ esi = ecx;
  /* 649bd3 call 0x60ea20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13772)) { c->esp -= 4; ST32(c->esp, 0x649bd8u); f_60ea20(c); RC_CHECKRET(0x649bd8u, 0x60ea20u, 0x649bd8u); } else rc_native(c, 0x60ea20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649bd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649bdd je 0x649c03 */ if (zf) { goto L_649c03; }
  /* 649bdf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649be4u); fi_439820(c); RC_CHECKRET(0x649be4u, 0x439820u, 0x649be4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649be4 cmp eax, 0x50 */ { uint32_t a = eax, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649be7 jae 0x649bf8 */ if (!cf) { goto L_649bf8; }
  /* 649be9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649bea call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649befu); f_82207c(c); RC_CHECKRET(0x649befu, 0x82207cu, 0x649befu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649bef;
L_649bf8:
  /* 649bf8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649bfa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649bfb call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649c00u); f_59dca0(c); RC_CHECKRET(0x649c00u, 0x59dca0u, 0x649c00u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649c00 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649c03:
  /* 649c03 mov eax, esi */ eax = esi;
  /* 649c05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649c06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649bef:
  /* 649bef add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649bf2 mov eax, esi */ eax = esi;
  /* 649bf4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649bf5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14756);
  /* 649c10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649c11 mov esi, ecx */ esi = ecx;
  /* 649c13 call 0x610150 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13802)) { c->esp -= 4; ST32(c->esp, 0x649c18u); f_610150(c); RC_CHECKRET(0x649c18u, 0x610150u, 0x649c18u); } else rc_native(c, 0x610150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649c18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649c1d je 0x649c45 */ if (zf) { goto L_649c45; }
  /* 649c1f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649c24u); fi_439820(c); RC_CHECKRET(0x649c24u, 0x439820u, 0x649c24u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649c24 cmp eax, 0x130 */ { uint32_t a = eax, b = 0x130u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649c29 jae 0x649c3a */ if (!cf) { goto L_649c3a; }
  /* 649c2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649c2c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649c31u); f_82207c(c); RC_CHECKRET(0x649c31u, 0x82207cu, 0x649c31u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649c31;
L_649c3a:
  /* 649c3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649c3c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649c3d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649c42u); f_59dca0(c); RC_CHECKRET(0x649c42u, 0x59dca0u, 0x649c42u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649c42 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649c45:
  /* 649c45 mov eax, esi */ eax = esi;
  /* 649c47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649c48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649c31:
  /* 649c31 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649c34 mov eax, esi */ eax = esi;
  /* 649c36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649c37 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14757);
  /* 649c50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649c51 mov esi, ecx */ esi = ecx;
  /* 649c53 call 0x6103f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13812)) { c->esp -= 4; ST32(c->esp, 0x649c58u); f_6103f0(c); RC_CHECKRET(0x649c58u, 0x6103f0u, 0x649c58u); } else rc_native(c, 0x6103f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649c58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649c5d je 0x649c85 */ if (zf) { goto L_649c85; }
  /* 649c5f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649c64u); fi_439820(c); RC_CHECKRET(0x649c64u, 0x439820u, 0x649c64u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649c64 cmp eax, 0x1a4 */ { uint32_t a = eax, b = 0x1a4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649c69 jae 0x649c7a */ if (!cf) { goto L_649c7a; }
  /* 649c6b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649c6c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649c71u); f_82207c(c); RC_CHECKRET(0x649c71u, 0x82207cu, 0x649c71u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649c71;
L_649c7a:
  /* 649c7a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649c7c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649c7d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649c82u); f_59dca0(c); RC_CHECKRET(0x649c82u, 0x59dca0u, 0x649c82u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649c82 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649c85:
  /* 649c85 mov eax, esi */ eax = esi;
  /* 649c87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649c88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649c71:
  /* 649c71 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649c74 mov eax, esi */ eax = esi;
  /* 649c76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649c77 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14758);
  /* 649c90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649c91 mov esi, ecx */ esi = ecx;
  /* 649c93 call 0x610c80 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13829)) { c->esp -= 4; ST32(c->esp, 0x649c98u); f_610c80(c); RC_CHECKRET(0x649c98u, 0x610c80u, 0x649c98u); } else rc_native(c, 0x610c80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649c98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649c9d je 0x649cc5 */ if (zf) { goto L_649cc5; }
  /* 649c9f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649ca4u); fi_439820(c); RC_CHECKRET(0x649ca4u, 0x439820u, 0x649ca4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649ca4 cmp eax, 0x218 */ { uint32_t a = eax, b = 0x218u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649ca9 jae 0x649cba */ if (!cf) { goto L_649cba; }
  /* 649cab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649cac call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649cb1u); f_82207c(c); RC_CHECKRET(0x649cb1u, 0x82207cu, 0x649cb1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649cb1;
L_649cba:
  /* 649cba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649cbc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649cbd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649cc2u); f_59dca0(c); RC_CHECKRET(0x649cc2u, 0x59dca0u, 0x649cc2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649cc2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649cc5:
  /* 649cc5 mov eax, esi */ eax = esi;
  /* 649cc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649cc8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649cb1:
  /* 649cb1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649cb4 mov eax, esi */ eax = esi;
  /* 649cb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649cb7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14759);
  /* 649cd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649cd1 mov esi, ecx */ esi = ecx;
  /* 649cd3 call 0x610cc0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13832)) { c->esp -= 4; ST32(c->esp, 0x649cd8u); f_610cc0(c); RC_CHECKRET(0x649cd8u, 0x610cc0u, 0x649cd8u); } else rc_native(c, 0x610cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649cd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649cdd je 0x649d05 */ if (zf) { goto L_649d05; }
  /* 649cdf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649ce4u); fi_439820(c); RC_CHECKRET(0x649ce4u, 0x439820u, 0x649ce4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649ce4 cmp eax, 0xf4 */ { uint32_t a = eax, b = 0xf4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649ce9 jae 0x649cfa */ if (!cf) { goto L_649cfa; }
  /* 649ceb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649cec call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649cf1u); f_82207c(c); RC_CHECKRET(0x649cf1u, 0x82207cu, 0x649cf1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649cf1;
L_649cfa:
  /* 649cfa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649cfc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649cfd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649d02u); f_59dca0(c); RC_CHECKRET(0x649d02u, 0x59dca0u, 0x649d02u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649d02 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649d05:
  /* 649d05 mov eax, esi */ eax = esi;
  /* 649d07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649d08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649cf1:
  /* 649cf1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649cf4 mov eax, esi */ eax = esi;
  /* 649cf6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649cf7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14760);
  /* 649d10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649d11 mov esi, ecx */ esi = ecx;
  /* 649d13 call 0x611ce0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13855)) { c->esp -= 4; ST32(c->esp, 0x649d18u); f_611ce0(c); RC_CHECKRET(0x649d18u, 0x611ce0u, 0x649d18u); } else rc_native(c, 0x611ce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649d18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649d1d je 0x649d45 */ if (zf) { goto L_649d45; }
  /* 649d1f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649d24u); fi_439820(c); RC_CHECKRET(0x649d24u, 0x439820u, 0x649d24u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649d24 cmp eax, 0x100 */ { uint32_t a = eax, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649d29 jae 0x649d3a */ if (!cf) { goto L_649d3a; }
  /* 649d2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649d2c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649d31u); f_82207c(c); RC_CHECKRET(0x649d31u, 0x82207cu, 0x649d31u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649d31;
L_649d3a:
  /* 649d3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649d3c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649d3d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649d42u); f_59dca0(c); RC_CHECKRET(0x649d42u, 0x59dca0u, 0x649d42u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649d42 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649d45:
  /* 649d45 mov eax, esi */ eax = esi;
  /* 649d47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649d48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649d31:
  /* 649d31 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649d34 mov eax, esi */ eax = esi;
  /* 649d36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649d37 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14761);
  /* 649d50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649d51 mov esi, ecx */ esi = ecx;
  /* 649d53 call 0x612010 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13864)) { c->esp -= 4; ST32(c->esp, 0x649d58u); f_612010(c); RC_CHECKRET(0x649d58u, 0x612010u, 0x649d58u); } else rc_native(c, 0x612010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649d58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649d5d je 0x649d83 */ if (zf) { goto L_649d83; }
  /* 649d5f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649d64u); fi_439820(c); RC_CHECKRET(0x649d64u, 0x439820u, 0x649d64u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649d64 cmp eax, 0x48 */ { uint32_t a = eax, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649d67 jae 0x649d78 */ if (!cf) { goto L_649d78; }
  /* 649d69 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649d6a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649d6fu); f_82207c(c); RC_CHECKRET(0x649d6fu, 0x82207cu, 0x649d6fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649d6f;
L_649d78:
  /* 649d78 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649d7a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649d7b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649d80u); f_59dca0(c); RC_CHECKRET(0x649d80u, 0x59dca0u, 0x649d80u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649d80 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649d83:
  /* 649d83 mov eax, esi */ eax = esi;
  /* 649d85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649d86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649d6f:
  /* 649d6f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649d72 mov eax, esi */ eax = esi;
  /* 649d74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649d75 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14762);
  /* 649d90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649d91 mov esi, ecx */ esi = ecx;
  /* 649d93 call 0x612bf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13907)) { c->esp -= 4; ST32(c->esp, 0x649d98u); f_612bf0(c); RC_CHECKRET(0x649d98u, 0x612bf0u, 0x649d98u); } else rc_native(c, 0x612bf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649d98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649d9d je 0x649dc5 */ if (zf) { goto L_649dc5; }
  /* 649d9f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649da4u); fi_439820(c); RC_CHECKRET(0x649da4u, 0x439820u, 0x649da4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649da4 cmp eax, 0x130 */ { uint32_t a = eax, b = 0x130u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649da9 jae 0x649dba */ if (!cf) { goto L_649dba; }
  /* 649dab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649dac call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649db1u); f_82207c(c); RC_CHECKRET(0x649db1u, 0x82207cu, 0x649db1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649db1;
L_649dba:
  /* 649dba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649dbc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649dbd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649dc2u); f_59dca0(c); RC_CHECKRET(0x649dc2u, 0x59dca0u, 0x649dc2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649dc2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649dc5:
  /* 649dc5 mov eax, esi */ eax = esi;
  /* 649dc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649dc8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649db1:
  /* 649db1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649db4 mov eax, esi */ eax = esi;
  /* 649db6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649db7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14763);
  /* 649dd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649dd1 mov esi, ecx */ esi = ecx;
  /* 649dd3 call 0x6139a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13927)) { c->esp -= 4; ST32(c->esp, 0x649dd8u); f_6139a0(c); RC_CHECKRET(0x649dd8u, 0x6139a0u, 0x649dd8u); } else rc_native(c, 0x6139a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649dd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649ddd je 0x649e05 */ if (zf) { goto L_649e05; }
  /* 649ddf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649de4u); fi_439820(c); RC_CHECKRET(0x649de4u, 0x439820u, 0x649de4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649de4 cmp eax, 0x110 */ { uint32_t a = eax, b = 0x110u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649de9 jae 0x649dfa */ if (!cf) { goto L_649dfa; }
  /* 649deb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649dec call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649df1u); f_82207c(c); RC_CHECKRET(0x649df1u, 0x82207cu, 0x649df1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649df1;
L_649dfa:
  /* 649dfa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649dfc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649dfd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649e02u); f_59dca0(c); RC_CHECKRET(0x649e02u, 0x59dca0u, 0x649e02u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649e02 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649e05:
  /* 649e05 mov eax, esi */ eax = esi;
  /* 649e07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649e08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649df1:
  /* 649df1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649df4 mov eax, esi */ eax = esi;
  /* 649df6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649df7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14764);
  /* 649e10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649e11 mov esi, ecx */ esi = ecx;
  /* 649e13 call 0x613a80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13931)) { c->esp -= 4; ST32(c->esp, 0x649e18u); f_613a80(c); RC_CHECKRET(0x649e18u, 0x613a80u, 0x649e18u); } else rc_native(c, 0x613a80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 649e18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649e1d je 0x649e45 */ if (zf) { goto L_649e45; }
  /* 649e1f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649e24u); fi_439820(c); RC_CHECKRET(0x649e24u, 0x439820u, 0x649e24u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649e24 cmp eax, 0x174 */ { uint32_t a = eax, b = 0x174u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649e29 jae 0x649e3a */ if (!cf) { goto L_649e3a; }
  /* 649e2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649e2c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649e31u); f_82207c(c); RC_CHECKRET(0x649e31u, 0x82207cu, 0x649e31u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649e31;
L_649e3a:
  /* 649e3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649e3c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649e3d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649e42u); f_59dca0(c); RC_CHECKRET(0x649e42u, 0x59dca0u, 0x649e42u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649e42 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649e45:
  /* 649e45 mov eax, esi */ eax = esi;
  /* 649e47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649e48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649e31:
  /* 649e31 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649e34 mov eax, esi */ eax = esi;
  /* 649e36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649e37 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14765);
  /* 649e50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649e51 mov esi, ecx */ esi = ecx;
  /* 649e53 call 0x613fb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13941)) { c->esp -= 4; ST32(c->esp, 0x649e58u); f_613fb0(c); RC_CHECKRET(0x649e58u, 0x613fb0u, 0x649e58u); } else rc_native(c, 0x613fb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649e58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649e5d je 0x649e83 */ if (zf) { goto L_649e83; }
  /* 649e5f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649e64u); fi_439820(c); RC_CHECKRET(0x649e64u, 0x439820u, 0x649e64u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649e64 cmp eax, 0x48 */ { uint32_t a = eax, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649e67 jae 0x649e78 */ if (!cf) { goto L_649e78; }
  /* 649e69 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649e6a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649e6fu); f_82207c(c); RC_CHECKRET(0x649e6fu, 0x82207cu, 0x649e6fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649e6f;
L_649e78:
  /* 649e78 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649e7a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649e7b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649e80u); f_59dca0(c); RC_CHECKRET(0x649e80u, 0x59dca0u, 0x649e80u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649e80 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649e83:
  /* 649e83 mov eax, esi */ eax = esi;
  /* 649e85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649e86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649e6f:
  /* 649e6f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649e72 mov eax, esi */ eax = esi;
  /* 649e74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649e75 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14766);
  /* 649e90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649e91 mov esi, ecx */ esi = ecx;
  /* 649e93 call 0x614100 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13947)) { c->esp -= 4; ST32(c->esp, 0x649e98u); f_614100(c); RC_CHECKRET(0x649e98u, 0x614100u, 0x649e98u); } else rc_native(c, 0x614100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649e98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649e9d je 0x649ec5 */ if (zf) { goto L_649ec5; }
  /* 649e9f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649ea4u); fi_439820(c); RC_CHECKRET(0x649ea4u, 0x439820u, 0x649ea4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649ea4 cmp eax, 0x100 */ { uint32_t a = eax, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649ea9 jae 0x649eba */ if (!cf) { goto L_649eba; }
  /* 649eab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649eac call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649eb1u); f_82207c(c); RC_CHECKRET(0x649eb1u, 0x82207cu, 0x649eb1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649eb1;
L_649eba:
  /* 649eba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649ebc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649ebd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649ec2u); f_59dca0(c); RC_CHECKRET(0x649ec2u, 0x59dca0u, 0x649ec2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649ec2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649ec5:
  /* 649ec5 mov eax, esi */ eax = esi;
  /* 649ec7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649ec8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649eb1:
  /* 649eb1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649eb4 mov eax, esi */ eax = esi;
  /* 649eb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649eb7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14767);
  /* 649ed0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649ed1 mov esi, ecx */ esi = ecx;
  /* 649ed3 call 0x614240 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13952)) { c->esp -= 4; ST32(c->esp, 0x649ed8u); f_614240(c); RC_CHECKRET(0x649ed8u, 0x614240u, 0x649ed8u); } else rc_native(c, 0x614240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649ed8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649edd je 0x649f05 */ if (zf) { goto L_649f05; }
  /* 649edf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649ee4u); fi_439820(c); RC_CHECKRET(0x649ee4u, 0x439820u, 0x649ee4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649ee4 cmp eax, 0x300 */ { uint32_t a = eax, b = 0x300u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649ee9 jae 0x649efa */ if (!cf) { goto L_649efa; }
  /* 649eeb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649eec call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649ef1u); f_82207c(c); RC_CHECKRET(0x649ef1u, 0x82207cu, 0x649ef1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649ef1;
L_649efa:
  /* 649efa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649efc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649efd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649f02u); f_59dca0(c); RC_CHECKRET(0x649f02u, 0x59dca0u, 0x649f02u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649f02 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649f05:
  /* 649f05 mov eax, esi */ eax = esi;
  /* 649f07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649f08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649ef1:
  /* 649ef1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649ef4 mov eax, esi */ eax = esi;
  /* 649ef6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649ef7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14768);
  /* 649f10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649f11 mov esi, ecx */ esi = ecx;
  /* 649f13 call 0x614650 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13961)) { c->esp -= 4; ST32(c->esp, 0x649f18u); f_614650(c); RC_CHECKRET(0x649f18u, 0x614650u, 0x649f18u); } else rc_native(c, 0x614650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649f18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649f1d je 0x649f45 */ if (zf) { goto L_649f45; }
  /* 649f1f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649f24u); fi_439820(c); RC_CHECKRET(0x649f24u, 0x439820u, 0x649f24u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649f24 cmp eax, 0x120 */ { uint32_t a = eax, b = 0x120u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649f29 jae 0x649f3a */ if (!cf) { goto L_649f3a; }
  /* 649f2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649f2c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649f31u); f_82207c(c); RC_CHECKRET(0x649f31u, 0x82207cu, 0x649f31u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649f31;
L_649f3a:
  /* 649f3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649f3c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649f3d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649f42u); f_59dca0(c); RC_CHECKRET(0x649f42u, 0x59dca0u, 0x649f42u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649f42 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649f45:
  /* 649f45 mov eax, esi */ eax = esi;
  /* 649f47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649f48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649f31:
  /* 649f31 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649f34 mov eax, esi */ eax = esi;
  /* 649f36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649f37 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14769);
  /* 649f50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649f51 mov esi, ecx */ esi = ecx;
  /* 649f53 call 0x614a10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13968)) { c->esp -= 4; ST32(c->esp, 0x649f58u); f_614a10(c); RC_CHECKRET(0x649f58u, 0x614a10u, 0x649f58u); } else rc_native(c, 0x614a10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649f58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649f5d je 0x649f85 */ if (zf) { goto L_649f85; }
  /* 649f5f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649f64u); fi_439820(c); RC_CHECKRET(0x649f64u, 0x439820u, 0x649f64u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649f64 cmp eax, 0x16c */ { uint32_t a = eax, b = 0x16cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649f69 jae 0x649f7a */ if (!cf) { goto L_649f7a; }
  /* 649f6b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649f6c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649f71u); f_82207c(c); RC_CHECKRET(0x649f71u, 0x82207cu, 0x649f71u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649f71;
L_649f7a:
  /* 649f7a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649f7c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649f7d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649f82u); f_59dca0(c); RC_CHECKRET(0x649f82u, 0x59dca0u, 0x649f82u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649f82 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649f85:
  /* 649f85 mov eax, esi */ eax = esi;
  /* 649f87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649f88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649f71:
  /* 649f71 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649f74 mov eax, esi */ eax = esi;
  /* 649f76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649f77 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14770);
  /* 649f90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649f91 mov esi, ecx */ esi = ecx;
  /* 649f93 call 0x614e20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13978)) { c->esp -= 4; ST32(c->esp, 0x649f98u); f_614e20(c); RC_CHECKRET(0x649f98u, 0x614e20u, 0x649f98u); } else rc_native(c, 0x614e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649f98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649f9d je 0x649fc5 */ if (zf) { goto L_649fc5; }
  /* 649f9f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649fa4u); fi_439820(c); RC_CHECKRET(0x649fa4u, 0x439820u, 0x649fa4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649fa4 cmp eax, 0x1f4 */ { uint32_t a = eax, b = 0x1f4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649fa9 jae 0x649fba */ if (!cf) { goto L_649fba; }
  /* 649fab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649fac call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649fb1u); f_82207c(c); RC_CHECKRET(0x649fb1u, 0x82207cu, 0x649fb1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649fb1;
L_649fba:
  /* 649fba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649fbc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649fbd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x649fc2u); f_59dca0(c); RC_CHECKRET(0x649fc2u, 0x59dca0u, 0x649fc2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 649fc2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_649fc5:
  /* 649fc5 mov eax, esi */ eax = esi;
  /* 649fc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649fc8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649fb1:
  /* 649fb1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649fb4 mov eax, esi */ eax = esi;
  /* 649fb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649fb7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_649fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14771);
  /* 649fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649fd1 mov esi, ecx */ esi = ecx;
  /* 649fd3 call 0x615100 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13986)) { c->esp -= 4; ST32(c->esp, 0x649fd8u); f_615100(c); RC_CHECKRET(0x649fd8u, 0x615100u, 0x649fd8u); } else rc_native(c, 0x615100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 649fd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 649fdd je 0x64a005 */ if (zf) { goto L_64a005; }
  /* 649fdf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x649fe4u); fi_439820(c); RC_CHECKRET(0x649fe4u, 0x439820u, 0x649fe4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 649fe4 cmp eax, 0x5e0 */ { uint32_t a = eax, b = 0x5e0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 649fe9 jae 0x649ffa */ if (!cf) { goto L_649ffa; }
  /* 649feb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649fec call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x649ff1u); f_82207c(c); RC_CHECKRET(0x649ff1u, 0x82207cu, 0x649ff1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_649ff1;
L_649ffa:
  /* 649ffa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 649ffc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 649ffd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64a002u); f_59dca0(c); RC_CHECKRET(0x64a002u, 0x59dca0u, 0x64a002u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64a002 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64a005:
  /* 64a005 mov eax, esi */ eax = esi;
  /* 64a007 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a008 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_649ff1:
  /* 649ff1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 649ff4 mov eax, esi */ eax = esi;
  /* 649ff6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 649ff7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x649fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14772);
  /* 64a010 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a011 mov esi, ecx */ esi = ecx;
  /* 64a013 call 0x615520 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13996)) { c->esp -= 4; ST32(c->esp, 0x64a018u); f_615520(c); RC_CHECKRET(0x64a018u, 0x615520u, 0x64a018u); } else rc_native(c, 0x615520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64a018 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a01d je 0x64a045 */ if (zf) { goto L_64a045; }
  /* 64a01f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64a024u); fi_439820(c); RC_CHECKRET(0x64a024u, 0x439820u, 0x64a024u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64a024 cmp eax, 0x224 */ { uint32_t a = eax, b = 0x224u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a029 jae 0x64a03a */ if (!cf) { goto L_64a03a; }
  /* 64a02b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a02c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64a031u); f_82207c(c); RC_CHECKRET(0x64a031u, 0x82207cu, 0x64a031u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64a031;
L_64a03a:
  /* 64a03a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64a03c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a03d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64a042u); f_59dca0(c); RC_CHECKRET(0x64a042u, 0x59dca0u, 0x64a042u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64a042 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64a045:
  /* 64a045 mov eax, esi */ eax = esi;
  /* 64a047 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a048 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64a010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64a031:
  /* 64a031 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a034 mov eax, esi */ eax = esi;
  /* 64a036 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a037 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64a010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14773);
  /* 64a050 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a051 mov esi, ecx */ esi = ecx;
  /* 64a053 call 0x6158b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14005)) { c->esp -= 4; ST32(c->esp, 0x64a058u); f_6158b0(c); RC_CHECKRET(0x64a058u, 0x6158b0u, 0x64a058u); } else rc_native(c, 0x6158b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64a058 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a05d je 0x64a085 */ if (zf) { goto L_64a085; }
  /* 64a05f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64a064u); fi_439820(c); RC_CHECKRET(0x64a064u, 0x439820u, 0x64a064u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64a064 cmp eax, 0x114 */ { uint32_t a = eax, b = 0x114u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a069 jae 0x64a07a */ if (!cf) { goto L_64a07a; }
  /* 64a06b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a06c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64a071u); f_82207c(c); RC_CHECKRET(0x64a071u, 0x82207cu, 0x64a071u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64a071;
L_64a07a:
  /* 64a07a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64a07c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a07d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64a082u); f_59dca0(c); RC_CHECKRET(0x64a082u, 0x59dca0u, 0x64a082u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64a082 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64a085:
  /* 64a085 mov eax, esi */ eax = esi;
  /* 64a087 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a088 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64a050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64a071:
  /* 64a071 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a074 mov eax, esi */ eax = esi;
  /* 64a076 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a077 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64a050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14774);
  /* 64a090 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 64a093 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a095 je 0x64a0ab */ if (zf) { goto L_64a0ab; }
  /* 64a097 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 64a09a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a09c jle 0x64a0ab */ if ((zf|(sf!=of))) { goto L_64a0ab; }
  /* 64a09e lea ecx, [edx + eax*4 - 4] */ ecx = (uint32_t)(edx + eax*4 + 0xfffffffcu);
  /* 64a0a2 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 64a0a6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64a0a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64a090u); RC_RETCHK(ebp, 0x64a090u); RC_RETCHK(esi, 0x64a090u); RC_RETCHK(edi, 0x64a090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_64a0ab:
  /* 64a0ab mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 64a0af xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64a0b1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64a0b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64a090u); RC_RETCHK(ebp, 0x64a090u); RC_RETCHK(esi, 0x64a090u); RC_RETCHK(edi, 0x64a090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64a0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14775);
  /* 64a0c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64a0c2 push 0x838153 */ { uint32_t v = 0x838153u; esp -= 4; ST32(esp, v); }
  /* 64a0c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64a0cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a0ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64a0d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a0d6 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 64a0da mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64a0dc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a0de je 0x64a0fc */ if (zf) { goto L_64a0fc; }
  /* 64a0e0 mov dword ptr [eax + 0x48], 0 */ ST32((uint32_t)(eax + 0x48u), 0x0u);
  /* 64a0e7 mov byte ptr [eax + 0x4c], 1 */ ST8((uint32_t)(eax + 0x4cu), 0x1u);
  /* 64a0eb mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 64a0ed mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64a0f1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64a0f8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a0fb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x64a0c0u); RC_RETCHK(ebx, 0x64a0c0u); RC_RETCHK(ebp, 0x64a0c0u); RC_RETCHK(esi, 0x64a0c0u); RC_RETCHK(edi, 0x64a0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_64a0fc:
  /* 64a0fc xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a0fe mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 64a100 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64a104 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64a10b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a10e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x64a0c0u); RC_RETCHK(ebx, 0x64a0c0u); RC_RETCHK(ebp, 0x64a0c0u); RC_RETCHK(esi, 0x64a0c0u); RC_RETCHK(edi, 0x64a0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_64a110(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14776);
  /* 64a110 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64a114 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64a116 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 64a11a fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 64a11c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a11d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a11e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64a120 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a123 je 0x64a139 */ if (zf) { goto L_64a139; }
  /* 64a125 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 64a127 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64a129 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 64a12c mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 64a12e mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 64a131 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 64a134 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 64a136 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
L_64a139:
  /* 64a139 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 64a13d fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 64a13f fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64a141 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64a143 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a146 je 0x64a15e */ if (zf) { goto L_64a15e; }
  /* 64a148 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64a14a mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 64a14d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64a14e mov ebx, dword ptr [ecx] */ ebx = LD32((uint32_t)(ecx));
  /* 64a150 mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 64a152 mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 64a155 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 64a158 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 64a15a mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 64a15d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_64a15e:
  /* 64a15e fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64a160 fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 64a162 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64a164 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a167 je 0x64a17d */ if (zf) { goto L_64a17d; }
  /* 64a169 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 64a16b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64a16d mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 64a170 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 64a172 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 64a175 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 64a178 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 64a17a mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
L_64a17d:
  /* 64a17d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64a17e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a17f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x64a110u); RC_RETCHK(esi, 0x64a110u); RC_RETCHK(edi, 0x64a110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64a180(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14777);
  /* 64a180 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 64a184 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64a185 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a186 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 64a18a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a18b mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 64a18f lea ecx, [esi + esi + 2] */ ecx = (uint32_t)(esi + esi + 0x2u);
  /* 64a193 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a195 mov ebx, esi */ ebx = esi;
  /* 64a197 jge 0x64a1c7 */ if ((sf==of)) { goto L_64a1c7; }
  /* 64a199 lea esp, [esp] */ esp = (uint32_t)(esp);
L_64a1a0:
  /* 64a1a0 fld dword ptr [edx + ecx*8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + ecx*8)));
  /* 64a1a3 fcomp dword ptr [edx + ecx*8 - 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + ecx*8 + 0xfffffff8u))); ;
  /* 64a1a7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64a1a9 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a1ac je 0x64a1af */ if (zf) { goto L_64a1af; }
  /* 64a1ae dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_64a1af:
  /* 64a1af mov eax, dword ptr [edx + ecx*8] */ eax = LD32((uint32_t)(edx + ecx*8));
  /* 64a1b2 mov dword ptr [edx + esi*8], eax */ ST32((uint32_t)(edx + esi*8), eax);
  /* 64a1b5 mov eax, dword ptr [edx + ecx*8 + 4] */ eax = LD32((uint32_t)(edx + ecx*8 + 0x4u));
  /* 64a1b9 mov dword ptr [edx + esi*8 + 4], eax */ ST32((uint32_t)(edx + esi*8 + 0x4u), eax);
  /* 64a1bd mov esi, ecx */ esi = ecx;
  /* 64a1bf lea ecx, [ecx + ecx + 2] */ ecx = (uint32_t)(ecx + ecx + 0x2u);
  /* 64a1c3 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a1c5 jl 0x64a1a0 */ if ((sf!=of)) { BARRIER; goto L_64a1a0; }
L_64a1c7:
  /* 64a1c7 jne 0x64a1db */ if (!zf) { goto L_64a1db; }
  /* 64a1c9 mov ecx, dword ptr [edx + edi*8 - 8] */ ecx = LD32((uint32_t)(edx + edi*8 + 0xfffffff8u));
  /* 64a1cd mov dword ptr [edx + esi*8], ecx */ ST32((uint32_t)(edx + esi*8), ecx);
  /* 64a1d0 mov eax, dword ptr [edx + edi*8 - 4] */ eax = LD32((uint32_t)(edx + edi*8 + 0xfffffffcu));
  /* 64a1d4 mov dword ptr [edx + esi*8 + 4], eax */ ST32((uint32_t)(edx + esi*8 + 0x4u), eax);
  /* 64a1d8 lea esi, [edi - 1] */ esi = (uint32_t)(edi + 0xffffffffu);
L_64a1db:
  /* 64a1db mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 64a1df mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 64a1e3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a1e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a1e5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64a1e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a1e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64a1e8 call 0x649670 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14717)) { c->esp -= 4; ST32(c->esp, 0x64a1edu); f_649670(c); RC_CHECKRET(0x64a1edu, 0x649670u, 0x64a1edu); } else rc_native(c, 0x649670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x64a1e8u); }
  /* 64a1ed add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a1f0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64a1f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a1f2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64a1f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64a180u); RC_RETCHK(ebp, 0x64a180u); RC_RETCHK(esi, 0x64a180u); RC_RETCHK(edi, 0x64a180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64a200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14778);
  /* 64a200 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a201 mov esi, ecx */ esi = ecx;
  /* 64a203 call 0x64a240 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14779)) { c->esp -= 4; ST32(c->esp, 0x64a208u); f_64a240(c); RC_CHECKRET(0x64a208u, 0x64a240u, 0x64a208u); } else rc_native(c, 0x64a240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64a208 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a20d je 0x64a233 */ if (zf) { goto L_64a233; }
  /* 64a20f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64a214u); fi_439820(c); RC_CHECKRET(0x64a214u, 0x439820u, 0x64a214u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64a214 cmp eax, 0x2c */ { uint32_t a = eax, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a217 jae 0x64a228 */ if (!cf) { goto L_64a228; }
  /* 64a219 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a21a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64a21fu); f_82207c(c); RC_CHECKRET(0x64a21fu, 0x82207cu, 0x64a21fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64a21f;
L_64a228:
  /* 64a228 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64a22a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a22b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64a230u); f_59dca0(c); RC_CHECKRET(0x64a230u, 0x59dca0u, 0x64a230u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64a230 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64a233:
  /* 64a233 mov eax, esi */ eax = esi;
  /* 64a235 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a236 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64a200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64a21f:
  /* 64a21f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a222 mov eax, esi */ eax = esi;
  /* 64a224 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a225 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64a200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14779);
  /* 64a240 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_64a250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14780);
  /* 64a250 mov al, byte ptr [ecx + 0x5c4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x5c4u))) & 0xffu) << 0);
  /* 64a256 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a258 je 0x64a267 */ if (zf) { goto L_64a267; }
  /* 64a25a mov eax, dword ptr [ecx + 0x5b0] */ eax = LD32((uint32_t)(ecx + 0x5b0u));
  /* 64a260 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a261 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a262 call 0x619550 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14134)) { c->esp -= 4; ST32(c->esp, 0x64a267u); f_619550(c); RC_CHECKRET(0x64a267u, 0x619550u, 0x64a267u); } else rc_native(c, 0x619550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_64a267:
  /* 64a267 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a250u); RC_RETCHK(edi, 0x64a250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14781);
  /* 64a270 mov al, byte ptr [ecx + 0x5c4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x5c4u))) & 0xffu) << 0);
  /* 64a276 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a278 je 0x64a287 */ if (zf) { goto L_64a287; }
  /* 64a27a mov eax, dword ptr [ecx + 0x5b0] */ eax = LD32((uint32_t)(ecx + 0x5b0u));
  /* 64a280 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a281 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a282 call 0x619550 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14134)) { c->esp -= 4; ST32(c->esp, 0x64a287u); f_619550(c); RC_CHECKRET(0x64a287u, 0x619550u, 0x64a287u); } else rc_native(c, 0x619550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_64a287:
  /* 64a287 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a270u); RC_RETCHK(edi, 0x64a270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14782);
  /* 64a290 mov eax, dword ptr [ecx + 0xac] */ eax = LD32((uint32_t)(ecx + 0xacu));
  /* 64a296 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 64a299 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a29b jne 0x64a2ad */ if (!zf) { goto L_64a2ad; }
  /* 64a29d mov al, byte ptr [ecx + 0x13a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x13au))) & 0xffu) << 0);
  /* 64a2a3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a2a5 jne 0x64a2ad */ if (!zf) { goto L_64a2ad; }
  /* 64a2a7 mov eax, 1 */ eax = 0x1u;
  /* 64a2ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x64a290u); RC_RETCHK(ebx, 0x64a290u); RC_RETCHK(ebp, 0x64a290u); RC_RETCHK(esi, 0x64a290u); RC_RETCHK(edi, 0x64a290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_64a2ad:
  /* 64a2ad xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a2af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x64a290u); RC_RETCHK(ebx, 0x64a290u); RC_RETCHK(ebp, 0x64a290u); RC_RETCHK(esi, 0x64a290u); RC_RETCHK(edi, 0x64a290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_64a2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14783);
  /* 64a2b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a2b1 mov esi, ecx */ esi = ecx;
  /* 64a2b3 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64a2b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a2b8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a2b9 je 0x64a2c8 */ if (zf) { goto L_64a2c8; }
  /* 64a2bb mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 64a2be test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a2c0 jle 0x64a2c8 */ if ((zf|(sf!=of))) { goto L_64a2c8; }
  /* 64a2c2 lea edi, [eax + ecx*4 - 4] */ edi = (uint32_t)(eax + ecx*4 + 0xfffffffcu);
  /* 64a2c6 jmp 0x64a2ca */ goto L_64a2ca;
L_64a2c8:
  /* 64a2c8 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_64a2ca:
  /* 64a2ca test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a2cc lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 64a2cf je 0x64a2d9 */ if (zf) { goto L_64a2d9; }
  /* 64a2d1 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 64a2d4 lea edx, [eax + edx*4] */ edx = (uint32_t)(eax + edx*4);
  /* 64a2d7 jmp 0x64a2db */ goto L_64a2db;
L_64a2d9:
  /* 64a2d9 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_64a2db:
  /* 64a2db cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a2dd je 0x64a301 */ if (zf) { goto L_64a301; }
  /* 64a2df test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a2e1 je 0x64a2eb */ if (zf) { goto L_64a2eb; }
  /* 64a2e3 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 64a2e6 lea eax, [eax + edx*4] */ eax = (uint32_t)(eax + edx*4);
  /* 64a2e9 jmp 0x64a2ed */ goto L_64a2ed;
L_64a2eb:
  /* 64a2eb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_64a2ed:
  /* 64a2ed sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a2ef sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64a2f2 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64a2f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a2f6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a2f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a2f8 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x64a2feu); SYNC_IN; }
  /* 64a2fe add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64a301:
  /* 64a301 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64a304 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a305 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64a306 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64a309 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a30a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a2b0u); RC_RETCHK(edi, 0x64a2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14784);
  /* 64a310 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64a312 push 0x838168 */ { uint32_t v = 0x838168u; esp -= 4; ST32(esp, v); }
  /* 64a317 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64a31d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a31e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64a325 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a326 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a327 mov esi, ecx */ esi = ecx;
  /* 64a329 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 64a32d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64a330 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a331 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 64a339 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x64a33eu); fi_41f8b0(c); RC_CHECKRET(0x64a33eu, 0x41f8b0u, 0x64a33eu); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 64a33e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a340 jne 0x64a34e */ if (!zf) { goto L_64a34e; }
  /* 64a342 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64a345 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a346 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x64a34bu); f_82209a(c); RC_CHECKRET(0x64a34bu, 0x82209au, 0x64a34bu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64a34b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64a34e:
  /* 64a34e mov ecx, esi */ ecx = esi;
  /* 64a350 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 64a357 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 64a35e call 0x41f8a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(619)) { c->esp -= 4; ST32(c->esp, 0x64a363u); fi_41f8a0(c); RC_CHECKRET(0x64a363u, 0x41f8a0u, 0x64a363u); } else rc_native(c, 0x41f8a0u); SYNC_IN_SEL(esp = c->esp);
  /* 64a363 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64a365 mov ecx, esi */ ecx = esi;
  /* 64a367 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 64a36f call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64a374u); fi_41f890(c); RC_CHECKRET(0x64a374u, 0x41f890u, 0x64a374u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64a374 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64a378 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a379 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64a380 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a383 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14785);
  /* 64a390 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64a391 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a392 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a393 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 64a397 mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 64a39a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a39c mov ebx, ecx */ ebx = ecx;
  /* 64a39e mov esi, edi */ esi = edi;
  /* 64a3a0 jne 0x64a3c1 */ if (!zf) { goto L_64a3c1; }
L_64a3a2:
  /* 64a3a2 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64a3a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a3a6 mov ecx, ebx */ ecx = ebx;
  /* 64a3a8 call 0x64a390 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14785)) { c->esp -= 4; ST32(c->esp, 0x64a3adu); f_64a390(c); RC_CHECKRET(0x64a3adu, 0x64a390u, 0x64a3adu); } else rc_native(c, 0x64a390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 64a3ad mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 64a3af push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a3b0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64a3b5u); f_82207c(c); RC_CHECKRET(0x64a3b5u, 0x82207cu, 0x64a3b5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64a3b5;
L_64a3c1:
  /* 64a3c1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64a3c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a3c3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64a3c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64a390u); RC_RETCHK(esi, 0x64a390u); RC_RETCHK(edi, 0x64a390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64a3b5:
  /* 64a3b5 mov al, byte ptr [esi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x15u))) & 0xffu) << 0);
  /* 64a3b8 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a3bb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a3bd mov edi, esi */ edi = esi;
  /* 64a3bf je 0x64a3a2 */ if (zf) { BARRIER; goto L_64a3a2; }
  goto L_64a3c1;
}

void f_64a3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14786);
  /* 64a3d0 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 64a3d2 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x64a3d7u); f_822046(c); RC_CHECKRET(0x64a3d7u, 0x822046u, 0x64a3d7u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64a3d7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a3da test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a3dc je 0x64a3e0 */ if (zf) { goto L_64a3e0; }
  /* 64a3de mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
L_64a3e0:
  /* 64a3e0 lea ecx, [eax + 4] */ ecx = (uint32_t)(eax + 0x4u);
  /* 64a3e3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a3e5 je 0x64a3e9 */ if (zf) { goto L_64a3e9; }
  /* 64a3e7 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_64a3e9:
  /* 64a3e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14787);
  /* 64a3f0 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 64a3f2 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x64a3f7u); f_822046(c); RC_CHECKRET(0x64a3f7u, 0x822046u, 0x64a3f7u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64a3f7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a3fa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a3fc je 0x64a41d */ if (zf) { goto L_64a41d; }
  /* 64a3fe mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64a402 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 64a406 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a407 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 64a40b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a40c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64a40e lea edi, [eax + 8] */ edi = (uint32_t)(eax + 0x8u);
  /* 64a411 mov ecx, 0xb */ ecx = 0xbu;
  /* 64a416 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 64a419 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 64a41b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64a41c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_64a41d:
  /* 64a41d ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14788);
  /* 64a420 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64a426 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 64a42a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64a42c push 0x837e52 */ { uint32_t v = 0x837e52u; esp -= 4; ST32(esp, v); }
  /* 64a431 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a432 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64a439 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 64a43c sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a43f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a440 mov esi, 0x5d1745d */ esi = 0x5d1745du;
  /* 64a445 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64a447 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a449 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a44a jae 0x64a4a4 */ if (!cf) { goto L_64a4a4; }
  /* 64a44c push 0x871a20 */ { uint32_t v = 0x871a20u; esp -= 4; ST32(esp, v); }
  /* 64a451 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 64a455 call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x64a45bu); SYNC_IN; }
  /* 64a45b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64a45f mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 64a467 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x64a46du); SYNC_IN; }
  /* 64a46d lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 64a470 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a471 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 64a475 mov byte ptr [esp + 0x50], 1 */ ST8((uint32_t)(esp + 0x50u), 0x1u);
  /* 64a47a mov dword ptr [esp + 0x20], 0x86f844 */ ST32((uint32_t)(esp + 0x20u), 0x86f844u);
  /* 64a482 call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x64a488u); SYNC_IN; }
  /* 64a488 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 64a48d lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64a491 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a492 mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 64a497 mov dword ptr [esp + 0x24], 0x86f84c */ ST32((uint32_t)(esp + 0x24u), 0x86f84cu);
  /* 64a49f call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x64a4a4u); f_8221d6(c); RC_CHECKRET(0x64a4a4u, 0x8221d6u, 0x64a4a4u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_64a4a4:
  /* 64a4a4 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a4a6 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 64a4a9 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 64a4ad mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64a4b4 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a4b7 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14789);
  /* 64a4c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a4c1 mov esi, ecx */ esi = ecx;
  /* 64a4c3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64a4c6 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a4c9 je 0x64a4da */ if (zf) { goto L_64a4da; }
  /* 64a4cb mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64a4ce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a4cf mov ecx, esi */ ecx = esi;
  /* 64a4d1 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x64a4d6u); fi_41f8b0(c); RC_CHECKRET(0x64a4d6u, 0x41f8b0u, 0x64a4d6u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 64a4d6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a4d8 je 0x64a4f5 */ if (zf) { goto L_64a4f5; }
L_64a4da:
  /* 64a4da mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64a4dd cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 64a4de and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64a4e1 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a4e3 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64a4e6 lea edx, [eax*8 + 8] */ edx = (uint32_t)(eax*8 + 0x8u);
  /* 64a4ed push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64a4ee mov ecx, esi */ ecx = esi;
  /* 64a4f0 call 0x730210 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(21623)) { c->esp -= 4; ST32(c->esp, 0x64a4f5u); f_730210(c); RC_CHECKRET(0x64a4f5u, 0x730210u, 0x64a4f5u); } else rc_native(c, 0x730210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_64a4f5:
  /* 64a4f5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64a4f8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 64a4fc mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64a4ff inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a500 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64a503 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 64a505 mov dword ptr [ecx + eax*4 - 4], edx */ ST32((uint32_t)(ecx + eax*4 + 0xfffffffcu), edx);
  /* 64a509 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a50a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64a4c0u); RC_RETCHK(esi, 0x64a4c0u); RC_RETCHK(edi, 0x64a4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14790);
  /* 64a510 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64a512 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a513 mov esi, dword ptr [ecx + 0x14] */ esi = LD32((uint32_t)(ecx + 0x14u));
  /* 64a516 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a518 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a51a mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 64a51d mov dword ptr [ecx + 0x38], edx */ ST32((uint32_t)(ecx + 0x38u), edx);
  /* 64a520 jle 0x64a530 */ if ((zf|(sf!=of))) { goto L_64a530; }
L_64a522:
  /* 64a522 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 64a525 mov dword ptr [esi + eax*8], eax */ ST32((uint32_t)(esi + eax*8), eax);
  /* 64a528 mov esi, dword ptr [ecx + 0x14] */ esi = LD32((uint32_t)(ecx + 0x14u));
  /* 64a52b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a52c cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a52e jl 0x64a522 */ if ((sf!=of)) { BARRIER; goto L_64a522; }
L_64a530:
  /* 64a530 mov esi, dword ptr [ecx + 0x14] */ esi = LD32((uint32_t)(ecx + 0x14u));
  /* 64a533 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a535 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a537 jle 0x64a562 */ if ((zf|(sf!=of))) { goto L_64a562; }
  /* 64a539 lea esp, [esp] */ esp = (uint32_t)(esp);
L_64a540:
  /* 64a540 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 64a543 cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a546 jge 0x64a562 */ if ((sf==of)) { goto L_64a562; }
  /* 64a548 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 64a54b mov esi, dword ptr [esi + eax*8] */ esi = LD32((uint32_t)(esi + eax*8));
  /* 64a54e test dword ptr [ecx + 8], esi */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a551 jne 0x64a55a */ if (!zf) { goto L_64a55a; }
  /* 64a553 mov dword ptr [ecx + edx*4 + 0x18], eax */ ST32((uint32_t)(ecx + edx*4 + 0x18u), eax);
  /* 64a557 inc dword ptr [ecx + 0x38] */ { uint32_t A = (uint32_t)(ecx + 0x38u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_64a55a:
  /* 64a55a mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 64a55d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a55e cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a560 jl 0x64a540 */ if ((sf!=of)) { BARRIER; goto L_64a540; }
L_64a562:
  /* 64a562 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a563 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x64a510u); RC_RETCHK(ebx, 0x64a510u); RC_RETCHK(ebp, 0x64a510u); RC_RETCHK(esi, 0x64a510u); RC_RETCHK(edi, 0x64a510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_64a570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14791);
  /* 64a570 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64a574 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a575 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 64a579 mov eax, esi */ eax = esi;
  /* 64a57b sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a57d sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64a580 cmp eax, 0x28 */ { uint32_t a = eax, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a583 jle 0x64a5ed */ if ((zf|(sf!=of))) { goto L_64a5ed; }
  /* 64a585 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a586 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 64a587 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64a588 and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64a58b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a58d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64a58e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a58f sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64a592 mov edi, eax */ edi = eax;
  /* 64a594 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 64a597 lea ebx, [eax*8] */ ebx = (uint32_t)(eax*8);
  /* 64a59e lea edx, [edi + ecx] */ edx = (uint32_t)(edi + ecx);
  /* 64a5a1 lea eax, [ebx + ecx] */ eax = (uint32_t)(ebx + ecx);
  /* 64a5a4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64a5a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a5a6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a5a7 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 64a5ab call 0x64a110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14776)) { c->esp -= 4; ST32(c->esp, 0x64a5b0u); f_64a110(c); RC_CHECKRET(0x64a5b0u, 0x64a110u, 0x64a5b0u); } else rc_native(c, 0x64a110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64a5b0 mov ebp, dword ptr [esp + 0x24] */ ebp = LD32((uint32_t)(esp + 0x24u));
  /* 64a5b4 lea eax, [ebx + ebp] */ eax = (uint32_t)(ebx + ebp);
  /* 64a5b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a5b8 mov ecx, ebp */ ecx = ebp;
  /* 64a5ba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64a5bc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64a5bd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a5be call 0x64a110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14776)) { c->esp -= 4; ST32(c->esp, 0x64a5c3u); f_64a110(c); RC_CHECKRET(0x64a5c3u, 0x64a110u, 0x64a5c3u); } else rc_native(c, 0x64a110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64a5c3 mov eax, esi */ eax = esi;
  /* 64a5c5 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a5c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a5c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a5c9 sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64a5cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a5cc mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 64a5d0 call 0x64a110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14776)) { c->esp -= 4; ST32(c->esp, 0x64a5d5u); f_64a110(c); RC_CHECKRET(0x64a5d5u, 0x64a110u, 0x64a5d5u); } else rc_native(c, 0x64a110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64a5d5 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 64a5d9 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 64a5dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64a5de push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64a5df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a5e0 call 0x64a110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14776)) { c->esp -= 4; ST32(c->esp, 0x64a5e5u); f_64a110(c); RC_CHECKRET(0x64a5e5u, 0x64a110u, 0x64a5e5u); } else rc_native(c, 0x64a110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64a5e5 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a5e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64a5e9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64a5ea pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64a5eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a5ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64a5ed:
  /* 64a5ed mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 64a5f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a5f2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64a5f3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a5f4 call 0x64a110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14776)) { c->esp -= 4; ST32(c->esp, 0x64a5f9u); f_64a110(c); RC_CHECKRET(0x64a5f9u, 0x64a110u, 0x64a5f9u); } else rc_native(c, 0x64a110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64a5f9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a5fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a5fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14792);
  /* 64a600 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64a601 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 64a605 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64a606 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 64a60a sub ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64a60c sar ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 64a60f mov eax, ebx */ eax = ebx;
  /* 64a611 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 64a612 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a614 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a615 mov esi, eax */ esi = eax;
  /* 64a617 sar esi, 1 */ { uint32_t a = esi, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 64a619 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a61b jle 0x64a63e */ if ((zf|(sf!=of))) { goto L_64a63e; }
  /* 64a61d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a61e lea edi, [ebp + esi*8] */ edi = (uint32_t)(ebp + esi*8);
L_64a622:
  /* 64a622 mov eax, dword ptr [edi - 4] */ eax = LD32((uint32_t)(edi + 0xfffffffcu));
  /* 64a625 mov ecx, dword ptr [edi - 8] */ ecx = LD32((uint32_t)(edi + 0xfffffff8u));
  /* 64a628 sub edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64a62b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a62c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a62d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64a62e dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64a62f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a630 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64a631 call 0x64a180 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14777)) { c->esp -= 4; ST32(c->esp, 0x64a636u); f_64a180(c); RC_CHECKRET(0x64a636u, 0x64a180u, 0x64a636u); } else rc_native(c, 0x64a180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64a636 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a639 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a63b jg 0x64a622 */ if (!(zf|(sf!=of))) { BARRIER; goto L_64a622; }
  /* 64a63d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_64a63e:
  /* 64a63e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a63f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64a640 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64a641 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64a600u); RC_RETCHK(ebp, 0x64a600u); RC_RETCHK(esi, 0x64a600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_64a650(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14793);
  /* 64a650 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a653 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 64a657 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 64a659 push 0x892ed0 */ { uint32_t v = 0x892ed0u; esp -= 4; ST32(esp, v); }
  /* 64a65e fst dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0);
  /* 64a662 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64a666 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0);
  /* 64a66a mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 64a66e fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 64a672 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64a676 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 64a67a mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 64a67e fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 64a682 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 64a686 fadd dword ptr [0x883534] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x883534u));
  /* 64a68c mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 64a690 mov eax, ecx */ eax = ecx;
  /* 64a692 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 64a696 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 64a69a lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 64a69e fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 64a6a2 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 64a6a6 fadd dword ptr [0x883534] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x883534u));
  /* 64a6ac mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 64a6b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a6b1 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 64a6b5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64a6b6 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 64a6ba mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 64a6be call 0x5044f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(7133)) { c->esp -= 4; ST32(c->esp, 0x64a6c3u); f_5044f0(c); RC_CHECKRET(0x64a6c3u, 0x5044f0u, 0x64a6c3u); } else rc_native(c, 0x5044f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64a6beu); }
  /* 64a6c3 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 64a6c7 fdiv dword ptr [esp + 0x20] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 64a6cb mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 64a6cf fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 64a6d1 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a6d4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14794);
  /* 64a6e0 mov eax, dword ptr [ecx + 0xb8] */ eax = LD32((uint32_t)(ecx + 0xb8u));
  /* 64a6e6 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 64a6e9 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a6eb jne 0x64a74a */ if (!zf) { goto L_64a74a; }
  /* 64a6ed mov edx, dword ptr [ecx + 0xc4] */ edx = LD32((uint32_t)(ecx + 0xc4u));
  /* 64a6f3 mov al, byte ptr [edx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x2du))) & 0xffu) << 0);
  /* 64a6f6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a6f8 jne 0x64a74a */ if (!zf) { goto L_64a74a; }
  /* 64a6fa mov eax, dword ptr [ecx + 0xbc] */ eax = LD32((uint32_t)(ecx + 0xbcu));
  /* 64a700 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 64a703 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a705 jne 0x64a74a */ if (!zf) { goto L_64a74a; }
  /* 64a707 mov edx, dword ptr [ecx + 0xc0] */ edx = LD32((uint32_t)(ecx + 0xc0u));
  /* 64a70d mov al, byte ptr [edx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x2du))) & 0xffu) << 0);
  /* 64a710 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a712 jne 0x64a74a */ if (!zf) { goto L_64a74a; }
  /* 64a714 mov eax, dword ptr [ecx + 0xc8] */ eax = LD32((uint32_t)(ecx + 0xc8u));
  /* 64a71a mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 64a71d test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a71f jne 0x64a74a */ if (!zf) { goto L_64a74a; }
  /* 64a721 mov al, byte ptr [ecx + 0x120] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x120u))) & 0xffu) << 0);
  /* 64a727 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a729 jne 0x64a74a */ if (!zf) { goto L_64a74a; }
  /* 64a72b mov al, byte ptr [ecx + 0xf8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xf8u))) & 0xffu) << 0);
  /* 64a731 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a733 jne 0x64a74a */ if (!zf) { goto L_64a74a; }
  /* 64a735 mov ecx, dword ptr [ecx + 0x108] */ ecx = LD32((uint32_t)(ecx + 0x108u));
  /* 64a73b cmp ecx, 5 */ { uint32_t a = ecx, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a73e je 0x64a74a */ if (zf) { goto L_64a74a; }
  /* 64a740 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a742 je 0x64a74a */ if (zf) { goto L_64a74a; }
  /* 64a744 mov eax, 1 */ eax = 0x1u;
  /* 64a749 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64a6e0u); RC_RETCHK(ebp, 0x64a6e0u); RC_RETCHK(esi, 0x64a6e0u); RC_RETCHK(edi, 0x64a6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_64a74a:
  /* 64a74a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64a74c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64a6e0u); RC_RETCHK(ebp, 0x64a6e0u); RC_RETCHK(esi, 0x64a6e0u); RC_RETCHK(edi, 0x64a6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64a750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14795);
  /* 64a750 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a751 mov esi, ecx */ esi = ecx;
  /* 64a753 call 0x62d450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14395)) { c->esp -= 4; ST32(c->esp, 0x64a758u); f_62d450(c); RC_CHECKRET(0x64a758u, 0x62d450u, 0x64a758u); } else rc_native(c, 0x62d450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64a758 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a75d je 0x64a785 */ if (zf) { goto L_64a785; }
  /* 64a75f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64a764u); fi_439820(c); RC_CHECKRET(0x64a764u, 0x439820u, 0x64a764u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64a764 cmp eax, 0x148 */ { uint32_t a = eax, b = 0x148u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a769 jae 0x64a77a */ if (!cf) { goto L_64a77a; }
  /* 64a76b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a76c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64a771u); f_82207c(c); RC_CHECKRET(0x64a771u, 0x82207cu, 0x64a771u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64a771;
L_64a77a:
  /* 64a77a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64a77c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a77d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64a782u); f_59dca0(c); RC_CHECKRET(0x64a782u, 0x59dca0u, 0x64a782u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64a782 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64a785:
  /* 64a785 mov eax, esi */ eax = esi;
  /* 64a787 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a788 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64a750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64a771:
  /* 64a771 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a774 mov eax, esi */ eax = esi;
  /* 64a776 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a777 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64a750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14796);
  /* 64a790 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64a792 push 0x838168 */ { uint32_t v = 0x838168u; esp -= 4; ST32(esp, v); }
  /* 64a797 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64a79d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a79e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64a7a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a7a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a7a7 mov esi, ecx */ esi = ecx;
  /* 64a7a9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 64a7ad mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 64a7b5 call 0x6b7ab0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18154)) { c->esp -= 4; ST32(c->esp, 0x64a7bau); f_6b7ab0(c); RC_CHECKRET(0x64a7bau, 0x6b7ab0u, 0x64a7bau); } else rc_native(c, 0x6b7ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64a7ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64a7bc mov ecx, esi */ ecx = esi;
  /* 64a7be mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 64a7c6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64a7cbu); fi_41f890(c); RC_CHECKRET(0x64a7cbu, 0x41f890u, 0x64a7cbu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64a7cb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64a7cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a7d0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64a7d7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a7da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14797);
  /* 64a7e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64a7e2 push 0x838168 */ { uint32_t v = 0x838168u; esp -= 4; ST32(esp, v); }
  /* 64a7e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64a7ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a7ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64a7f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a7f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a7f7 mov esi, ecx */ esi = ecx;
  /* 64a7f9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 64a7fd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 64a805 call 0x4b01c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4985)) { c->esp -= 4; ST32(c->esp, 0x64a80au); f_4b01c0(c); RC_CHECKRET(0x64a80au, 0x4b01c0u, 0x64a80au); } else rc_native(c, 0x4b01c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64a80a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64a80c mov ecx, esi */ ecx = esi;
  /* 64a80e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 64a816 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64a81bu); fi_41f890(c); RC_CHECKRET(0x64a81bu, 0x41f890u, 0x64a81bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64a81b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64a81f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64a820 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64a827 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a82a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64a7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64a830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14798);
  /* 64a830 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64a836 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64a838 push 0x837e52 */ { uint32_t v = 0x837e52u; esp -= 4; ST32(esp, v); }
  /* 64a83d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a83e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64a842 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64a849 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a84c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64a84d mov ebp, ecx */ ebp = ecx;
  /* 64a84f mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64a852 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a854 je 0x64a8af */ if (zf) { goto L_64a8af; }
  /* 64a856 push 0x883834 */ { uint32_t v = 0x883834u; esp -= 4; ST32(esp, v); }
  /* 64a85b lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64a85f call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x64a865u); SYNC_IN; }
  /* 64a865 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 64a869 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 64a871 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x64a877u); SYNC_IN; }
  /* 64a877 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 64a87b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64a87c lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 64a880 mov byte ptr [esp + 0x58], 1 */ ST8((uint32_t)(esp + 0x58u), 0x1u);
  /* 64a885 mov dword ptr [esp + 0x28], 0x86f844 */ ST32((uint32_t)(esp + 0x28u), 0x86f844u);
  /* 64a88d call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x64a893u); SYNC_IN; }
  /* 64a893 push 0x8f3f40 */ { uint32_t v = 0x8f3f40u; esp -= 4; ST32(esp, v); }
  /* 64a898 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 64a89c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64a89d mov byte ptr [esp + 0x5c], 0 */ ST8((uint32_t)(esp + 0x5cu), 0x0u);
  /* 64a8a2 mov dword ptr [esp + 0x2c], 0x87e680 */ ST32((uint32_t)(esp + 0x2cu), 0x87e680u);
  /* 64a8aa call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x64a8afu); f_8221d6(c); RC_CHECKRET(0x64a8afu, 0x8221d6u, 0x64a8afu); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_64a8af:
  /* 64a8af push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64a8b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a8b1 mov ebx, eax */ ebx = eax;
  /* 64a8b3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a8b4 lea ecx, [esp + 0x6c] */ ecx = (uint32_t)(esp + 0x6cu);
  /* 64a8b8 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 64a8bc call 0x649540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14714)) { c->esp -= 4; ST32(c->esp, 0x64a8c1u); f_649540(c); RC_CHECKRET(0x64a8c1u, 0x649540u, 0x64a8c1u); } else rc_native(c, 0x649540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64a8c1 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 64a8c3 mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64a8c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a8c8 je 0x64a8cf */ if (zf) { goto L_64a8cf; }
  /* 64a8ca mov edi, dword ptr [ebx + 8] */ edi = LD32((uint32_t)(ebx + 0x8u));
  /* 64a8cd jmp 0x64a8e8 */ goto L_64a8e8;
L_64a8cf:
  /* 64a8cf mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 64a8d2 mov cl, byte ptr [edx + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x15u))) & 0xffu) << 0);
  /* 64a8d5 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a8d7 je 0x64a8dd */ if (zf) { goto L_64a8dd; }
  /* 64a8d9 mov edi, eax */ edi = eax;
  /* 64a8db jmp 0x64a8e8 */ goto L_64a8e8;
L_64a8dd:
  /* 64a8dd mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 64a8e1 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a8e3 mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 64a8e6 jne 0x64a956 */ if (!zf) { goto L_64a956; }
L_64a8e8:
  /* 64a8e8 mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 64a8eb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a8ed mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 64a8f0 jne 0x64a8f5 */ if (!zf) { goto L_64a8f5; }
  /* 64a8f2 mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
L_64a8f5:
  /* 64a8f5 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 64a8f8 cmp dword ptr [eax + 4], ebx */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a8fb jne 0x64a902 */ if (!zf) { goto L_64a902; }
  /* 64a8fd mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 64a900 jmp 0x64a90d */ goto L_64a90d;
L_64a902:
  /* 64a902 cmp dword ptr [esi], ebx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a904 jne 0x64a90a */ if (!zf) { goto L_64a90a; }
  /* 64a906 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 64a908 jmp 0x64a90d */ goto L_64a90d;
L_64a90a:
  /* 64a90a mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
L_64a90d:
  /* 64a90d mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 64a910 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 64a912 cmp eax, dword ptr [esp + 0x10] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a916 jne 0x64a92e */ if (!zf) { goto L_64a92e; }
  /* 64a918 mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 64a91b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a91d je 0x64a923 */ if (zf) { goto L_64a923; }
  /* 64a91f mov eax, esi */ eax = esi;
  /* 64a921 jmp 0x64a92c */ goto L_64a92c;
L_64a923:
  /* 64a923 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a924 call 0x6da7f0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19021)) { c->esp -= 4; ST32(c->esp, 0x64a929u); fi_6da7f0(c); RC_CHECKRET(0x64a929u, 0x6da7f0u, 0x64a929u); } else rc_native(c, 0x6da7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64a929 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64a92c:
  /* 64a92c mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
L_64a92e:
  /* 64a92e mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 64a931 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 64a935 cmp dword ptr [ebx + 8], ecx */ { uint32_t A = (uint32_t)(ebx + 0x8u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a938 jne 0x64a9ae */ if (!zf) { goto L_64a9ae; }
  /* 64a93a mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 64a93d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a93f je 0x64a948 */ if (zf) { goto L_64a948; }
  /* 64a941 mov eax, esi */ eax = esi;
  /* 64a943 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 64a946 jmp 0x64a9ae */ goto L_64a9ae;
L_64a948:
  /* 64a948 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64a949 call 0x560ac0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(9472)) { c->esp -= 4; ST32(c->esp, 0x64a94eu); fi_560ac0(c); RC_CHECKRET(0x64a94eu, 0x560ac0u, 0x64a94eu); } else rc_native(c, 0x560ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64a94e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64a951 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 64a954 jmp 0x64a9ae */ goto L_64a9ae;
L_64a956:
  /* 64a956 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 64a959 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 64a95b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 64a95d cmp ecx, dword ptr [ebx + 8] */ { uint32_t a = ecx, b = LD32((uint32_t)(ebx + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a960 jne 0x64a966 */ if (!zf) { goto L_64a966; }
  /* 64a962 mov esi, ecx */ esi = ecx;
  /* 64a964 jmp 0x64a981 */ goto L_64a981;
L_64a966:
  /* 64a966 mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 64a969 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a96b mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 64a96e jne 0x64a973 */ if (!zf) { goto L_64a973; }
  /* 64a970 mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
L_64a973:
  /* 64a973 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 64a975 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 64a978 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 64a97b mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 64a97e mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
L_64a981:
  /* 64a981 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 64a984 cmp dword ptr [eax + 4], ebx */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a987 jne 0x64a98e */ if (!zf) { goto L_64a98e; }
  /* 64a989 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 64a98c jmp 0x64a99c */ goto L_64a99c;
L_64a98e:
  /* 64a98e mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 64a991 cmp dword ptr [eax], ebx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a993 jne 0x64a999 */ if (!zf) { goto L_64a999; }
  /* 64a995 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64a997 jmp 0x64a99c */ goto L_64a99c;
L_64a999:
  /* 64a999 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_64a99c:
  /* 64a99c mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 64a99f mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 64a9a2 mov dl, byte ptr [ebx + 0x14] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x14u))) & 0xffu) << 0);
  /* 64a9a5 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 64a9a8 mov byte ptr [ecx + 0x14], dl */ ST8((uint32_t)(ecx + 0x14u), (edx & 0xffu));
  /* 64a9ab mov byte ptr [ebx + 0x14], al */ ST8((uint32_t)(ebx + 0x14u), (eax & 0xffu));
L_64a9ae:
  /* 64a9ae mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64a9b2 mov cl, byte ptr [eax + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x14u))) & 0xffu) << 0);
  /* 64a9b5 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 64a9b7 cmp cl, bl */ { uint32_t a = (ecx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a9b9 jne 0x64aac1 */ if (!zf) { goto L_64aac1; }
  /* 64a9bf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 64a9c2 cmp edi, dword ptr [ecx + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(ecx + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a9c5 je 0x64aabe */ if (zf) { goto L_64aabe; }
  /* 64a9cb jmp 0x64a9d0 */ goto L_64a9d0;
L_64a9d0:
  /* 64a9d0 cmp byte ptr [edi + 0x14], bl */ { uint32_t A = (uint32_t)(edi + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a9d3 jne 0x64aabe */ if (!zf) { goto L_64aabe; }
  /* 64a9d9 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64a9db cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64a9dd jne 0x64aa46 */ if (!zf) { goto L_64aa46; }
  /* 64a9df mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64a9e2 mov cl, byte ptr [eax + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x14u))) & 0xffu) << 0);
  /* 64a9e5 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64a9e7 jne 0x64a9fb */ if (!zf) { goto L_64a9fb; }
  /* 64a9e9 mov byte ptr [eax + 0x14], bl */ ST8((uint32_t)(eax + 0x14u), (ebx & 0xffu));
  /* 64a9ec push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64a9ed mov ecx, ebp */ ecx = ebp;
  /* 64a9ef mov byte ptr [esi + 0x14], 0 */ ST8((uint32_t)(esi + 0x14u), 0x0u);
  /* 64a9f3 call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x64a9f8u); f_5e2e90(c); RC_CHECKRET(0x64a9f8u, 0x5e2e90u, 0x64a9f8u); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64a9f8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
L_64a9fb:
  /* 64a9fb mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64a9fe test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa00 jne 0x64aa78 */ if (!zf) { goto L_64aa78; }
  /* 64aa02 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64aa04 cmp byte ptr [edx + 0x14], bl */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa07 jne 0x64aa11 */ if (!zf) { goto L_64aa11; }
  /* 64aa09 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 64aa0c cmp byte ptr [ecx + 0x14], bl */ { uint32_t A = (uint32_t)(ecx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa0f je 0x64aa74 */ if (zf) { goto L_64aa74; }
L_64aa11:
  /* 64aa11 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 64aa14 cmp byte ptr [ecx + 0x14], bl */ { uint32_t A = (uint32_t)(ecx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa17 jne 0x64aa2d */ if (!zf) { goto L_64aa2d; }
  /* 64aa19 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64aa1b mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 64aa1e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64aa1f mov ecx, ebp */ ecx = ebp;
  /* 64aa21 mov byte ptr [eax + 0x14], 0 */ ST8((uint32_t)(eax + 0x14u), 0x0u);
  /* 64aa25 call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x64aa2au); f_6da790(c); RC_CHECKRET(0x64aa2au, 0x6da790u, 0x64aa2au); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64aa2a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
L_64aa2d:
  /* 64aa2d mov cl, byte ptr [esi + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x14u))) & 0xffu) << 0);
  /* 64aa30 mov byte ptr [eax + 0x14], cl */ ST8((uint32_t)(eax + 0x14u), (ecx & 0xffu));
  /* 64aa33 mov byte ptr [esi + 0x14], bl */ ST8((uint32_t)(esi + 0x14u), (ebx & 0xffu));
  /* 64aa36 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 64aa39 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64aa3a mov ecx, ebp */ ecx = ebp;
  /* 64aa3c mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 64aa3f call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x64aa44u); f_5e2e90(c); RC_CHECKRET(0x64aa44u, 0x5e2e90u, 0x64aa44u); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64aa44 jmp 0x64aabe */ goto L_64aabe;
L_64aa46:
  /* 64aa46 mov cl, byte ptr [eax + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x14u))) & 0xffu) << 0);
  /* 64aa49 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa4b jne 0x64aa5e */ if (!zf) { goto L_64aa5e; }
  /* 64aa4d mov byte ptr [eax + 0x14], bl */ ST8((uint32_t)(eax + 0x14u), (ebx & 0xffu));
  /* 64aa50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64aa51 mov ecx, ebp */ ecx = ebp;
  /* 64aa53 mov byte ptr [esi + 0x14], 0 */ ST8((uint32_t)(esi + 0x14u), 0x0u);
  /* 64aa57 call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x64aa5cu); f_6da790(c); RC_CHECKRET(0x64aa5cu, 0x6da790u, 0x64aa5cu); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64aa5c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_64aa5e:
  /* 64aa5e mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64aa61 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa63 jne 0x64aa78 */ if (!zf) { goto L_64aa78; }
  /* 64aa65 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 64aa68 cmp byte ptr [edx + 0x14], bl */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa6b jne 0x64aa8d */ if (!zf) { goto L_64aa8d; }
  /* 64aa6d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64aa6f cmp byte ptr [ecx + 0x14], bl */ { uint32_t A = (uint32_t)(ecx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa72 jne 0x64aa8d */ if (!zf) { goto L_64aa8d; }
L_64aa74:
  /* 64aa74 mov byte ptr [eax + 0x14], 0 */ ST8((uint32_t)(eax + 0x14u), 0x0u);
L_64aa78:
  /* 64aa78 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 64aa7b mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 64aa7e mov edi, esi */ edi = esi;
  /* 64aa80 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aa82 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 64aa85 jne 0x64a9d0 */ if (!zf) { BARRIER; goto L_64a9d0; }
  /* 64aa8b jmp 0x64aabe */ goto L_64aabe;
L_64aa8d:
  /* 64aa8d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64aa8f cmp byte ptr [ecx + 0x14], bl */ { uint32_t A = (uint32_t)(ecx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64aa92 jne 0x64aaa8 */ if (!zf) { goto L_64aaa8; }
  /* 64aa94 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 64aa97 mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 64aa9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64aa9b mov ecx, ebp */ ecx = ebp;
  /* 64aa9d mov byte ptr [eax + 0x14], 0 */ ST8((uint32_t)(eax + 0x14u), 0x0u);
  /* 64aaa1 call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x64aaa6u); f_5e2e90(c); RC_CHECKRET(0x64aaa6u, 0x5e2e90u, 0x64aaa6u); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64aaa6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_64aaa8:
  /* 64aaa8 mov cl, byte ptr [esi + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x14u))) & 0xffu) << 0);
  /* 64aaab mov byte ptr [eax + 0x14], cl */ ST8((uint32_t)(eax + 0x14u), (ecx & 0xffu));
  /* 64aaae mov byte ptr [esi + 0x14], bl */ ST8((uint32_t)(esi + 0x14u), (ebx & 0xffu));
  /* 64aab1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64aab3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64aab4 mov ecx, ebp */ ecx = ebp;
  /* 64aab6 mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 64aab9 call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x64aabeu); f_6da790(c); RC_CHECKRET(0x64aabeu, 0x6da790u, 0x64aabeu); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_64aabe:
  /* 64aabe mov byte ptr [edi + 0x14], bl */ ST8((uint32_t)(edi + 0x14u), (ebx & 0xffu));
L_64aac1:
  /* 64aac1 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64aac5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64aac6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64aacbu); f_82207c(c); RC_CHECKRET(0x64aacbu, 0x82207cu, 0x64aacbu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64aacb;
L_64aacb:
  /* 64aacb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 64aace add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64aad1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aad3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64aad4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64aad5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64aad6 jbe 0x64aadc */ if ((cf|zf)) { goto L_64aadc; }
  /* 64aad8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64aad9 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
L_64aadc:
  /* 64aadc mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 64aae0 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 64aae4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64aae6 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 64aaea pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64aaeb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64aaf2 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64aaf5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x64a830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64ab00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14799);
  /* 64ab00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ab01 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 64ab04 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 64ab07 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ab08 mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64ab0b test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ab0d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ab0e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64ab0f mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 64ab13 jne 0x64ab2c */ if (!zf) { goto L_64ab2c; }
  /* 64ab15 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
L_64ab17:
  /* 64ab17 cmp dword ptr [eax + 0xc], esi */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ab1a jae 0x64ab21 */ if (!cf) { goto L_64ab21; }
  /* 64ab1c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64ab1f jmp 0x64ab25 */ goto L_64ab25;
L_64ab21:
  /* 64ab21 mov edx, eax */ edx = eax;
  /* 64ab23 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
L_64ab25:
  /* 64ab25 mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64ab28 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ab2a je 0x64ab17 */ if (zf) { BARRIER; goto L_64ab17; }
L_64ab2c:
  /* 64ab2c mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 64ab2f cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ab31 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 64ab35 je 0x64ab51 */ if (zf) { goto L_64ab51; }
  /* 64ab37 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 64ab39 cmp ecx, dword ptr [edx + 0xc] */ { uint32_t a = ecx, b = LD32((uint32_t)(edx + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ab3c jb 0x64ab51 */ if (cf) { goto L_64ab51; }
  /* 64ab3e lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 64ab42 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64ab44 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64ab48 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64ab49 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ab4a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64ab4c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64ab4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64ab4e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64ab00u); RC_RETCHK(ebp, 0x64ab00u); RC_RETCHK(esi, 0x64ab00u); RC_RETCHK(edi, 0x64ab00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_64ab51:
  /* 64ab51 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 64ab55 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 64ab59 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64ab5b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64ab5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64ab60 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ab61 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64ab63 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64ab64 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64ab65 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64ab00u); RC_RETCHK(ebp, 0x64ab00u); RC_RETCHK(esi, 0x64ab00u); RC_RETCHK(edi, 0x64ab00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64ab70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14800);
  /* 64ab70 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ab71 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 64ab75 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ab76 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 64ab7a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64ab7b mov edi, ecx */ edi = ecx;
  /* 64ab7d mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ab80 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ab82 jne 0x64abbc */ if (!zf) { goto L_64abbc; }
  /* 64ab84 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ab86 jne 0x64abbc */ if (!zf) { goto L_64abbc; }
  /* 64ab88 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 64ab8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ab8c mov ecx, edi */ ecx = edi;
  /* 64ab8e call 0x64a390 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14785)) { c->esp -= 4; ST32(c->esp, 0x64ab93u); f_64a390(c); RC_CHECKRET(0x64ab93u, 0x64a390u, 0x64ab93u); } else rc_native(c, 0x64a390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 64ab93 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ab96 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 64ab99 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ab9c mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 64aba3 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 64aba5 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64aba8 mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 64abab mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 64abae mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 64abb0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64abb4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64abb5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64abb6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64abb8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64abb9 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x64ab70u); RC_RETCHK(esi, 0x64ab70u); RC_RETCHK(edi, 0x64ab70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64abbc:
  /* 64abbc cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64abbe je 0x64ac1b */ if (zf) { goto L_64ac1b; }
L_64abc0:
  /* 64abc0 mov al, byte ptr [esi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x15u))) & 0xffu) << 0);
  /* 64abc3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64abc5 mov ecx, esi */ ecx = esi;
  /* 64abc7 jne 0x64ac0a */ if (!zf) { goto L_64ac0a; }
  /* 64abc9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64abcc mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64abcf test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64abd1 jne 0x64abed */ if (!zf) { goto L_64abed; }
  /* 64abd3 mov esi, eax */ esi = eax;
  /* 64abd5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64abd7 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64abda test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64abdc jne 0x64ac0a */ if (!zf) { goto L_64ac0a; }
  /* 64abde mov edi, edi */ edi = edi;
L_64abe0:
  /* 64abe0 mov esi, eax */ esi = eax;
  /* 64abe2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64abe4 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64abe7 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64abe9 je 0x64abe0 */ if (zf) { BARRIER; goto L_64abe0; }
  /* 64abeb jmp 0x64ac0a */ goto L_64ac0a;
L_64abed:
  /* 64abed mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64abf0 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64abf3 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64abf5 jne 0x64ac08 */ if (!zf) { goto L_64ac08; }
L_64abf7:
  /* 64abf7 cmp esi, dword ptr [eax + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64abfa jne 0x64ac08 */ if (!zf) { goto L_64ac08; }
  /* 64abfc mov esi, eax */ esi = eax;
  /* 64abfe mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 64ac01 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64ac04 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ac06 je 0x64abf7 */ if (zf) { BARRIER; goto L_64abf7; }
L_64ac08:
  /* 64ac08 mov esi, eax */ esi = eax;
L_64ac0a:
  /* 64ac0a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ac0b lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 64ac0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ac10 mov ecx, edi */ ecx = edi;
  /* 64ac12 call 0x64a830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(14798)) { c->esp -= 4; ST32(c->esp, 0x64ac17u); f_64a830(c); RC_CHECKRET(0x64ac17u, 0x64a830u, 0x64ac17u); } else rc_native(c, 0x64a830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 64ac17 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ac19 jne 0x64abc0 */ if (!zf) { BARRIER; goto L_64abc0; }
L_64ac1b:
  /* 64ac1b mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64ac1f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64ac20 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 64ac22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ac23 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64ac24 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x64ab70u); RC_RETCHK(esi, 0x64ab70u); RC_RETCHK(edi, 0x64ab70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64ac30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14801);
  /* 64ac30 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 64ac33 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 64ac36 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ac37 mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64ac3a test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ac3c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ac3d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64ac3e mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 64ac42 jne 0x64ac5b */ if (!zf) { goto L_64ac5b; }
  /* 64ac44 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
L_64ac46:
  /* 64ac46 cmp esi, dword ptr [eax + 0xc] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ac49 jae 0x64ac51 */ if (!cf) { goto L_64ac51; }
  /* 64ac4b mov edx, eax */ edx = eax;
  /* 64ac4d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 64ac4f jmp 0x64ac54 */ goto L_64ac54;
L_64ac51:
  /* 64ac51 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
L_64ac54:
  /* 64ac54 mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64ac57 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ac59 je 0x64ac46 */ if (zf) { BARRIER; goto L_64ac46; }
L_64ac5b:
  /* 64ac5b mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 64ac5e mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 64ac61 mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64ac64 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ac66 jne 0x64ac85 */ if (!zf) { goto L_64ac85; }
  /* 64ac68 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 64ac6a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_64ac70:
  /* 64ac70 cmp dword ptr [eax + 0xc], esi */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ac73 jae 0x64ac7a */ if (!cf) { goto L_64ac7a; }
  /* 64ac75 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64ac78 jmp 0x64ac7e */ goto L_64ac7e;
L_64ac7a:
  /* 64ac7a mov ecx, eax */ ecx = eax;
  /* 64ac7c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
L_64ac7e:
  /* 64ac7e mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64ac81 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ac83 je 0x64ac70 */ if (zf) { BARRIER; goto L_64ac70; }
L_64ac85:
  /* 64ac85 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64ac89 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64ac8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ac8b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64ac8d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 64ac90 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64ac91 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64ac30u); RC_RETCHK(ebp, 0x64ac30u); RC_RETCHK(esi, 0x64ac30u); RC_RETCHK(edi, 0x64ac30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64aca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14802);
  /* 64aca0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64aca6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64aca8 push 0x837e52 */ { uint32_t v = 0x837e52u; esp -= 4; ST32(esp, v); }
  /* 64acad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64acae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64acb5 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64acb8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64acb9 mov edi, ecx */ edi = ecx;
  /* 64acbb cmp dword ptr [edi + 8], 0x1ffffffe */ { uint32_t A = (uint32_t)(edi + 0x8u); uint32_t a = LD32(A), b = 0x1ffffffeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64acc2 jb 0x64ad1d */ if (cf) { goto L_64ad1d; }
  /* 64acc4 push 0x88363c */ { uint32_t v = 0x88363cu; esp -= 4; ST32(esp, v); }
  /* 64acc9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 64accd call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x64acd3u); SYNC_IN; }
  /* 64acd3 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64acd7 mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 64acdf call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x64ace5u); SYNC_IN; }
  /* 64ace5 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 64ace9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64acea lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64acee mov byte ptr [esp + 0x54], 1 */ ST8((uint32_t)(esp + 0x54u), 0x1u);
  /* 64acf3 mov dword ptr [esp + 0x24], 0x86f844 */ ST32((uint32_t)(esp + 0x24u), 0x86f844u);
  /* 64acfb call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x64ad01u); SYNC_IN; }
  /* 64ad01 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 64ad06 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 64ad0a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ad0b mov byte ptr [esp + 0x58], 0 */ ST8((uint32_t)(esp + 0x58u), 0x0u);
  /* 64ad10 mov dword ptr [esp + 0x28], 0x86f84c */ ST32((uint32_t)(esp + 0x28u), 0x86f84cu);
  /* 64ad18 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x64ad1du); f_8221d6(c); RC_CHECKRET(0x64ad1du, 0x8221d6u, 0x64ad1du); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_64ad1d:
  /* 64ad1d mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 64ad21 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ad24 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ad25 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ad26 mov esi, dword ptr [esp + 0x68] */ esi = LD32((uint32_t)(esp + 0x68u));
  /* 64ad2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64ad2c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64ad2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ad2e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ad2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ad30 mov ecx, edi */ ecx = edi;
  /* 64ad32 call 0x6daed0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(19039)) { c->esp -= 4; ST32(c->esp, 0x64ad37u); f_6daed0(c); RC_CHECKRET(0x64ad37u, 0x6daed0u, 0x64ad37u); } else rc_native(c, 0x6daed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64ad37 mov ebx, dword ptr [edi + 8] */ ebx = LD32((uint32_t)(edi + 0x8u));
  /* 64ad3a mov ecx, eax */ ecx = eax;
  /* 64ad3c mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ad3f inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64ad40 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ad42 mov dword ptr [esp + 0x6c], ecx */ ST32((uint32_t)(esp + 0x6cu), ecx);
  /* 64ad46 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 64ad49 jne 0x64ad5b */ if (!zf) { goto L_64ad5b; }
  /* 64ad4b mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 64ad4e mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ad51 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64ad53 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 64ad56 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 64ad59 jmp 0x64ad7e */ goto L_64ad7e;
L_64ad5b:
  /* 64ad5b mov al, byte ptr [esp + 0x64] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x64u))) & 0xffu) << 0);
  /* 64ad5f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ad61 je 0x64ad70 */ if (zf) { goto L_64ad70; }
  /* 64ad63 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 64ad65 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ad68 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ad6a jne 0x64ad7e */ if (!zf) { goto L_64ad7e; }
  /* 64ad6c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64ad6e jmp 0x64ad7e */ goto L_64ad7e;
L_64ad70:
  /* 64ad70 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 64ad73 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ad76 cmp esi, dword ptr [eax + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ad79 jne 0x64ad7e */ if (!zf) { goto L_64ad7e; }
  /* 64ad7b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_64ad7e:
  /* 64ad7e mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 64ad81 cmp byte ptr [edx + 0x14], 0 */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ad85 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 64ad88 mov esi, ecx */ esi = ecx;
  /* 64ad8a mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 64ad8c jne 0x64ae37 */ if (!zf) { goto L_64ae37; }
  /* 64ad92 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_64ad93:
  /* 64ad93 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64ad95 mov ebp, dword ptr [ecx + 4] */ ebp = LD32((uint32_t)(ecx + 0x4u));
  /* 64ad98 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 64ad9b cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ad9d jne 0x64adef */ if (!zf) { goto L_64adef; }
  /* 64ad9f mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 64ada2 cmp byte ptr [edx + 0x14], 0 */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ada6 jne 0x64adc0 */ if (!zf) { goto L_64adc0; }
L_64ada8:
  /* 64ada8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64adaa mov byte ptr [ecx + 0x14], bl */ ST8((uint32_t)(ecx + 0x14u), (ebx & 0xffu));
  /* 64adad mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 64adb0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64adb2 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 64adb5 mov byte ptr [ecx + 0x14], 0 */ ST8((uint32_t)(ecx + 0x14u), 0x0u);
  /* 64adb9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64adbb mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 64adbe jmp 0x64ae21 */ goto L_64ae21;
L_64adc0:
  /* 64adc0 cmp esi, dword ptr [ecx + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64adc3 jne 0x64adcf */ if (!zf) { goto L_64adcf; }
  /* 64adc5 mov esi, ecx */ esi = ecx;
  /* 64adc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64adc8 mov ecx, edi */ ecx = edi;
  /* 64adca call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x64adcfu); f_5e2e90(c); RC_CHECKRET(0x64adcfu, 0x5e2e90u, 0x64adcfu); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_64adcf:
  /* 64adcf mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64add2 mov byte ptr [eax + 0x14], bl */ ST8((uint32_t)(eax + 0x14u), (ebx & 0xffu));
  /* 64add5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 64add8 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 64addb mov byte ptr [edx + 0x14], 0 */ ST8((uint32_t)(edx + 0x14u), 0x0u);
  /* 64addf mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64ade2 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 64ade5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ade6 mov ecx, edi */ ecx = edi;
  /* 64ade8 call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x64adedu); f_6da790(c); RC_CHECKRET(0x64adedu, 0x6da790u, 0x64adedu); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64aded jmp 0x64ae21 */ goto L_64ae21;
L_64adef:
  /* 64adef cmp byte ptr [edx + 0x14], 0 */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64adf3 je 0x64ada8 */ if (zf) { BARRIER; goto L_64ada8; }
  /* 64adf5 cmp esi, dword ptr [ecx] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64adf7 jne 0x64ae03 */ if (!zf) { goto L_64ae03; }
  /* 64adf9 mov esi, ecx */ esi = ecx;
  /* 64adfb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64adfc mov ecx, edi */ ecx = edi;
  /* 64adfe call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x64ae03u); f_6da790(c); RC_CHECKRET(0x64ae03u, 0x6da790u, 0x64ae03u); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_64ae03:
  /* 64ae03 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64ae06 mov byte ptr [eax + 0x14], bl */ ST8((uint32_t)(eax + 0x14u), (ebx & 0xffu));
  /* 64ae09 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 64ae0c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 64ae0f mov byte ptr [edx + 0x14], 0 */ ST8((uint32_t)(edx + 0x14u), 0x0u);
  /* 64ae13 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64ae16 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 64ae19 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ae1a mov ecx, edi */ ecx = edi;
  /* 64ae1c call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x64ae21u); f_5e2e90(c); RC_CHECKRET(0x64ae21u, 0x5e2e90u, 0x64ae21u); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_64ae21:
  /* 64ae21 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 64ae24 mov cl, byte ptr [edx + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x14u))) & 0xffu) << 0);
  /* 64ae27 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ae29 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 64ae2c je 0x64ad93 */ if (zf) { BARRIER; goto L_64ad93; }
  /* 64ae32 mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 64ae36 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_64ae37:
  /* 64ae37 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64ae3a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 64ae3d mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 64ae41 mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 64ae44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ae45 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64ae47 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 64ae4b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64ae4c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64ae4d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64ae54 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64ae57 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(edi, 0x64aca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64ae60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14803);
  /* 64ae60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ae61 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64ae65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ae66 mov esi, ecx */ esi = ecx;
  /* 64ae68 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 64ae6b test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ae6d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64ae6f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64ae70 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 64ae74 jne 0x64ae7a */ if (!zf) { goto L_64ae7a; }
  /* 64ae76 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64ae78 jmp 0x64ae82 */ goto L_64ae82;
L_64ae7a:
  /* 64ae7a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 64ae7d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64ae7f sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_64ae82:
  /* 64ae82 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 64ae86 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ae88 je 0x64b03c */ if (zf) { goto L_64b03c; }
  /* 64ae8e test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ae90 jne 0x64ae96 */ if (!zf) { goto L_64ae96; }
  /* 64ae92 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64ae94 jmp 0x64ae9e */ goto L_64ae9e;
L_64ae96:
  /* 64ae96 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64ae99 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64ae9b sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_64ae9e:
  /* 64ae9e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ae9f mov ebx, 0x3fffffff */ ebx = 0x3fffffffu;
  /* 64aea4 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64aea6 cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aea8 jae 0x64aeb1 */ if (!cf) { goto L_64aeb1; }
  /* 64aeaa mov ecx, esi */ ecx = esi;
  /* 64aeac call 0x6494c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(14713)) { c->esp -= 4; ST32(c->esp, 0x64aeb1u); f_6494c0(c); RC_CHECKRET(0x64aeb1u, 0x6494c0u, 0x64aeb1u); } else rc_native(c, 0x6494c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_64aeb1:
  /* 64aeb1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aeb3 jne 0x64aeb9 */ if (!zf) { goto L_64aeb9; }
  /* 64aeb5 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64aeb7 jmp 0x64aec1 */ goto L_64aec1;
L_64aeb9:
  /* 64aeb9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64aebc sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64aebe sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_64aec1:
  /* 64aec1 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64aec3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aec5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64aec6 jae 0x64afa4 */ if (!cf) { goto L_64afa4; }
  /* 64aecc mov ecx, eax */ ecx = eax;
  /* 64aece shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 64aed0 mov ebx, 0x3fffffff */ ebx = 0x3fffffffu;
  /* 64aed5 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64aed7 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aed9 jae 0x64aedf */ if (!cf) { goto L_64aedf; }
  /* 64aedb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64aedd jmp 0x64aee1 */ goto L_64aee1;
L_64aedf:
  /* 64aedf add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_64aee1:
  /* 64aee1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aee3 jne 0x64aee9 */ if (!zf) { goto L_64aee9; }
  /* 64aee5 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64aee7 jmp 0x64aef1 */ goto L_64aef1;
L_64aee9:
  /* 64aee9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64aeec sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64aeee sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_64aef1:
  /* 64aef1 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64aef3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aef5 jae 0x64af09 */ if (!cf) { goto L_64af09; }
  /* 64aef7 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64aef9 jne 0x64aeff */ if (!zf) { goto L_64aeff; }
  /* 64aefb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64aefd jmp 0x64af07 */ goto L_64af07;
L_64aeff:
  /* 64aeff mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64af02 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64af04 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_64af07:
  /* 64af07 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_64af09:
  /* 64af09 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64af0c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64af0d mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 64af11 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x64af16u); f_822046(c); RC_CHECKRET(0x64af16u, 0x822046u, 0x64af16u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64af16 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 64af19 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 64af1d mov edx, eax */ edx = eax;
  /* 64af1f mov eax, ebx */ eax = ebx;
  /* 64af21 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64af23 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64af26 lea ebp, [eax*4] */ ebp = (uint32_t)(eax*4);
  /* 64af2d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64af2e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64af2f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64af30 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 64af34 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x64af3au); SYNC_IN; }
  /* 64af3a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64af3d lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 64af41 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64af42 add eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64af44 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64af45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64af46 mov ecx, esi */ ecx = esi;
  /* 64af48 call 0x569fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9752)) { c->esp -= 4; ST32(c->esp, 0x64af4du); f_569fe0(c); RC_CHECKRET(0x64af4du, 0x569fe0u, 0x64af4du); } else rc_native(c, 0x569fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64af4d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64af50 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64af52 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 64af55 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 64af58 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64af59 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64af5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64af5b call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x64af61u); SYNC_IN; }
  /* 64af61 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64af64 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64af67 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64af69 jne 0x64af6f */ if (!zf) { goto L_64af6f; }
  /* 64af6b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64af6d jmp 0x64af77 */ goto L_64af77;
L_64af6f:
  /* 64af6f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64af72 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64af74 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_64af77:
  /* 64af77 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64af79 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64af7b je 0x64af86 */ if (zf) { goto L_64af86; }
  /* 64af7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64af7e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64af83u); f_82207c(c); RC_CHECKRET(0x64af83u, 0x82207cu, 0x64af83u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64af83;
L_64af86:
  /* 64af86 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64af8a mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 64af8e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64af8f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64af90 lea ecx, [eax + edi*4] */ ecx = (uint32_t)(eax + edi*4);
  /* 64af93 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64af95 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64af96 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 64af99 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 64af9c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64af9f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64afa0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64afa1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64ae60u); RC_RETCHK(edi, 0x64ae60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64afa4:
  /* 64afa4 mov ebp, dword ptr [esi + 8] */ ebp = LD32((uint32_t)(esi + 0x8u));
  /* 64afa7 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 64afab mov edx, ebp */ edx = ebp;
  /* 64afad sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64afaf sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 64afb2 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64afb4 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 64afbb mov ecx, esi */ ecx = esi;
  /* 64afbd mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 64afc1 jae 0x64b00e */ if (!cf) { goto L_64b00e; }
  /* 64afc3 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64afc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64afc6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64afc7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64afc8 call 0x567190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9691)) { c->esp -= 4; ST32(c->esp, 0x64afcdu); f_567190(c); RC_CHECKRET(0x64afcdu, 0x567190u, 0x64afcdu); } else rc_native(c, 0x567190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64afcd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64afd0 mov edx, eax */ edx = eax;
  /* 64afd2 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64afd4 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64afd8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64afd9 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 64afdc sub edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64afde push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64afdf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64afe0 mov ecx, esi */ ecx = esi;
  /* 64afe2 call 0x569fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9752)) { c->esp -= 4; ST32(c->esp, 0x64afe7u); f_569fe0(c); RC_CHECKRET(0x64afe7u, 0x569fe0u, 0x64afe7u); } else rc_native(c, 0x569fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64afe7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64afea mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 64afee add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64aff0 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 64aff3 mov esi, ecx */ esi = ecx;
  /* 64aff5 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64aff9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64affa sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64affc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64affd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64affe call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x64b003u); f_6b6bd0(c); RC_CHECKRET(0x64b003u, 0x6b6bd0u, 0x64b003u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b003 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b006 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b007 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b008 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b009 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b00a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64b00b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64ae60u); RC_RETCHK(edi, 0x64ae60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64b00e:
  /* 64b00e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b00f mov edi, ebp */ edi = ebp;
  /* 64b011 sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b013 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b014 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b015 call 0x567190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9691)) { c->esp -= 4; ST32(c->esp, 0x64b01au); f_567190(c); RC_CHECKRET(0x64b01au, 0x567190u, 0x64b01au); } else rc_native(c, 0x567190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64b01a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b01b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b01c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b01d mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64b020 call 0x48d460 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3872)) { c->esp -= 4; ST32(c->esp, 0x64b025u); f_48d460(c); RC_CHECKRET(0x64b025u, 0x48d460u, 0x64b025u); } else rc_native(c, 0x48d460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64b025 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64b029 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 64b02d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b02e add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b030 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b031 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b032 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x64b037u); f_6b6bd0(c); RC_CHECKRET(0x64b037u, 0x6b6bd0u, 0x64b037u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b037 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b03a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b03b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_64b03c:
  /* 64b03c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b03d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b03e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64b03f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64ae60u); RC_RETCHK(edi, 0x64ae60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64af83:
  /* 64af83 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_64af86;
}

void f_64b050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14804);
  /* 64b050 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 64b054 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b055 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 64b059 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b05b mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 64b05f je 0x64b082 */ if (zf) { goto L_64b082; }
  /* 64b061 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b062 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 64b066 jmp 0x64b070 */ goto L_64b070;
L_64b070:
  /* 64b070 inc dword ptr [esi] */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 64b072 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64b076 call 0x649540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14714)) { c->esp -= 4; ST32(c->esp, 0x64b07bu); f_649540(c); RC_CHECKRET(0x64b07bu, 0x649540u, 0x64b07bu); } else rc_native(c, 0x649540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64b07b cmp dword ptr [esp + 0xc], edi */ { uint32_t A = (uint32_t)(esp + 0xcu); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b07f jne 0x64b070 */ if (!zf) { BARRIER; goto L_64b070; }
  /* 64b081 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_64b082:
  /* 64b082 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b083 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x64b050u); RC_RETCHK(edi, 0x64b050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64b090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14805);
  /* 64b090 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64b094 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 64b098 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b099 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 64b09d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b09e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 64b0a2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b0a3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b0a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b0a5 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x64b0aau); f_7447c0(c); RC_CHECKRET(0x64b0aau, 0x7447c0u, 0x64b0aau); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b0aa add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b0ad ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x64b090u); RC_RETCHK(ebp, 0x64b090u); RC_RETCHK(edi, 0x64b090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_64b0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14806);
  /* 64b0b0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b0b1 mov ebp, dword ptr [esp + 8] */ ebp = LD32((uint32_t)(esp + 0x8u));
  /* 64b0b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b0b6 mov esi, ecx */ esi = ecx;
  /* 64b0b8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b0bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b0bd je 0x64b0fd */ if (zf) { goto L_64b0fd; }
  /* 64b0bf mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64b0c2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b0c3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64b0c5 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64b0c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b0c9 mov ecx, ebp */ ecx = ebp;
  /* 64b0cb call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64b0d0u); f_4208f0(c); RC_CHECKRET(0x64b0d0u, 0x4208f0u, 0x64b0d0u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64b0d0 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64b0d3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64b0d6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b0d8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b0da jle 0x64b0fc */ if ((zf|(sf!=of))) { goto L_64b0fc; }
  /* 64b0dc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b0dd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_64b0e0:
  /* 64b0e0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64b0e3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64b0e5 lea ebx, [ecx + edi*4] */ ebx = (uint32_t)(ecx + edi*4);
  /* 64b0e8 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 64b0ea mov ecx, ebp */ ecx = ebp;
  /* 64b0ec call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64b0f1u); f_4208f0(c); RC_CHECKRET(0x64b0f1u, 0x4208f0u, 0x64b0f1u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64b0f1 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 64b0f3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64b0f6 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b0f7 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b0f9 jl 0x64b0e0 */ if ((sf!=of)) { BARRIER; goto L_64b0e0; }
  /* 64b0fb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_64b0fc:
  /* 64b0fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_64b0fd:
  /* 64b0fd mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 64b100 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 64b103 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b105 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b107 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 64b109 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b10a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b10b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x64b0b0u); RC_RETCHK(esi, 0x64b0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14807);
  /* 64b110 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b111 mov ebp, ecx */ ebp = ecx;
  /* 64b113 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 64b116 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b118 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b119 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 64b11d je 0x64b182 */ if (zf) { goto L_64b182; }
  /* 64b11f mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 64b122 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b123 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64b125 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64b128 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b129 mov ecx, edi */ ecx = edi;
  /* 64b12b call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64b130u); f_4208f0(c); RC_CHECKRET(0x64b130u, 0x4208f0u, 0x64b130u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64b130 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 64b133 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 64b136 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b138 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b13a jle 0x64b181 */ if ((zf|(sf!=of))) { goto L_64b181; }
  /* 64b13c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b13d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_64b140:
  /* 64b140 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b143 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b145 lea esi, [ecx + ebx*4] */ esi = (uint32_t)(ecx + ebx*4);
  /* 64b148 push 0x4c */ { uint32_t v = 0x4cu; esp -= 4; ST32(esp, v); }
  /* 64b14a mov ecx, edi */ ecx = edi;
  /* 64b14c call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64b151u); f_4208f0(c); RC_CHECKRET(0x64b151u, 0x4208f0u, 0x64b151u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64b151 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b152 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64b154 call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x64b159u); fi_41f820(c); RC_CHECKRET(0x64b159u, 0x41f820u, 0x64b159u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64b159 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 64b15b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 64b15d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b160 call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64b163u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64b163 sub eax, 0x4c */ { uint32_t a = eax, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b166 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b167 mov ecx, edi */ ecx = edi;
  /* 64b169 call 0x41f770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(611)) { c->esp -= 4; ST32(c->esp, 0x64b16eu); fi_41f770(c); RC_CHECKRET(0x64b16eu, 0x41f770u, 0x64b16eu); } else rc_native(c, 0x41f770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 64b16e mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 64b170 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64b172 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b174 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b175 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64b178u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64b178 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 64b17b inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b17c cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b17e jl 0x64b140 */ if ((sf!=of)) { BARRIER; goto L_64b140; }
  /* 64b180 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_64b181:
  /* 64b181 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_64b182:
  /* 64b182 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 64b185 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 64b187 sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b189 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b18b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b18c mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 64b18f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b190 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x64b110u); RC_RETCHK(edi, 0x64b110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14808);
  /* 64b1a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b1a1 mov ebp, ecx */ ebp = ecx;
  /* 64b1a3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 64b1a6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b1a8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b1a9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 64b1ad je 0x64b212 */ if (zf) { goto L_64b212; }
  /* 64b1af mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 64b1b2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b1b3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64b1b5 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64b1b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b1b9 mov ecx, edi */ ecx = edi;
  /* 64b1bb call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64b1c0u); f_4208f0(c); RC_CHECKRET(0x64b1c0u, 0x4208f0u, 0x64b1c0u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64b1c0 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 64b1c3 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 64b1c6 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b1c8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b1ca jle 0x64b211 */ if ((zf|(sf!=of))) { goto L_64b211; }
  /* 64b1cc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b1cd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_64b1d0:
  /* 64b1d0 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b1d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b1d5 lea esi, [ecx + ebx*4] */ esi = (uint32_t)(ecx + ebx*4);
  /* 64b1d8 push 0x68 */ { uint32_t v = 0x68u; esp -= 4; ST32(esp, v); }
  /* 64b1da mov ecx, edi */ ecx = edi;
  /* 64b1dc call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64b1e1u); f_4208f0(c); RC_CHECKRET(0x64b1e1u, 0x4208f0u, 0x64b1e1u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64b1e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b1e2 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64b1e4 call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x64b1e9u); fi_41f820(c); RC_CHECKRET(0x64b1e9u, 0x41f820u, 0x64b1e9u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64b1e9 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 64b1eb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 64b1ed add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b1f0 call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64b1f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64b1f3 sub eax, 0x68 */ { uint32_t a = eax, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b1f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b1f7 mov ecx, edi */ ecx = edi;
  /* 64b1f9 call 0x41f770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(611)) { c->esp -= 4; ST32(c->esp, 0x64b1feu); fi_41f770(c); RC_CHECKRET(0x64b1feu, 0x41f770u, 0x64b1feu); } else rc_native(c, 0x41f770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 64b1fe mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 64b200 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64b202 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b204 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b205 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64b208u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64b208 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 64b20b inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b20c cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b20e jl 0x64b1d0 */ if ((sf!=of)) { BARRIER; goto L_64b1d0; }
  /* 64b210 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_64b211:
  /* 64b211 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_64b212:
  /* 64b212 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 64b215 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 64b217 sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b219 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b21b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b21c mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 64b21f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b220 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x64b1a0u); RC_RETCHK(edi, 0x64b1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b230(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14809);
  /* 64b230 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b233 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b234 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 64b238 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b239 mov ebp, dword ptr [esp + 0x2c] */ ebp = LD32((uint32_t)(esp + 0x2cu));
  /* 64b23d mov eax, ebp */ eax = ebp;
  /* 64b23f sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b241 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64b244 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 64b245 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b246 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b248 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b249 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64b24b lea edi, [ebx + eax*8] */ edi = (uint32_t)(ebx + eax*8);
  /* 64b24e lea eax, [ebp - 8] */ eax = (uint32_t)(ebp + 0xfffffff8u);
  /* 64b251 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b252 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b253 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b254 call 0x64a570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(14791)) { c->esp -= 4; ST32(c->esp, 0x64b259u); f_64a570(c); RC_CHECKRET(0x64b259u, 0x64a570u, 0x64b259u); } else rc_native(c, 0x64a570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64b254u); }
  /* 64b259 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b25c cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b25e mov ecx, edi */ ecx = edi;
  /* 64b260 lea esi, [edi + 8] */ esi = (uint32_t)(edi + 0x8u);
  /* 64b263 jae 0x64b284 */ if (!cf) { goto L_64b284; }
L_64b265:
  /* 64b265 fld dword ptr [ecx - 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffff8u)));
  /* 64b268 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b26a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b26c test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b26f jne 0x64b284 */ if (!zf) { goto L_64b284; }
  /* 64b271 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64b273 fcomp dword ptr [ecx - 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0xfffffff8u))); ;
  /* 64b276 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b278 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b27b jne 0x64b284 */ if (!zf) { goto L_64b284; }
  /* 64b27d add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b280 cmp ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b282 jb 0x64b265 */ if (cf) { BARRIER; goto L_64b265; }
L_64b284:
  /* 64b284 mov eax, ebp */ eax = ebp;
  /* 64b286 sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b288 add eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b28b cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 64b28c and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b28f add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b291 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64b294 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b297 jl 0x64b310 */ if ((sf!=of)) { goto L_64b310; }
  /* 64b299 lea esp, [esp] */ esp = (uint32_t)(esp);
L_64b2a0:
  /* 64b2a0 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 64b2a2 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b2a4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b2a6 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b2a9 jne 0x64b340 */ if (!zf) { goto L_64b340; }
  /* 64b2af fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64b2b1 fcomp dword ptr [esi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi))); ;
  /* 64b2b3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b2b5 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b2b8 jne 0x64b340 */ if (!zf) { goto L_64b340; }
  /* 64b2be fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 64b2c1 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b2c3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b2c5 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b2c8 jne 0x64b333 */ if (!zf) { goto L_64b333; }
  /* 64b2ca fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64b2cc fcomp dword ptr [esi + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x8u))); ;
  /* 64b2cf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b2d1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b2d4 jne 0x64b333 */ if (!zf) { goto L_64b333; }
  /* 64b2d6 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 64b2d9 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b2db fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b2dd test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b2e0 jne 0x64b338 */ if (!zf) { goto L_64b338; }
  /* 64b2e2 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64b2e4 fcomp dword ptr [esi + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x10u))); ;
  /* 64b2e7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b2e9 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b2ec jne 0x64b338 */ if (!zf) { goto L_64b338; }
  /* 64b2ee fld dword ptr [esi + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 64b2f1 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b2f3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b2f5 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b2f8 jne 0x64b33d */ if (!zf) { goto L_64b33d; }
  /* 64b2fa fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64b2fc fcomp dword ptr [esi + 0x18] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x18u))); ;
  /* 64b2ff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b301 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b304 jne 0x64b33d */ if (!zf) { goto L_64b33d; }
  /* 64b306 add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b309 lea edx, [ebp - 0x18] */ edx = (uint32_t)(ebp + 0xffffffe8u);
  /* 64b30c cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b30e jl 0x64b2a0 */ if ((sf!=of)) { BARRIER; goto L_64b2a0; }
L_64b310:
  /* 64b310 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b312 jae 0x64b340 */ if (!cf) { goto L_64b340; }
L_64b314:
  /* 64b314 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 64b316 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b318 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b31a test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b31d jne 0x64b340 */ if (!zf) { goto L_64b340; }
  /* 64b31f fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64b321 fcomp dword ptr [esi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi))); ;
  /* 64b323 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b325 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b328 jne 0x64b340 */ if (!zf) { goto L_64b340; }
  /* 64b32a add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b32d cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b32f jb 0x64b314 */ if (cf) { BARRIER; goto L_64b314; }
  /* 64b331 jmp 0x64b340 */ goto L_64b340;
L_64b333:
  /* 64b333 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b336 jmp 0x64b340 */ goto L_64b340;
L_64b338:
  /* 64b338 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b33b jmp 0x64b340 */ goto L_64b340;
L_64b33d:
  /* 64b33d add esi, 0x18 */ { uint32_t a = esi, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_64b340:
  /* 64b340 mov edx, esi */ edx = esi;
  /* 64b342 mov ebx, ecx */ ebx = ecx;
L_64b344:
  /* 64b344 cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b346 jae 0x64b38a */ if (!cf) { goto L_64b38a; }
L_64b348:
  /* 64b348 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64b34a fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 64b34c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b34e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b351 jne 0x64b383 */ if (!zf) { goto L_64b383; }
  /* 64b353 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 64b355 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b357 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b359 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b35c jne 0x64b38a */ if (!zf) { goto L_64b38a; }
  /* 64b35e mov eax, esi */ eax = esi;
  /* 64b360 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 64b363 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 64b365 mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 64b369 mov ebp, dword ptr [edx] */ ebp = LD32((uint32_t)(edx));
  /* 64b36b mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
  /* 64b36d mov ebp, dword ptr [edx + 4] */ ebp = LD32((uint32_t)(edx + 0x4u));
  /* 64b370 mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
  /* 64b373 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 64b377 mov ebp, dword ptr [esp + 0x34] */ ebp = LD32((uint32_t)(esp + 0x34u));
  /* 64b37b add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b37e mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 64b380 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
L_64b383:
  /* 64b383 add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b386 cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b388 jb 0x64b348 */ if (cf) { BARRIER; goto L_64b348; }
L_64b38a:
  /* 64b38a cmp ebx, dword ptr [esp + 0x30] */ { uint32_t a = ebx, b = LD32((uint32_t)(esp + 0x30u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b38e jbe 0x64b3df */ if ((cf|zf)) { goto L_64b3df; }
  /* 64b390 lea edi, [ebx - 8] */ edi = (uint32_t)(ebx + 0xfffffff8u);
L_64b393:
  /* 64b393 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 64b395 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b397 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b399 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b39c jne 0x64b3cd */ if (!zf) { goto L_64b3cd; }
  /* 64b39e fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 64b3a0 fcomp dword ptr [edi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edi))); ;
  /* 64b3a2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b3a4 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b3a7 jne 0x64b3db */ if (!zf) { goto L_64b3db; }
  /* 64b3a9 mov ebp, dword ptr [ecx - 4] */ ebp = LD32((uint32_t)(ecx + 0xfffffffcu));
  /* 64b3ac mov eax, dword ptr [ecx - 8] */ eax = LD32((uint32_t)(ecx + 0xfffffff8u));
  /* 64b3af sub ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b3b2 mov dword ptr [esp + 0x24], ebp */ ST32((uint32_t)(esp + 0x24u), ebp);
  /* 64b3b6 mov ebp, dword ptr [edi] */ ebp = LD32((uint32_t)(edi));
  /* 64b3b8 mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 64b3ba mov ebp, dword ptr [edi + 4] */ ebp = LD32((uint32_t)(edi + 0x4u));
  /* 64b3bd mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 64b3c0 mov ebp, dword ptr [esp + 0x34] */ ebp = LD32((uint32_t)(esp + 0x34u));
  /* 64b3c4 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 64b3c6 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64b3ca mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
L_64b3cd:
  /* 64b3cd mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 64b3d1 sub ebx, 8 */ { uint32_t a = ebx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b3d4 sub edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b3d7 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b3d9 jb 0x64b393 */ if (cf) { BARRIER; goto L_64b393; }
L_64b3db:
  /* 64b3db cmp ebx, dword ptr [esp + 0x30] */ { uint32_t a = ebx, b = LD32((uint32_t)(esp + 0x30u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_64b3df:
  /* 64b3df jne 0x64b43b */ if (!zf) { goto L_64b43b; }
  /* 64b3e1 cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b3e3 je 0x64b49e */ if (zf) { goto L_64b49e; }
  /* 64b3e9 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b3eb je 0x64b401 */ if (zf) { goto L_64b401; }
  /* 64b3ed mov ebp, dword ptr [esi] */ ebp = LD32((uint32_t)(esi));
  /* 64b3ef mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64b3f1 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 64b3f4 mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 64b3f6 mov ebp, dword ptr [esi + 4] */ ebp = LD32((uint32_t)(esi + 0x4u));
  /* 64b3f9 mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 64b3fc mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64b3fe mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
L_64b401:
  /* 64b401 mov edi, ecx */ edi = ecx;
  /* 64b403 mov ebp, dword ptr [edi] */ ebp = LD32((uint32_t)(edi));
  /* 64b405 mov dword ptr [esp + 0x10], ebp */ ST32((uint32_t)(esp + 0x10u), ebp);
  /* 64b409 mov ebp, dword ptr [edi + 4] */ ebp = LD32((uint32_t)(edi + 0x4u));
  /* 64b40c mov eax, edx */ eax = edx;
  /* 64b40e mov dword ptr [esp + 0x14], ebp */ ST32((uint32_t)(esp + 0x14u), ebp);
  /* 64b412 mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 64b414 mov dword ptr [edi], ebp */ ST32((uint32_t)(edi), ebp);
  /* 64b416 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 64b419 mov dword ptr [edi + 4], ebp */ ST32((uint32_t)(edi + 0x4u), ebp);
  /* 64b41c mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 64b420 mov ebp, dword ptr [esp + 0x34] */ ebp = LD32((uint32_t)(esp + 0x34u));
  /* 64b424 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 64b426 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 64b42a add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b42d add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b430 add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b433 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 64b436 jmp 0x64b344 */ BARRIER; goto L_64b344;
L_64b43b:
  /* 64b43b sub ebx, 8 */ { uint32_t a = ebx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b43e cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b440 jne 0x64b47e */ if (!zf) { goto L_64b47e; }
  /* 64b442 sub ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b445 cmp ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b447 je 0x64b45d */ if (zf) { goto L_64b45d; }
  /* 64b449 mov ebp, dword ptr [ecx] */ ebp = LD32((uint32_t)(ecx));
  /* 64b44b mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 64b44d mov edi, dword ptr [ebx + 4] */ edi = LD32((uint32_t)(ebx + 0x4u));
  /* 64b450 mov dword ptr [ebx], ebp */ ST32((uint32_t)(ebx), ebp);
  /* 64b452 mov ebp, dword ptr [ecx + 4] */ ebp = LD32((uint32_t)(ecx + 0x4u));
  /* 64b455 mov dword ptr [ebx + 4], ebp */ ST32((uint32_t)(ebx + 0x4u), ebp);
  /* 64b458 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 64b45a mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
L_64b45d:
  /* 64b45d mov ebp, dword ptr [esi - 8] */ ebp = LD32((uint32_t)(esi + 0xfffffff8u));
  /* 64b460 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64b462 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 64b465 sub esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b468 mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 64b46a mov ebp, dword ptr [esi + 4] */ ebp = LD32((uint32_t)(esi + 0x4u));
  /* 64b46d mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 64b470 mov ebp, dword ptr [esp + 0x34] */ ebp = LD32((uint32_t)(esp + 0x34u));
  /* 64b474 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64b476 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 64b479 jmp 0x64b344 */ BARRIER; goto L_64b344;
L_64b47e:
  /* 64b47e mov ebp, dword ptr [ebx] */ ebp = LD32((uint32_t)(ebx));
  /* 64b480 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 64b482 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 64b485 mov dword ptr [edx], ebp */ ST32((uint32_t)(edx), ebp);
  /* 64b487 mov ebp, dword ptr [ebx + 4] */ ebp = LD32((uint32_t)(ebx + 0x4u));
  /* 64b48a mov dword ptr [edx + 4], ebp */ ST32((uint32_t)(edx + 0x4u), ebp);
  /* 64b48d mov ebp, dword ptr [esp + 0x34] */ ebp = LD32((uint32_t)(esp + 0x34u));
  /* 64b491 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 64b493 mov dword ptr [ebx + 4], edi */ ST32((uint32_t)(ebx + 0x4u), edi);
  /* 64b496 add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b499 jmp 0x64b344 */ BARRIER; goto L_64b344;
L_64b49e:
  /* 64b49e mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 64b4a2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b4a3 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 64b4a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b4a7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b4a8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64b4aa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b4ab add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b4ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64b230u); RC_RETCHK(ebp, 0x64b230u); RC_RETCHK(esi, 0x64b230u); RC_RETCHK(edi, 0x64b230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b4b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14810);
  /* 64b4b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b4b1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 64b4b5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b4b6 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 64b4ba cmp ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b4bc je 0x64b525 */ if (zf) { goto L_64b525; }
  /* 64b4be push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b4bf lea esi, [ebx + 8] */ esi = (uint32_t)(ebx + 0x8u);
  /* 64b4c2 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b4c4 je 0x64b524 */ if (zf) { goto L_64b524; }
  /* 64b4c6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b4c7 lea edi, [esi + 8] */ edi = (uint32_t)(esi + 0x8u);
  /* 64b4ca lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_64b4d0:
  /* 64b4d0 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 64b4d2 fcomp dword ptr [ebx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx))); ;
  /* 64b4d4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b4d6 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b4d9 je 0x64b4ec */ if (zf) { goto L_64b4ec; }
  /* 64b4db cmp ebx, esi */ { uint32_t a = ebx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b4dd je 0x64b519 */ if (zf) { goto L_64b519; }
  /* 64b4df cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b4e1 je 0x64b519 */ if (zf) { goto L_64b519; }
  /* 64b4e3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b4e5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b4e7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b4e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b4e9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b4ea jmp 0x64b511 */ goto L_64b511;
L_64b4ec:
  /* 64b4ec mov edx, esi */ edx = esi;
  /* 64b4ee mov ecx, esi */ ecx = esi;
L_64b4f0:
  /* 64b4f0 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 64b4f2 sub ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b4f5 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 64b4f7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64b4f9 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b4fc je 0x64b502 */ if (zf) { goto L_64b502; }
  /* 64b4fe mov edx, ecx */ edx = ecx;
  /* 64b500 jmp 0x64b4f0 */ BARRIER; goto L_64b4f0;
L_64b502:
  /* 64b502 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b504 je 0x64b519 */ if (zf) { goto L_64b519; }
  /* 64b506 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b508 je 0x64b519 */ if (zf) { goto L_64b519; }
  /* 64b50a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b50c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b50e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b50f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b510 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
L_64b511:
  /* 64b511 call 0x6496d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14718)) { c->esp -= 4; ST32(c->esp, 0x64b516u); f_6496d0(c); RC_CHECKRET(0x64b516u, 0x6496d0u, 0x64b516u); } else rc_native(c, 0x6496d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x64b511u); }
  /* 64b516 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64b519:
  /* 64b519 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b51c add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b51f cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b521 jne 0x64b4d0 */ if (!zf) { BARRIER; goto L_64b4d0; }
  /* 64b523 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_64b524:
  /* 64b524 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_64b525:
  /* 64b525 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b526 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b527 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64b4b0u); RC_RETCHK(ebp, 0x64b4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14811);
  /* 64b530 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64b532 push 0x837e70 */ { uint32_t v = 0x837e70u; esp -= 4; ST32(esp, v); }
  /* 64b537 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64b53d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b53e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64b545 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b546 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b547 mov esi, ecx */ esi = ecx;
  /* 64b549 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 64b54d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 64b555 call 0x6b7ab0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18154)) { c->esp -= 4; ST32(c->esp, 0x64b55au); f_6b7ab0(c); RC_CHECKRET(0x64b55au, 0x6b7ab0u, 0x64b55au); } else rc_native(c, 0x6b7ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64b55a mov ecx, esi */ ecx = esi;
  /* 64b55c mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 64b564 call 0x6b7ab0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18154)) { c->esp -= 4; ST32(c->esp, 0x64b569u); f_6b7ab0(c); RC_CHECKRET(0x64b569u, 0x6b7ab0u, 0x64b569u); } else rc_native(c, 0x6b7ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64b569 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b56b mov ecx, esi */ ecx = esi;
  /* 64b56d mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 64b575 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64b57au); fi_41f890(c); RC_CHECKRET(0x64b57au, 0x41f890u, 0x64b57au); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64b57a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64b57e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b57f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64b586 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b589 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64b530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14812);
  /* 64b590 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b591 mov esi, ecx */ esi = ecx;
  /* 64b593 call 0x632cf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14462)) { c->esp -= 4; ST32(c->esp, 0x64b598u); f_632cf0(c); RC_CHECKRET(0x64b598u, 0x632cf0u, 0x64b598u); } else rc_native(c, 0x632cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64b598 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b59d je 0x64b5c5 */ if (zf) { goto L_64b5c5; }
  /* 64b59f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64b5a4u); fi_439820(c); RC_CHECKRET(0x64b5a4u, 0x439820u, 0x64b5a4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64b5a4 cmp eax, 0x1a0 */ { uint32_t a = eax, b = 0x1a0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b5a9 jae 0x64b5ba */ if (!cf) { goto L_64b5ba; }
  /* 64b5ab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b5ac call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64b5b1u); f_82207c(c); RC_CHECKRET(0x64b5b1u, 0x82207cu, 0x64b5b1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64b5b1;
L_64b5ba:
  /* 64b5ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b5bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b5bd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64b5c2u); f_59dca0(c); RC_CHECKRET(0x64b5c2u, 0x59dca0u, 0x64b5c2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64b5c2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64b5c5:
  /* 64b5c5 mov eax, esi */ eax = esi;
  /* 64b5c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b5c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64b590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64b5b1:
  /* 64b5b1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b5b4 mov eax, esi */ eax = esi;
  /* 64b5b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b5b7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64b590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14813);
  /* 64b5d0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b5d3 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64b5d7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b5d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b5d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b5da mov esi, ecx */ esi = ecx;
  /* 64b5dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b5dd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64b5e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b5e2 mov ecx, esi */ ecx = esi;
  /* 64b5e4 call 0x64ac30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14801)) { c->esp -= 4; ST32(c->esp, 0x64b5e9u); f_64ac30(c); RC_CHECKRET(0x64b5e9u, 0x64ac30u, 0x64b5e9u); } else rc_native(c, 0x64ac30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64b5e9 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 64b5ed mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 64b5f1 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 64b5f5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b5f6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b5f7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b5f8 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 64b600 call 0x64b050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(14804)) { c->esp -= 4; ST32(c->esp, 0x64b605u); f_64b050(c); RC_CHECKRET(0x64b605u, 0x64b050u, 0x64b605u); } else rc_native(c, 0x64b050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 64b605 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b608 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b609 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b60a lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 64b60e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b60f mov ecx, esi */ ecx = esi;
  /* 64b611 call 0x64ab70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14800)) { c->esp -= 4; ST32(c->esp, 0x64b616u); f_64ab70(c); RC_CHECKRET(0x64b616u, 0x64ab70u, 0x64b616u); } else rc_native(c, 0x64ab70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 64b616 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 64b61a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b61b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b61c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b61d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b620 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64b5d0u); RC_RETCHK(esi, 0x64b5d0u); RC_RETCHK(edi, 0x64b5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14814);
  /* 64b630 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b631 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b632 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 64b636 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b637 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b638 mov edi, ecx */ edi = ecx;
  /* 64b63a mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 64b63d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64b640 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64b643 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b645 mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 64b647 mov byte ptr [esp + 0xc], cl */ ST8((uint32_t)(esp + 0xcu), (ecx & 0xffu));
  /* 64b64b jne 0x64b66d */ if (!zf) { goto L_64b66d; }
  /* 64b64d mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
L_64b650:
  /* 64b650 cmp edx, dword ptr [eax + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b653 setb cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(cf) & 0xffu) << 0);
  /* 64b656 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b658 mov esi, eax */ esi = eax;
  /* 64b65a mov byte ptr [esp + 0xc], cl */ ST8((uint32_t)(esp + 0xcu), (ecx & 0xffu));
  /* 64b65e je 0x64b664 */ if (zf) { goto L_64b664; }
  /* 64b660 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 64b662 jmp 0x64b667 */ goto L_64b667;
L_64b664:
  /* 64b664 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
L_64b667:
  /* 64b667 cmp byte ptr [eax + 0x15], 0 */ { uint32_t A = (uint32_t)(eax + 0x15u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b66b je 0x64b650 */ if (zf) { BARRIER; goto L_64b650; }
L_64b66d:
  /* 64b66d test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64b66f mov edx, esi */ edx = esi;
  /* 64b671 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 64b675 je 0x64b6aa */ if (zf) { goto L_64b6aa; }
  /* 64b677 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64b67a cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b67c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 64b680 jne 0x64b6a1 */ if (!zf) { goto L_64b6a1; }
  /* 64b682 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b683 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b684 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64b686 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b687 mov ecx, edi */ ecx = edi;
  /* 64b689 call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64b68eu); f_64aca0(c); RC_CHECKRET(0x64b68eu, 0x64aca0u, 0x64b68eu); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64b68e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64b690 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64b694 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b695 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b696 mov byte ptr [eax + 4], 1 */ ST8((uint32_t)(eax + 0x4u), 0x1u);
  /* 64b69a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64b69c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b69d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64b69e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x64b630u); RC_RETCHK(esi, 0x64b630u); RC_RETCHK(edi, 0x64b630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64b6a1:
  /* 64b6a1 call 0x503070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7068)) { c->esp -= 4; ST32(c->esp, 0x64b6a6u); f_503070(c); RC_CHECKRET(0x64b6a6u, 0x503070u, 0x64b6a6u); } else rc_native(c, 0x503070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64b6a6 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
L_64b6aa:
  /* 64b6aa mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 64b6ad cmp eax, dword ptr [ebp] */ { uint32_t a = eax, b = LD32((uint32_t)(ebp)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b6b0 jae 0x64b6d8 */ if (!cf) { goto L_64b6d8; }
  /* 64b6b2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 64b6b6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b6b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b6b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b6b9 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 64b6bd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b6be mov ecx, edi */ ecx = edi;
  /* 64b6c0 call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64b6c5u); f_64aca0(c); RC_CHECKRET(0x64b6c5u, 0x64aca0u, 0x64b6c5u); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64b6c5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64b6c7 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64b6cb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b6cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b6cd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64b6cf mov byte ptr [eax + 4], 1 */ ST8((uint32_t)(eax + 0x4u), 0x1u);
  /* 64b6d3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b6d4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64b6d5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x64b630u); RC_RETCHK(esi, 0x64b630u); RC_RETCHK(edi, 0x64b630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64b6d8:
  /* 64b6d8 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64b6dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b6dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b6de mov byte ptr [eax + 4], 0 */ ST8((uint32_t)(eax + 0x4u), 0x0u);
  /* 64b6e2 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64b6e4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b6e5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64b6e6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x64b630u); RC_RETCHK(esi, 0x64b630u); RC_RETCHK(edi, 0x64b630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14815);
  /* 64b6f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b6f1 mov ebp, esp */ ebp = esp;
  /* 64b6f3 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64b6f5 push 0x837e80 */ { uint32_t v = 0x837e80u; esp -= 4; ST32(esp, v); }
  /* 64b6fa mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64b700 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b701 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64b708 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b70b mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 64b70e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b70f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b710 mov esi, ecx */ esi = ecx;
  /* 64b712 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 64b715 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b717 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64b719 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b71a mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 64b71d mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 64b720 jne 0x64b726 */ if (!zf) { goto L_64b726; }
  /* 64b722 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b724 jmp 0x64b72e */ goto L_64b72e;
L_64b726:
  /* 64b726 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 64b729 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b72b sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_64b72e:
  /* 64b72e mov ebx, dword ptr [ebp + 0xc] */ ebx = LD32((uint32_t)(ebp + 0xcu));
  /* 64b731 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b733 je 0x64b91a */ if (zf) { goto L_64b91a; }
  /* 64b739 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b73b jne 0x64b741 */ if (!zf) { goto L_64b741; }
  /* 64b73d xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b73f jmp 0x64b749 */ goto L_64b749;
L_64b741:
  /* 64b741 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64b744 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b746 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_64b749:
  /* 64b749 mov edi, 0x3fffffff */ edi = 0x3fffffffu;
  /* 64b74e sub edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b750 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b752 jae 0x64b75b */ if (!cf) { goto L_64b75b; }
  /* 64b754 mov ecx, esi */ ecx = esi;
  /* 64b756 call 0x6494c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(14713)) { c->esp -= 4; ST32(c->esp, 0x64b75bu); f_6494c0(c); RC_CHECKRET(0x64b75bu, 0x6494c0u, 0x64b75bu); } else rc_native(c, 0x6494c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_64b75b:
  /* 64b75b test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b75d jne 0x64b763 */ if (!zf) { goto L_64b763; }
  /* 64b75f xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b761 jmp 0x64b76b */ goto L_64b76b;
L_64b763:
  /* 64b763 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64b766 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b768 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_64b76b:
  /* 64b76b add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b76d cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b76f jae 0x64b86d */ if (!cf) { goto L_64b86d; }
  /* 64b775 mov ecx, eax */ ecx = eax;
  /* 64b777 shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 64b779 mov edi, 0x3fffffff */ edi = 0x3fffffffu;
  /* 64b77e sub edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b780 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b782 jae 0x64b788 */ if (!cf) { goto L_64b788; }
  /* 64b784 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b786 jmp 0x64b78a */ goto L_64b78a;
L_64b788:
  /* 64b788 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_64b78a:
  /* 64b78a test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b78c jne 0x64b792 */ if (!zf) { goto L_64b792; }
  /* 64b78e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b790 jmp 0x64b79a */ goto L_64b79a;
L_64b792:
  /* 64b792 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64b795 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b797 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_64b79a:
  /* 64b79a add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b79c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b79e jae 0x64b7b2 */ if (!cf) { goto L_64b7b2; }
  /* 64b7a0 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b7a2 jne 0x64b7a8 */ if (!zf) { goto L_64b7a8; }
  /* 64b7a4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b7a6 jmp 0x64b7b0 */ goto L_64b7b0;
L_64b7a8:
  /* 64b7a8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b7ab sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b7ad sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_64b7b0:
  /* 64b7b0 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_64b7b2:
  /* 64b7b2 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64b7b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b7b6 mov dword ptr [ebp - 0x14], eax */ ST32((uint32_t)(ebp + 0xffffffecu), eax);
  /* 64b7b9 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x64b7beu); f_822046(c); RC_CHECKRET(0x64b7beu, 0x822046u, 0x64b7beu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64b7be mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b7c1 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b7c4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b7c5 mov edi, eax */ edi = eax;
  /* 64b7c7 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64b7ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b7cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b7cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b7cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b7ce mov dword ptr [ebp - 0x18], edi */ ST32((uint32_t)(ebp + 0xffffffe8u), edi);
  /* 64b7d1 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 64b7d8 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x64b7ddu); f_7447c0(c); RC_CHECKRET(0x64b7ddu, 0x7447c0u, 0x64b7ddu); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b7dd mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b7e0 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b7e3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b7e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b7e5 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 64b7e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b7e9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b7ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b7eb mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 64b7ee call 0x5053f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7178)) { c->esp -= 4; ST32(c->esp, 0x64b7f3u); f_5053f0(c); RC_CHECKRET(0x64b7f3u, 0x5053f0u, 0x64b7f3u); } else rc_native(c, 0x5053f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b7f3 mov edx, dword ptr [ebp + 0xc] */ edx = LD32((uint32_t)(ebp + 0xcu));
  /* 64b7f6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64b7f9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b7fc lea eax, [edx + ebx*4] */ eax = (uint32_t)(edx + ebx*4);
  /* 64b7ff mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b802 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b803 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b804 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b805 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 64b808 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b809 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b80a call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x64b80fu); f_7447c0(c); RC_CHECKRET(0x64b80fu, 0x7447c0u, 0x64b80fu); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b80f mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 64b812 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b815 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b817 jne 0x64b81d */ if (!zf) { goto L_64b81d; }
  /* 64b819 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b81b jmp 0x64b825 */ goto L_64b825;
L_64b81d:
  /* 64b81d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b820 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64b822 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_64b825:
  /* 64b825 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b827 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b829 je 0x64b834 */ if (zf) { goto L_64b834; }
  /* 64b82b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b82c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64b831u); f_82207c(c); RC_CHECKRET(0x64b831u, 0x82207cu, 0x64b831u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64b831;
L_64b834:
  /* 64b834 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 64b837 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b839 lea edx, [edi + ebx*4] */ edx = (uint32_t)(edi + ebx*4);
  /* 64b83c mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
  /* 64b83f mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 64b842 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 64b845 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 64b848 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64b84f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b850 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b851 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b852 mov esp, ebp */ esp = ebp;
  /* 64b854 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b855 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x64b6f0u); RC_RETCHK(ebp, 0x64b6f0u); RC_RETCHK(esi, 0x64b6f0u); RC_RETCHK(edi, 0x64b6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64b86d:
  /* 64b86d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b870 mov edi, dword ptr [ebp + 8] */ edi = LD32((uint32_t)(ebp + 0x8u));
  /* 64b873 mov ecx, eax */ ecx = eax;
  /* 64b875 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b877 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 64b87a cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b87c lea ecx, [ebx*4] */ ecx = (uint32_t)(ebx*4);
  /* 64b883 mov dword ptr [ebp + 8], ecx */ ST32((uint32_t)(ebp + 0x8u), ecx);
  /* 64b886 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b889 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b88a mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 64b88d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b88e jae 0x64b8ed */ if (!cf) { goto L_64b8ed; }
  /* 64b890 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b892 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b893 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b894 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b895 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x64b89au); f_7447c0(c); RC_CHECKRET(0x64b89au, 0x7447c0u, 0x64b89au); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b89a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b89d mov edx, eax */ edx = eax;
  /* 64b89f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b8a2 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b8a4 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 64b8a7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b8a8 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 64b8ab sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b8ad push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b8ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b8af mov ecx, esi */ ecx = esi;
  /* 64b8b1 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 64b8b8 call 0x507b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7245)) { c->esp -= 4; ST32(c->esp, 0x64b8bdu); f_507b80(c); RC_CHECKRET(0x64b8bdu, 0x507b80u, 0x64b8bdu); } else rc_native(c, 0x507b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64b8bd mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 64b8c0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 64b8c3 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b8c5 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 64b8c8 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 64b8cb mov esi, ebx */ esi = ebx;
  /* 64b8cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b8ce sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b8d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b8d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b8d2 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x64b8d7u); f_6b6bd0(c); RC_CHECKRET(0x64b8d7u, 0x6b6bd0u, 0x64b8d7u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b8d7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b8da mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 64b8dd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64b8e4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b8e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b8e6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b8e7 mov esp, ebp */ esp = ebp;
  /* 64b8e9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b8ea ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x64b6f0u); RC_RETCHK(ebp, 0x64b6f0u); RC_RETCHK(esi, 0x64b6f0u); RC_RETCHK(edi, 0x64b6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64b8ed:
  /* 64b8ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b8ee mov ebx, eax */ ebx = eax;
  /* 64b8f0 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b8f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b8f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b8f4 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x64b8f9u); f_7447c0(c); RC_CHECKRET(0x64b8f9u, 0x7447c0u, 0x64b8f9u); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b8f9 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64b8fc mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 64b8ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b900 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b901 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b902 call 0x564100 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9620)) { c->esp -= 4; ST32(c->esp, 0x64b907u); f_564100(c); RC_CHECKRET(0x64b907u, 0x564100u, 0x64b907u); } else rc_native(c, 0x564100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b907 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b90a lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 64b90d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b90e add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b910 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b911 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b912 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x64b917u); f_6b6bd0(c); RC_CHECKRET(0x64b917u, 0x6b6bd0u, 0x64b917u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b917 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64b91a:
  /* 64b91a mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 64b91d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b91e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b91f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64b926 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b927 mov esp, ebp */ esp = ebp;
  /* 64b929 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b92a ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x64b6f0u); RC_RETCHK(ebp, 0x64b6f0u); RC_RETCHK(esi, 0x64b6f0u); RC_RETCHK(edi, 0x64b6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64b831:
  /* 64b831 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_64b834;
}

void f_64b858(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14816);
  /* 64b858 mov eax, dword ptr [ebp - 0x18] */ eax = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 64b85b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b85c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64b861u); f_82207c(c); RC_CHECKRET(0x64b861u, 0x82207cu, 0x64b861u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64b861;
L_64b861:
  /* 64b861 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b864 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b866 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64b868 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x64b86du); f_8221d6(c); RC_CHECKRET(0x64b86du, 0x8221d6u, 0x64b86du); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64b86d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b870 mov edi, dword ptr [ebp + 8] */ edi = LD32((uint32_t)(ebp + 0x8u));
  /* 64b873 mov ecx, eax */ ecx = eax;
  /* 64b875 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b877 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 64b87a cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b87c lea ecx, [ebx*4] */ ecx = (uint32_t)(ebx*4);
  /* 64b883 mov dword ptr [ebp + 8], ecx */ ST32((uint32_t)(ebp + 0x8u), ecx);
  /* 64b886 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b889 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b88a mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 64b88d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b88e jae 0x64b8ed */ if (!cf) { goto L_64b8ed; }
  /* 64b890 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64b892 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b893 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b894 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b895 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x64b89au); f_7447c0(c); RC_CHECKRET(0x64b89au, 0x7447c0u, 0x64b89au); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b89a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b89d mov edx, eax */ edx = eax;
  /* 64b89f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b8a2 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b8a4 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 64b8a7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b8a8 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 64b8ab sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b8ad push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b8ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b8af mov ecx, esi */ ecx = esi;
  /* 64b8b1 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 64b8b8 call 0x507b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7245)) { c->esp -= 4; ST32(c->esp, 0x64b8bdu); f_507b80(c); RC_CHECKRET(0x64b8bdu, 0x507b80u, 0x64b8bdu); } else rc_native(c, 0x507b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64b8bd mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 64b8c0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 64b8c3 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b8c5 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 64b8c8 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 64b8cb mov esi, ebx */ esi = ebx;
  /* 64b8cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b8ce sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64b8d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b8d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b8d2 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x64b8d7u); f_6b6bd0(c); RC_CHECKRET(0x64b8d7u, 0x6b6bd0u, 0x64b8d7u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b8d7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b8da mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 64b8dd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64b8e4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b8e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b8e6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b8e7 mov esp, ebp */ esp = ebp;
  /* 64b8e9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b8ea ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64b8ed:
  /* 64b8ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b8ee mov ebx, eax */ ebx = eax;
  /* 64b8f0 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64b8f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b8f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b8f4 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x64b8f9u); f_7447c0(c); RC_CHECKRET(0x64b8f9u, 0x7447c0u, 0x64b8f9u); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b8f9 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64b8fc mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 64b8ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b900 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b901 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b902 call 0x564100 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9620)) { c->esp -= 4; ST32(c->esp, 0x64b907u); f_564100(c); RC_CHECKRET(0x64b907u, 0x564100u, 0x64b907u); } else rc_native(c, 0x564100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b907 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 64b90a lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 64b90d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b90e add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64b910 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b911 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b912 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x64b917u); f_6b6bd0(c); RC_CHECKRET(0x64b917u, 0x6b6bd0u, 0x64b917u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64b917 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b91a mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 64b91d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b91e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b91f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64b926 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64b927 mov esp, ebp */ esp = ebp;
  /* 64b929 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64b92a ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14817);
  /* 64b930 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64b932 push 0x838168 */ { uint32_t v = 0x838168u; esp -= 4; ST32(esp, v); }
  /* 64b937 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64b93d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b93e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64b945 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64b946 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64b94a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b94b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b94c mov esi, ecx */ esi = ecx;
  /* 64b94e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b94f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 64b953 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x64b958u); fi_420ef0(c); RC_CHECKRET(0x64b958u, 0x420ef0u, 0x64b958u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64b958 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b95b xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b95d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b95f mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 64b963 je 0x64b98d */ if (zf) { goto L_64b98d; }
  /* 64b965 cmp dword ptr [esi + 4], edi */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b968 jle 0x64b98d */ if ((zf|(sf!=of))) { goto L_64b98d; }
  /* 64b96a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b96b jmp 0x64b970 */ goto L_64b970;
L_64b970:
  /* 64b970 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64b973 mov edx, dword ptr [ecx + edi*4] */ edx = LD32((uint32_t)(ecx + edi*4));
  /* 64b976 lea ebx, [ecx + edi*4] */ ebx = (uint32_t)(ecx + edi*4);
  /* 64b979 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64b97a call 0x42a7c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(797)) { c->esp -= 4; ST32(c->esp, 0x64b97fu); f_42a7c0(c); RC_CHECKRET(0x64b97fu, 0x42a7c0u, 0x64b97fu); } else rc_native(c, 0x42a7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64b97f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b982 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 64b984 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64b987 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b988 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b98a jl 0x64b970 */ if ((sf!=of)) { BARRIER; goto L_64b970; }
  /* 64b98c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_64b98d:
  /* 64b98d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 64b991 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64b992 mov eax, esi */ eax = esi;
  /* 64b994 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64b995 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64b99c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64b99f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64b930u); RC_RETCHK(edi, 0x64b930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64b9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14818);
  /* 64b9b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b9b1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 64b9b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64b9b6 mov esi, ecx */ esi = ecx;
  /* 64b9b8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64b9bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b9bd je 0x64ba08 */ if (zf) { goto L_64ba08; }
  /* 64b9bf mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64b9c2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64b9c3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64b9c5 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64b9c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b9c9 mov ecx, ebx */ ecx = ebx;
  /* 64b9cb call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64b9d0u); f_4208f0(c); RC_CHECKRET(0x64b9d0u, 0x4208f0u, 0x64b9d0u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64b9d0 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64b9d3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64b9d6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64b9d8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64b9da jle 0x64ba07 */ if ((zf|(sf!=of))) { goto L_64ba07; }
  /* 64b9dc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64b9dd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_64b9e0:
  /* 64b9e0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64b9e3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64b9e5 lea ebp, [ecx + edi*4] */ ebp = (uint32_t)(ecx + edi*4);
  /* 64b9e8 push 0x7c */ { uint32_t v = 0x7cu; esp -= 4; ST32(esp, v); }
  /* 64b9ea mov ecx, ebx */ ecx = ebx;
  /* 64b9ec call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64b9f1u); f_4208f0(c); RC_CHECKRET(0x64b9f1u, 0x4208f0u, 0x64b9f1u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64b9f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64b9f2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64b9f3 lea ecx, [eax + 0x14] */ ecx = (uint32_t)(eax + 0x14u);
  /* 64b9f6 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 64b9f9 call 0x42a7b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(796)) { c->esp -= 4; ST32(c->esp, 0x64b9feu); f_42a7b0(c); RC_CHECKRET(0x64b9feu, 0x42a7b0u, 0x64b9feu); } else rc_native(c, 0x42a7b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 64b9fe mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64ba01 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64ba02 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ba04 jl 0x64b9e0 */ if ((sf!=of)) { BARRIER; goto L_64b9e0; }
  /* 64ba06 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_64ba07:
  /* 64ba07 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_64ba08:
  /* 64ba08 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 64ba0b mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 64ba0d sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64ba0f add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64ba11 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 64ba13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ba14 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64ba15 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64b9b0u); RC_RETCHK(esi, 0x64b9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64ba20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14819);
  /* 64ba20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ba21 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 64ba25 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64ba26 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 64ba2a sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64ba2c mov eax, esi */ eax = esi;
  /* 64ba2e sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64ba31 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ba34 jle 0x64ba6c */ if ((zf|(sf!=of))) { goto L_64ba6c; }
L_64ba36:
  /* 64ba36 mov ecx, dword ptr [edi + esi - 4] */ ecx = LD32((uint32_t)(edi + esi + 0xfffffffcu));
  /* 64ba3a mov eax, dword ptr [edi + esi - 8] */ eax = LD32((uint32_t)(edi + esi + 0xfffffff8u));
  /* 64ba3e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 64ba40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ba41 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ba42 lea eax, [esi - 8] */ eax = (uint32_t)(esi + 0xfffffff8u);
  /* 64ba45 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64ba48 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ba49 mov dword ptr [edi + esi - 8], edx */ ST32((uint32_t)(edi + esi + 0xfffffff8u), edx);
  /* 64ba4d mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 64ba50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64ba52 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64ba53 mov dword ptr [edi + esi - 4], edx */ ST32((uint32_t)(edi + esi + 0xfffffffcu), edx);
  /* 64ba57 call 0x64a180 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14777)) { c->esp -= 4; ST32(c->esp, 0x64ba5cu); f_64a180(c); RC_CHECKRET(0x64ba5cu, 0x64a180u, 0x64ba5cu); } else rc_native(c, 0x64a180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64ba5c sub esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64ba5f mov eax, esi */ eax = esi;
  /* 64ba61 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64ba64 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64ba67 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ba6a jg 0x64ba36 */ if (!(zf|(sf!=of))) { BARRIER; goto L_64ba36; }
L_64ba6c:
  /* 64ba6c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64ba6d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ba6e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64ba20u); RC_RETCHK(ebp, 0x64ba20u); RC_RETCHK(esi, 0x64ba20u); RC_RETCHK(edi, 0x64ba20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64ba70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14820);
  /* 64ba70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ba71 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ba72 mov esi, ecx */ esi = ecx;
  /* 64ba74 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64ba77 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64ba79 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ba7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ba7b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 64ba7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ba80 mov ecx, esi */ ecx = esi;
  /* 64ba82 call 0x64ab70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14800)) { c->esp -= 4; ST32(c->esp, 0x64ba87u); f_64ab70(c); RC_CHECKRET(0x64ba87u, 0x64ab70u, 0x64ba87u); } else rc_native(c, 0x64ab70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 64ba87 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 64ba8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ba8b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64ba90u); f_82207c(c); RC_CHECKRET(0x64ba90u, 0x82207cu, 0x64ba90u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64ba90;
L_64ba90:
  /* 64ba90 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64ba93 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64ba95 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64ba98 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64ba9b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ba9c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64ba9d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64ba70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64baa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14821);
  /* 64baa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64baa1 mov esi, ecx */ esi = ecx;
  /* 64baa3 call 0x6344d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14485)) { c->esp -= 4; ST32(c->esp, 0x64baa8u); f_6344d0(c); RC_CHECKRET(0x64baa8u, 0x6344d0u, 0x64baa8u); } else rc_native(c, 0x6344d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64baa8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64baad je 0x64bab8 */ if (zf) { goto L_64bab8; }
  /* 64baaf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bab0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64bab5u); f_82207c(c); RC_CHECKRET(0x64bab5u, 0x82207cu, 0x64bab5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64bab5;
L_64bab8:
  /* 64bab8 mov eax, esi */ eax = esi;
  /* 64baba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64babb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64baa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64bab5:
  /* 64bab5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_64bab8;
}

void f_64bac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14822);
  /* 64bac0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bac3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bac4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bac5 mov edi, ecx */ edi = ecx;
  /* 64bac7 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 64baca test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bacc jne 0x64baef */ if (!zf) { goto L_64baef; }
  /* 64bace mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 64bad2 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 64bad5 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 64bad9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bada push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64badb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64badd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bade mov ecx, edi */ ecx = edi;
  /* 64bae0 call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64bae5u); f_64aca0(c); RC_CHECKRET(0x64bae5u, 0x64aca0u, 0x64bae5u); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64bae5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bae6 mov eax, esi */ eax = esi;
  /* 64bae8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bae9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64baec ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64bac0u); RC_RETCHK(edi, 0x64bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64baef:
  /* 64baef mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64baf2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64baf4 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 64baf8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64baf9 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 64bafd cmp ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64baff push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64bb00 jne 0x64bb29 */ if (!zf) { goto L_64bb29; }
  /* 64bb02 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 64bb04 cmp edx, dword ptr [ebx + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(ebx + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bb07 jae 0x64bc0a */ if (!cf) { goto L_64bc0a; }
  /* 64bb0d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bb0e mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 64bb12 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bb13 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64bb15 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bb16 mov ecx, edi */ ecx = edi;
  /* 64bb18 call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64bb1du); f_64aca0(c); RC_CHECKRET(0x64bb1du, 0x64aca0u, 0x64bb1du); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64bb1d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bb1e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bb1f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bb20 mov eax, esi */ eax = esi;
  /* 64bb22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bb23 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bb26 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64bac0u); RC_RETCHK(edi, 0x64bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64bb29:
  /* 64bb29 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bb2b jne 0x64bb57 */ if (!zf) { goto L_64bb57; }
  /* 64bb2d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64bb30 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 64bb33 cmp ecx, dword ptr [esi] */ { uint32_t a = ecx, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bb35 jae 0x64bc0a */ if (!cf) { goto L_64bc0a; }
  /* 64bb3b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bb3c mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 64bb40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bb41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64bb43 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bb44 mov ecx, edi */ ecx = edi;
  /* 64bb46 call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64bb4bu); f_64aca0(c); RC_CHECKRET(0x64bb4bu, 0x64aca0u, 0x64bb4bu); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64bb4b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bb4c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bb4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bb4e mov eax, esi */ eax = esi;
  /* 64bb50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bb51 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bb54 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64bac0u); RC_RETCHK(edi, 0x64bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64bb57:
  /* 64bb57 mov ebp, dword ptr [esi] */ ebp = LD32((uint32_t)(esi));
  /* 64bb59 cmp dword ptr [ebx + 0xc], ebp */ { uint32_t A = (uint32_t)(ebx + 0xcu); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bb5c jbe 0x64bbb2 */ if ((cf|zf)) { goto L_64bbb2; }
  /* 64bb5e lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 64bb62 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 64bb66 call 0x503070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7068)) { c->esp -= 4; ST32(c->esp, 0x64bb6bu); f_503070(c); RC_CHECKRET(0x64bb6bu, 0x503070u, 0x64bb6bu); } else rc_native(c, 0x503070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64bb6b mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64bb6f cmp dword ptr [eax + 0xc], ebp */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bb72 jae 0x64bbaf */ if (!cf) { goto L_64bbaf; }
  /* 64bb74 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 64bb77 mov cl, byte ptr [edx + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x15u))) & 0xffu) << 0);
  /* 64bb7a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bb7b mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 64bb7f test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64bb81 mov ecx, edi */ ecx = edi;
  /* 64bb83 je 0x64bb9a */ if (zf) { goto L_64bb9a; }
  /* 64bb85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bb86 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64bb88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bb89 call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64bb8eu); f_64aca0(c); RC_CHECKRET(0x64bb8eu, 0x64aca0u, 0x64bb8eu); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64bb8e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bb8f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bb90 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bb91 mov eax, esi */ eax = esi;
  /* 64bb93 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bb94 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bb97 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64bac0u); RC_RETCHK(edi, 0x64bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64bb9a:
  /* 64bb9a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bb9b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64bb9d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bb9e call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64bba3u); f_64aca0(c); RC_CHECKRET(0x64bba3u, 0x64aca0u, 0x64bba3u); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64bba3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bba4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bba5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bba6 mov eax, esi */ eax = esi;
  /* 64bba8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bba9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bbac ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64bac0u); RC_RETCHK(edi, 0x64bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64bbaf:
  /* 64bbaf cmp dword ptr [ebx + 0xc], ebp */ { uint32_t A = (uint32_t)(ebx + 0xcu); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_64bbb2:
  /* 64bbb2 jae 0x64bc0a */ if (!cf) { goto L_64bc0a; }
  /* 64bbb4 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 64bbb8 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 64bbbc call 0x649540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14714)) { c->esp -= 4; ST32(c->esp, 0x64bbc1u); f_649540(c); RC_CHECKRET(0x64bbc1u, 0x649540u, 0x64bbc1u); } else rc_native(c, 0x649540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64bbc1 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64bbc5 cmp eax, dword ptr [edi + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(edi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bbc8 je 0x64bbcf */ if (zf) { goto L_64bbcf; }
  /* 64bbca cmp ebp, dword ptr [eax + 0xc] */ { uint32_t a = ebp, b = LD32((uint32_t)(eax + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bbcd jae 0x64bc0a */ if (!cf) { goto L_64bc0a; }
L_64bbcf:
  /* 64bbcf mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 64bbd2 mov dl, byte ptr [ecx + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x15u))) & 0xffu) << 0);
  /* 64bbd5 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64bbd7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bbd8 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 64bbdc mov ecx, edi */ ecx = edi;
  /* 64bbde je 0x64bbf5 */ if (zf) { goto L_64bbf5; }
  /* 64bbe0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bbe1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64bbe3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bbe4 call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64bbe9u); f_64aca0(c); RC_CHECKRET(0x64bbe9u, 0x64aca0u, 0x64bbe9u); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64bbe9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bbea pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bbeb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bbec mov eax, esi */ eax = esi;
  /* 64bbee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bbef add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bbf2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64bac0u); RC_RETCHK(edi, 0x64bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64bbf5:
  /* 64bbf5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bbf6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64bbf8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bbf9 call 0x64aca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(14802)) { c->esp -= 4; ST32(c->esp, 0x64bbfeu); f_64aca0(c); RC_CHECKRET(0x64bbfeu, 0x64aca0u, 0x64bbfeu); } else rc_native(c, 0x64aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 64bbfe pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bbff pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bc00 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bc01 mov eax, esi */ eax = esi;
  /* 64bc03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bc04 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bc07 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64bac0u); RC_RETCHK(edi, 0x64bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64bc0a:
  /* 64bc0a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bc0b lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 64bc0f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64bc10 mov ecx, edi */ ecx = edi;
  /* 64bc12 call 0x64b630 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14814)) { c->esp -= 4; ST32(c->esp, 0x64bc17u); f_64b630(c); RC_CHECKRET(0x64bc17u, 0x64b630u, 0x64bc17u); } else rc_native(c, 0x64b630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64bc17 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64bc19 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 64bc1d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bc1e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bc1f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bc20 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64bc22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bc23 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bc26 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x64bac0u); RC_RETCHK(edi, 0x64bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64bc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14823);
  /* 64bc30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64bc32 push 0x838168 */ { uint32_t v = 0x838168u; esp -= 4; ST32(esp, v); }
  /* 64bc37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64bc3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bc3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64bc45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64bc46 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64bc4a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bc4b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bc4c mov esi, ecx */ esi = ecx;
  /* 64bc4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bc4f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 64bc53 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x64bc58u); fi_420ef0(c); RC_CHECKRET(0x64bc58u, 0x420ef0u, 0x64bc58u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64bc58 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64bc5b xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64bc5d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bc5f mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 64bc63 je 0x64bc87 */ if (zf) { goto L_64bc87; }
  /* 64bc65 cmp dword ptr [esi + 4], edi */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bc68 jle 0x64bc87 */ if ((zf|(sf!=of))) { goto L_64bc87; }
  /* 64bc6a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_64bc70:
  /* 64bc70 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64bc73 lea edx, [ecx + edi*4] */ edx = (uint32_t)(ecx + edi*4);
  /* 64bc76 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64bc77 call 0x439b60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1156)) { c->esp -= 4; ST32(c->esp, 0x64bc7cu); f_439b60(c); RC_CHECKRET(0x64bc7cu, 0x439b60u, 0x64bc7cu); } else rc_native(c, 0x439b60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 64bc7c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64bc7f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bc82 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64bc83 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bc85 jl 0x64bc70 */ if ((sf!=of)) { BARRIER; goto L_64bc70; }
L_64bc87:
  /* 64bc87 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 64bc8b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bc8c mov eax, esi */ eax = esi;
  /* 64bc8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bc8f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64bc96 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bc99 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x64bc30u); RC_RETCHK(esi, 0x64bc30u); RC_RETCHK(edi, 0x64bc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_64bca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14824);
  /* 64bca0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bca3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bca4 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 64bca8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64bca9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bcaa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bcab mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 64bcaf mov eax, edi */ eax = edi;
  /* 64bcb1 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bcb3 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64bcb6 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bcb9 jle 0x64bd23 */ if ((zf|(sf!=of))) { goto L_64bd23; }
  /* 64bcbb mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 64bcbf nop  */ 
L_64bcc0:
  /* 64bcc0 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bcc2 jle 0x64bd3a */ if ((zf|(sf!=of))) { goto L_64bd3a; }
  /* 64bcc4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bcc5 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 64bcc9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bcca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bccb call 0x64b230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14809)) { c->esp -= 4; ST32(c->esp, 0x64bcd0u); f_64b230(c); RC_CHECKRET(0x64bcd0u, 0x64b230u, 0x64bcd0u); } else rc_native(c, 0x64b230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64bcd0 mov ebp, dword ptr [esp + 0x20] */ ebp = LD32((uint32_t)(esp + 0x20u));
  /* 64bcd4 mov eax, esi */ eax = esi;
  /* 64bcd6 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 64bcd7 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bcd9 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64bcdb mov esi, eax */ esi = eax;
  /* 64bcdd cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 64bcde sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bce0 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64bce2 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 64bce4 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 64bce8 mov ecx, edi */ ecx = edi;
  /* 64bcea mov edx, eax */ edx = eax;
  /* 64bcec sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64bcee sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64bcf0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bcf3 and ecx, 0xfffffff8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64bcf6 and edx, 0xfffffff8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64bcf9 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bcfb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bcfc jge 0x64bd09 */ if ((sf==of)) { goto L_64bd09; }
  /* 64bcfe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bcff push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bd00 call 0x64bca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(14824)) { c->esp -= 4; ST32(c->esp, 0x64bd05u); f_64bca0(c); RC_CHECKRET(0x64bd05u, 0x64bca0u, 0x64bd05u); } else rc_native(c, 0x64bca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64bd05 mov ebx, ebp */ ebx = ebp;
  /* 64bd07 jmp 0x64bd14 */ goto L_64bd14;
L_64bd09:
  /* 64bd09 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bd0a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64bd0b call 0x64bca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(14824)) { c->esp -= 4; ST32(c->esp, 0x64bd10u); f_64bca0(c); RC_CHECKRET(0x64bd10u, 0x64bca0u, 0x64bd10u); } else rc_native(c, 0x64bca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64bd10 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
L_64bd14:
  /* 64bd14 mov eax, edi */ eax = edi;
  /* 64bd16 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bd18 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64bd1b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bd1e cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bd21 jg 0x64bcc0 */ if (!(zf|(sf!=of))) { BARRIER; goto L_64bcc0; }
L_64bd23:
  /* 64bd23 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bd26 jle 0x64bd32 */ if ((zf|(sf!=of))) { goto L_64bd32; }
  /* 64bd28 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bd29 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bd2a call 0x64b4b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(14810)) { c->esp -= 4; ST32(c->esp, 0x64bd2fu); f_64b4b0(c); RC_CHECKRET(0x64bd2fu, 0x64b4b0u, 0x64bd2fu); } else rc_native(c, 0x64b4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 64bd2f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64bd32:
  /* 64bd32 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bd33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bd34 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bd35 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bd36 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bd39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64bca0u); RC_RETCHK(ebp, 0x64bca0u); RC_RETCHK(esi, 0x64bca0u); RC_RETCHK(edi, 0x64bca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64bd3a:
  /* 64bd3a cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bd3d jle 0x64bd23 */ if ((zf|(sf!=of))) { BARRIER; goto L_64bd23; }
  /* 64bd3f mov eax, edi */ eax = edi;
  /* 64bd41 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bd43 and eax, 0xfffffff8 */ { uint32_t a = eax, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bd46 cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bd49 jle 0x64bd59 */ if ((zf|(sf!=of))) { goto L_64bd59; }
  /* 64bd4b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64bd4d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64bd4f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bd50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bd51 call 0x64a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(14792)) { c->esp -= 4; ST32(c->esp, 0x64bd56u); f_64a600(c); RC_CHECKRET(0x64bd56u, 0x64a600u, 0x64bd56u); } else rc_native(c, 0x64a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64bd56 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64bd59:
  /* 64bd59 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bd5a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bd5b call 0x64ba20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14819)) { c->esp -= 4; ST32(c->esp, 0x64bd60u); f_64ba20(c); RC_CHECKRET(0x64bd60u, 0x64ba20u, 0x64bd60u); } else rc_native(c, 0x64ba20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64bd60 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bd63 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bd64 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bd65 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64bd66 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bd67 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bd6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64bca0u); RC_RETCHK(ebp, 0x64bca0u); RC_RETCHK(esi, 0x64bca0u); RC_RETCHK(edi, 0x64bca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64bd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14825);
  /* 64bd70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64bd72 push 0x838153 */ { uint32_t v = 0x838153u; esp -= 4; ST32(esp, v); }
  /* 64bd77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64bd7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bd7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64bd85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64bd86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bd87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bd88 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 64bd8c mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 64bd8e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 64bd92 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bd94 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bd96 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 64bd9a je 0x64bdb7 */ if (zf) { goto L_64bdb7; }
  /* 64bd9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bd9d mov ecx, esi */ ecx = esi;
  /* 64bd9f call 0x507240 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7224)) { c->esp -= 4; ST32(c->esp, 0x64bda4u); f_507240(c); RC_CHECKRET(0x64bda4u, 0x507240u, 0x64bda4u); } else rc_native(c, 0x507240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64bda4 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  /* 64bda6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bda7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bda8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64bdac mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64bdb3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bdb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64bd70u); RC_RETCHK(ebp, 0x64bd70u); RC_RETCHK(esi, 0x64bd70u); RC_RETCHK(edi, 0x64bd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_64bdb7:
  /* 64bdb7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 64bdbb mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 64bdbd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bdbe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bdbf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64bdc6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bdc9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64bd70u); RC_RETCHK(ebp, 0x64bd70u); RC_RETCHK(esi, 0x64bd70u); RC_RETCHK(edi, 0x64bd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_64bdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14826);
  /* 64bdd0 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 64bdd3 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 64bdd6 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bdd9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bdda mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64bddd test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64bddf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bde0 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 64bde4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bde5 jne 0x64be05 */ if (!zf) { goto L_64be05; }
  /* 64bde7 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 64bde9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_64bdf0:
  /* 64bdf0 cmp dword ptr [eax + 0xc], edi */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bdf3 jae 0x64bdfa */ if (!cf) { goto L_64bdfa; }
  /* 64bdf5 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64bdf8 jmp 0x64bdfe */ goto L_64bdfe;
L_64bdfa:
  /* 64bdfa mov edx, eax */ edx = eax;
  /* 64bdfc mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
L_64bdfe:
  /* 64bdfe mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 64be01 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64be03 je 0x64bdf0 */ if (zf) { BARRIER; goto L_64bdf0; }
L_64be05:
  /* 64be05 cmp edx, dword ptr [ecx + 4] */ { uint32_t a = edx, b = LD32((uint32_t)(ecx + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64be08 je 0x64be11 */ if (zf) { goto L_64be11; }
  /* 64be0a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64be0c cmp eax, dword ptr [edx + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(edx + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64be0f jae 0x64be3d */ if (!cf) { goto L_64be3d; }
L_64be11:
  /* 64be11 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64be13 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 64be17 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 64be1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64be1c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64be1d lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 64be21 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64be22 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 64be2a call 0x64bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14822)) { c->esp -= 4; ST32(c->esp, 0x64be2fu); f_64bac0(c); RC_CHECKRET(0x64be2fu, 0x64bac0u, 0x64be2fu); } else rc_native(c, 0x64bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64be2f mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 64be31 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64be32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64be33 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64be36 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64be37 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64be3a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64bdd0u); RC_RETCHK(esi, 0x64bdd0u); RC_RETCHK(edi, 0x64bdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64be3d:
  /* 64be3d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64be3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64be3f lea eax, [edx + 0x10] */ eax = (uint32_t)(edx + 0x10u);
  /* 64be42 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64be43 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64be46 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64bdd0u); RC_RETCHK(esi, 0x64bdd0u); RC_RETCHK(edi, 0x64bdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64be50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14827);
  /* 64be50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64be51 mov esi, ecx */ esi = ecx;
  /* 64be53 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 64be56 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64be58 jne 0x64be5e */ if (!zf) { goto L_64be5e; }
  /* 64be5a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64be5c jmp 0x64be66 */ goto L_64be66;
L_64be5e:
  /* 64be5e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64be61 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64be63 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_64be66:
  /* 64be66 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64be68 je 0x64be9b */ if (zf) { goto L_64be9b; }
  /* 64be6a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 64be6d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64be6f sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64be72 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64be74 jae 0x64be9b */ if (!cf) { goto L_64be9b; }
  /* 64be76 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 64be7a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64be7e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64be7f mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 64be82 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64be83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64be84 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64be85 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64be87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64be88 call 0x5053f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7178)) { c->esp -= 4; ST32(c->esp, 0x64be8du); f_5053f0(c); RC_CHECKRET(0x64be8du, 0x5053f0u, 0x64be8du); } else rc_native(c, 0x5053f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 64be8d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64be90 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64be93 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 64be96 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64be97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64be98 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64be50u); RC_RETCHK(ebp, 0x64be50u); RC_RETCHK(esi, 0x64be50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64be9b:
  /* 64be9b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 64be9f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64bea2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64bea3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64bea5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bea6 mov ecx, esi */ ecx = esi;
  /* 64bea8 call 0x64b6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14815)) { c->esp -= 4; ST32(c->esp, 0x64beadu); f_64b6f0(c); RC_CHECKRET(0x64beadu, 0x64b6f0u, 0x64beadu); } else rc_native(c, 0x64b6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64bead pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64beae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64be50u); RC_RETCHK(ebp, 0x64be50u); RC_RETCHK(esi, 0x64be50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64bec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14828);
  /* 64bec0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bec1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bec2 mov esi, ecx */ esi = ecx;
  /* 64bec4 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 64bec7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64bec9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64beca je 0x64bf26 */ if (zf) { goto L_64bf26; }
  /* 64becc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64becf push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64bed0 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64bed2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bed4 jle 0x64bf25 */ if ((zf|(sf!=of))) { goto L_64bf25; }
L_64bed6:
  /* 64bed6 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64bed9 lea edi, [eax + ebp*4] */ edi = (uint32_t)(eax + ebp*4);
  /* 64bedc mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 64bede push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bedf mov ecx, esi */ ecx = esi;
  /* 64bee1 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x64bee6u); fi_41f8b0(c); RC_CHECKRET(0x64bee6u, 0x41f8b0u, 0x64bee6u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 64bee6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64bee8 mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 64beea je 0x64bf03 */ if (zf) { goto L_64bf03; }
  /* 64beec mov ecx, ebx */ ecx = ebx;
  /* 64beee call 0x6b7ab0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18154)) { c->esp -= 4; ST32(c->esp, 0x64bef3u); f_6b7ab0(c); RC_CHECKRET(0x64bef3u, 0x6b7ab0u, 0x64bef3u); } else rc_native(c, 0x6b7ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64bef3 mov ecx, ebx */ ecx = ebx;
  /* 64bef5 call 0x6b7ab0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18154)) { c->esp -= 4; ST32(c->esp, 0x64befau); f_6b7ab0(c); RC_CHECKRET(0x64befau, 0x6b7ab0u, 0x64befau); } else rc_native(c, 0x6b7ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64befa mov ecx, ebx */ ecx = ebx;
  /* 64befc call 0x420990 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(718)) { c->esp -= 4; ST32(c->esp, 0x64bf01u); fi_420990(c); RC_CHECKRET(0x64bf01u, 0x420990u, 0x64bf01u); } else rc_native(c, 0x420990u); SYNC_IN_SEL(esp = c->esp);
  /* 64bf01 jmp 0x64bf17 */ goto L_64bf17;
L_64bf03:
  /* 64bf03 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bf05 je 0x64bf17 */ if (zf) { goto L_64bf17; }
  /* 64bf07 mov ecx, ebx */ ecx = ebx;
  /* 64bf09 call 0x64b530 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14811)) { c->esp -= 4; ST32(c->esp, 0x64bf0eu); f_64b530(c); RC_CHECKRET(0x64bf0eu, 0x64b530u, 0x64bf0eu); } else rc_native(c, 0x64b530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64bf0e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bf0f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64bf14u); f_82207c(c); RC_CHECKRET(0x64bf14u, 0x82207cu, 0x64bf14u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64bf14;
L_64bf17:
  /* 64bf17 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 64bf1d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64bf20 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64bf21 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bf23 jl 0x64bed6 */ if ((sf!=of)) { BARRIER; goto L_64bed6; }
L_64bf25:
  /* 64bf25 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_64bf26:
  /* 64bf26 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64bf29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64bf2a mov ecx, esi */ ecx = esi;
  /* 64bf2c call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x64bf31u); fi_41f8b0(c); RC_CHECKRET(0x64bf31u, 0x41f8b0u, 0x64bf31u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 64bf31 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64bf33 jne 0x64bf6d */ if (!zf) { goto L_64bf6d; }
  /* 64bf35 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 64bf38 mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 64bf3b shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 64bf3e call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64bf43u); fi_439820(c); RC_CHECKRET(0x64bf43u, 0x439820u, 0x64bf43u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64bf43 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64bf45 jbe 0x64bf62 */ if ((cf|zf)) { goto L_64bf62; }
  /* 64bf47 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bf48 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64bf4du); f_82207c(c); RC_CHECKRET(0x64bf4du, 0x82207cu, 0x64bf4du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64bf4d;
L_64bf62:
  /* 64bf62 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64bf64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bf65 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64bf6au); f_59dca0(c); RC_CHECKRET(0x64bf6au, 0x59dca0u, 0x64bf6au); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64bf6a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64bf6d:
  /* 64bf6d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bf6f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bf70 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64bf73 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 64bf76 mov ecx, esi */ ecx = esi;
  /* 64bf78 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bf79 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bf7a jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
L_64bf14:
  /* 64bf14 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_64bf17;
L_64bf4d:
  /* 64bf4d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bf50 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64bf52 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64bf53 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64bf56 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 64bf59 mov ecx, esi */ ecx = esi;
  /* 64bf5b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64bf5c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64bf5d jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
}

void f_64bf80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14829);
  /* 64bf80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64bf82 push 0x837f10 */ { uint32_t v = 0x837f10u; esp -= 4; ST32(esp, v); }
  /* 64bf87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64bf8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bf8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64bf95 sub esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bf98 mov eax, dword ptr [esp + 0x74] */ eax = LD32((uint32_t)(esp + 0x74u));
  /* 64bf9c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64bf9d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64bf9e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64bf9f mov esi, ecx */ esi = ecx;
  /* 64bfa1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bfa2 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64bfa6 call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x64bfabu); f_420fd0(c); RC_CHECKRET(0x64bfabu, 0x420fd0u, 0x64bfabu); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64bfab push 0x895b68 */ { uint32_t v = 0x895b68u; esp -= 4; ST32(esp, v); }
  /* 64bfb0 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64bfb4 mov dword ptr [esp + 0x78], 0 */ ST32((uint32_t)(esp + 0x78u), 0x0u);
  /* 64bfbc call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64bfc1u); f_421100(c); RC_CHECKRET(0x64bfc1u, 0x421100u, 0x64bfc1u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64bfc1 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64bfc5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64bfc6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64bfc7 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 64bfcb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64bfcc mov byte ptr [esp + 0x80], 1 */ ST8((uint32_t)(esp + 0x80u), 0x1u);
  /* 64bfd4 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64bfd9u); f_421330(c); RC_CHECKRET(0x64bfd9u, 0x421330u, 0x64bfd9u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64bfd9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64bfdc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64bfde lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64bfe2 mov byte ptr [esp + 0x78], 4 */ ST8((uint32_t)(esp + 0x78u), 0x4u);
  /* 64bfe7 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64bfecu); f_4209c0(c); RC_CHECKRET(0x64bfecu, 0x4209c0u, 0x64bfecu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64bfec mov bl, 3 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x3u) & 0xffu) << 0);
  /* 64bfee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64bff0 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64bff4 mov byte ptr [esp + 0x78], bl */ ST8((uint32_t)(esp + 0x78u), (ebx & 0xffu));
  /* 64bff8 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64bffdu); fi_41f890(c); RC_CHECKRET(0x64bffdu, 0x41f890u, 0x64bffdu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64bffd mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64c001 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 64c005 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c006 mov ecx, edi */ ecx = edi;
  /* 64c008 call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64c00du); f_639e40(c); RC_CHECKRET(0x64c00du, 0x639e40u, 0x64c00du); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c00d push 0x895b58 */ { uint32_t v = 0x895b58u; esp -= 4; ST32(esp, v); }
  /* 64c012 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c016 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c017 lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 64c01b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c01c mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64c01e call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x64c023u); f_4214e0(c); RC_CHECKRET(0x64c023u, 0x4214e0u, 0x64c023u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c023 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c026 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64c029 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c02a mov ecx, edi */ ecx = edi;
  /* 64c02c mov byte ptr [esp + 0x78], 5 */ ST8((uint32_t)(esp + 0x78u), 0x5u);
  /* 64c031 call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64c036u); f_639e40(c); RC_CHECKRET(0x64c036u, 0x639e40u, 0x64c036u); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c036 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64c039 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c03b lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c03f mov byte ptr [esp + 0x78], 6 */ ST8((uint32_t)(esp + 0x78u), 0x6u);
  /* 64c044 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c049u); f_4209c0(c); RC_CHECKRET(0x64c049u, 0x4209c0u, 0x64c049u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c049 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c04b lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c04f mov byte ptr [esp + 0x78], bl */ ST8((uint32_t)(esp + 0x78u), (ebx & 0xffu));
  /* 64c053 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c058u); fi_41f890(c); RC_CHECKRET(0x64c058u, 0x41f890u, 0x64c058u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c058 push 0x895b44 */ { uint32_t v = 0x895b44u; esp -= 4; ST32(esp, v); }
  /* 64c05d lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c061 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c066u); f_421100(c); RC_CHECKRET(0x64c066u, 0x421100u, 0x64c066u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c066 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64c06a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c06b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c06c lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 64c070 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c071 mov byte ptr [esp + 0x80], 7 */ ST8((uint32_t)(esp + 0x80u), 0x7u);
  /* 64c079 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c07eu); f_421330(c); RC_CHECKRET(0x64c07eu, 0x421330u, 0x64c07eu); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c07e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c081 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c082 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c086 mov byte ptr [esp + 0x78], 8 */ ST8((uint32_t)(esp + 0x78u), 0x8u);
  /* 64c08b call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64c090u); f_41fe10(c); RC_CHECKRET(0x64c090u, 0x41fe10u, 0x64c090u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c090 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c092 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c096 mov byte ptr [esp + 0x78], 9 */ ST8((uint32_t)(esp + 0x78u), 0x9u);
  /* 64c09b call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c0a0u); f_4209c0(c); RC_CHECKRET(0x64c0a0u, 0x4209c0u, 0x64c0a0u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c0a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c0a2 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c0a6 mov byte ptr [esp + 0x78], 7 */ ST8((uint32_t)(esp + 0x78u), 0x7u);
  /* 64c0ab call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c0b0u); fi_41f890(c); RC_CHECKRET(0x64c0b0u, 0x41f890u, 0x64c0b0u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c0b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c0b2 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c0b6 mov byte ptr [esp + 0x78], 0xa */ ST8((uint32_t)(esp + 0x78u), 0xau);
  /* 64c0bb call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c0c0u); f_4209c0(c); RC_CHECKRET(0x64c0c0u, 0x4209c0u, 0x64c0c0u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c0c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c0c2 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c0c6 mov byte ptr [esp + 0x78], bl */ ST8((uint32_t)(esp + 0x78u), (ebx & 0xffu));
  /* 64c0ca call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c0cfu); fi_41f890(c); RC_CHECKRET(0x64c0cfu, 0x41f890u, 0x64c0cfu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c0cf mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64c0d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c0d4 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c0d8 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x64c0ddu); f_4018d0(c); RC_CHECKRET(0x64c0ddu, 0x4018d0u, 0x64c0ddu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c0dd lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 64c0e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c0e2 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x64c0e7u); f_773230(c); RC_CHECKRET(0x64c0e7u, 0x773230u, 0x64c0e7u); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c0e7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c0ea push 0x895b34 */ { uint32_t v = 0x895b34u; esp -= 4; ST32(esp, v); }
  /* 64c0ef lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c0f3 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64c0f6 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c0fbu); f_421100(c); RC_CHECKRET(0x64c0fbu, 0x421100u, 0x64c0fbu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c0fb lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 64c0ff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c100 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c101 lea eax, [esp + 0x54] */ eax = (uint32_t)(esp + 0x54u);
  /* 64c105 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c106 mov byte ptr [esp + 0x80], 0xb */ ST8((uint32_t)(esp + 0x80u), 0xbu);
  /* 64c10e call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c113u); f_421330(c); RC_CHECKRET(0x64c113u, 0x421330u, 0x64c113u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c113 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c116 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c117 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c11b mov byte ptr [esp + 0x78], 0xc */ ST8((uint32_t)(esp + 0x78u), 0xcu);
  /* 64c120 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64c125u); f_41fe10(c); RC_CHECKRET(0x64c125u, 0x41fe10u, 0x64c125u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c125 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c127 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c12b mov byte ptr [esp + 0x78], 0xd */ ST8((uint32_t)(esp + 0x78u), 0xdu);
  /* 64c130 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c135u); f_4209c0(c); RC_CHECKRET(0x64c135u, 0x4209c0u, 0x64c135u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c135 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c137 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c13b mov byte ptr [esp + 0x78], 0xb */ ST8((uint32_t)(esp + 0x78u), 0xbu);
  /* 64c140 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c145u); fi_41f890(c); RC_CHECKRET(0x64c145u, 0x41f890u, 0x64c145u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c145 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c147 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c14b mov byte ptr [esp + 0x78], 0xe */ ST8((uint32_t)(esp + 0x78u), 0xeu);
  /* 64c150 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c155u); f_4209c0(c); RC_CHECKRET(0x64c155u, 0x4209c0u, 0x64c155u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c155 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c157 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c15b mov byte ptr [esp + 0x78], bl */ ST8((uint32_t)(esp + 0x78u), (ebx & 0xffu));
  /* 64c15f call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c164u); fi_41f890(c); RC_CHECKRET(0x64c164u, 0x41f890u, 0x64c164u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c164 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 64c168 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c169 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c16d call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x64c172u); f_4018d0(c); RC_CHECKRET(0x64c172u, 0x4018d0u, 0x64c172u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c172 lea edx, [esp + 0x4c] */ edx = (uint32_t)(esp + 0x4cu);
  /* 64c176 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c177 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x64c17cu); f_773230(c); RC_CHECKRET(0x64c17cu, 0x773230u, 0x64c17cu); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c17c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c17f mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 64c182 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c184 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c188 mov byte ptr [esp + 0x78], 0xf */ ST8((uint32_t)(esp + 0x78u), 0xfu);
  /* 64c18d call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c192u); f_4209c0(c); RC_CHECKRET(0x64c192u, 0x4209c0u, 0x64c192u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c192 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c194 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c198 mov byte ptr [esp + 0x78], 0 */ ST8((uint32_t)(esp + 0x78u), 0x0u);
  /* 64c19d call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c1a2u); fi_41f890(c); RC_CHECKRET(0x64c1a2u, 0x41f890u, 0x64c1a2u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c1a2 mov dword ptr [esp + 0x74], 0x10 */ ST32((uint32_t)(esp + 0x74u), 0x10u);
  /* 64c1aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c1ac lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c1b0 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c1b5u); f_4209c0(c); RC_CHECKRET(0x64c1b5u, 0x4209c0u, 0x64c1b5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c1b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c1b7 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c1bb mov dword ptr [esp + 0x78], 0xffffffff */ ST32((uint32_t)(esp + 0x78u), 0xffffffffu);
  /* 64c1c3 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c1c8u); fi_41f890(c); RC_CHECKRET(0x64c1c8u, 0x41f890u, 0x64c1c8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c1c8 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 64c1cc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64c1cd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64c1ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64c1cf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64c1d6 add esp, 0x6c */ { uint32_t a = esp, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c1d9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64bf80u); RC_RETCHK(esi, 0x64bf80u); RC_RETCHK(edi, 0x64bf80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64c1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14830);
  /* 64c1e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64c1e2 push 0x837f10 */ { uint32_t v = 0x837f10u; esp -= 4; ST32(esp, v); }
  /* 64c1e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64c1ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c1ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64c1f5 sub esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c1f8 mov eax, dword ptr [esp + 0x74] */ eax = LD32((uint32_t)(esp + 0x74u));
  /* 64c1fc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c1fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64c1fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64c1ff mov esi, ecx */ esi = ecx;
  /* 64c201 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c202 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c206 call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x64c20bu); f_420fd0(c); RC_CHECKRET(0x64c20bu, 0x420fd0u, 0x64c20bu); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c20b push 0x895b68 */ { uint32_t v = 0x895b68u; esp -= 4; ST32(esp, v); }
  /* 64c210 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c214 mov dword ptr [esp + 0x78], 0 */ ST32((uint32_t)(esp + 0x78u), 0x0u);
  /* 64c21c call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c221u); f_421100(c); RC_CHECKRET(0x64c221u, 0x421100u, 0x64c221u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c221 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64c225 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c226 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c227 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 64c22b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c22c mov byte ptr [esp + 0x80], 1 */ ST8((uint32_t)(esp + 0x80u), 0x1u);
  /* 64c234 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c239u); f_421330(c); RC_CHECKRET(0x64c239u, 0x421330u, 0x64c239u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c239 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c23c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c23e lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c242 mov byte ptr [esp + 0x78], 4 */ ST8((uint32_t)(esp + 0x78u), 0x4u);
  /* 64c247 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c24cu); f_4209c0(c); RC_CHECKRET(0x64c24cu, 0x4209c0u, 0x64c24cu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c24c mov bl, 3 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x3u) & 0xffu) << 0);
  /* 64c24e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c250 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c254 mov byte ptr [esp + 0x78], bl */ ST8((uint32_t)(esp + 0x78u), (ebx & 0xffu));
  /* 64c258 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c25du); fi_41f890(c); RC_CHECKRET(0x64c25du, 0x41f890u, 0x64c25du); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c25d mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64c261 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 64c265 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c266 mov ecx, edi */ ecx = edi;
  /* 64c268 call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64c26du); f_639e40(c); RC_CHECKRET(0x64c26du, 0x639e40u, 0x64c26du); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c26d push 0x895b58 */ { uint32_t v = 0x895b58u; esp -= 4; ST32(esp, v); }
  /* 64c272 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c276 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c277 lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 64c27b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c27c mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64c27e call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x64c283u); f_4214e0(c); RC_CHECKRET(0x64c283u, 0x4214e0u, 0x64c283u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c283 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c286 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64c289 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c28a mov ecx, edi */ ecx = edi;
  /* 64c28c mov byte ptr [esp + 0x78], 5 */ ST8((uint32_t)(esp + 0x78u), 0x5u);
  /* 64c291 call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64c296u); f_639e40(c); RC_CHECKRET(0x64c296u, 0x639e40u, 0x64c296u); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c296 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64c299 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c29b lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c29f mov byte ptr [esp + 0x78], 6 */ ST8((uint32_t)(esp + 0x78u), 0x6u);
  /* 64c2a4 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c2a9u); f_4209c0(c); RC_CHECKRET(0x64c2a9u, 0x4209c0u, 0x64c2a9u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c2a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c2ab lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c2af mov byte ptr [esp + 0x78], bl */ ST8((uint32_t)(esp + 0x78u), (ebx & 0xffu));
  /* 64c2b3 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c2b8u); fi_41f890(c); RC_CHECKRET(0x64c2b8u, 0x41f890u, 0x64c2b8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c2b8 push 0x895b84 */ { uint32_t v = 0x895b84u; esp -= 4; ST32(esp, v); }
  /* 64c2bd lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c2c1 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c2c6u); f_421100(c); RC_CHECKRET(0x64c2c6u, 0x421100u, 0x64c2c6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c2c6 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64c2ca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c2cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c2cc lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 64c2d0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c2d1 mov byte ptr [esp + 0x80], 7 */ ST8((uint32_t)(esp + 0x80u), 0x7u);
  /* 64c2d9 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c2deu); f_421330(c); RC_CHECKRET(0x64c2deu, 0x421330u, 0x64c2deu); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c2de add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c2e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c2e2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c2e6 mov byte ptr [esp + 0x78], 8 */ ST8((uint32_t)(esp + 0x78u), 0x8u);
  /* 64c2eb call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64c2f0u); f_41fe10(c); RC_CHECKRET(0x64c2f0u, 0x41fe10u, 0x64c2f0u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c2f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c2f2 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c2f6 mov byte ptr [esp + 0x78], 9 */ ST8((uint32_t)(esp + 0x78u), 0x9u);
  /* 64c2fb call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c300u); f_4209c0(c); RC_CHECKRET(0x64c300u, 0x4209c0u, 0x64c300u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c300 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c302 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c306 mov byte ptr [esp + 0x78], 7 */ ST8((uint32_t)(esp + 0x78u), 0x7u);
  /* 64c30b call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c310u); fi_41f890(c); RC_CHECKRET(0x64c310u, 0x41f890u, 0x64c310u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c310 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c312 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c316 mov byte ptr [esp + 0x78], 0xa */ ST8((uint32_t)(esp + 0x78u), 0xau);
  /* 64c31b call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c320u); f_4209c0(c); RC_CHECKRET(0x64c320u, 0x4209c0u, 0x64c320u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c320 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c322 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c326 mov byte ptr [esp + 0x78], bl */ ST8((uint32_t)(esp + 0x78u), (ebx & 0xffu));
  /* 64c32a call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c32fu); fi_41f890(c); RC_CHECKRET(0x64c32fu, 0x41f890u, 0x64c32fu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c32f mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64c333 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c334 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c338 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x64c33du); f_4018d0(c); RC_CHECKRET(0x64c33du, 0x4018d0u, 0x64c33du); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c33d lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 64c341 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c342 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x64c347u); f_773230(c); RC_CHECKRET(0x64c347u, 0x773230u, 0x64c347u); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c347 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c34a push 0x895b74 */ { uint32_t v = 0x895b74u; esp -= 4; ST32(esp, v); }
  /* 64c34f lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c353 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64c356 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c35bu); f_421100(c); RC_CHECKRET(0x64c35bu, 0x421100u, 0x64c35bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c35b lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 64c35f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c360 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c361 lea eax, [esp + 0x54] */ eax = (uint32_t)(esp + 0x54u);
  /* 64c365 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c366 mov byte ptr [esp + 0x80], 0xb */ ST8((uint32_t)(esp + 0x80u), 0xbu);
  /* 64c36e call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c373u); f_421330(c); RC_CHECKRET(0x64c373u, 0x421330u, 0x64c373u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c373 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c376 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c377 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c37b mov byte ptr [esp + 0x78], 0xc */ ST8((uint32_t)(esp + 0x78u), 0xcu);
  /* 64c380 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64c385u); f_41fe10(c); RC_CHECKRET(0x64c385u, 0x41fe10u, 0x64c385u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c385 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c387 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c38b mov byte ptr [esp + 0x78], 0xd */ ST8((uint32_t)(esp + 0x78u), 0xdu);
  /* 64c390 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c395u); f_4209c0(c); RC_CHECKRET(0x64c395u, 0x4209c0u, 0x64c395u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c395 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c397 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c39b mov byte ptr [esp + 0x78], 0xb */ ST8((uint32_t)(esp + 0x78u), 0xbu);
  /* 64c3a0 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c3a5u); fi_41f890(c); RC_CHECKRET(0x64c3a5u, 0x41f890u, 0x64c3a5u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c3a5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c3a7 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c3ab mov byte ptr [esp + 0x78], 0xe */ ST8((uint32_t)(esp + 0x78u), 0xeu);
  /* 64c3b0 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c3b5u); f_4209c0(c); RC_CHECKRET(0x64c3b5u, 0x4209c0u, 0x64c3b5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c3b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c3b7 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c3bb mov byte ptr [esp + 0x78], bl */ ST8((uint32_t)(esp + 0x78u), (ebx & 0xffu));
  /* 64c3bf call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c3c4u); fi_41f890(c); RC_CHECKRET(0x64c3c4u, 0x41f890u, 0x64c3c4u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c3c4 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 64c3c8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c3c9 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c3cd call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x64c3d2u); f_4018d0(c); RC_CHECKRET(0x64c3d2u, 0x4018d0u, 0x64c3d2u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c3d2 lea edx, [esp + 0x4c] */ edx = (uint32_t)(esp + 0x4cu);
  /* 64c3d6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c3d7 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x64c3dcu); f_773230(c); RC_CHECKRET(0x64c3dcu, 0x773230u, 0x64c3dcu); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c3dc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c3df mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 64c3e2 mov byte ptr [esi + 0x10], 0 */ ST8((uint32_t)(esi + 0x10u), 0x0u);
  /* 64c3e6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c3e8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c3ec mov byte ptr [esp + 0x78], 0xf */ ST8((uint32_t)(esp + 0x78u), 0xfu);
  /* 64c3f1 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c3f6u); f_4209c0(c); RC_CHECKRET(0x64c3f6u, 0x4209c0u, 0x64c3f6u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c3f6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c3f8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c3fc mov byte ptr [esp + 0x78], 0 */ ST8((uint32_t)(esp + 0x78u), 0x0u);
  /* 64c401 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c406u); fi_41f890(c); RC_CHECKRET(0x64c406u, 0x41f890u, 0x64c406u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c406 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c408 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c40c mov dword ptr [esp + 0x78], 0x10 */ ST32((uint32_t)(esp + 0x78u), 0x10u);
  /* 64c414 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c419u); f_4209c0(c); RC_CHECKRET(0x64c419u, 0x4209c0u, 0x64c419u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c419 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c41b lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c41f mov dword ptr [esp + 0x78], 0xffffffff */ ST32((uint32_t)(esp + 0x78u), 0xffffffffu);
  /* 64c427 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c42cu); fi_41f890(c); RC_CHECKRET(0x64c42cu, 0x41f890u, 0x64c42cu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c42c mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 64c430 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64c431 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64c432 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64c433 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64c43a add esp, 0x6c */ { uint32_t a = esp, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c43d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64c1e0u); RC_RETCHK(esi, 0x64c1e0u); RC_RETCHK(edi, 0x64c1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64c440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14831);
  /* 64c440 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64c442 push 0x837f60 */ { uint32_t v = 0x837f60u; esp -= 4; ST32(esp, v); }
  /* 64c447 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64c44d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c44e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64c455 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c458 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c459 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64c45a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64c45b mov edi, dword ptr [esp + 0x60] */ edi = LD32((uint32_t)(esp + 0x60u));
  /* 64c45f mov esi, ecx */ esi = ecx;
  /* 64c461 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64c462 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c466 call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x64c46bu); f_420fd0(c); RC_CHECKRET(0x64c46bu, 0x420fd0u, 0x64c46bu); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c46b xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64c46d cmp edi, 0xa */ { uint32_t a = edi, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64c470 mov dword ptr [esp + 0x54], ebx */ ST32((uint32_t)(esp + 0x54u), ebx);
  /* 64c474 jge 0x64c4c6 */ if ((sf==of)) { goto L_64c4c6; }
  /* 64c476 push 0x8919cc */ { uint32_t v = 0x8919ccu; esp -= 4; ST32(esp, v); }
  /* 64c47b lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c47f call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c484u); f_421100(c); RC_CHECKRET(0x64c484u, 0x421100u, 0x64c484u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c484 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64c488 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c489 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c48a lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 64c48e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c48f mov byte ptr [esp + 0x60], 1 */ ST8((uint32_t)(esp + 0x60u), 0x1u);
  /* 64c494 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c499u); f_421330(c); RC_CHECKRET(0x64c499u, 0x421330u, 0x64c499u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c499 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c49c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c49d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c4a1 mov byte ptr [esp + 0x58], 2 */ ST8((uint32_t)(esp + 0x58u), 0x2u);
  /* 64c4a6 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64c4abu); f_41fe10(c); RC_CHECKRET(0x64c4abu, 0x41fe10u, 0x64c4abu); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c4ab lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 64c4af mov byte ptr [esp + 0x54], 1 */ ST8((uint32_t)(esp + 0x54u), 0x1u);
  /* 64c4b4 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64c4b9u); f_4015c0(c); RC_CHECKRET(0x64c4b9u, 0x4015c0u, 0x64c4b9u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c4b9 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 64c4bd mov byte ptr [esp + 0x54], bl */ ST8((uint32_t)(esp + 0x54u), (ebx & 0xffu));
  /* 64c4c1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64c4c6u); f_4015c0(c); RC_CHECKRET(0x64c4c6u, 0x4015c0u, 0x64c4c6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64c4c6:
  /* 64c4c6 push 0x895b98 */ { uint32_t v = 0x895b98u; esp -= 4; ST32(esp, v); }
  /* 64c4cb lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c4cf call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c4d4u); f_421100(c); RC_CHECKRET(0x64c4d4u, 0x421100u, 0x64c4d4u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c4d4 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64c4d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c4d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c4da lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 64c4de push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c4df mov byte ptr [esp + 0x60], 3 */ ST8((uint32_t)(esp + 0x60u), 0x3u);
  /* 64c4e4 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c4e9u); f_421330(c); RC_CHECKRET(0x64c4e9u, 0x421330u, 0x64c4e9u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c4e9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c4ec push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c4ed lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c4f1 mov byte ptr [esp + 0x58], 6 */ ST8((uint32_t)(esp + 0x58u), 0x6u);
  /* 64c4f6 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c4fbu); f_4209c0(c); RC_CHECKRET(0x64c4fbu, 0x4209c0u, 0x64c4fbu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c4fb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c4fc lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c500 mov byte ptr [esp + 0x58], 5 */ ST8((uint32_t)(esp + 0x58u), 0x5u);
  /* 64c505 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c50au); fi_41f890(c); RC_CHECKRET(0x64c50au, 0x41f890u, 0x64c50au); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c50a mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64c50e mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 64c512 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c513 call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64c518u); f_639e40(c); RC_CHECKRET(0x64c518u, 0x639e40u, 0x64c518u); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c518 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64c51a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64c51c mov ecx, eax */ ecx = eax;
  /* 64c51e call dword ptr [edx + 0xb4] */ { uint32_t t = LD32((uint32_t)(edx + 0xb4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64c524u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64c524 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64c527 mov byte ptr [esi + 8], bl */ ST8((uint32_t)(esi + 0x8u), (ebx & 0xffu));
  /* 64c52a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c52b lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c52f mov byte ptr [esp + 0x58], 7 */ ST8((uint32_t)(esp + 0x58u), 0x7u);
  /* 64c534 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c539u); f_4209c0(c); RC_CHECKRET(0x64c539u, 0x4209c0u, 0x64c539u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c539 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c53a lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c53e mov byte ptr [esp + 0x58], bl */ ST8((uint32_t)(esp + 0x58u), (ebx & 0xffu));
  /* 64c542 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c547u); fi_41f890(c); RC_CHECKRET(0x64c547u, 0x41f890u, 0x64c547u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c547 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c548 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c54c mov dword ptr [esp + 0x58], 8 */ ST32((uint32_t)(esp + 0x58u), 0x8u);
  /* 64c554 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c559u); f_4209c0(c); RC_CHECKRET(0x64c559u, 0x4209c0u, 0x64c559u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c559 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c55a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c55e mov dword ptr [esp + 0x58], 0xffffffff */ ST32((uint32_t)(esp + 0x58u), 0xffffffffu);
  /* 64c566 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c56bu); fi_41f890(c); RC_CHECKRET(0x64c56bu, 0x41f890u, 0x64c56bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c56b mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 64c56f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64c570 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64c571 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64c572 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64c579 add esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c57c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64c440u); RC_RETCHK(esi, 0x64c440u); RC_RETCHK(edi, 0x64c440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64c580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14832);
  /* 64c580 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64c582 push 0x837ff0 */ { uint32_t v = 0x837ff0u; esp -= 4; ST32(esp, v); }
  /* 64c587 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64c58d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c58e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64c595 sub esp, 0x70 */ { uint32_t a = esp, b = 0x70u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c598 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c599 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64c59a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64c59b mov edi, dword ptr [esp + 0x90] */ edi = LD32((uint32_t)(esp + 0x90u));
  /* 64c5a2 mov esi, ecx */ esi = ecx;
  /* 64c5a4 lea ebx, [edi + 1] */ ebx = (uint32_t)(edi + 0x1u);
  /* 64c5a7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c5a8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c5ac call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x64c5b1u); f_420fd0(c); RC_CHECKRET(0x64c5b1u, 0x420fd0u, 0x64c5b1u); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c5b1 cmp ebx, 0xa */ { uint32_t a = ebx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64c5b4 mov dword ptr [esp + 0x84], 0 */ ST32((uint32_t)(esp + 0x84u), 0x0u);
  /* 64c5bf jge 0x64c61e */ if ((sf==of)) { goto L_64c61e; }
  /* 64c5c1 push 0x8919cc */ { uint32_t v = 0x8919ccu; esp -= 4; ST32(esp, v); }
  /* 64c5c6 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c5ca call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c5cfu); f_421100(c); RC_CHECKRET(0x64c5cfu, 0x421100u, 0x64c5cfu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c5cf lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64c5d3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c5d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c5d5 lea edx, [esp + 0x54] */ edx = (uint32_t)(esp + 0x54u);
  /* 64c5d9 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 64c5db push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c5dc mov byte ptr [esp + 0x90], bl */ ST8((uint32_t)(esp + 0x90u), (ebx & 0xffu));
  /* 64c5e3 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c5e8u); f_421330(c); RC_CHECKRET(0x64c5e8u, 0x421330u, 0x64c5e8u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c5e8 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c5eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c5ec lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c5f0 mov byte ptr [esp + 0x88], 2 */ ST8((uint32_t)(esp + 0x88u), 0x2u);
  /* 64c5f8 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64c5fdu); f_41fe10(c); RC_CHECKRET(0x64c5fdu, 0x41fe10u, 0x64c5fdu); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c5fd lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 64c601 mov byte ptr [esp + 0x84], bl */ ST8((uint32_t)(esp + 0x84u), (ebx & 0xffu));
  /* 64c608 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64c60du); f_4015c0(c); RC_CHECKRET(0x64c60du, 0x4015c0u, 0x64c60du); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c60d lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 64c611 mov byte ptr [esp + 0x84], 0 */ ST8((uint32_t)(esp + 0x84u), 0x0u);
  /* 64c619 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64c61eu); f_4015c0(c); RC_CHECKRET(0x64c61eu, 0x4015c0u, 0x64c61eu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64c61e:
  /* 64c61e push 0x895bc0 */ { uint32_t v = 0x895bc0u; esp -= 4; ST32(esp, v); }
  /* 64c623 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c627 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c62cu); f_421100(c); RC_CHECKRET(0x64c62cu, 0x421100u, 0x64c62cu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c62c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64c630 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c631 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c632 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 64c636 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c637 mov byte ptr [esp + 0x90], 3 */ ST8((uint32_t)(esp + 0x90u), 0x3u);
  /* 64c63f call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c644u); f_421330(c); RC_CHECKRET(0x64c644u, 0x421330u, 0x64c644u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c644 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c647 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c649 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c64d mov byte ptr [esp + 0x88], 6 */ ST8((uint32_t)(esp + 0x88u), 0x6u);
  /* 64c655 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c65au); f_4209c0(c); RC_CHECKRET(0x64c65au, 0x4209c0u, 0x64c65au); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c65a mov bl, 5 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x5u) & 0xffu) << 0);
  /* 64c65c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c65e lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c662 mov byte ptr [esp + 0x88], bl */ ST8((uint32_t)(esp + 0x88u), (ebx & 0xffu));
  /* 64c669 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c66eu); fi_41f890(c); RC_CHECKRET(0x64c66eu, 0x41f890u, 0x64c66eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c66e mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64c672 mov ecx, dword ptr [esp + 0x8c] */ ecx = LD32((uint32_t)(esp + 0x8cu));
  /* 64c679 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c67a call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64c67fu); f_639e40(c); RC_CHECKRET(0x64c67fu, 0x639e40u, 0x64c67fu); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c67f push 0x895bb4 */ { uint32_t v = 0x895bb4u; esp -= 4; ST32(esp, v); }
  /* 64c684 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c688 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64c68a call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c68fu); f_421100(c); RC_CHECKRET(0x64c68fu, 0x421100u, 0x64c68fu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c68f mov ecx, dword ptr [edi*4 + 0x9377c8] */ ecx = LD32((uint32_t)(edi*4 + 0x9377c8u));
  /* 64c696 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c697 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c698 lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 64c69c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c69d mov byte ptr [esp + 0x90], 7 */ ST8((uint32_t)(esp + 0x90u), 0x7u);
  /* 64c6a5 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x64c6aau); f_4214e0(c); RC_CHECKRET(0x64c6aau, 0x4214e0u, 0x64c6aau); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c6aa add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c6ad mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64c6b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c6b1 lea ecx, [esp + 0x60] */ ecx = (uint32_t)(esp + 0x60u);
  /* 64c6b5 mov byte ptr [esp + 0x88], 8 */ ST8((uint32_t)(esp + 0x88u), 0x8u);
  /* 64c6bd call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x64c6c2u); f_4018d0(c); RC_CHECKRET(0x64c6c2u, 0x4018d0u, 0x64c6c2u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c6c2 lea eax, [esp + 0x5c] */ eax = (uint32_t)(esp + 0x5cu);
  /* 64c6c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c6c7 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x64c6ccu); f_773230(c); RC_CHECKRET(0x64c6ccu, 0x773230u, 0x64c6ccu); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c6cc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c6cf mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64c6d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c6d4 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c6d8 mov byte ptr [esp + 0x88], 9 */ ST8((uint32_t)(esp + 0x88u), 0x9u);
  /* 64c6e0 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c6e5u); f_4209c0(c); RC_CHECKRET(0x64c6e5u, 0x4209c0u, 0x64c6e5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c6e5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c6e7 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c6eb mov byte ptr [esp + 0x88], 7 */ ST8((uint32_t)(esp + 0x88u), 0x7u);
  /* 64c6f3 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c6f8u); fi_41f890(c); RC_CHECKRET(0x64c6f8u, 0x41f890u, 0x64c6f8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c6f8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c6fa lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c6fe mov byte ptr [esp + 0x88], 0xa */ ST8((uint32_t)(esp + 0x88u), 0xau);
  /* 64c706 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c70bu); f_4209c0(c); RC_CHECKRET(0x64c70bu, 0x4209c0u, 0x64c70bu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c70b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c70d lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c711 mov byte ptr [esp + 0x88], bl */ ST8((uint32_t)(esp + 0x88u), (ebx & 0xffu));
  /* 64c718 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c71du); fi_41f890(c); RC_CHECKRET(0x64c71du, 0x41f890u, 0x64c71du); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c71d push 0x895ba8 */ { uint32_t v = 0x895ba8u; esp -= 4; ST32(esp, v); }
  /* 64c722 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c726 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c72bu); f_421100(c); RC_CHECKRET(0x64c72bu, 0x421100u, 0x64c72bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c72b mov ecx, dword ptr [edi*4 + 0x9377c8] */ ecx = LD32((uint32_t)(edi*4 + 0x9377c8u));
  /* 64c732 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c733 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c734 lea edx, [esp + 0x54] */ edx = (uint32_t)(esp + 0x54u);
  /* 64c738 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c739 mov byte ptr [esp + 0x90], 0xb */ ST8((uint32_t)(esp + 0x90u), 0xbu);
  /* 64c741 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x64c746u); f_4214e0(c); RC_CHECKRET(0x64c746u, 0x4214e0u, 0x64c746u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c746 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c749 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64c74c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c74d lea ecx, [esp + 0x60] */ ecx = (uint32_t)(esp + 0x60u);
  /* 64c751 mov byte ptr [esp + 0x88], 0xc */ ST8((uint32_t)(esp + 0x88u), 0xcu);
  /* 64c759 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x64c75eu); f_4018d0(c); RC_CHECKRET(0x64c75eu, 0x4018d0u, 0x64c75eu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c75e lea eax, [esp + 0x5c] */ eax = (uint32_t)(esp + 0x5cu);
  /* 64c762 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c763 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x64c768u); f_773230(c); RC_CHECKRET(0x64c768u, 0x773230u, 0x64c768u); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c768 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c76b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64c76e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c770 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c774 mov byte ptr [esp + 0x88], 0xd */ ST8((uint32_t)(esp + 0x88u), 0xdu);
  /* 64c77c call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c781u); f_4209c0(c); RC_CHECKRET(0x64c781u, 0x4209c0u, 0x64c781u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c781 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c783 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64c787 mov byte ptr [esp + 0x88], 0xb */ ST8((uint32_t)(esp + 0x88u), 0xbu);
  /* 64c78f call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c794u); fi_41f890(c); RC_CHECKRET(0x64c794u, 0x41f890u, 0x64c794u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c794 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c796 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c79a mov byte ptr [esp + 0x88], 0xe */ ST8((uint32_t)(esp + 0x88u), 0xeu);
  /* 64c7a2 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c7a7u); f_4209c0(c); RC_CHECKRET(0x64c7a7u, 0x4209c0u, 0x64c7a7u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c7a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c7a9 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c7ad mov byte ptr [esp + 0x88], bl */ ST8((uint32_t)(esp + 0x88u), (ebx & 0xffu));
  /* 64c7b4 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c7b9u); fi_41f890(c); RC_CHECKRET(0x64c7b9u, 0x41f890u, 0x64c7b9u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c7b9 mov byte ptr [esi + 0xc], 0 */ ST8((uint32_t)(esi + 0xcu), 0x0u);
  /* 64c7bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c7bf lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c7c3 mov byte ptr [esp + 0x88], 0xf */ ST8((uint32_t)(esp + 0x88u), 0xfu);
  /* 64c7cb call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c7d0u); f_4209c0(c); RC_CHECKRET(0x64c7d0u, 0x4209c0u, 0x64c7d0u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c7d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c7d2 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c7d6 mov byte ptr [esp + 0x88], 0 */ ST8((uint32_t)(esp + 0x88u), 0x0u);
  /* 64c7de call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c7e3u); fi_41f890(c); RC_CHECKRET(0x64c7e3u, 0x41f890u, 0x64c7e3u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c7e3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c7e5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c7e9 mov dword ptr [esp + 0x88], 0x10 */ ST32((uint32_t)(esp + 0x88u), 0x10u);
  /* 64c7f4 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c7f9u); f_4209c0(c); RC_CHECKRET(0x64c7f9u, 0x4209c0u, 0x64c7f9u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c7f9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64c7fb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c7ff mov dword ptr [esp + 0x88], 0xffffffff */ ST32((uint32_t)(esp + 0x88u), 0xffffffffu);
  /* 64c80a call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c80fu); fi_41f890(c); RC_CHECKRET(0x64c80fu, 0x41f890u, 0x64c80fu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c80f mov ecx, dword ptr [esp + 0x7c] */ ecx = LD32((uint32_t)(esp + 0x7cu));
  /* 64c813 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64c814 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64c815 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64c816 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64c81d add esp, 0x7c */ { uint32_t a = esp, b = 0x7cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c820 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64c580u); RC_RETCHK(esi, 0x64c580u); RC_RETCHK(edi, 0x64c580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64c830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14833);
  /* 64c830 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64c832 push 0x838040 */ { uint32_t v = 0x838040u; esp -= 4; ST32(esp, v); }
  /* 64c837 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64c83d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c83e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64c845 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c848 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c849 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64c84a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64c84b mov edi, dword ptr [esp + 0x70] */ edi = LD32((uint32_t)(esp + 0x70u));
  /* 64c84f mov esi, ecx */ esi = ecx;
  /* 64c851 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64c852 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c856 call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x64c85bu); f_420fd0(c); RC_CHECKRET(0x64c85bu, 0x420fd0u, 0x64c85bu); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c85b xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64c85d cmp edi, 0xa */ { uint32_t a = edi, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64c860 mov dword ptr [esp + 0x64], ebx */ ST32((uint32_t)(esp + 0x64u), ebx);
  /* 64c864 jge 0x64c8b6 */ if ((sf==of)) { goto L_64c8b6; }
  /* 64c866 push 0x8919cc */ { uint32_t v = 0x8919ccu; esp -= 4; ST32(esp, v); }
  /* 64c86b lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c86f call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c874u); f_421100(c); RC_CHECKRET(0x64c874u, 0x421100u, 0x64c874u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c874 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64c878 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c879 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c87a lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 64c87e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c87f mov byte ptr [esp + 0x70], 1 */ ST8((uint32_t)(esp + 0x70u), 0x1u);
  /* 64c884 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c889u); f_421330(c); RC_CHECKRET(0x64c889u, 0x421330u, 0x64c889u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c889 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c88c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c88d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c891 mov byte ptr [esp + 0x68], 2 */ ST8((uint32_t)(esp + 0x68u), 0x2u);
  /* 64c896 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64c89bu); f_41fe10(c); RC_CHECKRET(0x64c89bu, 0x41fe10u, 0x64c89bu); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c89b lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 64c89f mov byte ptr [esp + 0x64], 1 */ ST8((uint32_t)(esp + 0x64u), 0x1u);
  /* 64c8a4 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64c8a9u); f_4015c0(c); RC_CHECKRET(0x64c8a9u, 0x4015c0u, 0x64c8a9u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c8a9 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 64c8ad mov byte ptr [esp + 0x64], bl */ ST8((uint32_t)(esp + 0x64u), (ebx & 0xffu));
  /* 64c8b1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64c8b6u); f_4015c0(c); RC_CHECKRET(0x64c8b6u, 0x4015c0u, 0x64c8b6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64c8b6:
  /* 64c8b6 push 0x895bd0 */ { uint32_t v = 0x895bd0u; esp -= 4; ST32(esp, v); }
  /* 64c8bb lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c8bf call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c8c4u); f_421100(c); RC_CHECKRET(0x64c8c4u, 0x421100u, 0x64c8c4u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c8c4 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64c8c8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c8c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c8ca lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 64c8ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c8cf mov byte ptr [esp + 0x70], 3 */ ST8((uint32_t)(esp + 0x70u), 0x3u);
  /* 64c8d4 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c8d9u); f_421330(c); RC_CHECKRET(0x64c8d9u, 0x421330u, 0x64c8d9u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c8d9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c8dc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c8dd lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c8e1 mov byte ptr [esp + 0x68], 6 */ ST8((uint32_t)(esp + 0x68u), 0x6u);
  /* 64c8e6 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c8ebu); f_4209c0(c); RC_CHECKRET(0x64c8ebu, 0x4209c0u, 0x64c8ebu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c8eb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c8ec lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c8f0 mov byte ptr [esp + 0x68], 5 */ ST8((uint32_t)(esp + 0x68u), 0x5u);
  /* 64c8f5 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c8fau); fi_41f890(c); RC_CHECKRET(0x64c8fau, 0x41f890u, 0x64c8fau); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c8fa mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64c8fe mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 64c902 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c903 call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64c908u); f_639e40(c); RC_CHECKRET(0x64c908u, 0x639e40u, 0x64c908u); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c908 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64c90a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64c90c mov ecx, eax */ ecx = eax;
  /* 64c90e call dword ptr [edx + 0xb4] */ { uint32_t t = LD32((uint32_t)(edx + 0xb4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64c914u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64c914 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64c917 mov eax, dword ptr [edi*4 + 0x937804] */ eax = LD32((uint32_t)(edi*4 + 0x937804u));
  /* 64c91e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c91f lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64c923 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x64c928u); f_4018d0(c); RC_CHECKRET(0x64c928u, 0x4018d0u, 0x64c928u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c928 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 64c92c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c92d call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x64c932u); f_773230(c); RC_CHECKRET(0x64c932u, 0x773230u, 0x64c932u); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64c932 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64c935 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c938 mov byte ptr [esi + 0xc], bl */ ST8((uint32_t)(esi + 0xcu), (ebx & 0xffu));
  /* 64c93b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c93c lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c940 mov byte ptr [esp + 0x68], 7 */ ST8((uint32_t)(esp + 0x68u), 0x7u);
  /* 64c945 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c94au); f_4209c0(c); RC_CHECKRET(0x64c94au, 0x4209c0u, 0x64c94au); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c94a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c94b lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64c94f mov byte ptr [esp + 0x68], bl */ ST8((uint32_t)(esp + 0x68u), (ebx & 0xffu));
  /* 64c953 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c958u); fi_41f890(c); RC_CHECKRET(0x64c958u, 0x41f890u, 0x64c958u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c958 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c959 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c95d mov dword ptr [esp + 0x68], 8 */ ST32((uint32_t)(esp + 0x68u), 0x8u);
  /* 64c965 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64c96au); f_4209c0(c); RC_CHECKRET(0x64c96au, 0x4209c0u, 0x64c96au); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c96a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c96b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c96f mov dword ptr [esp + 0x68], 0xffffffff */ ST32((uint32_t)(esp + 0x68u), 0xffffffffu);
  /* 64c977 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64c97cu); fi_41f890(c); RC_CHECKRET(0x64c97cu, 0x41f890u, 0x64c97cu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64c97c mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 64c980 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64c981 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64c982 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64c983 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64c98a add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c98d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64c830u); RC_RETCHK(esi, 0x64c830u); RC_RETCHK(edi, 0x64c830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64c990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14834);
  /* 64c990 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64c992 push 0x8380a0 */ { uint32_t v = 0x8380a0u; esp -= 4; ST32(esp, v); }
  /* 64c997 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64c99d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c99e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64c9a5 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c9a8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64c9a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64c9aa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64c9ab mov edi, dword ptr [esp + 0x60] */ edi = LD32((uint32_t)(esp + 0x60u));
  /* 64c9af mov esi, ecx */ esi = ecx;
  /* 64c9b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64c9b2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c9b6 call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x64c9bbu); f_420fd0(c); RC_CHECKRET(0x64c9bbu, 0x420fd0u, 0x64c9bbu); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64c9bb xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64c9bd cmp edi, 0xa */ { uint32_t a = edi, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64c9c0 mov dword ptr [esp + 0x54], ebx */ ST32((uint32_t)(esp + 0x54u), ebx);
  /* 64c9c4 jge 0x64ca16 */ if ((sf==of)) { goto L_64ca16; }
  /* 64c9c6 push 0x8919cc */ { uint32_t v = 0x8919ccu; esp -= 4; ST32(esp, v); }
  /* 64c9cb lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64c9cf call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64c9d4u); f_421100(c); RC_CHECKRET(0x64c9d4u, 0x421100u, 0x64c9d4u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c9d4 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64c9d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64c9d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c9da lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 64c9de push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64c9df mov byte ptr [esp + 0x60], 1 */ ST8((uint32_t)(esp + 0x60u), 0x1u);
  /* 64c9e4 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64c9e9u); f_421330(c); RC_CHECKRET(0x64c9e9u, 0x421330u, 0x64c9e9u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64c9e9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64c9ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64c9ed lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64c9f1 mov byte ptr [esp + 0x58], 2 */ ST8((uint32_t)(esp + 0x58u), 0x2u);
  /* 64c9f6 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64c9fbu); f_41fe10(c); RC_CHECKRET(0x64c9fbu, 0x41fe10u, 0x64c9fbu); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64c9fb lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 64c9ff mov byte ptr [esp + 0x54], 1 */ ST8((uint32_t)(esp + 0x54u), 0x1u);
  /* 64ca04 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64ca09u); f_4015c0(c); RC_CHECKRET(0x64ca09u, 0x4015c0u, 0x64ca09u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64ca09 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 64ca0d mov byte ptr [esp + 0x54], bl */ ST8((uint32_t)(esp + 0x54u), (ebx & 0xffu));
  /* 64ca11 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64ca16u); f_4015c0(c); RC_CHECKRET(0x64ca16u, 0x4015c0u, 0x64ca16u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64ca16:
  /* 64ca16 push 0x895be0 */ { uint32_t v = 0x895be0u; esp -= 4; ST32(esp, v); }
  /* 64ca1b lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64ca1f call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64ca24u); f_421100(c); RC_CHECKRET(0x64ca24u, 0x421100u, 0x64ca24u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64ca24 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64ca28 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ca29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ca2a lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 64ca2e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64ca2f mov byte ptr [esp + 0x60], 3 */ ST8((uint32_t)(esp + 0x60u), 0x3u);
  /* 64ca34 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64ca39u); f_421330(c); RC_CHECKRET(0x64ca39u, 0x421330u, 0x64ca39u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64ca39 push 0x895bdc */ { uint32_t v = 0x895bdcu; esp -= 4; ST32(esp, v); }
  /* 64ca3e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ca3f lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 64ca43 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ca44 mov byte ptr [esp + 0x6c], 4 */ ST8((uint32_t)(esp + 0x6cu), 0x4u);
  /* 64ca49 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x64ca4eu); f_4214e0(c); RC_CHECKRET(0x64ca4eu, 0x4214e0u, 0x64ca4eu); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64ca4e add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64ca51 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ca52 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64ca56 mov byte ptr [esp + 0x58], 8 */ ST8((uint32_t)(esp + 0x58u), 0x8u);
  /* 64ca5b call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64ca60u); f_4209c0(c); RC_CHECKRET(0x64ca60u, 0x4209c0u, 0x64ca60u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64ca60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ca61 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64ca65 mov byte ptr [esp + 0x58], 7 */ ST8((uint32_t)(esp + 0x58u), 0x7u);
  /* 64ca6a call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64ca6fu); fi_41f890(c); RC_CHECKRET(0x64ca6fu, 0x41f890u, 0x64ca6fu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64ca6f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ca70 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64ca74 mov byte ptr [esp + 0x58], 9 */ ST8((uint32_t)(esp + 0x58u), 0x9u);
  /* 64ca79 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64ca7eu); f_4209c0(c); RC_CHECKRET(0x64ca7eu, 0x4209c0u, 0x64ca7eu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64ca7e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ca7f lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64ca83 mov byte ptr [esp + 0x58], 6 */ ST8((uint32_t)(esp + 0x58u), 0x6u);
  /* 64ca88 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64ca8du); fi_41f890(c); RC_CHECKRET(0x64ca8du, 0x41f890u, 0x64ca8du); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64ca8d mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 64ca91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ca92 mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 64ca96 call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64ca9bu); f_639e40(c); RC_CHECKRET(0x64ca9bu, 0x639e40u, 0x64ca9bu); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64ca9b mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64ca9d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64ca9f mov ecx, eax */ ecx = eax;
  /* 64caa1 call dword ptr [edx + 0xb4] */ { uint32_t t = LD32((uint32_t)(edx + 0xb4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64caa7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64caa7 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64caaa mov byte ptr [esi + 8], bl */ ST8((uint32_t)(esi + 0x8u), (ebx & 0xffu));
  /* 64caad push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64caae lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64cab2 mov byte ptr [esp + 0x58], 0xa */ ST8((uint32_t)(esp + 0x58u), 0xau);
  /* 64cab7 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64cabcu); f_4209c0(c); RC_CHECKRET(0x64cabcu, 0x4209c0u, 0x64cabcu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cabc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cabd lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64cac1 mov byte ptr [esp + 0x58], bl */ ST8((uint32_t)(esp + 0x58u), (ebx & 0xffu));
  /* 64cac5 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64cacau); fi_41f890(c); RC_CHECKRET(0x64cacau, 0x41f890u, 0x64cacau); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64caca push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cacb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64cacf mov dword ptr [esp + 0x58], 0xb */ ST32((uint32_t)(esp + 0x58u), 0xbu);
  /* 64cad7 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64cadcu); f_4209c0(c); RC_CHECKRET(0x64cadcu, 0x4209c0u, 0x64cadcu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cadc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cadd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64cae1 mov dword ptr [esp + 0x58], 0xffffffff */ ST32((uint32_t)(esp + 0x58u), 0xffffffffu);
  /* 64cae9 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64caeeu); fi_41f890(c); RC_CHECKRET(0x64caeeu, 0x41f890u, 0x64caeeu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64caee mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 64caf2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64caf3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64caf4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64caf5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64cafc add esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64caff ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64c990u); RC_RETCHK(esi, 0x64c990u); RC_RETCHK(edi, 0x64c990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64cb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14835);
  /* 64cb10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64cb12 push 0x838110 */ { uint32_t v = 0x838110u; esp -= 4; ST32(esp, v); }
  /* 64cb17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64cb1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cb1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64cb25 sub esp, 0x70 */ { uint32_t a = esp, b = 0x70u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cb28 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cb29 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64cb2a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64cb2b mov edi, dword ptr [esp + 0x90] */ edi = LD32((uint32_t)(esp + 0x90u));
  /* 64cb32 mov esi, ecx */ esi = ecx;
  /* 64cb34 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64cb35 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64cb39 call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x64cb3eu); f_420fd0(c); RC_CHECKRET(0x64cb3eu, 0x420fd0u, 0x64cb3eu); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cb3e xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64cb40 cmp edi, 0xa */ { uint32_t a = edi, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cb43 mov dword ptr [esp + 0x84], ebx */ ST32((uint32_t)(esp + 0x84u), ebx);
  /* 64cb4a jge 0x64cba8 */ if ((sf==of)) { goto L_64cba8; }
  /* 64cb4c push 0x8919cc */ { uint32_t v = 0x8919ccu; esp -= 4; ST32(esp, v); }
  /* 64cb51 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64cb55 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64cb5au); f_421100(c); RC_CHECKRET(0x64cb5au, 0x421100u, 0x64cb5au); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64cb5a lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64cb5e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64cb5f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cb60 lea edx, [esp + 0x54] */ edx = (uint32_t)(esp + 0x54u);
  /* 64cb64 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64cb65 mov byte ptr [esp + 0x90], 1 */ ST8((uint32_t)(esp + 0x90u), 0x1u);
  /* 64cb6d call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64cb72u); f_421330(c); RC_CHECKRET(0x64cb72u, 0x421330u, 0x64cb72u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64cb72 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cb75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cb76 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64cb7a mov byte ptr [esp + 0x88], 2 */ ST8((uint32_t)(esp + 0x88u), 0x2u);
  /* 64cb82 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64cb87u); f_41fe10(c); RC_CHECKRET(0x64cb87u, 0x41fe10u, 0x64cb87u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64cb87 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 64cb8b mov byte ptr [esp + 0x84], 1 */ ST8((uint32_t)(esp + 0x84u), 0x1u);
  /* 64cb93 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64cb98u); f_4015c0(c); RC_CHECKRET(0x64cb98u, 0x4015c0u, 0x64cb98u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cb98 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 64cb9c mov byte ptr [esp + 0x84], bl */ ST8((uint32_t)(esp + 0x84u), (ebx & 0xffu));
  /* 64cba3 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64cba8u); f_4015c0(c); RC_CHECKRET(0x64cba8u, 0x4015c0u, 0x64cba8u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64cba8:
  /* 64cba8 push 0x895c04 */ { uint32_t v = 0x895c04u; esp -= 4; ST32(esp, v); }
  /* 64cbad lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64cbb1 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64cbb6u); f_421100(c); RC_CHECKRET(0x64cbb6u, 0x421100u, 0x64cbb6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64cbb6 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64cbba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64cbbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cbbc lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 64cbc0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64cbc1 mov byte ptr [esp + 0x90], 3 */ ST8((uint32_t)(esp + 0x90u), 0x3u);
  /* 64cbc9 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64cbceu); f_421330(c); RC_CHECKRET(0x64cbceu, 0x421330u, 0x64cbceu); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64cbce add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cbd1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cbd2 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64cbd6 mov byte ptr [esp + 0x88], 6 */ ST8((uint32_t)(esp + 0x88u), 0x6u);
  /* 64cbde call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64cbe3u); f_4209c0(c); RC_CHECKRET(0x64cbe3u, 0x4209c0u, 0x64cbe3u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cbe3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cbe4 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 64cbe8 mov byte ptr [esp + 0x88], 5 */ ST8((uint32_t)(esp + 0x88u), 0x5u);
  /* 64cbf0 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64cbf5u); fi_41f890(c); RC_CHECKRET(0x64cbf5u, 0x41f890u, 0x64cbf5u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64cbf5 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64cbf9 mov ecx, dword ptr [esp + 0x8c] */ ecx = LD32((uint32_t)(esp + 0x8cu));
  /* 64cc00 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cc01 call 0x639e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14548)) { c->esp -= 4; ST32(c->esp, 0x64cc06u); f_639e40(c); RC_CHECKRET(0x64cc06u, 0x639e40u, 0x64cc06u); } else rc_native(c, 0x639e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64cc06 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64cc08 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64cc0a mov ecx, eax */ ecx = eax;
  /* 64cc0c call dword ptr [edx + 0xb4] */ { uint32_t t = LD32((uint32_t)(edx + 0xb4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64cc12u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64cc12 push 0x895bf0 */ { uint32_t v = 0x895bf0u; esp -= 4; ST32(esp, v); }
  /* 64cc17 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64cc1b mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 64cc1e call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64cc23u); f_421100(c); RC_CHECKRET(0x64cc23u, 0x421100u, 0x64cc23u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64cc23 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64cc27 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64cc28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cc29 lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 64cc2d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64cc2e mov byte ptr [esp + 0x90], 7 */ ST8((uint32_t)(esp + 0x90u), 0x7u);
  /* 64cc36 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x64cc3bu); f_421330(c); RC_CHECKRET(0x64cc3bu, 0x421330u, 0x64cc3bu); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64cc3b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cc3e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64cc41 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cc42 lea ecx, [esp + 0x60] */ ecx = (uint32_t)(esp + 0x60u);
  /* 64cc46 mov byte ptr [esp + 0x88], 8 */ ST8((uint32_t)(esp + 0x88u), 0x8u);
  /* 64cc4e call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x64cc53u); f_4018d0(c); RC_CHECKRET(0x64cc53u, 0x4018d0u, 0x64cc53u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64cc53 lea eax, [esp + 0x5c] */ eax = (uint32_t)(esp + 0x5cu);
  /* 64cc57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cc58 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x64cc5du); f_773230(c); RC_CHECKRET(0x64cc5du, 0x773230u, 0x64cc5du); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64cc5d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cc60 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64cc63 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cc64 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64cc68 mov byte ptr [esp + 0x88], 9 */ ST8((uint32_t)(esp + 0x88u), 0x9u);
  /* 64cc70 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64cc75u); f_4209c0(c); RC_CHECKRET(0x64cc75u, 0x4209c0u, 0x64cc75u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cc75 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cc76 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 64cc7a mov byte ptr [esp + 0x88], 7 */ ST8((uint32_t)(esp + 0x88u), 0x7u);
  /* 64cc82 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64cc87u); fi_41f890(c); RC_CHECKRET(0x64cc87u, 0x41f890u, 0x64cc87u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64cc87 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cc88 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64cc8c mov byte ptr [esp + 0x88], 0xa */ ST8((uint32_t)(esp + 0x88u), 0xau);
  /* 64cc94 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64cc99u); f_4209c0(c); RC_CHECKRET(0x64cc99u, 0x4209c0u, 0x64cc99u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cc99 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cc9a lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 64cc9e mov byte ptr [esp + 0x88], 5 */ ST8((uint32_t)(esp + 0x88u), 0x5u);
  /* 64cca6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64ccabu); fi_41f890(c); RC_CHECKRET(0x64ccabu, 0x41f890u, 0x64ccabu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64ccab mov byte ptr [esi + 0xc], bl */ ST8((uint32_t)(esi + 0xcu), (ebx & 0xffu));
  /* 64ccae push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ccaf lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64ccb3 mov byte ptr [esp + 0x88], 0xb */ ST8((uint32_t)(esp + 0x88u), 0xbu);
  /* 64ccbb call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64ccc0u); f_4209c0(c); RC_CHECKRET(0x64ccc0u, 0x4209c0u, 0x64ccc0u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64ccc0 mov byte ptr [esp + 0x84], bl */ ST8((uint32_t)(esp + 0x84u), (ebx & 0xffu));
  /* 64ccc7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ccc8 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 64cccc call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64ccd1u); fi_41f890(c); RC_CHECKRET(0x64ccd1u, 0x41f890u, 0x64ccd1u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64ccd1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ccd2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64ccd6 mov dword ptr [esp + 0x88], 0xc */ ST32((uint32_t)(esp + 0x88u), 0xcu);
  /* 64cce1 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64cce6u); f_4209c0(c); RC_CHECKRET(0x64cce6u, 0x4209c0u, 0x64cce6u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cce6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cce7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64cceb mov dword ptr [esp + 0x88], 0xffffffff */ ST32((uint32_t)(esp + 0x88u), 0xffffffffu);
  /* 64ccf6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64ccfbu); fi_41f890(c); RC_CHECKRET(0x64ccfbu, 0x41f890u, 0x64ccfbu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64ccfb mov ecx, dword ptr [esp + 0x7c] */ ecx = LD32((uint32_t)(esp + 0x7cu));
  /* 64ccff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64cd00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64cd01 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64cd02 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64cd09 add esp, 0x7c */ { uint32_t a = esp, b = 0x7cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cd0c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64cb10u); RC_RETCHK(esi, 0x64cb10u); RC_RETCHK(edi, 0x64cb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64cd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14836);
  /* 64cd10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64cd12 push 0x838168 */ { uint32_t v = 0x838168u; esp -= 4; ST32(esp, v); }
  /* 64cd17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64cd1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cd1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64cd25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64cd26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64cd27 mov esi, ecx */ esi = ecx;
  /* 64cd29 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 64cd2d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 64cd35 call 0x64bec0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(14828)) { c->esp -= 4; ST32(c->esp, 0x64cd3au); f_64bec0(c); RC_CHECKRET(0x64cd3au, 0x64bec0u, 0x64cd3au); } else rc_native(c, 0x64bec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64cd3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64cd3c mov ecx, esi */ ecx = esi;
  /* 64cd3e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 64cd46 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64cd4bu); fi_41f890(c); RC_CHECKRET(0x64cd4bu, 0x41f890u, 0x64cd4bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64cd4b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64cd4f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64cd50 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64cd57 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cd5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64cd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64cd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14837);
  /* 64cd60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cd61 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 64cd65 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64cd66 mov edi, ecx */ edi = ecx;
  /* 64cd68 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 64cd6b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cd6d je 0x64cdc9 */ if (zf) { goto L_64cdc9; }
  /* 64cd6f mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64cd72 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64cd73 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64cd75 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64cd78 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cd79 mov ecx, ebx */ ecx = ebx;
  /* 64cd7b call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64cd80u); f_4208f0(c); RC_CHECKRET(0x64cd80u, 0x4208f0u, 0x64cd80u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64cd80 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 64cd83 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64cd86 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64cd88 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cd8a jle 0x64cdc8 */ if ((zf|(sf!=of))) { goto L_64cdc8; }
  /* 64cd8c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64cd8d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_64cd90:
  /* 64cd90 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 64cd93 lea edx, [ecx + ebp*4] */ edx = (uint32_t)(ecx + ebp*4);
  /* 64cd96 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64cd98 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 64cd9a mov ecx, ebx */ ecx = ebx;
  /* 64cd9c mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 64cda0 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64cda5u); f_4208f0(c); RC_CHECKRET(0x64cda5u, 0x4208f0u, 0x64cda5u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64cda5 mov esi, eax */ esi = eax;
  /* 64cda7 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64cdab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64cdac push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cdad mov ecx, esi */ ecx = esi;
  /* 64cdaf mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 64cdb1 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x64cdb6u); fi_41f880(c); RC_CHECKRET(0x64cdb6u, 0x41f880u, 0x64cdb6u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 64cdb6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64cdb7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cdb8 mov ecx, esi */ ecx = esi;
  /* 64cdba call 0x64b0b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(14806)) { c->esp -= 4; ST32(c->esp, 0x64cdbfu); f_64b0b0(c); RC_CHECKRET(0x64cdbfu, 0x64b0b0u, 0x64cdbfu); } else rc_native(c, 0x64b0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64cdbf mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64cdc2 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64cdc3 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cdc5 jl 0x64cd90 */ if ((sf!=of)) { BARRIER; goto L_64cd90; }
  /* 64cdc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_64cdc8:
  /* 64cdc8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_64cdc9:
  /* 64cdc9 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 64cdcc mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 64cdce sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64cdd0 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64cdd2 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 64cdd4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64cdd5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64cdd6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64cd60u); RC_RETCHK(edi, 0x64cd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64cde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14838);
  /* 64cde0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64cde2 push 0x838130 */ { uint32_t v = 0x838130u; esp -= 4; ST32(esp, v); }
  /* 64cde7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64cded push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cdee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64cdf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64cdf6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64cdf7 mov esi, ecx */ esi = ecx;
  /* 64cdf9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 64cdfd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 64ce05 call 0x64bec0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(14828)) { c->esp -= 4; ST32(c->esp, 0x64ce0au); f_64bec0(c); RC_CHECKRET(0x64ce0au, 0x64bec0u, 0x64ce0au); } else rc_native(c, 0x64bec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64ce0a mov ecx, esi */ ecx = esi;
  /* 64ce0c mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 64ce14 call 0x64bec0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(14828)) { c->esp -= 4; ST32(c->esp, 0x64ce19u); f_64bec0(c); RC_CHECKRET(0x64ce19u, 0x64bec0u, 0x64ce19u); } else rc_native(c, 0x64bec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64ce19 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64ce1b mov ecx, esi */ ecx = esi;
  /* 64ce1d mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 64ce25 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64ce2au); fi_41f890(c); RC_CHECKRET(0x64ce2au, 0x41f890u, 0x64ce2au); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 64ce2a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64ce2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ce2f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64ce36 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64ce39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64cde0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64ce40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14839);
  /* 64ce40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64ce42 push 0x838168 */ { uint32_t v = 0x838168u; esp -= 4; ST32(esp, v); }
  /* 64ce47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64ce4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ce4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64ce55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64ce56 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64ce5a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ce5b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64ce5c mov esi, ecx */ esi = ecx;
  /* 64ce5e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64ce5f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 64ce63 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x64ce68u); fi_420ef0(c); RC_CHECKRET(0x64ce68u, 0x420ef0u, 0x64ce68u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64ce68 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64ce6b xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64ce6d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ce6f mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 64ce73 je 0x64ce97 */ if (zf) { goto L_64ce97; }
  /* 64ce75 cmp dword ptr [esi + 4], edi */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ce78 jle 0x64ce97 */ if ((zf|(sf!=of))) { goto L_64ce97; }
  /* 64ce7a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_64ce80:
  /* 64ce80 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64ce83 lea edx, [ecx + edi*4] */ edx = (uint32_t)(ecx + edi*4);
  /* 64ce86 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64ce87 call 0x64bd70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14825)) { c->esp -= 4; ST32(c->esp, 0x64ce8cu); f_64bd70(c); RC_CHECKRET(0x64ce8cu, 0x64bd70u, 0x64ce8cu); } else rc_native(c, 0x64bd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64ce8c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64ce8f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64ce92 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64ce93 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64ce95 jl 0x64ce80 */ if ((sf!=of)) { BARRIER; goto L_64ce80; }
L_64ce97:
  /* 64ce97 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 64ce9b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64ce9c mov eax, esi */ eax = esi;
  /* 64ce9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64ce9f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64cea6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cea9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x64ce40u); RC_RETCHK(esi, 0x64ce40u); RC_RETCHK(edi, 0x64ce40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64ceb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14840);
  /* 64ceb0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ceb1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64ceb2 mov esi, ecx */ esi = ecx;
  /* 64ceb4 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 64ceb7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ceb9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64ceba je 0x64cf16 */ if (zf) { goto L_64cf16; }
  /* 64cebc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64cebf push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64cec0 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64cec2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cec4 jle 0x64cf15 */ if ((zf|(sf!=of))) { goto L_64cf15; }
L_64cec6:
  /* 64cec6 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64cec9 lea edi, [eax + ebp*4] */ edi = (uint32_t)(eax + ebp*4);
  /* 64cecc mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 64cece push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cecf mov ecx, esi */ ecx = esi;
  /* 64ced1 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x64ced6u); fi_41f8b0(c); RC_CHECKRET(0x64ced6u, 0x41f8b0u, 0x64ced6u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 64ced6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ced8 mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 64ceda je 0x64cef3 */ if (zf) { goto L_64cef3; }
  /* 64cedc mov ecx, ebx */ ecx = ebx;
  /* 64cede call 0x64bec0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(14828)) { c->esp -= 4; ST32(c->esp, 0x64cee3u); f_64bec0(c); RC_CHECKRET(0x64cee3u, 0x64bec0u, 0x64cee3u); } else rc_native(c, 0x64bec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64cee3 mov ecx, ebx */ ecx = ebx;
  /* 64cee5 call 0x64bec0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(14828)) { c->esp -= 4; ST32(c->esp, 0x64ceeau); f_64bec0(c); RC_CHECKRET(0x64ceeau, 0x64bec0u, 0x64ceeau); } else rc_native(c, 0x64bec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64ceea mov ecx, ebx */ ecx = ebx;
  /* 64ceec call 0x420990 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(718)) { c->esp -= 4; ST32(c->esp, 0x64cef1u); fi_420990(c); RC_CHECKRET(0x64cef1u, 0x420990u, 0x64cef1u); } else rc_native(c, 0x420990u); SYNC_IN_SEL(esp = c->esp);
  /* 64cef1 jmp 0x64cf07 */ goto L_64cf07;
L_64cef3:
  /* 64cef3 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cef5 je 0x64cf07 */ if (zf) { goto L_64cf07; }
  /* 64cef7 mov ecx, ebx */ ecx = ebx;
  /* 64cef9 call 0x64cde0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14838)) { c->esp -= 4; ST32(c->esp, 0x64cefeu); f_64cde0(c); RC_CHECKRET(0x64cefeu, 0x64cde0u, 0x64cefeu); } else rc_native(c, 0x64cde0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64cefe push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64ceff call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64cf04u); f_82207c(c); RC_CHECKRET(0x64cf04u, 0x82207cu, 0x64cf04u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64cf04;
L_64cf07:
  /* 64cf07 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 64cf0d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64cf10 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64cf11 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cf13 jl 0x64cec6 */ if ((sf!=of)) { BARRIER; goto L_64cec6; }
L_64cf15:
  /* 64cf15 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_64cf16:
  /* 64cf16 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64cf19 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64cf1a mov ecx, esi */ ecx = esi;
  /* 64cf1c call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x64cf21u); fi_41f8b0(c); RC_CHECKRET(0x64cf21u, 0x41f8b0u, 0x64cf21u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 64cf21 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64cf23 jne 0x64cf5d */ if (!zf) { goto L_64cf5d; }
  /* 64cf25 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 64cf28 mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 64cf2b shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 64cf2e call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64cf33u); fi_439820(c); RC_CHECKRET(0x64cf33u, 0x439820u, 0x64cf33u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64cf33 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cf35 jbe 0x64cf52 */ if ((cf|zf)) { goto L_64cf52; }
  /* 64cf37 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cf38 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64cf3du); f_82207c(c); RC_CHECKRET(0x64cf3du, 0x82207cu, 0x64cf3du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64cf3d;
L_64cf52:
  /* 64cf52 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64cf54 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cf55 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64cf5au); f_59dca0(c); RC_CHECKRET(0x64cf5au, 0x59dca0u, 0x64cf5au); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64cf5a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64cf5d:
  /* 64cf5d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64cf5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64cf60 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64cf63 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 64cf66 mov ecx, esi */ ecx = esi;
  /* 64cf68 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64cf69 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64cf6a jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
L_64cf04:
  /* 64cf04 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_64cf07;
L_64cf3d:
  /* 64cf3d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cf40 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64cf42 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64cf43 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 64cf46 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 64cf49 mov ecx, esi */ ecx = esi;
  /* 64cf4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64cf4c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64cf4d jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
}

void f_64cf70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14841);
  /* 64cf70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64cf72 push 0x838153 */ { uint32_t v = 0x838153u; esp -= 4; ST32(esp, v); }
  /* 64cf77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64cf7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cf7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64cf85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64cf86 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cf87 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64cf88 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64cf89 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 64cf8d mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 64cf8f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 64cf93 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64cf95 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cf97 mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 64cf9b je 0x64cfc5 */ if (zf) { goto L_64cfc5; }
  /* 64cf9d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cf9e mov ecx, esi */ ecx = esi;
  /* 64cfa0 call 0x64ce40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14839)) { c->esp -= 4; ST32(c->esp, 0x64cfa5u); f_64ce40(c); RC_CHECKRET(0x64cfa5u, 0x64ce40u, 0x64cfa5u); } else rc_native(c, 0x64ce40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 64cfa5 mov dword ptr [esi + 0x18], ebx */ ST32((uint32_t)(esi + 0x18u), ebx);
  /* 64cfa8 mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
  /* 64cfab mov dword ptr [esi + 0x28], ebx */ ST32((uint32_t)(esi + 0x28u), ebx);
  /* 64cfae mov byte ptr [esi + 0x2c], bl */ ST8((uint32_t)(esi + 0x2cu), (ebx & 0xffu));
  /* 64cfb1 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  /* 64cfb3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64cfb4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64cfb5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64cfb6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64cfba mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64cfc1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cfc4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64cf70u); RC_RETCHK(ebp, 0x64cf70u); RC_RETCHK(esi, 0x64cf70u); RC_RETCHK(edi, 0x64cf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_64cfc5:
  /* 64cfc5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 64cfc9 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 64cfcb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64cfcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64cfcd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64cfce mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64cfd5 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64cfd8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64cf70u); RC_RETCHK(ebp, 0x64cf70u); RC_RETCHK(esi, 0x64cf70u); RC_RETCHK(edi, 0x64cf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64cfe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14842);
  /* 64cfe0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64cfe1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 64cfe5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64cfe6 mov edi, ecx */ edi = ecx;
  /* 64cfe8 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 64cfeb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64cfed je 0x64d049 */ if (zf) { goto L_64d049; }
  /* 64cfef mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64cff2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64cff3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64cff5 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64cff8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64cff9 mov ecx, ebx */ ecx = ebx;
  /* 64cffb call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64d000u); f_4208f0(c); RC_CHECKRET(0x64d000u, 0x4208f0u, 0x64d000u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64d000 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 64d003 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64d006 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64d008 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d00a jle 0x64d048 */ if ((zf|(sf!=of))) { goto L_64d048; }
  /* 64d00c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d00d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_64d010:
  /* 64d010 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 64d013 lea edx, [ecx + ebp*4] */ edx = (uint32_t)(ecx + ebp*4);
  /* 64d016 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64d018 push 0x30 */ { uint32_t v = 0x30u; esp -= 4; ST32(esp, v); }
  /* 64d01a mov ecx, ebx */ ecx = ebx;
  /* 64d01c mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 64d020 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64d025u); f_4208f0(c); RC_CHECKRET(0x64d025u, 0x4208f0u, 0x64d025u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64d025 mov esi, eax */ esi = eax;
  /* 64d027 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64d02b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d02c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d02d mov ecx, esi */ ecx = esi;
  /* 64d02f mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 64d031 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x64d036u); fi_41f880(c); RC_CHECKRET(0x64d036u, 0x41f880u, 0x64d036u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 64d036 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d037 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d038 mov ecx, esi */ ecx = esi;
  /* 64d03a call 0x64cd60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(14837)) { c->esp -= 4; ST32(c->esp, 0x64d03fu); f_64cd60(c); RC_CHECKRET(0x64d03fu, 0x64cd60u, 0x64d03fu); } else rc_native(c, 0x64cd60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 64d03f mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 64d042 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64d043 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d045 jl 0x64d010 */ if ((sf!=of)) { BARRIER; goto L_64d010; }
  /* 64d047 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_64d048:
  /* 64d048 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_64d049:
  /* 64d049 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 64d04c mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 64d04e sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64d050 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64d052 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 64d054 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d055 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64d056 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64cfe0u); RC_RETCHK(edi, 0x64cfe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14843);
  /* 64d060 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d061 mov esi, ecx */ esi = ecx;
  /* 64d063 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d064 mov edi, dword ptr [esi + 0x18] */ edi = LD32((uint32_t)(esi + 0x18u));
  /* 64d067 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d069 mov dword ptr [esi], 0x893df0 */ ST32((uint32_t)(esi), 0x893df0u);
  /* 64d06f je 0x64d081 */ if (zf) { goto L_64d081; }
  /* 64d071 mov ecx, edi */ ecx = edi;
  /* 64d073 call 0x642b60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14620)) { c->esp -= 4; ST32(c->esp, 0x64d078u); f_642b60(c); RC_CHECKRET(0x64d078u, 0x642b60u, 0x64d078u); } else rc_native(c, 0x642b60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d078 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d079 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64d07eu); f_82207c(c); RC_CHECKRET(0x64d07eu, 0x82207cu, 0x64d07eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64d07e;
L_64d081:
  /* 64d081 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 64d084 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d086 je 0x64d08e */ if (zf) { goto L_64d08e; }
  /* 64d088 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64d08a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64d08c call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d08eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_64d08e:
  /* 64d08e mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 64d091 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d093 je 0x64d09b */ if (zf) { goto L_64d09b; }
  /* 64d095 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 64d097 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64d099 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d09bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_64d09b:
  /* 64d09b mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 64d09e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d0a0 je 0x64d0a9 */ if (zf) { goto L_64d0a9; }
  /* 64d0a2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64d0a4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64d0a6 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d0a9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_64d0a9:
  /* 64d0a9 test byte ptr [esp + 0xc], 1 */ { uint32_t A = (uint32_t)(esp + 0xcu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64d0ae je 0x64d0b9 */ if (zf) { goto L_64d0b9; }
  /* 64d0b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d0b1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64d0b6u); f_82207c(c); RC_CHECKRET(0x64d0b6u, 0x82207cu, 0x64d0b6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64d0b6;
L_64d0b9:
  /* 64d0b9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d0ba mov eax, esi */ eax = esi;
  /* 64d0bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d0bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64d060u); RC_RETCHK(edi, 0x64d060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d07e:
  /* 64d07e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_64d081;
L_64d0b6:
  /* 64d0b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_64d0b9;
}

void f_64d0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14844);
  /* 64d0c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64d0c2 push 0x838168 */ { uint32_t v = 0x838168u; esp -= 4; ST32(esp, v); }
  /* 64d0c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64d0cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d0ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64d0d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d0d6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64d0da push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d0db push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d0dc mov esi, ecx */ esi = ecx;
  /* 64d0de push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d0df mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 64d0e3 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x64d0e8u); fi_420ef0(c); RC_CHECKRET(0x64d0e8u, 0x420ef0u, 0x64d0e8u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64d0e8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64d0eb xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64d0ed cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d0ef mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 64d0f3 je 0x64d117 */ if (zf) { goto L_64d117; }
  /* 64d0f5 cmp dword ptr [esi + 4], edi */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d0f8 jle 0x64d117 */ if ((zf|(sf!=of))) { goto L_64d117; }
  /* 64d0fa lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_64d100:
  /* 64d100 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 64d103 lea edx, [ecx + edi*4] */ edx = (uint32_t)(ecx + edi*4);
  /* 64d106 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64d107 call 0x64cf70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14841)) { c->esp -= 4; ST32(c->esp, 0x64d10cu); f_64cf70(c); RC_CHECKRET(0x64d10cu, 0x64cf70u, 0x64d10cu); } else rc_native(c, 0x64cf70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d10c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64d10f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d112 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64d113 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d115 jl 0x64d100 */ if ((sf!=of)) { BARRIER; goto L_64d100; }
L_64d117:
  /* 64d117 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 64d11b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d11c mov eax, esi */ eax = esi;
  /* 64d11e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d11f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64d126 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d129 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x64d0c0u); RC_RETCHK(esi, 0x64d0c0u); RC_RETCHK(edi, 0x64d0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64d130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14845);
  /* 64d130 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d131 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d132 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d133 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64d135 push 0x3c */ { uint32_t v = 0x3cu; esp -= 4; ST32(esp, v); }
  /* 64d137 mov edi, ecx */ edi = ecx;
  /* 64d139 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x64d13eu); f_4208f0(c); RC_CHECKRET(0x64d13eu, 0x4208f0u, 0x64d13eu); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 64d13e mov esi, eax */ esi = eax;
  /* 64d140 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64d144 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d145 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d146 mov ecx, esi */ ecx = esi;
  /* 64d148 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 64d14a call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x64d14fu); fi_41f880(c); RC_CHECKRET(0x64d14fu, 0x41f880u, 0x64d14fu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 64d14f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d150 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d151 mov ecx, esi */ ecx = esi;
  /* 64d153 call 0x64b110 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(14807)) { c->esp -= 4; ST32(c->esp, 0x64d158u); f_64b110(c); RC_CHECKRET(0x64d158u, 0x64b110u, 0x64d158u); } else rc_native(c, 0x64b110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 64d158 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d159 lea ebx, [esi + 0x14] */ ebx = (uint32_t)(esi + 0x14u);
  /* 64d15c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d15d mov ecx, ebx */ ecx = ebx;
  /* 64d15f call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x64d164u); fi_41f880(c); RC_CHECKRET(0x64d164u, 0x41f880u, 0x64d164u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 64d164 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d165 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d166 mov ecx, ebx */ ecx = ebx;
  /* 64d168 call 0x64b1a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(14808)) { c->esp -= 4; ST32(c->esp, 0x64d16du); f_64b1a0(c); RC_CHECKRET(0x64d16du, 0x64b1a0u, 0x64d16du); } else rc_native(c, 0x64b1a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 64d16d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d16e lea ebx, [esi + 0x28] */ ebx = (uint32_t)(esi + 0x28u);
  /* 64d171 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d172 mov ecx, ebx */ ecx = ebx;
  /* 64d174 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x64d179u); fi_41f880(c); RC_CHECKRET(0x64d179u, 0x41f880u, 0x64d179u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 64d179 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d17a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d17b mov ecx, ebx */ ecx = ebx;
  /* 64d17d call 0x64cfe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(14842)) { c->esp -= 4; ST32(c->esp, 0x64d182u); f_64cfe0(c); RC_CHECKRET(0x64d182u, 0x64cfe0u, 0x64d182u); } else rc_native(c, 0x64cfe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 64d182 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d183 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d184 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64d185 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64d130u); RC_RETCHK(esi, 0x64d130u); RC_RETCHK(edi, 0x64d130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14846);
  /* 64d190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d191 mov esi, ecx */ esi = ecx;
  /* 64d193 call 0x64d1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14847)) { c->esp -= 4; ST32(c->esp, 0x64d198u); f_64d1d0(c); RC_CHECKRET(0x64d198u, 0x64d1d0u, 0x64d198u); } else rc_native(c, 0x64d1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d198 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64d19d je 0x64d1c5 */ if (zf) { goto L_64d1c5; }
  /* 64d19f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64d1a4u); fi_439820(c); RC_CHECKRET(0x64d1a4u, 0x439820u, 0x64d1a4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64d1a4 cmp eax, 0x80 */ { uint32_t a = eax, b = 0x80u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d1a9 jae 0x64d1ba */ if (!cf) { goto L_64d1ba; }
  /* 64d1ab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d1ac call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x64d1b1u); f_82207c(c); RC_CHECKRET(0x64d1b1u, 0x82207cu, 0x64d1b1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_64d1b1;
L_64d1ba:
  /* 64d1ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d1bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d1bd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64d1c2u); f_59dca0(c); RC_CHECKRET(0x64d1c2u, 0x59dca0u, 0x64d1c2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64d1c2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64d1c5:
  /* 64d1c5 mov eax, esi */ eax = esi;
  /* 64d1c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d1c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64d190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d1b1:
  /* 64d1b1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d1b4 mov eax, esi */ eax = esi;
  /* 64d1b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d1b7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64d190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14847);
  /* 64d1d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64d1d2 push 0x83819e */ { uint32_t v = 0x83819eu; esp -= 4; ST32(esp, v); }
  /* 64d1d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64d1dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d1de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64d1e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d1e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d1e7 mov esi, ecx */ esi = ecx;
  /* 64d1e9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 64d1ed mov dword ptr [esi], 0x89a270 */ ST32((uint32_t)(esi), 0x89a270u);
  /* 64d1f3 lea ecx, [esi + 0x6c] */ ecx = (uint32_t)(esi + 0x6cu);
  /* 64d1f6 mov dword ptr [esp + 0x10], 2 */ ST32((uint32_t)(esp + 0x10u), 0x2u);
  /* 64d1fe call 0x64a310 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14784)) { c->esp -= 4; ST32(c->esp, 0x64d203u); f_64a310(c); RC_CHECKRET(0x64d203u, 0x64a310u, 0x64d203u); } else rc_native(c, 0x64a310u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d203 lea ecx, [esi + 0x5c] */ ecx = (uint32_t)(esi + 0x5cu);
  /* 64d206 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 64d20b call 0x64a310 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14784)) { c->esp -= 4; ST32(c->esp, 0x64d210u); f_64a310(c); RC_CHECKRET(0x64d210u, 0x64a310u, 0x64d210u); } else rc_native(c, 0x64a310u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d210 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 64d213 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 64d218 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64d21du); f_4015c0(c); RC_CHECKRET(0x64d21du, 0x4015c0u, 0x64d21du); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d21d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 64d220 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d221 mov dword ptr [esi], 0x893a98 */ ST32((uint32_t)(esi), 0x893a98u);
  /* 64d227 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x64d22cu); f_82209a(c); RC_CHECKRET(0x64d22cu, 0x82209au, 0x64d22cu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64d22c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 64d230 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d233 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d234 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64d23b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d23e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64d1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14848);
  /* 64d240 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64d245u); fi_439820(c); RC_CHECKRET(0x64d245u, 0x439820u, 0x64d245u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64d245 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d247 ja 0x64d255 */ if (!(cf|zf)) { goto L_64d255; }
  /* 64d249 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d24b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d24c call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x64d251u); f_59f750(c); RC_CHECKRET(0x64d251u, 0x59f750u, 0x64d251u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64d251 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d254 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d255:
  /* 64d255 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d256 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x64d25bu); f_822046(c); RC_CHECKRET(0x64d25bu, 0x822046u, 0x64d25bu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d25b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d25e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14849);
  /* 64d260 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x64d265u); fi_439820(c); RC_CHECKRET(0x64d265u, 0x439820u, 0x64d265u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64d265 cmp dword ptr [esp + 4], eax */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d269 jbe 0x64d274 */ if ((cf|zf)) { goto L_64d274; }
  /* 64d26b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 64d26f jmp 0x82207c */ SYNC_OUT; rc_tail(c, 0x82207cu); return;
L_64d274:
  /* 64d274 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d276 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d277 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x64d27cu); f_59dca0(c); RC_CHECKRET(0x64d27cu, 0x59dca0u, 0x64d27cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64d27c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d27f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14850);
  /* 64d280 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64d286 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64d288 push 0x8381b8 */ { uint32_t v = 0x8381b8u; esp -= 4; ST32(esp, v); }
  /* 64d28d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d28e mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 64d293 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64d29a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d29d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d29e mov esi, dword ptr [eax + 0x230] */ esi = LD32((uint32_t)(eax + 0x230u));
  /* 64d2a4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d2a6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d2a7 je 0x64d388 */ if (zf) { goto L_64d388; }
  /* 64d2ad mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 64d2af mov ecx, esi */ ecx = esi;
  /* 64d2b1 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d2b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d2b7 mov eax, dword ptr [eax + 0x110] */ eax = LD32((uint32_t)(eax + 0x110u));
  /* 64d2bd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d2bf je 0x64d2c5 */ if (zf) { goto L_64d2c5; }
  /* 64d2c1 mov byte ptr [eax + 0x34], 0 */ ST8((uint32_t)(eax + 0x34u), 0x0u);
L_64d2c5:
  /* 64d2c5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64d2c7 mov ecx, esi */ ecx = esi;
  /* 64d2c9 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d2cfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d2cf mov eax, dword ptr [eax + 0x114] */ eax = LD32((uint32_t)(eax + 0x114u));
  /* 64d2d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d2d7 je 0x64d2dd */ if (zf) { goto L_64d2dd; }
  /* 64d2d9 mov byte ptr [eax + 0x34], 0 */ ST8((uint32_t)(eax + 0x34u), 0x0u);
L_64d2dd:
  /* 64d2dd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 64d2df mov ecx, esi */ ecx = esi;
  /* 64d2e1 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d2e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d2e4 mov edi, eax */ edi = eax;
  /* 64d2e6 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d2e8 je 0x64d388 */ if (zf) { goto L_64d388; }
  /* 64d2ee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d2ef mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 64d2f3 mov ecx, esp */ ecx = esp;
  /* 64d2f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d2f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d2f9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d2fb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x64d300u); f_547a00(c); RC_CHECKRET(0x64d300u, 0x547a00u, 0x64d300u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d300 mov ecx, edi */ ecx = edi;
  /* 64d302 call 0x6b5d30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18094)) { c->esp -= 4; ST32(c->esp, 0x64d307u); f_6b5d30(c); RC_CHECKRET(0x64d307u, 0x6b5d30u, 0x64d307u); } else rc_native(c, 0x6b5d30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d307 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64d309 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64d30b mov ecx, esi */ ecx = esi;
  /* 64d30d call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d313u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d313 mov ecx, eax */ ecx = eax;
  /* 64d315 call 0x4f8580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6859)) { c->esp -= 4; ST32(c->esp, 0x64d31au); f_4f8580(c); RC_CHECKRET(0x64d31au, 0x4f8580u, 0x64d31au); } else rc_native(c, 0x4f8580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d31a mov ecx, esi */ ecx = esi;
  /* 64d31c call 0x4c1ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5707)) { c->esp -= 4; ST32(c->esp, 0x64d321u); fi_4c1ea0(c); RC_CHECKRET(0x64d321u, 0x4c1ea0u, 0x64d321u); } else rc_native(c, 0x4c1ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64d321 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d323 je 0x64d388 */ if (zf) { goto L_64d388; }
  /* 64d325 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64d327 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d329 mov ecx, eax */ ecx = eax;
  /* 64d32b call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d32du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d32d push 0xdeadbeef */ { uint32_t v = 0xdeadbeefu; esp -= 4; ST32(esp, v); }
  /* 64d332 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d333 mov ecx, dword ptr [0x96c458] */ ecx = LD32((uint32_t)(0x96c458u));
  /* 64d339 mov esi, eax */ esi = eax;
  /* 64d33b mov eax, esp */ eax = esp;
  /* 64d33d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64d33f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 64d341 mov ecx, esi */ ecx = esi;
  /* 64d343 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 64d347 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d34au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d34a lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 64d34e call 0x493bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x64d353u); fi_493bb0(c); RC_CHECKRET(0x64d353u, 0x493bb0u, 0x64d353u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64d353 push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 64d358 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 64d35a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64d35e mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 64d366 call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x64d36bu); f_499690(c); RC_CHECKRET(0x64d36bu, 0x499690u, 0x64d36bu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d36b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64d36d lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 64d371 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d372 mov ecx, esi */ ecx = esi;
  /* 64d374 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d377u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d377 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 64d37b mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 64d383 call 0x49fe60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x64d388u); f_49fe60(c); RC_CHECKRET(0x64d388u, 0x49fe60u, 0x64d388u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
L_64d388:
  /* 64d388 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 64d38c mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 64d390 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 64d396 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64d397 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d399 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d39a call 0x530460 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8725)) { c->esp -= 4; ST32(c->esp, 0x64d39fu); f_530460(c); RC_CHECKRET(0x64d39fu, 0x530460u, 0x64d39fu); } else rc_native(c, 0x530460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 64d39f mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 64d3a5 mov ecx, dword ptr [ecx + 0x1ac] */ ecx = LD32((uint32_t)(ecx + 0x1acu));
  /* 64d3ab call 0x514670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7862)) { c->esp -= 4; ST32(c->esp, 0x64d3b0u); f_514670(c); RC_CHECKRET(0x64d3b0u, 0x514670u, 0x64d3b0u); } else rc_native(c, 0x514670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d3b0 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 64d3b4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d3b5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64d3bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d3bd add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d3c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64d280u); RC_RETCHK(edi, 0x64d280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14851);
  /* 64d3d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d3d0u); RC_RETCHK(ecx, 0x64d3d0u); RC_RETCHK(edx, 0x64d3d0u); RC_RETCHK(ebx, 0x64d3d0u); RC_RETCHK(ebp, 0x64d3d0u); RC_RETCHK(esi, 0x64d3d0u); RC_RETCHK(edi, 0x64d3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14852);
  /* 64d3e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d3e0u); RC_RETCHK(ecx, 0x64d3e0u); RC_RETCHK(edx, 0x64d3e0u); RC_RETCHK(ebx, 0x64d3e0u); RC_RETCHK(ebp, 0x64d3e0u); RC_RETCHK(esi, 0x64d3e0u); RC_RETCHK(edi, 0x64d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14853);
  /* 64d3f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d3f0u); RC_RETCHK(ecx, 0x64d3f0u); RC_RETCHK(edx, 0x64d3f0u); RC_RETCHK(ebx, 0x64d3f0u); RC_RETCHK(ebp, 0x64d3f0u); RC_RETCHK(esi, 0x64d3f0u); RC_RETCHK(edi, 0x64d3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14854);
  /* 64d400 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d400u); RC_RETCHK(ecx, 0x64d400u); RC_RETCHK(edx, 0x64d400u); RC_RETCHK(ebx, 0x64d400u); RC_RETCHK(ebp, 0x64d400u); RC_RETCHK(esi, 0x64d400u); RC_RETCHK(edi, 0x64d400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14855);
  /* 64d410 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d410u); RC_RETCHK(ecx, 0x64d410u); RC_RETCHK(edx, 0x64d410u); RC_RETCHK(ebx, 0x64d410u); RC_RETCHK(ebp, 0x64d410u); RC_RETCHK(esi, 0x64d410u); RC_RETCHK(edi, 0x64d410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14856);
  /* 64d420 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d420u); RC_RETCHK(ecx, 0x64d420u); RC_RETCHK(edx, 0x64d420u); RC_RETCHK(ebx, 0x64d420u); RC_RETCHK(ebp, 0x64d420u); RC_RETCHK(esi, 0x64d420u); RC_RETCHK(edi, 0x64d420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14857);
  /* 64d430 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d430u); RC_RETCHK(ecx, 0x64d430u); RC_RETCHK(edx, 0x64d430u); RC_RETCHK(ebx, 0x64d430u); RC_RETCHK(ebp, 0x64d430u); RC_RETCHK(esi, 0x64d430u); RC_RETCHK(edi, 0x64d430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14858);
  /* 64d440 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d440u); RC_RETCHK(ecx, 0x64d440u); RC_RETCHK(edx, 0x64d440u); RC_RETCHK(ebx, 0x64d440u); RC_RETCHK(ebp, 0x64d440u); RC_RETCHK(esi, 0x64d440u); RC_RETCHK(edi, 0x64d440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14859);
  /* 64d450 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64d450u); RC_RETCHK(ecx, 0x64d450u); RC_RETCHK(edx, 0x64d450u); RC_RETCHK(ebx, 0x64d450u); RC_RETCHK(ebp, 0x64d450u); RC_RETCHK(esi, 0x64d450u); RC_RETCHK(edi, 0x64d450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14860);
  /* 64d460 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d460u); RC_RETCHK(ecx, 0x64d460u); RC_RETCHK(edx, 0x64d460u); RC_RETCHK(ebx, 0x64d460u); RC_RETCHK(ebp, 0x64d460u); RC_RETCHK(esi, 0x64d460u); RC_RETCHK(edi, 0x64d460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14861);
  /* 64d470 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d470u); RC_RETCHK(ecx, 0x64d470u); RC_RETCHK(edx, 0x64d470u); RC_RETCHK(ebx, 0x64d470u); RC_RETCHK(ebp, 0x64d470u); RC_RETCHK(esi, 0x64d470u); RC_RETCHK(edi, 0x64d470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14862);
  /* 64d480 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64d480u); RC_RETCHK(ecx, 0x64d480u); RC_RETCHK(edx, 0x64d480u); RC_RETCHK(ebx, 0x64d480u); RC_RETCHK(ebp, 0x64d480u); RC_RETCHK(esi, 0x64d480u); RC_RETCHK(edi, 0x64d480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14863);
  /* 64d490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d491 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 64d495 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x64d49au); f_601580(c); RC_CHECKRET(0x64d49au, 0x601580u, 0x64d49au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d49a mov esi, eax */ esi = eax;
  /* 64d49c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d49e je 0x64d4ab */ if (zf) { goto L_64d4ab; }
  /* 64d4a0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64d4a2 mov ecx, esi */ ecx = esi;
  /* 64d4a4 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d4a7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d4a7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64d4a9 jne 0x64d4af */ if (!zf) { goto L_64d4af; }
L_64d4ab:
  /* 64d4ab xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64d4ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d4ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64d490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d4af:
  /* 64d4af mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 64d4b1 mov ecx, esi */ ecx = esi;
  /* 64d4b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d4b4 jmp dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT; rc_jmp(c, t, 0x64d4b4u); return; }
}

void f_64d4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14864);
  /* 64d4c0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 64d4c5 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 64d4cb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d4cd jne 0x64d4d0 */ if (!zf) { goto L_64d4d0; }
  /* 64d4cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x64d4c0u); RC_RETCHK(ebx, 0x64d4c0u); RC_RETCHK(ebp, 0x64d4c0u); RC_RETCHK(esi, 0x64d4c0u); RC_RETCHK(edi, 0x64d4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_64d4d0:
  /* 64d4d0 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 64d4d6 mov eax, dword ptr [ecx + 0x420] */ eax = LD32((uint32_t)(ecx + 0x420u));
  /* 64d4dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x64d4c0u); RC_RETCHK(ebx, 0x64d4c0u); RC_RETCHK(ebp, 0x64d4c0u); RC_RETCHK(esi, 0x64d4c0u); RC_RETCHK(edi, 0x64d4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_64d4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14865);
  /* 64d4e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d4e1 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64d4e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d4e6 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 64d4ea mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 64d4ee call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x64d4f3u); f_601580(c); RC_CHECKRET(0x64d4f3u, 0x601580u, 0x64d4f3u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d4f3 mov esi, eax */ esi = eax;
  /* 64d4f5 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d4f7 je 0x64d50f */ if (zf) { goto L_64d50f; }
  /* 64d4f9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 64d4fb mov ecx, esi */ ecx = esi;
  /* 64d4fd call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64d500 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64d502 jne 0x64d508 */ if (!zf) { goto L_64d508; }
  /* 64d504 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64d506 jmp 0x64d50f */ goto L_64d50f;
L_64d508:
  /* 64d508 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 64d50a mov ecx, esi */ ecx = esi;
  /* 64d50c call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64d50fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_64d50f:
  /* 64d50f mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 64d513 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 64d517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d519 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d51a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d51c lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64d520 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 64d522 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x64d527u); f_547a00(c); RC_CHECKRET(0x64d527u, 0x547a00u, 0x64d527u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d527 cmp dword ptr [esi], 0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d52a je 0x64d54b */ if (zf) { goto L_64d54b; }
  /* 64d52c mov al, byte ptr [esp + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 64d530 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64d532 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 64d536 je 0x64d558 */ if (zf) { goto L_64d558; }
  /* 64d538 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d539 mov eax, esp */ eax = esp;
  /* 64d53b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64d53d mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 64d53f add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64d542 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 64d546 call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x64d54bu); f_6ce130(c); RC_CHECKRET(0x64d54bu, 0x6ce130u, 0x64d54bu); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_64d54b:
  /* 64d54b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 64d54f mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64d553 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64d555 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d556 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64d557 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64d4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d558:
  /* 64d558 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64d55c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64d55e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d55f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64d560 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64d4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14866);
  /* 64d570 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d570u); RC_RETCHK(ecx, 0x64d570u); RC_RETCHK(edx, 0x64d570u); RC_RETCHK(ebx, 0x64d570u); RC_RETCHK(ebp, 0x64d570u); RC_RETCHK(esi, 0x64d570u); RC_RETCHK(edi, 0x64d570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14867);
  /* 64d580 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d580u); RC_RETCHK(ecx, 0x64d580u); RC_RETCHK(edx, 0x64d580u); RC_RETCHK(ebx, 0x64d580u); RC_RETCHK(ebp, 0x64d580u); RC_RETCHK(esi, 0x64d580u); RC_RETCHK(edi, 0x64d580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14868);
  /* 64d590 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d590u); RC_RETCHK(ecx, 0x64d590u); RC_RETCHK(edx, 0x64d590u); RC_RETCHK(ebx, 0x64d590u); RC_RETCHK(ebp, 0x64d590u); RC_RETCHK(esi, 0x64d590u); RC_RETCHK(edi, 0x64d590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14869);
  /* 64d5a0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64d5a0u); RC_RETCHK(ecx, 0x64d5a0u); RC_RETCHK(edx, 0x64d5a0u); RC_RETCHK(ebx, 0x64d5a0u); RC_RETCHK(ebp, 0x64d5a0u); RC_RETCHK(esi, 0x64d5a0u); RC_RETCHK(edi, 0x64d5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14870);
  /* 64d5b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d5b0u); RC_RETCHK(ecx, 0x64d5b0u); RC_RETCHK(edx, 0x64d5b0u); RC_RETCHK(ebx, 0x64d5b0u); RC_RETCHK(ebp, 0x64d5b0u); RC_RETCHK(esi, 0x64d5b0u); RC_RETCHK(edi, 0x64d5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14871);
  /* 64d5c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d5c0u); RC_RETCHK(ecx, 0x64d5c0u); RC_RETCHK(edx, 0x64d5c0u); RC_RETCHK(ebx, 0x64d5c0u); RC_RETCHK(ebp, 0x64d5c0u); RC_RETCHK(esi, 0x64d5c0u); RC_RETCHK(edi, 0x64d5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14872);
  /* 64d5d0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64d5d0u); RC_RETCHK(ecx, 0x64d5d0u); RC_RETCHK(edx, 0x64d5d0u); RC_RETCHK(ebx, 0x64d5d0u); RC_RETCHK(ebp, 0x64d5d0u); RC_RETCHK(esi, 0x64d5d0u); RC_RETCHK(edi, 0x64d5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14873);
  /* 64d5e0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64d5e2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x64d5e0u); RC_RETCHK(edx, 0x64d5e0u); RC_RETCHK(ebx, 0x64d5e0u); RC_RETCHK(ebp, 0x64d5e0u); RC_RETCHK(esi, 0x64d5e0u); RC_RETCHK(edi, 0x64d5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14874);
  /* 64d5f0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64d5f0u); RC_RETCHK(ecx, 0x64d5f0u); RC_RETCHK(edx, 0x64d5f0u); RC_RETCHK(ebx, 0x64d5f0u); RC_RETCHK(ebp, 0x64d5f0u); RC_RETCHK(esi, 0x64d5f0u); RC_RETCHK(edi, 0x64d5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14875);
  /* 64d600 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d600u); RC_RETCHK(ecx, 0x64d600u); RC_RETCHK(edx, 0x64d600u); RC_RETCHK(ebx, 0x64d600u); RC_RETCHK(ebp, 0x64d600u); RC_RETCHK(esi, 0x64d600u); RC_RETCHK(edi, 0x64d600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14876);
  /* 64d610 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d610u); RC_RETCHK(ecx, 0x64d610u); RC_RETCHK(edx, 0x64d610u); RC_RETCHK(ebx, 0x64d610u); RC_RETCHK(ebp, 0x64d610u); RC_RETCHK(esi, 0x64d610u); RC_RETCHK(edi, 0x64d610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14877);
  /* 64d620 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64d620u); RC_RETCHK(ecx, 0x64d620u); RC_RETCHK(edx, 0x64d620u); RC_RETCHK(ebx, 0x64d620u); RC_RETCHK(ebp, 0x64d620u); RC_RETCHK(esi, 0x64d620u); RC_RETCHK(edi, 0x64d620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14878);
  /* 64d630 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d630u); RC_RETCHK(ecx, 0x64d630u); RC_RETCHK(edx, 0x64d630u); RC_RETCHK(ebx, 0x64d630u); RC_RETCHK(ebp, 0x64d630u); RC_RETCHK(esi, 0x64d630u); RC_RETCHK(edi, 0x64d630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14879);
  /* 64d640 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d640u); RC_RETCHK(ecx, 0x64d640u); RC_RETCHK(edx, 0x64d640u); RC_RETCHK(ebx, 0x64d640u); RC_RETCHK(ebp, 0x64d640u); RC_RETCHK(esi, 0x64d640u); RC_RETCHK(edi, 0x64d640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14880);
  /* 64d650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64d652 call 0x7411c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x64d657u); f_7411c0(c); RC_CHECKRET(0x64d657u, 0x7411c0u, 0x64d657u); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64d657 mov ecx, eax */ ecx = eax;
  /* 64d659 call 0x740660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(22037)) { c->esp -= 4; ST32(c->esp, 0x64d65eu); f_740660(c); RC_CHECKRET(0x64d65eu, 0x740660u, 0x64d65eu); } else rc_native(c, 0x740660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d65e call 0x7411c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x64d663u); f_7411c0(c); RC_CHECKRET(0x64d663u, 0x7411c0u, 0x64d663u); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64d663 mov ecx, eax */ ecx = eax;
  /* 64d665 jmp 0x73e320 */ goto L_73e320;
L_73e320:
  /* 73e320 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 73e321 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 73e322 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 73e323 mov edi, ecx */ edi = ecx;
  /* 73e325 mov esi, dword ptr [edi + 0x2c] */ esi = LD32((uint32_t)(edi + 0x2cu));
  /* 73e328 mov ebx, dword ptr [edi + 0x30] */ ebx = LD32((uint32_t)(edi + 0x30u));
  /* 73e32b cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73e32d je 0x73e351 */ if (zf) { goto L_73e351; }
  /* 73e32f nop  */ 
L_73e330:
  /* 73e330 mov ecx, esi */ ecx = esi;
  /* 73e332 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x73e337u); f_601660(c); RC_CHECKRET(0x73e337u, 0x601660u, 0x73e337u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 73e337 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73e339 je 0x73e34a */ if (zf) { goto L_73e34a; }
  /* 73e33b mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 73e341 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73e342 add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 73e345 call 0x5d6f70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12190)) { c->esp -= 4; ST32(c->esp, 0x73e34au); f_5d6f70(c); RC_CHECKRET(0x73e34au, 0x5d6f70u, 0x73e34au); } else rc_native(c, 0x5d6f70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_73e34a:
  /* 73e34a add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 73e34d cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73e34f jne 0x73e330 */ if (!zf) { BARRIER; goto L_73e330; }
L_73e351:
  /* 73e351 mov eax, dword ptr [edi + 0x2c] */ eax = LD32((uint32_t)(edi + 0x2cu));
  /* 73e354 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73e356 je 0x73e361 */ if (zf) { goto L_73e361; }
  /* 73e358 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73e359 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x73e35eu); f_82207c(c); RC_CHECKRET(0x73e35eu, 0x82207cu, 0x73e35eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 73e35e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_73e361:
  /* 73e361 mov dword ptr [edi + 0x2c], 0 */ ST32((uint32_t)(edi + 0x2cu), 0x0u);
  /* 73e368 mov dword ptr [edi + 0x30], 0 */ ST32((uint32_t)(edi + 0x30u), 0x0u);
  /* 73e36f mov dword ptr [edi + 0x34], 0 */ ST32((uint32_t)(edi + 0x34u), 0x0u);
  /* 73e376 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73e377 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73e378 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 73e379 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14881);
  /* 64d670 push 0x64d650 */ { uint32_t v = 0x64d650u; esp -= 4; ST32(esp, v); }
  /* 64d675 call 0x5afe40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11202)) { c->esp -= 4; ST32(c->esp, 0x64d67au); f_5afe40(c); RC_CHECKRET(0x64d67au, 0x5afe40u, 0x64d67au); } else rc_native(c, 0x5afe40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d67a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d67d mov dword ptr [0x937b90], eax */ ST32((uint32_t)(0x937b90u), eax);
  /* 64d682 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64d670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14882);
  /* 64d690 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d690u); RC_RETCHK(ecx, 0x64d690u); RC_RETCHK(edx, 0x64d690u); RC_RETCHK(ebx, 0x64d690u); RC_RETCHK(ebp, 0x64d690u); RC_RETCHK(esi, 0x64d690u); RC_RETCHK(edi, 0x64d690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14883);
  /* 64d6a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d6a0u); RC_RETCHK(ecx, 0x64d6a0u); RC_RETCHK(edx, 0x64d6a0u); RC_RETCHK(ebx, 0x64d6a0u); RC_RETCHK(ebp, 0x64d6a0u); RC_RETCHK(esi, 0x64d6a0u); RC_RETCHK(edi, 0x64d6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14884);
  /* 64d6b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d6b0u); RC_RETCHK(ecx, 0x64d6b0u); RC_RETCHK(edx, 0x64d6b0u); RC_RETCHK(ebx, 0x64d6b0u); RC_RETCHK(ebp, 0x64d6b0u); RC_RETCHK(esi, 0x64d6b0u); RC_RETCHK(edi, 0x64d6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14885);
  /* 64d6c0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64d6c2 movzx ecx, word ptr [ecx + 2] */ ecx = (LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 64d6c6 and eax, 0xffff */ { uint32_t a = eax, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64d6cb cmp eax, 0x80 */ { uint32_t a = eax, b = 0x80u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d6d0 jae 0x64d6e6 */ if (!cf) { goto L_64d6e6; }
  /* 64d6d2 mov edx, dword ptr [0x96bb38] */ edx = LD32((uint32_t)(0x96bb38u));
  /* 64d6d8 shl eax, 6 */ { uint32_t a = eax, n = 0x6u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 64d6db add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64d6dd cmp dword ptr [eax + 0x3c], ecx */ { uint32_t A = (uint32_t)(eax + 0x3cu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d6e0 jne 0x64d6e6 */ if (!zf) { goto L_64d6e6; }
  /* 64d6e2 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d6e4 jne 0x64d6e8 */ if (!zf) { goto L_64d6e8; }
L_64d6e6:
  /* 64d6e6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_64d6e8:
  /* 64d6e8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64d6c0u); RC_RETCHK(ebp, 0x64d6c0u); RC_RETCHK(esi, 0x64d6c0u); RC_RETCHK(edi, 0x64d6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64d6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14886);
  /* 64d6f0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d6f3 mov eax, ecx */ eax = ecx;
  /* 64d6f5 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64d6f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d6f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d6f9 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64d6fb mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 64d6fe lea edi, [eax + 8] */ edi = (uint32_t)(eax + 0x8u);
  /* 64d701 mov ecx, 8 */ ecx = 0x8u;
  /* 64d706 lea esi, [esp + 8] */ esi = (uint32_t)(esp + 0x8u);
  /* 64d70a mov dword ptr [eax + 0x28], edx */ ST32((uint32_t)(eax + 0x28u), edx);
  /* 64d70d mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 64d715 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 64d71d mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 64d725 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 64d729 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 64d72d rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 64d72f mov dword ptr [eax + 0x2c], edx */ ST32((uint32_t)(eax + 0x2cu), edx);
  /* 64d732 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 64d735 mov dword ptr [eax + 0x34], edx */ ST32((uint32_t)(eax + 0x34u), edx);
  /* 64d738 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d739 mov byte ptr [eax + 0x38], dl */ ST8((uint32_t)(eax + 0x38u), (edx & 0xffu));
  /* 64d73c mov byte ptr [eax + 0x39], dl */ ST8((uint32_t)(eax + 0x39u), (edx & 0xffu));
  /* 64d73f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d740 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d743 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64d6f0u); RC_RETCHK(ebp, 0x64d6f0u); RC_RETCHK(esi, 0x64d6f0u); RC_RETCHK(edi, 0x64d6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_64d750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14887);
  /* 64d750 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d753 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 64d757 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 64d75b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d75c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64d75d mov ebp, ecx */ ebp = ecx;
  /* 64d75f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d760 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64d762 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d763 mov dword ptr [ebp + 4], ebx */ ST32((uint32_t)(ebp + 0x4u), ebx);
  /* 64d766 lea edi, [ebp + 8] */ edi = (uint32_t)(ebp + 0x8u);
  /* 64d769 mov ecx, 8 */ ecx = 0x8u;
  /* 64d76e lea esi, [esp + 0x14] */ esi = (uint32_t)(esp + 0x14u);
  /* 64d772 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d773 mov dword ptr [esp + 0x18], 0x3f800000 */ ST32((uint32_t)(esp + 0x18u), 0x3f800000u);
  /* 64d77b mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 64d783 mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
  /* 64d78b mov dword ptr [esp + 0x28], ebx */ ST32((uint32_t)(esp + 0x28u), ebx);
  /* 64d78f mov dword ptr [esp + 0x34], ebx */ ST32((uint32_t)(esp + 0x34u), ebx);
  /* 64d793 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 64d795 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 64d799 mov byte ptr [ebp + 0x38], bl */ ST8((uint32_t)(ebp + 0x38u), (ebx & 0xffu));
  /* 64d79c mov byte ptr [ebp + 0x39], bl */ ST8((uint32_t)(ebp + 0x39u), (ebx & 0xffu));
  /* 64d79f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d7a0 mov dword ptr [ebp + 0x30], ecx */ ST32((uint32_t)(ebp + 0x30u), ecx);
  /* 64d7a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d7a4 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 64d7a8 mov dword ptr [ebp + 0x28], eax */ ST32((uint32_t)(ebp + 0x28u), eax);
  /* 64d7ab mov dword ptr [ebp + 0x34], edx */ ST32((uint32_t)(ebp + 0x34u), edx);
  /* 64d7ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x64d7b3u); f_547a00(c); RC_CHECKRET(0x64d7b3u, 0x547a00u, 0x64d7b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d7b3 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 64d7b7 cmp eax, dword ptr [esp + 0x40] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x40u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d7bb setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 64d7be cmp cl, bl */ { uint32_t a = (ecx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64d7c0 je 0x64d883 */ if (zf) { goto L_64d883; }
  /* 64d7c6 mov ecx, dword ptr [ebp + 0x28] */ ecx = LD32((uint32_t)(ebp + 0x28u));
  /* 64d7c9 cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d7cc mov dword ptr [ebp + 0x2c], eax */ ST32((uint32_t)(ebp + 0x2cu), eax);
  /* 64d7cf ja 0x64d89a */ if (!(cf|zf)) { goto L_64d89a; }
  /* 64d7d5 jmp dword ptr [ecx*4 + 0x64d8a4] */ { uint32_t t = LD32((uint32_t)(ecx*4 + 0x64d8a4u)); switch (t) { case 0x64d7dcu: goto L_64d7dc; case 0x64d803u: goto L_64d803; case 0x64d82cu: goto L_64d82c; case 0x64d85cu: goto L_64d85c; default: break; } SYNC_OUT; rc_jmp(c, t, 0x64d7d5u); return; }
L_64d7dc:
  /* 64d7dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d7dd mov ecx, esp */ ecx = esp;
  /* 64d7df mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 64d7e3 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 64d7e5 lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 64d7e9 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 64d7eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d7ec call 0x5561d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(9246)) { c->esp -= 4; ST32(c->esp, 0x64d7f1u); f_5561d0(c); RC_CHECKRET(0x64d7f1u, 0x5561d0u, 0x64d7f1u); } else rc_native(c, 0x5561d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d7f1 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64d7f3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d7f6 mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 64d7f9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d7fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d7fb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64d7fc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64d7fd add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d800 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x64d750u); RC_RETCHK(ebp, 0x64d750u); RC_RETCHK(esi, 0x64d750u); RC_RETCHK(edi, 0x64d750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d803:
  /* 64d803 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64d805 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d806 mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 64d80a mov ecx, esp */ ecx = esp;
  /* 64d80c lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 64d810 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 64d812 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64d813 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 64d815 call 0x558e20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9275)) { c->esp -= 4; ST32(c->esp, 0x64d81au); f_558e20(c); RC_CHECKRET(0x64d81au, 0x558e20u, 0x64d81au); } else rc_native(c, 0x558e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d81a mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 64d81c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d81f mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 64d822 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d823 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d824 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64d825 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64d826 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d829 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x64d750u); RC_RETCHK(ebp, 0x64d750u); RC_RETCHK(esi, 0x64d750u); RC_RETCHK(edi, 0x64d750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d82c:
  /* 64d82c call 0x53e740 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8974)) { c->esp -= 4; ST32(c->esp, 0x64d831u); f_53e740(c); RC_CHECKRET(0x64d831u, 0x53e740u, 0x64d831u); } else rc_native(c, 0x53e740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d831 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d832 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d833 mov ecx, dword ptr [ebp + 0x2c] */ ecx = LD32((uint32_t)(ebp + 0x2cu));
  /* 64d836 mov eax, esp */ eax = esp;
  /* 64d838 mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 64d83c lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 64d840 push 0x12 */ { uint32_t v = 0x12u; esp -= 4; ST32(esp, v); }
  /* 64d842 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64d843 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64d845 call 0x558e20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9275)) { c->esp -= 4; ST32(c->esp, 0x64d84au); f_558e20(c); RC_CHECKRET(0x64d84au, 0x558e20u, 0x64d84au); } else rc_native(c, 0x558e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64d84a mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 64d84c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d84f mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 64d852 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d853 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d854 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64d855 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64d856 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d859 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x64d750u); RC_RETCHK(ebp, 0x64d750u); RC_RETCHK(esi, 0x64d750u); RC_RETCHK(edi, 0x64d750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d85c:
  /* 64d85c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d85d mov ecx, esp */ ecx = esp;
  /* 64d85f mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 64d863 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 64d865 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 64d869 push 0x13 */ { uint32_t v = 0x13u; esp -= 4; ST32(esp, v); }
  /* 64d86b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64d86c call 0x558fe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(ebx)); if (RC_ON(9276)) { c->esp -= 4; ST32(c->esp, 0x64d871u); f_558fe0(c); RC_CHECKRET(0x64d871u, 0x558fe0u, 0x64d871u); } else rc_native(c, 0x558fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d871 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64d873 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d876 mov dword ptr [ebp], edx */ ST32((uint32_t)(ebp), edx);
  /* 64d879 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d87a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d87b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64d87c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64d87d add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d880 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x64d750u); RC_RETCHK(ebp, 0x64d750u); RC_RETCHK(esi, 0x64d750u); RC_RETCHK(edi, 0x64d750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64d883:
  /* 64d883 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 64d887 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 64d889 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d88a call 0x551b70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->edi = edi, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(9219)) { c->esp -= 4; ST32(c->esp, 0x64d88fu); f_551b70(c); RC_CHECKRET(0x64d88fu, 0x551b70u, 0x64d88fu); } else rc_native(c, 0x551b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d88f mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64d891 mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 64d894 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d897 mov dword ptr [ebp + 0x2c], ebx */ ST32((uint32_t)(ebp + 0x2cu), ebx);
L_64d89a:
  /* 64d89a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d89b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d89c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64d89d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64d89e add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d8a1 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x64d750u); RC_RETCHK(ebp, 0x64d750u); RC_RETCHK(esi, 0x64d750u); RC_RETCHK(edi, 0x64d750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14888);
  /* 64d8c0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d8c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64d8c4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64d8c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d8c6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d8c7 mov ebp, ecx */ ebp = ecx;
  /* 64d8c9 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64d8ceu); f_50ef00(c); RC_CHECKRET(0x64d8ceu, 0x50ef00u, 0x64d8ceu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d8ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d8d0 je 0x64d8e0 */ if (zf) { goto L_64d8e0; }
  /* 64d8d2 mov ecx, ebp */ ecx = ebp;
  /* 64d8d4 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64d8d9u); f_50ef00(c); RC_CHECKRET(0x64d8d9u, 0x50ef00u, 0x64d8d9u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d8d9 mov ecx, eax */ ecx = eax;
  /* 64d8db call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x64d8e0u); f_53e6f0(c); RC_CHECKRET(0x64d8e0u, 0x53e6f0u, 0x64d8e0u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_64d8e0:
  /* 64d8e0 mov ecx, dword ptr [ebp + 0x30] */ ecx = LD32((uint32_t)(ebp + 0x30u));
  /* 64d8e3 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64d8e5 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d8e7 je 0x64d8f9 */ if (zf) { goto L_64d8f9; }
  /* 64d8e9 mov eax, dword ptr [ebp + 0x34] */ eax = LD32((uint32_t)(ebp + 0x34u));
  /* 64d8ec mov edx, dword ptr [0x937b94] */ edx = LD32((uint32_t)(0x937b94u));
  /* 64d8f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d8f3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64d8f4 call 0x5a0790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(11068)) { c->esp -= 4; ST32(c->esp, 0x64d8f9u); f_5a0790(c); RC_CHECKRET(0x64d8f9u, 0x5a0790u, 0x64d8f9u); } else rc_native(c, 0x5a0790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64d8f9:
  /* 64d8f9 mov dword ptr [ebp], ebx */ ST32((uint32_t)(ebp), ebx);
  /* 64d8fc mov dword ptr [ebp + 4], ebx */ ST32((uint32_t)(ebp + 0x4u), ebx);
  /* 64d8ff mov dword ptr [ebp + 0x28], ebx */ ST32((uint32_t)(ebp + 0x28u), ebx);
  /* 64d902 lea edi, [ebp + 8] */ edi = (uint32_t)(ebp + 0x8u);
  /* 64d905 mov dword ptr [esp + 0x2c], ebx */ ST32((uint32_t)(esp + 0x2cu), ebx);
  /* 64d909 mov ecx, 8 */ ecx = 0x8u;
  /* 64d90e lea esi, [esp + 0x10] */ esi = (uint32_t)(esp + 0x10u);
  /* 64d912 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 64d91a mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 64d922 mov dword ptr [esp + 0x18], 0x3f800000 */ ST32((uint32_t)(esp + 0x18u), 0x3f800000u);
  /* 64d92a mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 64d932 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 64d934 mov dword ptr [ebp + 0x2c], ebx */ ST32((uint32_t)(ebp + 0x2cu), ebx);
  /* 64d937 mov dword ptr [ebp + 0x30], ebx */ ST32((uint32_t)(ebp + 0x30u), ebx);
  /* 64d93a mov dword ptr [ebp + 0x34], ebx */ ST32((uint32_t)(ebp + 0x34u), ebx);
  /* 64d93d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d93e mov byte ptr [ebp + 0x38], bl */ ST8((uint32_t)(ebp + 0x38u), (ebx & 0xffu));
  /* 64d941 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d942 mov byte ptr [ebp + 0x39], bl */ ST8((uint32_t)(ebp + 0x39u), (ebx & 0xffu));
  /* 64d945 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64d946 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64d947 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d94a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64d8c0u); RC_RETCHK(ebp, 0x64d8c0u); RC_RETCHK(esi, 0x64d8c0u); RC_RETCHK(edi, 0x64d8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64d950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14889);
  /* 64d950 jmp 0x50ef00 */ SYNC_OUT; rc_tail(c, 0x50ef00u); return;
}

void f_64d960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14890);
  /* 64d960 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 64d963 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 64d967 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64d969 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x64d960u); RC_RETCHK(ebx, 0x64d960u); RC_RETCHK(ebp, 0x64d960u); RC_RETCHK(esi, 0x64d960u); RC_RETCHK(edi, 0x64d960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_64d970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14891);
  /* 64d970 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 64d974 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 64d977 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x64d970u); RC_RETCHK(edx, 0x64d970u); RC_RETCHK(ebx, 0x64d970u); RC_RETCHK(ebp, 0x64d970u); RC_RETCHK(esi, 0x64d970u); RC_RETCHK(edi, 0x64d970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d980(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14892);
  /* 64d980 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 64d983 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64d980u); RC_RETCHK(ecx, 0x64d980u); RC_RETCHK(edx, 0x64d980u); RC_RETCHK(ebx, 0x64d980u); RC_RETCHK(ebp, 0x64d980u); RC_RETCHK(esi, 0x64d980u); RC_RETCHK(edi, 0x64d980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64d990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14893);
  /* 64d990 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d993 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64d997 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d998 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64d999 lea edi, [ecx + 8] */ edi = (uint32_t)(ecx + 0x8u);
  /* 64d99c mov edx, eax */ edx = eax;
  /* 64d99e mov ecx, 8 */ ecx = 0x8u;
  /* 64d9a3 lea esi, [esp + 8] */ esi = (uint32_t)(esp + 0x8u);
  /* 64d9a7 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 64d9ab mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 64d9af mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 64d9b3 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 64d9bb mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 64d9c3 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 64d9c5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64d9c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d9c7 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64d9ca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64d990u); RC_RETCHK(ebp, 0x64d990u); RC_RETCHK(esi, 0x64d990u); RC_RETCHK(edi, 0x64d990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_64d9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14894);
  /* 64d9d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64d9d1 mov esi, ecx */ esi = ecx;
  /* 64d9d3 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64d9d8u); f_50ef00(c); RC_CHECKRET(0x64d9d8u, 0x50ef00u, 0x64d9d8u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d9d8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64d9da je 0x64d9ef */ if (zf) { goto L_64d9ef; }
  /* 64d9dc mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 64d9e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64d9e1 mov ecx, esi */ ecx = esi;
  /* 64d9e3 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64d9e8u); f_50ef00(c); RC_CHECKRET(0x64d9e8u, 0x50ef00u, 0x64d9e8u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64d9e8 mov ecx, eax */ ecx = eax;
  /* 64d9ea call 0x5516d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9215)) { c->esp -= 4; ST32(c->esp, 0x64d9efu); f_5516d0(c); RC_CHECKRET(0x64d9efu, 0x5516d0u, 0x64d9efu); } else rc_native(c, 0x5516d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64d9ef:
  /* 64d9ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64d9f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64d9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64da00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14895);
  /* 64da00 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64da01 mov edi, ecx */ edi = ecx;
  /* 64da03 mov al, byte ptr [edi + 0x39] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x39u))) & 0xffu) << 0);
  /* 64da06 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64da08 jne 0x64dabc */ if (!zf) { goto L_64dabc; }
  /* 64da0e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64da0f call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64da14u); f_50ef00(c); RC_CHECKRET(0x64da14u, 0x50ef00u, 0x64da14u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64da14 mov ebx, eax */ ebx = eax;
  /* 64da16 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64da18 je 0x64dabb */ if (zf) { goto L_64dabb; }
  /* 64da1e mov ecx, ebx */ ecx = ebx;
  /* 64da20 call 0x50f610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7654)) { c->esp -= 4; ST32(c->esp, 0x64da25u); fi_50f610(c); RC_CHECKRET(0x64da25u, 0x50f610u, 0x64da25u); } else rc_native(c, 0x50f610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 64da25 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64da27 jne 0x64da47 */ if (!zf) { goto L_64da47; }
  /* 64da29 mov ecx, edi */ ecx = edi;
  /* 64da2b call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64da30u); f_50ef00(c); RC_CHECKRET(0x64da30u, 0x50ef00u, 0x64da30u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64da30 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64da32 je 0x64da47 */ if (zf) { goto L_64da47; }
  /* 64da34 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64da38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64da39 mov ecx, edi */ ecx = edi;
  /* 64da3b call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64da40u); f_50ef00(c); RC_CHECKRET(0x64da40u, 0x50ef00u, 0x64da40u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64da40 mov ecx, eax */ ecx = eax;
  /* 64da42 call 0x5516d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9215)) { c->esp -= 4; ST32(c->esp, 0x64da47u); f_5516d0(c); RC_CHECKRET(0x64da47u, 0x5516d0u, 0x64da47u); } else rc_native(c, 0x5516d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64da47:
  /* 64da47 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64da4b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64da4d je 0x64da60 */ if (zf) { goto L_64da60; }
  /* 64da4f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64da50 mov ecx, ebx */ ecx = ebx;
  /* 64da52 call 0x556110 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9244)) { c->esp -= 4; ST32(c->esp, 0x64da57u); f_556110(c); RC_CHECKRET(0x64da57u, 0x556110u, 0x64da57u); } else rc_native(c, 0x556110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64da57 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64da58 mov byte ptr [edi + 0x39], 1 */ ST8((uint32_t)(edi + 0x39u), 0x1u);
  /* 64da5c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64da5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edi, 0x64da00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64da60:
  /* 64da60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64da61 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 64da64 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x64da69u); f_601580(c); RC_CHECKRET(0x64da69u, 0x601580u, 0x64da69u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64da69 mov esi, eax */ esi = eax;
  /* 64da6b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64da6d je 0x64daaf */ if (zf) { goto L_64daaf; }
  /* 64da6f mov al, byte ptr [edi + 0x38] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x38u))) & 0xffu) << 0);
  /* 64da72 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64da74 jne 0x64daaf */ if (!zf) { goto L_64daaf; }
  /* 64da76 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 64da78 mov ecx, esi */ ecx = esi;
  /* 64da7a call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64da7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64da7d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64da7f je 0x64daaf */ if (zf) { goto L_64daaf; }
  /* 64da81 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 64da84 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 64da88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64da89 call 0x4de180 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6560)) { c->esp -= 4; ST32(c->esp, 0x64da8eu); f_4de180(c); RC_CHECKRET(0x64da8eu, 0x4de180u, 0x64da8eu); } else rc_native(c, 0x4de180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64da8e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 64da92 call 0x50eed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7610)) { c->esp -= 4; ST32(c->esp, 0x64da97u); f_50eed0(c); RC_CHECKRET(0x64da97u, 0x50eed0u, 0x64da97u); } else rc_native(c, 0x50eed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64da97 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 64da9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64da9c mov ecx, ebx */ ecx = ebx;
  /* 64da9e mov esi, eax */ esi = eax;
  /* 64daa0 call 0x50f670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7658)) { c->esp -= 4; ST32(c->esp, 0x64daa5u); fi_50f670(c); RC_CHECKRET(0x64daa5u, 0x50f670u, 0x64daa5u); } else rc_native(c, 0x50f670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 64daa5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64daa7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64daa8 mov ecx, esi */ ecx = esi;
  /* 64daaa call 0x5433d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(9049)) { c->esp -= 4; ST32(c->esp, 0x64daafu); f_5433d0(c); RC_CHECKRET(0x64daafu, 0x5433d0u, 0x64daafu); } else rc_native(c, 0x5433d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64daaf:
  /* 64daaf mov ecx, ebx */ ecx = ebx;
  /* 64dab1 call 0x556100 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9243)) { c->esp -= 4; ST32(c->esp, 0x64dab6u); f_556100(c); RC_CHECKRET(0x64dab6u, 0x556100u, 0x64dab6u); } else rc_native(c, 0x556100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64dab6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64dab7 mov byte ptr [edi + 0x39], 1 */ ST8((uint32_t)(edi + 0x39u), 0x1u);
L_64dabb:
  /* 64dabb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_64dabc:
  /* 64dabc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64dabd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edi, 0x64da00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64dac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14896);
  /* 64dac0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 64dac4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64dac5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64dac6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64dac7 mov esi, ecx */ esi = ecx;
  /* 64dac9 lea ebx, [esi + 0x2c] */ ebx = (uint32_t)(esi + 0x2cu);
  /* 64dacc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64dacd lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 64dad0 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 64dad2 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x64dad7u); f_601580(c); RC_CHECKRET(0x64dad7u, 0x601580u, 0x64dad7u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64dad7 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 64dad9 mov ebp, eax */ ebp = eax;
  /* 64dadb mov eax, dword ptr [ebp + 0x38] */ eax = LD32((uint32_t)(ebp + 0x38u));
  /* 64dade mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 64dae1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64dae3 jne 0x64dae9 */ if (!zf) { goto L_64dae9; }
  /* 64dae5 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64dae7 jmp 0x64db00 */ goto L_64db00;
L_64dae9:
  /* 64dae9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64daea mov edx, esp */ edx = esp;
  /* 64daec mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 64daee mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 64daf1 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 64daf5 call 0x4c8a00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(5980)) { c->esp -= 4; ST32(c->esp, 0x64dafau); f_4c8a00(c); RC_CHECKRET(0x64dafau, 0x4c8a00u, 0x64dafau); } else rc_native(c, 0x4c8a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 64dafa mov edi, eax */ edi = eax;
  /* 64dafc test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64dafe jne 0x64db07 */ if (!zf) { goto L_64db07; }
  goto L_64db00;
L_64db00:
  /* 64db00 mov ecx, ebx */ ecx = ebx;
  /* 64db02 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x64db07u); f_5374b0(c); RC_CHECKRET(0x64db07u, 0x5374b0u, 0x64db07u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_64db07:
  /* 64db07 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 64db09 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 64db0e push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 64db13 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 64db18 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 64db1d push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 64db22 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64db23 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64db24 mov ecx, dword ptr [ebp + 0x38] */ ecx = LD32((uint32_t)(ebp + 0x38u));
  /* 64db27 call 0x4bbd10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(5391)) { c->esp -= 4; ST32(c->esp, 0x64db2cu); f_4bbd10(c); RC_CHECKRET(0x64db2cu, 0x4bbd10u, 0x64db2cu); } else rc_native(c, 0x4bbd10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 64db2c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64db2d mov byte ptr [esi + 0x38], 1 */ ST8((uint32_t)(esi + 0x38u), 0x1u);
  /* 64db31 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64db32 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64db33 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64db34 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64dac0u); RC_RETCHK(ebp, 0x64dac0u); RC_RETCHK(esi, 0x64dac0u); RC_RETCHK(edi, 0x64dac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64db40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14897);
  /* 64db40 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64db46 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64db48 push 0x8381ca */ { uint32_t v = 0x8381cau; esp -= 4; ST32(esp, v); }
  /* 64db4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64db4e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 64db52 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64db59 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64db5a mov esi, ecx */ esi = ecx;
  /* 64db5c mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 64db5f call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64db64u); f_50ef00(c); RC_CHECKRET(0x64db64u, 0x50ef00u, 0x64db64u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64db64 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64db66 je 0x64db92 */ if (zf) { goto L_64db92; }
  /* 64db68 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64db69 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 64db6c mov eax, esp */ eax = esp;
  /* 64db6e mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 64db72 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64db74 mov ecx, esi */ ecx = esi;
  /* 64db76 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 64db7e call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64db83u); f_50ef00(c); RC_CHECKRET(0x64db83u, 0x50ef00u, 0x64db83u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64db83 mov ecx, eax */ ecx = eax;
  /* 64db85 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 64db8d call 0x551690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(9214)) { c->esp -= 4; ST32(c->esp, 0x64db92u); f_551690(c); RC_CHECKRET(0x64db92u, 0x551690u, 0x64db92u); } else rc_native(c, 0x551690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_64db92:
  /* 64db92 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64db96 mov byte ptr [esi + 0x38], 0 */ ST8((uint32_t)(esi + 0x38u), 0x0u);
  /* 64db9a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64dba1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64dba2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64dba5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x64db40u); RC_RETCHK(edi, 0x64db40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64dbb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14898);
  /* 64dbb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64dbb1 mov esi, ecx */ esi = ecx;
  /* 64dbb3 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64dbb8u); f_50ef00(c); RC_CHECKRET(0x64dbb8u, 0x50ef00u, 0x64dbb8u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x64dbb3u); }
  /* 64dbb8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64dbba je 0x64dc18 */ if (zf) { goto L_64dc18; }
  /* 64dbbc mov ecx, eax */ ecx = eax;
  /* 64dbbe call 0x50f430 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7648)) { c->esp -= 4; ST32(c->esp, 0x64dbc3u); fi_50f430(c); RC_CHECKRET(0x64dbc3u, 0x50f430u, 0x64dbc3u); } else rc_native(c, 0x50f430u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x64dbbeu); s0 = ST(0); FPOP(); }
  /* 64dbc3 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 64dbc7 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 64dbcd mov dword ptr [esi + 0x24], 0 */ ST32((uint32_t)(esi + 0x24u), 0x0u);
  /* 64dbd4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 64dbd6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64dbd9 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64dbdd mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 64dbe0 jne 0x64dc07 */ if (!zf) { goto L_64dc07; }
  /* 64dbe2 fst dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0);
  /* 64dbe5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64dbe9 fst dword ptr [esi + 0x10] */ STF32((uint32_t)(esi + 0x10u), s0);
  /* 64dbec mov edx, ecx */ edx = ecx;
  /* 64dbee fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 64dbf2 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 64dbf5 fsub st(1) */ s1 = s1 - s0;
  /* 64dbf7 mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
  /* 64dbfa fdiv dword ptr [esp + 8] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 64dbfe fstp dword ptr [esi + 0x1c] */ STF32((uint32_t)(esi + 0x1cu), s1); ;
  /* 64dc01 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64dc02 fstp st(0) */ s0 = s0; ;
  /* 64dc04 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64dbb0u); RC_RETCHK(ebp, 0x64dbb0u); RC_RETCHK(esi, 0x64dbb0u); RC_RETCHK(edi, 0x64dbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_64dc07:
  /* 64dc07 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 64dc0b fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 64dc0e mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 64dc11 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
L_64dc18:
  /* 64dc18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64dc19 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64dbb0u); RC_RETCHK(ebp, 0x64dbb0u); RC_RETCHK(esi, 0x64dbb0u); RC_RETCHK(edi, 0x64dbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_64dc20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14899);
  /* 64dc20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64dc21 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64dc22 mov esi, ecx */ esi = ecx;
  /* 64dc24 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64dc29u); f_50ef00(c); RC_CHECKRET(0x64dc29u, 0x50ef00u, 0x64dc29u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x64dc24u); }
  /* 64dc29 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64dc2b cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64dc2d je 0x64dc76 */ if (zf) { goto L_64dc76; }
  /* 64dc2f mov ecx, eax */ ecx = eax;
  /* 64dc31 call 0x50f430 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7648)) { c->esp -= 4; ST32(c->esp, 0x64dc36u); fi_50f430(c); RC_CHECKRET(0x64dc36u, 0x50f430u, 0x64dc36u); } else rc_native(c, 0x50f430u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x64dc31u); s0 = ST(0); FPOP(); }
  /* 64dc36 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 64dc3a fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 64dc40 mov dword ptr [esi + 0x24], edi */ ST32((uint32_t)(esi + 0x24u), edi);
  /* 64dc43 mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 64dc46 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 64dc48 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64dc4b jne 0x64dc6d */ if (!zf) { goto L_64dc6d; }
  /* 64dc4d fst dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0);
  /* 64dc50 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 64dc54 fst dword ptr [esi + 0x10] */ STF32((uint32_t)(esi + 0x10u), s0);
  /* 64dc57 mov ecx, eax */ ecx = eax;
  /* 64dc59 fchs  */ s0 = -s0;
  /* 64dc5b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64dc5c fdiv dword ptr [esp + 8] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 64dc60 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 64dc63 mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
  /* 64dc66 fstp dword ptr [esi + 0x1c] */ STF32((uint32_t)(esi + 0x1cu), s0); ;
  /* 64dc69 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64dc6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64dc20u); RC_RETCHK(ebp, 0x64dc20u); RC_RETCHK(esi, 0x64dc20u); RC_RETCHK(edi, 0x64dc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_64dc6d:
  /* 64dc6d fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 64dc70 mov dword ptr [esi + 0x10], edi */ ST32((uint32_t)(esi + 0x10u), edi);
  /* 64dc73 mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
L_64dc76:
  /* 64dc76 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64dc77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64dc78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x64dc20u); RC_RETCHK(ebp, 0x64dc20u); RC_RETCHK(esi, 0x64dc20u); RC_RETCHK(edi, 0x64dc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_64dc80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14900);
  /* 64dc80 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64dc81 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64dc82 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64dc83 mov esi, ecx */ esi = ecx;
  /* 64dc85 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x64dc8au); f_50ef00(c); RC_CHECKRET(0x64dc8au, 0x50ef00u, 0x64dc8au); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x64dc85u); }
  /* 64dc8a mov edi, eax */ edi = eax;
  /* 64dc8c xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 64dc8e cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64dc90 je 0x64dced */ if (zf) { goto L_64dced; }
  /* 64dc92 mov ecx, edi */ ecx = edi;
  /* 64dc94 call 0x50f610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7654)) { c->esp -= 4; ST32(c->esp, 0x64dc99u); fi_50f610(c); RC_CHECKRET(0x64dc99u, 0x50f610u, 0x64dc99u); } else rc_native(c, 0x50f610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x64dc94u); }
  /* 64dc99 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64dc9c je 0x64dca5 */ if (zf) { goto L_64dca5; }
  /* 64dc9e mov ecx, edi */ ecx = edi;
  /* 64dca0 call 0x556100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9243)) { c->esp -= 4; ST32(c->esp, 0x64dca5u); f_556100(c); RC_CHECKRET(0x64dca5u, 0x556100u, 0x64dca5u); } else rc_native(c, 0x556100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64dca0u); }
L_64dca5:
  /* 64dca5 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 64dca9 mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
  /* 64dcac fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 64dcb2 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 64dcb5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 64dcb7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64dcba mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 64dcbe mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 64dcc1 jne 0x64dce3 */ if (!zf) { goto L_64dce3; }
  /* 64dcc3 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 64dcc7 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 64dccb fdiv dword ptr [esp + 0x10] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 64dccf mov edx, ecx */ edx = ecx;
  /* 64dcd1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64dcd2 mov dword ptr [esi + 0x10], ebx */ ST32((uint32_t)(esi + 0x10u), ebx);
  /* 64dcd5 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 64dcd8 mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
  /* 64dcdb fstp dword ptr [esi + 0x1c] */ STF32((uint32_t)(esi + 0x1cu), s0); ;
  /* 64dcde pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64dcdf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64dce0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64dc80u); RC_RETCHK(esi, 0x64dc80u); RC_RETCHK(edi, 0x64dc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64dce3:
  /* 64dce3 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 64dce7 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 64dcea mov dword ptr [esi + 0x18], ebx */ ST32((uint32_t)(esi + 0x18u), ebx);
L_64dced:
  /* 64dced pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64dcee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64dcef pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64dcf0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x64dc80u); RC_RETCHK(esi, 0x64dc80u); RC_RETCHK(edi, 0x64dc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64dd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14901);
  /* 64dd00 mov ecx, dword ptr [ecx + 0x2c] */ ecx = LD32((uint32_t)(ecx + 0x2cu));
  /* 64dd03 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 64dd07 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 64dd09 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x64dd00u); RC_RETCHK(ebx, 0x64dd00u); RC_RETCHK(ebp, 0x64dd00u); RC_RETCHK(esi, 0x64dd00u); RC_RETCHK(edi, 0x64dd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_64dd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14902);
  /* 64dd10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64dd10u); RC_RETCHK(ecx, 0x64dd10u); RC_RETCHK(edx, 0x64dd10u); RC_RETCHK(ebx, 0x64dd10u); RC_RETCHK(ebp, 0x64dd10u); RC_RETCHK(esi, 0x64dd10u); RC_RETCHK(edi, 0x64dd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14903);
  /* 64dd20 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64dd20u); RC_RETCHK(ecx, 0x64dd20u); RC_RETCHK(edx, 0x64dd20u); RC_RETCHK(ebx, 0x64dd20u); RC_RETCHK(ebp, 0x64dd20u); RC_RETCHK(esi, 0x64dd20u); RC_RETCHK(edi, 0x64dd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14904);
  /* 64dd30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64dd30u); RC_RETCHK(ecx, 0x64dd30u); RC_RETCHK(edx, 0x64dd30u); RC_RETCHK(ebx, 0x64dd30u); RC_RETCHK(ebp, 0x64dd30u); RC_RETCHK(esi, 0x64dd30u); RC_RETCHK(edi, 0x64dd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14905);
  /* 64dd40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64dd40u); RC_RETCHK(ecx, 0x64dd40u); RC_RETCHK(edx, 0x64dd40u); RC_RETCHK(ebx, 0x64dd40u); RC_RETCHK(ebp, 0x64dd40u); RC_RETCHK(esi, 0x64dd40u); RC_RETCHK(edi, 0x64dd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14906);
  /* 64dd50 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64dd50u); RC_RETCHK(ecx, 0x64dd50u); RC_RETCHK(edx, 0x64dd50u); RC_RETCHK(ebx, 0x64dd50u); RC_RETCHK(ebp, 0x64dd50u); RC_RETCHK(esi, 0x64dd50u); RC_RETCHK(edi, 0x64dd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14907);
  /* 64dd60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64dd60u); RC_RETCHK(ecx, 0x64dd60u); RC_RETCHK(edx, 0x64dd60u); RC_RETCHK(ebx, 0x64dd60u); RC_RETCHK(ebp, 0x64dd60u); RC_RETCHK(esi, 0x64dd60u); RC_RETCHK(edi, 0x64dd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14908);
  /* 64dd70 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64dd70u); RC_RETCHK(ecx, 0x64dd70u); RC_RETCHK(edx, 0x64dd70u); RC_RETCHK(ebx, 0x64dd70u); RC_RETCHK(ebp, 0x64dd70u); RC_RETCHK(esi, 0x64dd70u); RC_RETCHK(edi, 0x64dd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dd80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14909);
  /* 64dd80 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64dd80u); RC_RETCHK(ecx, 0x64dd80u); RC_RETCHK(edx, 0x64dd80u); RC_RETCHK(ebx, 0x64dd80u); RC_RETCHK(ebp, 0x64dd80u); RC_RETCHK(esi, 0x64dd80u); RC_RETCHK(edi, 0x64dd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14910);
  /* 64dd90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64dd90u); RC_RETCHK(ecx, 0x64dd90u); RC_RETCHK(edx, 0x64dd90u); RC_RETCHK(ebx, 0x64dd90u); RC_RETCHK(ebp, 0x64dd90u); RC_RETCHK(esi, 0x64dd90u); RC_RETCHK(edi, 0x64dd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64dda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14911);
  /* 64dda0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64dda0u); RC_RETCHK(ecx, 0x64dda0u); RC_RETCHK(edx, 0x64dda0u); RC_RETCHK(ebx, 0x64dda0u); RC_RETCHK(ebp, 0x64dda0u); RC_RETCHK(esi, 0x64dda0u); RC_RETCHK(edi, 0x64dda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64ddb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14912);
  /* 64ddb0 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64ddb3 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 64ddb7 mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 64ddba mov edx, dword ptr [eax + 0x34] */ edx = LD32((uint32_t)(eax + 0x34u));
  /* 64ddbd mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 64ddc1 mov ecx, dword ptr [eax + 0x38] */ ecx = LD32((uint32_t)(eax + 0x38u));
  /* 64ddc4 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64ddc7 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 64ddcb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64ddcd mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 64ddd1 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 64ddd4 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 64ddd7 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 64ddda mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 64dddd fmul dword ptr [esp] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp));
  /* 64dde0 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 64dde4 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 64dde8 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 64ddec mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 64ddf0 faddp st(1) */ s0 = s0 + s1; ;
  /* 64ddf2 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 64ddf8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 64ddfa test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64ddfd jne 0x64de19 */ if (!zf) { goto L_64de19; }
  /* 64ddff fsqrt  */ s0 = rc_fsqrt(s0);
  /* 64de01 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 64de07 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 64de0a fmul st(1) */ s1 = s1 * s0;
  /* 64de0c fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 64de0f fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 64de13 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 64de17 jmp 0x64de1b */ goto L_64de1b;
L_64de19:
  /* 64de19 fstp st(0) */ s0 = s0; ;
L_64de1b:
  /* 64de1b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 64de1f mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 64de22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64de23 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64de24 call 0x48a720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3712)) { c->esp -= 4; ST32(c->esp, 0x64de29u); f_48a720(c); RC_CHECKRET(0x64de29u, 0x48a720u, 0x64de29u); } else rc_native(c, 0x48a720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x64de24u); s0 = ST(0); FPOP(); }
  /* 64de29 fchs  */ s0 = -s0;
  /* 64de2b mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 64de2f fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 64de33 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 64de37 mov edx, eax */ edx = eax;
  /* 64de39 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 64de3b mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 64de3f mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 64de42 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 64de46 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 64de49 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 64de4d mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 64de50 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64de53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64ddb0u); RC_RETCHK(ebp, 0x64ddb0u); RC_RETCHK(esi, 0x64ddb0u); RC_RETCHK(edi, 0x64ddb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64de60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14913);
  /* 64de60 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64de63 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64de64 mov esi, dword ptr [esp + 0x4c] */ esi = LD32((uint32_t)(esp + 0x4cu));
  /* 64de68 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 64de6b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64de6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64de6d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 64de71 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 64de79 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 64de81 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 64de89 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 64de91 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 64de99 mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
  /* 64dea1 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 64dea9 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 64deb1 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 64deb9 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 64dec1 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 64dec9 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 64ded1 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 64ded9 mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 64dee1 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 64dee9 mov dword ptr [esp + 0x48], 0x3f800000 */ ST32((uint32_t)(esp + 0x48u), 0x3f800000u);
  /* 64def1 call 0x5bd430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11695)) { c->esp -= 4; ST32(c->esp, 0x64def6u); f_5bd430(c); RC_CHECKRET(0x64def6u, 0x5bd430u, 0x64def6u); } else rc_native(c, 0x5bd430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64def6 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 64def9 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 64defb mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 64defe mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 64df02 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 64df06 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 64df0a mov ecx, 0x10 */ ecx = 0x10u;
  /* 64df0f lea esi, [esp + 8] */ esi = (uint32_t)(esp + 0x8u);
  /* 64df13 mov edi, eax */ edi = eax;
  /* 64df15 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 64df19 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 64df1b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64df1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64df1d add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64df20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64de60u); RC_RETCHK(ebp, 0x64de60u); RC_RETCHK(esi, 0x64de60u); RC_RETCHK(edi, 0x64de60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_64df30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14914);
  /* 64df30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64df32 push 0x838245 */ { uint32_t v = 0x838245u; esp -= 4; ST32(esp, v); }
  /* 64df37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 64df3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64df3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 64df45 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64df48 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 64df49 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 64df4a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64df4b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64df4c mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 64df54 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 64df58 mov dword ptr [esp + 0x60], 1 */ ST32((uint32_t)(esp + 0x60u), 0x1u);
  /* 64df60 call 0x420f00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x64df65u); fi_420f00(c); RC_CHECKRET(0x64df65u, 0x420f00u, 0x64df65u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x64df60u); }
  /* 64df65 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64df67 mov ebx, 2 */ ebx = 0x2u;
  /* 64df6c push 0x893c5c */ { uint32_t v = 0x893c5cu; esp -= 4; ST32(esp, v); }
  /* 64df71 lea ecx, [esp + 0x74] */ ecx = (uint32_t)(esp + 0x74u);
  /* 64df75 mov byte ptr [esp + 0x68], bl */ ST8((uint32_t)(esp + 0x68u), (ebx & 0xffu));
  /* 64df79 call 0x41fc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(640)) { c->esp -= 4; ST32(c->esp, 0x64df7eu); f_41fc70(c); RC_CHECKRET(0x64df7eu, 0x41fc70u, 0x64df7eu); } else rc_native(c, 0x41fc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64df79u); }
  /* 64df7e mov esi, eax */ esi = eax;
  /* 64df80 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64df83 je 0x64e0f0 */ if (zf) { goto L_64e0f0; }
  /* 64df89 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 64df90 mov ecx, dword ptr [esp + 0x7c] */ ecx = LD32((uint32_t)(esp + 0x7cu));
  /* 64df94 mov edi, 0xfffffffe */ edi = 0xfffffffeu;
  /* 64df99 lea ebp, [ecx + eax] */ ebp = (uint32_t)(ecx + eax);
  /* 64df9c lea esp, [esp] */ esp = (uint32_t)(esp);
L_64dfa0:
  /* 64dfa0 mov edx, esi */ edx = esi;
  /* 64dfa2 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64dfa4 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64dfa6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64dfa7 add edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 64dfaa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 64dfab lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 64dfaf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64dfb0 lea ecx, [esp + 0x78] */ ecx = (uint32_t)(esp + 0x78u);
  /* 64dfb4 call 0x421260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x64dfb9u); f_421260(c); RC_CHECKRET(0x64dfb9u, 0x421260u, 0x64dfb9u); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64dfb4u); }
  /* 64dfb9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64dfba lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64dfbe mov byte ptr [esp + 0x64], 3 */ ST8((uint32_t)(esp + 0x64u), 0x3u);
  /* 64dfc3 call 0x41fbe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x64dfc8u); f_41fbe0(c); RC_CHECKRET(0x64dfc8u, 0x41fbe0u, 0x64dfc8u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64dfc3u); }
  /* 64dfc8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64dfca lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 64dfce mov byte ptr [esp + 0x64], 4 */ ST8((uint32_t)(esp + 0x64u), 0x4u);
  /* 64dfd3 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64dfd8u); f_4209c0(c); RC_CHECKRET(0x64dfd8u, 0x4209c0u, 0x64dfd8u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64dfd3u); }
  /* 64dfd8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64dfda lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 64dfde mov byte ptr [esp + 0x64], bl */ ST8((uint32_t)(esp + 0x64u), (ebx & 0xffu));
  /* 64dfe2 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64dfe7u); fi_41f890(c); RC_CHECKRET(0x64dfe7u, 0x41f890u, 0x64dfe7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x64dfe2u); }
  /* 64dfe7 mov ecx, dword ptr [esp + 0x74] */ ecx = LD32((uint32_t)(esp + 0x74u));
  /* 64dfeb movsx eax, byte ptr [ecx + esi + 1] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + esi + 0x1u)) & 0xffffffffu);
  /* 64dff0 add eax, -0x25 */ { uint32_t a = eax, b = 0xffffffdbu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64dff3 cmp eax, 0x55 */ { uint32_t a = eax, b = 0x55u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64dff6 ja 0x64e0c4 */ if (!(cf|zf)) { goto L_64e0c4; }
  /* 64dffc movzx edx, byte ptr [eax + 0x64e214] */ edx = (LD8((uint32_t)(eax + 0x64e214u)) & 0xffffffffu);
  /* 64e003 jmp dword ptr [edx*4 + 0x64e1fc] */ { uint32_t t = LD32((uint32_t)(edx*4 + 0x64e1fcu)); switch (t) { case 0x64e00au: goto L_64e00a; case 0x64e044u: goto L_64e044; case 0x64e07cu: goto L_64e07c; case 0x64e08eu: goto L_64e08e; case 0x64e0b6u: goto L_64e0b6; case 0x64e0c4u: goto L_64e0c4; default: break; } SYNC_OUT; rc_jmp(c, t, 0x64e003u); return; }
L_64e0c4:
  /* 64e0c4 mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 64e0c8 lea eax, [esi + 2] */ eax = (uint32_t)(esi + 0x2u);
  /* 64e0cb cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e0cd mov edi, esi */ edi = esi;
  /* 64e0cf jge 0x64e0eb */ if ((sf==of)) { goto L_64e0eb; }
  /* 64e0d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e0d2 push 0x893c5c */ { uint32_t v = 0x893c5cu; esp -= 4; ST32(esp, v); }
  /* 64e0d7 lea ecx, [esp + 0x74] */ ecx = (uint32_t)(esp + 0x74u);
  /* 64e0db call 0x41fc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(640)) { c->esp -= 4; ST32(c->esp, 0x64e0e0u); f_41fc70(c); RC_CHECKRET(0x64e0e0u, 0x41fc70u, 0x64e0e0u); } else rc_native(c, 0x41fc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e0dbu); }
  /* 64e0e0 mov esi, eax */ esi = eax;
  /* 64e0e2 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e0e5 jne 0x64dfa0 */ if (!zf) { BARRIER; goto L_64dfa0; }
L_64e0eb:
  /* 64e0eb cmp edi, -1 */ { uint32_t a = edi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e0ee jne 0x64e100 */ if (!zf) { goto L_64e100; }
L_64e0f0:
  /* 64e0f0 lea edx, [esp + 0x6c] */ edx = (uint32_t)(esp + 0x6cu);
  /* 64e0f4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64e0f5 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e0f9 call 0x41fe10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x64e0feu); f_41fe10(c); RC_CHECKRET(0x64e0feu, 0x41fe10u, 0x64e0feu); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e0f9u); }
  /* 64e0fe jmp 0x64e138 */ goto L_64e138;
L_64e100:
  /* 64e100 mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 64e104 lea eax, [edi + 2] */ eax = (uint32_t)(edi + 0x2u);
  /* 64e107 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e109 jge 0x64e138 */ if ((sf==of)) { goto L_64e138; }
  /* 64e10b push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 64e10d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e10e lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 64e112 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e113 lea ecx, [esp + 0x78] */ ecx = (uint32_t)(esp + 0x78u);
  /* 64e117 call 0x421260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x64e11cu); f_421260(c); RC_CHECKRET(0x64e11cu, 0x421260u, 0x64e11cu); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e117u); }
  /* 64e11c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e11d lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e121 mov byte ptr [esp + 0x64], 7 */ ST8((uint32_t)(esp + 0x64u), 0x7u);
  /* 64e126 call 0x41fbe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x64e12bu); f_41fbe0(c); RC_CHECKRET(0x64e12bu, 0x41fbe0u, 0x64e12bu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e126u); }
  /* 64e12b lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 64e12f mov byte ptr [esp + 0x60], bl */ ST8((uint32_t)(esp + 0x60u), (ebx & 0xffu));
  /* 64e133 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64e138u); f_4015c0(c); RC_CHECKRET(0x64e138u, 0x4015c0u, 0x64e138u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e133u); }
L_64e138:
  /* 64e138 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 64e13c sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64e13f mov ecx, esp */ ecx = esp;
  /* 64e141 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 64e145 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64e146 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x64e14bu); f_421100(c); RC_CHECKRET(0x64e14bu, 0x421100u, 0x64e14bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e146u); }
  /* 64e14b lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 64e14f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e150 call 0x60a3e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13604)) { c->esp -= 4; ST32(c->esp, 0x64e155u); f_60a3e0(c); RC_CHECKRET(0x64e155u, 0x60a3e0u, 0x64e155u); } else rc_native(c, 0x60a3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e150u); }
  /* 64e155 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64e158 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 64e15b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e15c lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e160 mov byte ptr [esp + 0x64], 8 */ ST8((uint32_t)(esp + 0x64u), 0x8u);
  /* 64e165 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x64e16au); f_41fe30(c); RC_CHECKRET(0x64e16au, 0x41fe30u, 0x64e16au); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e165u); }
  /* 64e16a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64e16c lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 64e170 mov byte ptr [esp + 0x64], 9 */ ST8((uint32_t)(esp + 0x64u), 0x9u);
  /* 64e175 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64e17au); f_4209c0(c); RC_CHECKRET(0x64e17au, 0x4209c0u, 0x64e17au); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e175u); }
  /* 64e17a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64e17c lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 64e180 mov byte ptr [esp + 0x64], bl */ ST8((uint32_t)(esp + 0x64u), (ebx & 0xffu));
  /* 64e184 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64e189u); fi_41f890(c); RC_CHECKRET(0x64e189u, 0x41f890u, 0x64e189u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x64e184u); }
  /* 64e189 mov esi, dword ptr [esp + 0x68] */ esi = LD32((uint32_t)(esp + 0x68u));
  /* 64e18d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 64e191 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64e192 mov ecx, esi */ ecx = esi;
  /* 64e194 call 0x421220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x64e199u); f_421220(c); RC_CHECKRET(0x64e199u, 0x421220u, 0x64e199u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e194u); }
  /* 64e199 mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 64e1a1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64e1a3 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e1a7 mov byte ptr [esp + 0x64], 0xa */ ST8((uint32_t)(esp + 0x64u), 0xau);
  /* 64e1ac call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64e1b1u); f_4209c0(c); RC_CHECKRET(0x64e1b1u, 0x4209c0u, 0x64e1b1u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e1acu); }
  /* 64e1b1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64e1b3 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e1b7 mov byte ptr [esp + 0x64], 1 */ ST8((uint32_t)(esp + 0x64u), 0x1u);
  /* 64e1bc call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64e1c1u); fi_41f890(c); RC_CHECKRET(0x64e1c1u, 0x41f890u, 0x64e1c1u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x64e1bcu); }
  /* 64e1c1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64e1c3 lea ecx, [esp + 0x70] */ ecx = (uint32_t)(esp + 0x70u);
  /* 64e1c7 mov dword ptr [esp + 0x64], 0xb */ ST32((uint32_t)(esp + 0x64u), 0xbu);
  /* 64e1cf call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x64e1d4u); f_4209c0(c); RC_CHECKRET(0x64e1d4u, 0x4209c0u, 0x64e1d4u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e1cfu); }
  /* 64e1d4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64e1d6 lea ecx, [esp + 0x70] */ ecx = (uint32_t)(esp + 0x70u);
  /* 64e1da mov byte ptr [esp + 0x64], 0 */ ST8((uint32_t)(esp + 0x64u), 0x0u);
  /* 64e1df call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x64e1e4u); fi_41f890(c); RC_CHECKRET(0x64e1e4u, 0x41f890u, 0x64e1e4u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x64e1dfu); }
  /* 64e1e4 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 64e1e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 64e1e9 mov eax, esi */ eax = esi;
  /* 64e1eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64e1ec pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 64e1ed mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 64e1f4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 64e1f5 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64e1f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64df30u); RC_RETCHK(ebp, 0x64df30u); RC_RETCHK(esi, 0x64df30u); RC_RETCHK(edi, 0x64df30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64e00a:
  /* 64e00a fld dword ptr [ebp] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 64e00d call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x64e012u); f_822160(c); RC_CHECKRET(0x64e012u, 0x822160u, 0x64e012u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x64e00du); }
  /* 64e012 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e013 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 64e017 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e018 call 0x55dad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9306)) { c->esp -= 4; ST32(c->esp, 0x64e01du); f_55dad0(c); RC_CHECKRET(0x64e01du, 0x55dad0u, 0x64e01du); } else rc_native(c, 0x55dad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e018u); }
  /* 64e01d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64e020 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e021 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e025 mov byte ptr [esp + 0x64], 5 */ ST8((uint32_t)(esp + 0x64u), 0x5u);
  /* 64e02a call 0x41fbe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x64e02fu); f_41fbe0(c); RC_CHECKRET(0x64e02fu, 0x41fbe0u, 0x64e02fu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e02au); }
  /* 64e02f lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 64e033 mov byte ptr [esp + 0x60], bl */ ST8((uint32_t)(esp + 0x60u), (ebx & 0xffu));
  /* 64e037 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64e03cu); f_4015c0(c); RC_CHECKRET(0x64e03cu, 0x4015c0u, 0x64e03cu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e037u); }
  /* 64e03c add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64e03f jmp 0x64e0c4 */ goto L_64e0c4;
L_64e044:
  /* 64e044 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 64e047 mov edx, ecx */ edx = ecx;
  /* 64e049 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64e04a lea eax, [esp + 0x4c] */ eax = (uint32_t)(esp + 0x4cu);
  /* 64e04e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e04f mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 64e053 call 0x55dab0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9305)) { c->esp -= 4; ST32(c->esp, 0x64e058u); f_55dab0(c); RC_CHECKRET(0x64e058u, 0x55dab0u, 0x64e058u); } else rc_native(c, 0x55dab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e053u); }
  /* 64e058 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64e05b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e05c lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e060 mov byte ptr [esp + 0x64], 6 */ ST8((uint32_t)(esp + 0x64u), 0x6u);
  /* 64e065 call 0x41fbe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x64e06au); f_41fbe0(c); RC_CHECKRET(0x64e06au, 0x41fbe0u, 0x64e06au); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e065u); }
  /* 64e06a lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 64e06e mov byte ptr [esp + 0x60], bl */ ST8((uint32_t)(esp + 0x60u), (ebx & 0xffu));
  /* 64e072 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x64e077u); f_4015c0(c); RC_CHECKRET(0x64e077u, 0x4015c0u, 0x64e077u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e072u); }
  /* 64e077 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64e07a jmp 0x64e0c4 */ goto L_64e0c4;
L_64e07c:
  /* 64e07c mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 64e07f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e080 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e084 call 0x41fc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x64e089u); f_41fc00(c); RC_CHECKRET(0x64e089u, 0x41fc00u, 0x64e089u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e084u); }
  /* 64e089 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64e08c jmp 0x64e0c4 */ goto L_64e0c4;
L_64e08e:
  /* 64e08e mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 64e094 fld dword ptr [ebp] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 64e097 mov edi, dword ptr [ecx + 0x7c] */ edi = LD32((uint32_t)(ecx + 0x7cu));
  /* 64e09a call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x64e09fu); f_822160(c); RC_CHECKRET(0x64e09fu, 0x822160u, 0x64e09fu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x64e09au); }
  /* 64e09f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e0a0 mov ecx, edi */ ecx = edi;
  /* 64e0a2 call 0x60bdd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13671)) { c->esp -= 4; ST32(c->esp, 0x64e0a7u); fi_60bdd0(c); RC_CHECKRET(0x64e0a7u, 0x60bdd0u, 0x64e0a7u); } else rc_native(c, 0x60bdd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x64e0a2u); }
  /* 64e0a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e0a8 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e0ac call 0x41fc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x64e0b1u); f_41fc00(c); RC_CHECKRET(0x64e0b1u, 0x41fc00u, 0x64e0b1u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e0acu); }
  /* 64e0b1 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 64e0b4 jmp 0x64e0c4 */ goto L_64e0c4;
L_64e0b6:
  /* 64e0b6 push 0x893c5c */ { uint32_t v = 0x893c5cu; esp -= 4; ST32(esp, v); }
  /* 64e0bb lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 64e0bf call 0x41fc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x64e0c4u); f_41fc00(c); RC_CHECKRET(0x64e0c4u, 0x41fc00u, 0x64e0c4u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x64e0bfu); }
  goto L_64e0c4;
}

void f_64e270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14915);
  /* 64e270 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e270u); RC_RETCHK(ecx, 0x64e270u); RC_RETCHK(edx, 0x64e270u); RC_RETCHK(ebx, 0x64e270u); RC_RETCHK(ebp, 0x64e270u); RC_RETCHK(esi, 0x64e270u); RC_RETCHK(edi, 0x64e270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14916);
  /* 64e280 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e280u); RC_RETCHK(ecx, 0x64e280u); RC_RETCHK(edx, 0x64e280u); RC_RETCHK(ebx, 0x64e280u); RC_RETCHK(ebp, 0x64e280u); RC_RETCHK(esi, 0x64e280u); RC_RETCHK(edi, 0x64e280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14917);
  /* 64e290 mov ecx, dword ptr [0x96bb40] */ ecx = LD32((uint32_t)(0x96bb40u));
  /* 64e296 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e298 je 0x64e2be */ if (zf) { goto L_64e2be; }
  /* 64e29a mov edx, dword ptr [ecx - 4] */ edx = LD32((uint32_t)(ecx + 0xfffffffcu));
  /* 64e29d test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e29f lea eax, [ecx - 4] */ eax = (uint32_t)(ecx + 0xfffffffcu);
  /* 64e2a2 je 0x64e2b5 */ if (zf) { goto L_64e2b5; }
  /* 64e2a4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 64e2a6 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 64e2a8 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x64e2aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 64e2aa mov dword ptr [0x96bb40], 0 */ ST32((uint32_t)(0x96bb40u), 0x0u);
  /* 64e2b4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64e2b5:
  /* 64e2b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e2b6 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x64e2bbu); f_82209a(c); RC_CHECKRET(0x64e2bbu, 0x82209au, 0x64e2bbu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 64e2bb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_64e2be:
  /* 64e2be mov dword ptr [0x96bb40], 0 */ ST32((uint32_t)(0x96bb40u), 0x0u);
  /* 64e2c8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64e2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14918);
  /* 64e2d0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e2d0u); RC_RETCHK(ecx, 0x64e2d0u); RC_RETCHK(edx, 0x64e2d0u); RC_RETCHK(ebx, 0x64e2d0u); RC_RETCHK(ebp, 0x64e2d0u); RC_RETCHK(esi, 0x64e2d0u); RC_RETCHK(edi, 0x64e2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14919);
  /* 64e2e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e2e0u); RC_RETCHK(ecx, 0x64e2e0u); RC_RETCHK(edx, 0x64e2e0u); RC_RETCHK(ebx, 0x64e2e0u); RC_RETCHK(ebp, 0x64e2e0u); RC_RETCHK(esi, 0x64e2e0u); RC_RETCHK(edi, 0x64e2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14920);
  /* 64e2f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e2f0u); RC_RETCHK(ecx, 0x64e2f0u); RC_RETCHK(edx, 0x64e2f0u); RC_RETCHK(ebx, 0x64e2f0u); RC_RETCHK(ebp, 0x64e2f0u); RC_RETCHK(esi, 0x64e2f0u); RC_RETCHK(edi, 0x64e2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14921);
  /* 64e300 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64e301 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 64e303 mov esi, ecx */ esi = ecx;
  /* 64e305 call 0x4f90d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6873)) { c->esp -= 4; ST32(c->esp, 0x64e30au); f_4f90d0(c); RC_CHECKRET(0x64e30au, 0x4f90d0u, 0x64e30au); } else rc_native(c, 0x4f90d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 64e30a mov dword ptr [esi], 0x89bd50 */ ST32((uint32_t)(esi), 0x89bd50u);
  /* 64e310 mov eax, esi */ eax = esi;
  /* 64e312 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64e313 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e300u); RC_RETCHK(esi, 0x64e300u); RC_RETCHK(edi, 0x64e300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64e320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14922);
  /* 64e320 mov dword ptr [ecx], 0x89bd50 */ ST32((uint32_t)(ecx), 0x89bd50u);
  /* 64e326 jmp 0x4f9120 */ SYNC_OUT; rc_tail(c, 0x4f9120u); return;
}

void f_64e330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14923);
  /* 64e330 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e330u); RC_RETCHK(ecx, 0x64e330u); RC_RETCHK(edx, 0x64e330u); RC_RETCHK(ebx, 0x64e330u); RC_RETCHK(ebp, 0x64e330u); RC_RETCHK(esi, 0x64e330u); RC_RETCHK(edi, 0x64e330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14924);
  /* 64e340 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e340u); RC_RETCHK(ecx, 0x64e340u); RC_RETCHK(edx, 0x64e340u); RC_RETCHK(ebx, 0x64e340u); RC_RETCHK(ebp, 0x64e340u); RC_RETCHK(esi, 0x64e340u); RC_RETCHK(edi, 0x64e340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14925);
  /* 64e350 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e350u); RC_RETCHK(ecx, 0x64e350u); RC_RETCHK(edx, 0x64e350u); RC_RETCHK(ebx, 0x64e350u); RC_RETCHK(ebp, 0x64e350u); RC_RETCHK(esi, 0x64e350u); RC_RETCHK(edi, 0x64e350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14926);
  /* 64e360 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e360u); RC_RETCHK(ecx, 0x64e360u); RC_RETCHK(edx, 0x64e360u); RC_RETCHK(ebx, 0x64e360u); RC_RETCHK(ebp, 0x64e360u); RC_RETCHK(esi, 0x64e360u); RC_RETCHK(edi, 0x64e360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14927);
  /* 64e370 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e370u); RC_RETCHK(ecx, 0x64e370u); RC_RETCHK(edx, 0x64e370u); RC_RETCHK(ebx, 0x64e370u); RC_RETCHK(ebp, 0x64e370u); RC_RETCHK(esi, 0x64e370u); RC_RETCHK(edi, 0x64e370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14928);
  /* 64e380 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e380u); RC_RETCHK(ecx, 0x64e380u); RC_RETCHK(edx, 0x64e380u); RC_RETCHK(ebx, 0x64e380u); RC_RETCHK(ebp, 0x64e380u); RC_RETCHK(esi, 0x64e380u); RC_RETCHK(edi, 0x64e380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14929);
  /* 64e390 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e390u); RC_RETCHK(ecx, 0x64e390u); RC_RETCHK(edx, 0x64e390u); RC_RETCHK(ebx, 0x64e390u); RC_RETCHK(ebp, 0x64e390u); RC_RETCHK(esi, 0x64e390u); RC_RETCHK(edi, 0x64e390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14930);
  /* 64e3a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e3a0u); RC_RETCHK(ecx, 0x64e3a0u); RC_RETCHK(edx, 0x64e3a0u); RC_RETCHK(ebx, 0x64e3a0u); RC_RETCHK(ebp, 0x64e3a0u); RC_RETCHK(esi, 0x64e3a0u); RC_RETCHK(edi, 0x64e3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14931);
  /* 64e3b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e3b0u); RC_RETCHK(ecx, 0x64e3b0u); RC_RETCHK(edx, 0x64e3b0u); RC_RETCHK(ebx, 0x64e3b0u); RC_RETCHK(ebp, 0x64e3b0u); RC_RETCHK(esi, 0x64e3b0u); RC_RETCHK(edi, 0x64e3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14932);
  /* 64e3c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e3c0u); RC_RETCHK(ecx, 0x64e3c0u); RC_RETCHK(edx, 0x64e3c0u); RC_RETCHK(ebx, 0x64e3c0u); RC_RETCHK(ebp, 0x64e3c0u); RC_RETCHK(esi, 0x64e3c0u); RC_RETCHK(edi, 0x64e3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14933);
  /* 64e3e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e3e0u); RC_RETCHK(ecx, 0x64e3e0u); RC_RETCHK(edx, 0x64e3e0u); RC_RETCHK(ebx, 0x64e3e0u); RC_RETCHK(ebp, 0x64e3e0u); RC_RETCHK(esi, 0x64e3e0u); RC_RETCHK(edi, 0x64e3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14934);
  /* 64e3f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e3f0u); RC_RETCHK(ecx, 0x64e3f0u); RC_RETCHK(edx, 0x64e3f0u); RC_RETCHK(ebx, 0x64e3f0u); RC_RETCHK(ebp, 0x64e3f0u); RC_RETCHK(esi, 0x64e3f0u); RC_RETCHK(edi, 0x64e3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14935);
  /* 64e400 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e400u); RC_RETCHK(ecx, 0x64e400u); RC_RETCHK(edx, 0x64e400u); RC_RETCHK(ebx, 0x64e400u); RC_RETCHK(ebp, 0x64e400u); RC_RETCHK(esi, 0x64e400u); RC_RETCHK(edi, 0x64e400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14936);
  /* 64e410 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e410u); RC_RETCHK(ecx, 0x64e410u); RC_RETCHK(edx, 0x64e410u); RC_RETCHK(ebx, 0x64e410u); RC_RETCHK(ebp, 0x64e410u); RC_RETCHK(esi, 0x64e410u); RC_RETCHK(edi, 0x64e410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14937);
  /* 64e420 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e420u); RC_RETCHK(ecx, 0x64e420u); RC_RETCHK(edx, 0x64e420u); RC_RETCHK(ebx, 0x64e420u); RC_RETCHK(ebp, 0x64e420u); RC_RETCHK(esi, 0x64e420u); RC_RETCHK(edi, 0x64e420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14938);
  /* 64e430 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e430u); RC_RETCHK(ecx, 0x64e430u); RC_RETCHK(edx, 0x64e430u); RC_RETCHK(ebx, 0x64e430u); RC_RETCHK(ebp, 0x64e430u); RC_RETCHK(esi, 0x64e430u); RC_RETCHK(edi, 0x64e430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14939);
  /* 64e440 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e440u); RC_RETCHK(ecx, 0x64e440u); RC_RETCHK(edx, 0x64e440u); RC_RETCHK(ebx, 0x64e440u); RC_RETCHK(ebp, 0x64e440u); RC_RETCHK(esi, 0x64e440u); RC_RETCHK(edi, 0x64e440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14940);
  /* 64e450 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e450u); RC_RETCHK(ecx, 0x64e450u); RC_RETCHK(edx, 0x64e450u); RC_RETCHK(ebx, 0x64e450u); RC_RETCHK(ebp, 0x64e450u); RC_RETCHK(esi, 0x64e450u); RC_RETCHK(edi, 0x64e450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14941);
  /* 64e460 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e460u); RC_RETCHK(ecx, 0x64e460u); RC_RETCHK(edx, 0x64e460u); RC_RETCHK(ebx, 0x64e460u); RC_RETCHK(ebp, 0x64e460u); RC_RETCHK(esi, 0x64e460u); RC_RETCHK(edi, 0x64e460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14942);
  /* 64e470 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e470u); RC_RETCHK(ecx, 0x64e470u); RC_RETCHK(edx, 0x64e470u); RC_RETCHK(ebx, 0x64e470u); RC_RETCHK(ebp, 0x64e470u); RC_RETCHK(esi, 0x64e470u); RC_RETCHK(edi, 0x64e470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14943);
  /* 64e480 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e480u); RC_RETCHK(ecx, 0x64e480u); RC_RETCHK(edx, 0x64e480u); RC_RETCHK(ebx, 0x64e480u); RC_RETCHK(ebp, 0x64e480u); RC_RETCHK(esi, 0x64e480u); RC_RETCHK(edi, 0x64e480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14944);
  /* 64e490 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x64e490u); RC_RETCHK(ecx, 0x64e490u); RC_RETCHK(edx, 0x64e490u); RC_RETCHK(ebx, 0x64e490u); RC_RETCHK(ebp, 0x64e490u); RC_RETCHK(esi, 0x64e490u); RC_RETCHK(edi, 0x64e490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14945);
  /* 64e4a0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e4a2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x64e4a0u); RC_RETCHK(edx, 0x64e4a0u); RC_RETCHK(ebx, 0x64e4a0u); RC_RETCHK(ebp, 0x64e4a0u); RC_RETCHK(esi, 0x64e4a0u); RC_RETCHK(edi, 0x64e4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14946);
  /* 64e4b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e4b0u); RC_RETCHK(ecx, 0x64e4b0u); RC_RETCHK(edx, 0x64e4b0u); RC_RETCHK(ebx, 0x64e4b0u); RC_RETCHK(ebp, 0x64e4b0u); RC_RETCHK(esi, 0x64e4b0u); RC_RETCHK(edi, 0x64e4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14947);
  /* 64e4c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e4c0u); RC_RETCHK(ecx, 0x64e4c0u); RC_RETCHK(edx, 0x64e4c0u); RC_RETCHK(ebx, 0x64e4c0u); RC_RETCHK(ebp, 0x64e4c0u); RC_RETCHK(esi, 0x64e4c0u); RC_RETCHK(edi, 0x64e4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14948);
  /* 64e4d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e4d0u); RC_RETCHK(ecx, 0x64e4d0u); RC_RETCHK(edx, 0x64e4d0u); RC_RETCHK(ebx, 0x64e4d0u); RC_RETCHK(ebp, 0x64e4d0u); RC_RETCHK(esi, 0x64e4d0u); RC_RETCHK(edi, 0x64e4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14949);
  /* 64e4e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x64e4e0u); RC_RETCHK(ecx, 0x64e4e0u); RC_RETCHK(edx, 0x64e4e0u); RC_RETCHK(ebx, 0x64e4e0u); RC_RETCHK(ebp, 0x64e4e0u); RC_RETCHK(esi, 0x64e4e0u); RC_RETCHK(edi, 0x64e4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_64e4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14950);
  /* 64e4f0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 64e4f4 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e4f6 je 0x64e50e */ if (zf) { goto L_64e50e; }
  /* 64e4f8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 64e4fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64e4fd mov eax, esp */ eax = esp;
  /* 64e4ff mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 64e503 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 64e505 call 0x58ef80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10717)) { c->esp -= 4; ST32(c->esp, 0x64e50au); f_58ef80(c); RC_CHECKRET(0x64e50au, 0x58ef80u, 0x64e50au); } else rc_native(c, 0x58ef80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64e50a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e50c jge 0x64e511 */ if ((sf==of)) { goto L_64e511; }
L_64e50e:
  /* 64e50e or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_64e511:
  /* 64e511 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e4f0u); RC_RETCHK(ebp, 0x64e4f0u); RC_RETCHK(esi, 0x64e4f0u); RC_RETCHK(edi, 0x64e4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64e520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14951);
  /* 64e520 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e525 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64e528 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e52a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64e52b je 0x64e56b */ if (zf) { goto L_64e56b; }
  /* 64e52d mov cl, byte ptr [0x96bd84] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96bd84u))) & 0xffu) << 0);
  /* 64e533 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64e535 jne 0x64e56b */ if (!zf) { goto L_64e56b; }
  /* 64e537 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 64e53a mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 64e53d mov esi, dword ptr [eax + 0x2c] */ esi = LD32((uint32_t)(eax + 0x2cu));
  /* 64e540 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 64e544 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 64e545 call 0x55e820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9349)) { c->esp -= 4; ST32(c->esp, 0x64e54au); fi_55e820(c); RC_CHECKRET(0x64e54au, 0x55e820u, 0x64e54au); } else rc_native(c, 0x55e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 64e54a mov ecx, eax */ ecx = eax;
  /* 64e54c call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x64e551u); f_5374b0(c); RC_CHECKRET(0x64e551u, 0x5374b0u, 0x64e551u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64e551 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 64e555 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e556 mov ecx, esi */ ecx = esi;
  /* 64e558 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x64e55du); fi_501e80(c); RC_CHECKRET(0x64e55du, 0x501e80u, 0x64e55du); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 64e55d mov ecx, eax */ ecx = eax;
  /* 64e55f call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x64e564u); f_5374b0(c); RC_CHECKRET(0x64e564u, 0x5374b0u, 0x64e564u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 64e564 mov byte ptr [0x96bd84], 1 */ ST8((uint32_t)(0x96bd84u), 0x1u);
L_64e56b:
  /* 64e56b mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 64e56f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e571 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e573 mov dword ptr [0x96bb54], eax */ ST32((uint32_t)(0x96bb54u), eax);
  /* 64e578 je 0x64e5b4 */ if (zf) { goto L_64e5b4; }
  /* 64e57a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 64e57e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e580 jl 0x64e5b4 */ if ((sf!=of)) { goto L_64e5b4; }
  /* 64e582 mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 64e585 mov eax, dword ptr [edx + 0x20] */ eax = LD32((uint32_t)(edx + 0x20u));
  /* 64e588 mov eax, dword ptr [eax + ecx*4] */ eax = LD32((uint32_t)(eax + ecx*4));
  /* 64e58b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e58c mov ecx, esi */ ecx = esi;
  /* 64e58e call 0x5aac20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11146)) { c->esp -= 4; ST32(c->esp, 0x64e593u); f_5aac20(c); RC_CHECKRET(0x64e593u, 0x5aac20u, 0x64e593u); } else rc_native(c, 0x5aac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 64e593 cmp esi, dword ptr [0x96bb50] */ { uint32_t a = esi, b = LD32((uint32_t)(0x96bb50u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e599 mov dword ptr [0x96bb54], eax */ ST32((uint32_t)(0x96bb54u), eax);
  /* 64e59e je 0x64e5b4 */ if (zf) { goto L_64e5b4; }
  /* 64e5a0 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 64e5a2 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 64e5a6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64e5a7 lea ecx, [eax + 0x20] */ ecx = (uint32_t)(eax + 0x20u);
  /* 64e5aa call 0x502ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7043)) { c->esp -= 4; ST32(c->esp, 0x64e5afu); f_502ac0(c); RC_CHECKRET(0x64e5afu, 0x502ac0u, 0x64e5afu); } else rc_native(c, 0x502ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 64e5af mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
L_64e5b4:
  /* 64e5b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 64e5b5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 64e5b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x64e520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_64e5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14952);
  /* 64e5c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 64e5c1 mov edx, dword ptr [0x96bb54] */ edx = LD32((uint32_t)(0x96bb54u));
  /* 64e5c7 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e5c9 je 0x64e5fa */ if (zf) { goto L_64e5fa; }
  /* 64e5cb mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 64e5cf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e5d1 je 0x64e5db */ if (zf) { goto L_64e5db; }
  /* 64e5d3 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 64e5d6 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 64e5d9 jmp 0x64e5e2 */ goto L_64e5e2;
L_64e5db:
  /* 64e5db mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
L_64e5e2:
  /* 64e5e2 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 64e5e5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 64e5e7 lea eax, [edx + 0x1a4] */ eax = (uint32_t)(edx + 0x1a4u);
  /* 64e5ed mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 64e5ef mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 64e5f1 add dword ptr [eax], 4 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 64e5f4 mov edx, dword ptr [0x96bb54] */ edx = LD32((uint32_t)(0x96bb54u));
L_64e5fa:
  /* 64e5fa xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e5fc test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e5fe setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 64e601 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 64e602 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e5c0u); RC_RETCHK(ebp, 0x64e5c0u); RC_RETCHK(esi, 0x64e5c0u); RC_RETCHK(edi, 0x64e5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64e610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14953);
  /* 64e610 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e615 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e617 je 0x64e632 */ if (zf) { goto L_64e632; }
  /* 64e619 mov ecx, dword ptr [eax + 0x1a4] */ ecx = LD32((uint32_t)(eax + 0x1a4u));
  /* 64e61f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 64e623 add eax, 0x1a4 */ { uint32_t a = eax, b = 0x1a4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e628 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 64e62a add dword ptr [eax], 4 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 64e62d mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
L_64e632:
  /* 64e632 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64e634 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e636 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 64e639 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 64e63b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e610u); RC_RETCHK(ebp, 0x64e610u); RC_RETCHK(esi, 0x64e610u); RC_RETCHK(edi, 0x64e610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64e640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14954);
  /* 64e640 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e645 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e647 je 0x64e665 */ if (zf) { goto L_64e665; }
  /* 64e649 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64e64d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 64e650 mov edx, dword ptr [eax + 0x1a4] */ edx = LD32((uint32_t)(eax + 0x1a4u));
  /* 64e656 add eax, 0x1a4 */ { uint32_t a = eax, b = 0x1a4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e65b mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 64e65d add dword ptr [eax], 4 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 64e660 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
L_64e665:
  /* 64e665 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64e667 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e669 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 64e66c mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 64e66e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e640u); RC_RETCHK(ebp, 0x64e640u); RC_RETCHK(esi, 0x64e640u); RC_RETCHK(edi, 0x64e640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64e670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14955);
  /* 64e670 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e675 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e677 je 0x64e692 */ if (zf) { goto L_64e692; }
  /* 64e679 mov ecx, dword ptr [eax + 0x1a4] */ ecx = LD32((uint32_t)(eax + 0x1a4u));
  /* 64e67f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 64e683 add eax, 0x1a4 */ { uint32_t a = eax, b = 0x1a4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e688 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 64e68a add dword ptr [eax], 4 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 64e68d mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
L_64e692:
  /* 64e692 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64e694 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e696 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 64e699 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 64e69b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e670u); RC_RETCHK(ebp, 0x64e670u); RC_RETCHK(esi, 0x64e670u); RC_RETCHK(edi, 0x64e670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64e6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14956);
  /* 64e6a0 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e6a5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e6a7 je 0x64e6c2 */ if (zf) { goto L_64e6c2; }
  /* 64e6a9 mov ecx, dword ptr [eax + 0x1a4] */ ecx = LD32((uint32_t)(eax + 0x1a4u));
  /* 64e6af mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 64e6b3 add eax, 0x1a4 */ { uint32_t a = eax, b = 0x1a4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e6b8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 64e6ba add dword ptr [eax], 4 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 64e6bd mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
L_64e6c2:
  /* 64e6c2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64e6c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e6c6 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 64e6c9 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 64e6cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e6a0u); RC_RETCHK(ebp, 0x64e6a0u); RC_RETCHK(esi, 0x64e6a0u); RC_RETCHK(edi, 0x64e6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64e6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14957);
  /* 64e6d0 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e6d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e6d7 je 0x64e702 */ if (zf) { goto L_64e702; }
  /* 64e6d9 mov edx, dword ptr [eax + 0x1a4] */ edx = LD32((uint32_t)(eax + 0x1a4u));
  /* 64e6df mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64e6e3 add eax, 0x1a4 */ { uint32_t a = eax, b = 0x1a4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e6e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 64e6e9 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 64e6eb mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 64e6ed mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 64e6f0 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 64e6f3 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 64e6f6 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 64e6f9 add dword ptr [eax], 0xc */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 64e6fc mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e701 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_64e702:
  /* 64e702 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 64e704 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e706 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 64e709 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 64e70b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e6d0u); RC_RETCHK(ebp, 0x64e6d0u); RC_RETCHK(edi, 0x64e6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_64e710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14958);
  /* 64e710 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e715 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e717 je 0x64e734 */ if (zf) { goto L_64e734; }
  /* 64e719 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 64e71d mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 64e71f mov edx, dword ptr [eax + 0x1a4] */ edx = LD32((uint32_t)(eax + 0x1a4u));
  /* 64e725 add eax, 0x1a4 */ { uint32_t a = eax, b = 0x1a4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 64e72a mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 64e72c add dword ptr [eax], 4 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 64e72f mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
L_64e734:
  /* 64e734 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 64e736 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e738 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 64e73b mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 64e73d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e710u); RC_RETCHK(ebp, 0x64e710u); RC_RETCHK(esi, 0x64e710u); RC_RETCHK(edi, 0x64e710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_64e740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14959);
  /* 64e740 mov eax, dword ptr [0x96bb54] */ eax = LD32((uint32_t)(0x96bb54u));
  /* 64e745 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 64e747 je 0x64e769 */ if (zf) { goto L_64e769; }
  /* 64e749 mov cl, byte ptr [esp + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 64e74d test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 64e74f mov dword ptr [0x96bb54], 0 */ ST32((uint32_t)(0x96bb54u), 0x0u);
  /* 64e759 je 0x64e766 */ if (zf) { goto L_64e766; }
  /* 64e75b mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 64e75e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 64e760 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 64e761 call 0x5af100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11185)) { c->esp -= 4; ST32(c->esp, 0x64e766u); f_5af100(c); RC_CHECKRET(0x64e766u, 0x5af100u, 0x64e766u); } else rc_native(c, 0x5af100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_64e766:
  /* 64e766 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 64e768 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e740u); RC_RETCHK(ebp, 0x64e740u); RC_RETCHK(esi, 0x64e740u); RC_RETCHK(edi, 0x64e740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_64e769:
  /* 64e769 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 64e76b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x64e740u); RC_RETCHK(ebp, 0x64e740u); RC_RETCHK(esi, 0x64e740u); RC_RETCHK(edi, 0x64e740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

