#include "recomp.h"
#include "leaves.h"

void f_43ebd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1540);
  /* 43ebd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ebd2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43ebd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ebdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ebde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ebe5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ebe6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ebe7 mov esi, ecx */ esi = ecx;
  /* 43ebe9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43ebed lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 43ebf0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43ebf8 mov dword ptr [esi], 0x87b850 */ ST32((uint32_t)(esi), 0x87b850u);
  /* 43ebfe call 0x4d8730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6451)) { c->esp -= 4; ST32(c->esp, 0x43ec03u); f_4d8730(c); RC_CHECKRET(0x43ec03u, 0x4d8730u, 0x43ec03u); } else rc_native(c, 0x4d8730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ec03 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ec07 mov eax, esi */ eax = esi;
  /* 43ec09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ec0a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43ec11 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ec14 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ebd0u); RC_RETCHK(ebx, 0x43ebd0u); RC_RETCHK(ebp, 0x43ebd0u); RC_RETCHK(esi, 0x43ebd0u); RC_RETCHK(edi, 0x43ebd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_43ec20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1541);
  /* 43ec20 call 0x4c4010 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5818)) { c->esp -= 4; ST32(c->esp, 0x43ec25u); fi_4c4010(c); RC_CHECKRET(0x43ec25u, 0x4c4010u, 0x43ec25u); } else rc_native(c, 0x4c4010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ec25 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43ec29 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ec2b jne 0x43ec32 */ if (!zf) { goto L_43ec32; }
  /* 43ec2d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ec2f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ec20u); RC_RETCHK(ebx, 0x43ec20u); RC_RETCHK(ebp, 0x43ec20u); RC_RETCHK(esi, 0x43ec20u); RC_RETCHK(edi, 0x43ec20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43ec32:
  /* 43ec32 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ec38 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43ec3b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ec20u); RC_RETCHK(ebx, 0x43ec20u); RC_RETCHK(ebp, 0x43ec20u); RC_RETCHK(esi, 0x43ec20u); RC_RETCHK(edi, 0x43ec20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43ec40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1542);
  /* 43ec40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ec42 push 0x82a1b0 */ { uint32_t v = 0x82a1b0u; esp -= 4; ST32(esp, v); }
  /* 43ec47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ec4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ec4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ec55 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ec58 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ec59 mov esi, ecx */ esi = ecx;
  /* 43ec5b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ec5c mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43ec60 mov dword ptr [esi], 0x87b850 */ ST32((uint32_t)(esi), 0x87b850u);
  /* 43ec66 lea edi, [esi + 0x1c] */ edi = (uint32_t)(esi + 0x1cu);
  /* 43ec69 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 43ec71 mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 43ec75 mov dword ptr [edi], 0x87b82c */ ST32((uint32_t)(edi), 0x87b82cu);
  /* 43ec7b lea ecx, [edi + 8] */ ecx = (uint32_t)(edi + 0x8u);
  /* 43ec7e mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 43ec83 call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43ec88u); f_43d3c0(c); RC_CHECKRET(0x43ec88u, 0x43d3c0u, 0x43ec88u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43ec88 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 43ec8c mov dword ptr [edi], 0x873600 */ ST32((uint32_t)(edi), 0x873600u);
  /* 43ec92 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43ec98 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ec99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ec9a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43eca1 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43eca4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43ec40u); RC_RETCHK(edi, 0x43ec40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43ecb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1543);
  /* 43ecb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ecb1 mov esi, ecx */ esi = ecx;
  /* 43ecb3 call 0x43ecd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1544)) { c->esp -= 4; ST32(c->esp, 0x43ecb8u); f_43ecd0(c); RC_CHECKRET(0x43ecb8u, 0x43ecd0u, 0x43ecb8u); } else rc_native(c, 0x43ecd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43ecb8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ecbd je 0x43ecc8 */ if (zf) { goto L_43ecc8; }
  /* 43ecbf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ecc0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43ecc5u); f_82207c(c); RC_CHECKRET(0x43ecc5u, 0x82207cu, 0x43ecc5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43ecc5;
L_43ecc8:
  /* 43ecc8 mov eax, esi */ eax = esi;
  /* 43ecca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43eccb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43ecb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43ecc5:
  /* 43ecc5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43ecc8;
}

void f_43ecd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1544);
  /* 43ecd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ecd2 push 0x82a1e1 */ { uint32_t v = 0x82a1e1u; esp -= 4; ST32(esp, v); }
  /* 43ecd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ecdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ecde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ece5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ece6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ece7 mov esi, ecx */ esi = ecx;
  /* 43ece9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43eced mov dword ptr [esi], 0x87b810 */ ST32((uint32_t)(esi), 0x87b810u);
  /* 43ecf3 mov dword ptr [esp + 0x10], 2 */ ST32((uint32_t)(esp + 0x10u), 0x2u);
  /* 43ecfb call 0x4d88a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6455)) { c->esp -= 4; ST32(c->esp, 0x43ed00u); f_4d88a0(c); RC_CHECKRET(0x43ed00u, 0x4d88a0u, 0x43ed00u); } else rc_native(c, 0x4d88a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43ed00 lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 43ed06 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 43ed0b call 0x43d320 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1443)) { c->esp -= 4; ST32(c->esp, 0x43ed10u); f_43d320(c); RC_CHECKRET(0x43ed10u, 0x43d320u, 0x43ed10u); } else rc_native(c, 0x43d320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43ed10 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 43ed13 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ed15 je 0x43ed20 */ if (zf) { goto L_43ed20; }
  /* 43ed17 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ed18 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43ed1du); f_82207c(c); RC_CHECKRET(0x43ed1du, 0x82207cu, 0x43ed1du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43ed1d;
L_43ed20:
  /* 43ed20 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ed24 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
  /* 43ed2b mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
  /* 43ed32 mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 43ed39 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43ed3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ed40 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43ed47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ed4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43ecd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43ed1d:
  /* 43ed1d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43ed20;
}

void f_43ed50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1545);
  /* 43ed50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ed51 mov esi, ecx */ esi = ecx;
  /* 43ed53 call 0x43eaf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1536)) { c->esp -= 4; ST32(c->esp, 0x43ed58u); f_43eaf0(c); RC_CHECKRET(0x43ed58u, 0x43eaf0u, 0x43ed58u); } else rc_native(c, 0x43eaf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43ed58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ed5d je 0x43ed68 */ if (zf) { goto L_43ed68; }
  /* 43ed5f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ed60 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43ed65u); f_82207c(c); RC_CHECKRET(0x43ed65u, 0x82207cu, 0x43ed65u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43ed65;
L_43ed68:
  /* 43ed68 mov eax, esi */ eax = esi;
  /* 43ed6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ed6b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43ed50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43ed65:
  /* 43ed65 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43ed68;
}

void f_43ed70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1546);
  /* 43ed70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ed71 mov esi, ecx */ esi = ecx;
  /* 43ed73 call 0x43ec40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1542)) { c->esp -= 4; ST32(c->esp, 0x43ed78u); f_43ec40(c); RC_CHECKRET(0x43ed78u, 0x43ec40u, 0x43ed78u); } else rc_native(c, 0x43ec40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43ed78 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ed7d je 0x43ed88 */ if (zf) { goto L_43ed88; }
  /* 43ed7f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ed80 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43ed85u); f_82207c(c); RC_CHECKRET(0x43ed85u, 0x82207cu, 0x43ed85u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43ed85;
L_43ed88:
  /* 43ed88 mov eax, esi */ eax = esi;
  /* 43ed8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ed8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43ed70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43ed85:
  /* 43ed85 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43ed88;
}

void f_43ed90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1547);
  /* 43ed90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ed92 push 0x82a219 */ { uint32_t v = 0x82a219u; esp -= 4; ST32(esp, v); }
  /* 43ed97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ed9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ed9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43eda5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43eda6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43eda7 mov esi, ecx */ esi = ecx;
  /* 43eda9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43edad mov dword ptr [esi], 0x87b8a0 */ ST32((uint32_t)(esi), 0x87b8a0u);
  /* 43edb3 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 43edb6 mov dword ptr [esp + 0x10], 3 */ ST32((uint32_t)(esp + 0x10u), 0x3u);
  /* 43edbe call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43edc3u); f_43d3c0(c); RC_CHECKRET(0x43edc3u, 0x43d3c0u, 0x43edc3u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43edc3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43edc7 mov eax, 0x873600 */ eax = 0x873600u;
  /* 43edcc mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 43edcf mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 43edd2 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43edd5 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43edd7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43edd8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43eddf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ede2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43ed90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43edf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1548);
  /* 43edf0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43edf2 push 0x82a243 */ { uint32_t v = 0x82a243u; esp -= 4; ST32(esp, v); }
  /* 43edf7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43edfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43edfe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ee05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ee06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ee07 mov esi, ecx */ esi = ecx;
  /* 43ee09 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43ee0d lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 43ee10 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43ee18 mov dword ptr [esi], 0x87b8bc */ ST32((uint32_t)(esi), 0x87b8bcu);
  /* 43ee1e call 0x446c30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2180)) { c->esp -= 4; ST32(c->esp, 0x43ee23u); f_446c30(c); RC_CHECKRET(0x43ee23u, 0x446c30u, 0x43ee23u); } else rc_native(c, 0x446c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43ee23 lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 43ee29 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 43ee2e call 0x47af80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3561)) { c->esp -= 4; ST32(c->esp, 0x43ee33u); f_47af80(c); RC_CHECKRET(0x43ee33u, 0x47af80u, 0x43ee33u); } else rc_native(c, 0x47af80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ee33 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ee37 mov eax, esi */ eax = esi;
  /* 43ee39 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ee3a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43ee41 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ee44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43edf0u); RC_RETCHK(ebp, 0x43edf0u); RC_RETCHK(esi, 0x43edf0u); RC_RETCHK(edi, 0x43edf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43ee50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1549);
  /* 43ee50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ee52 push 0x82a243 */ { uint32_t v = 0x82a243u; esp -= 4; ST32(esp, v); }
  /* 43ee57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ee5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ee5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ee65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ee66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ee67 mov esi, ecx */ esi = ecx;
  /* 43ee69 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43ee6d lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 43ee70 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43ee78 mov dword ptr [esi], 0x87b8bc */ ST32((uint32_t)(esi), 0x87b8bcu);
  /* 43ee7e call 0x446c30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2180)) { c->esp -= 4; ST32(c->esp, 0x43ee83u); f_446c30(c); RC_CHECKRET(0x43ee83u, 0x446c30u, 0x43ee83u); } else rc_native(c, 0x446c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43ee83 lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 43ee89 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 43ee8e call 0x47af80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3561)) { c->esp -= 4; ST32(c->esp, 0x43ee93u); f_47af80(c); RC_CHECKRET(0x43ee93u, 0x47af80u, 0x43ee93u); } else rc_native(c, 0x47af80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ee93 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ee97 mov eax, esi */ eax = esi;
  /* 43ee99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ee9a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43eea1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43eea4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43ee50u); RC_RETCHK(ebp, 0x43ee50u); RC_RETCHK(esi, 0x43ee50u); RC_RETCHK(edi, 0x43ee50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43eeb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1550);
  /* 43eeb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43eeb1 mov esi, ecx */ esi = ecx;
  /* 43eeb3 call 0x43ed90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1547)) { c->esp -= 4; ST32(c->esp, 0x43eeb8u); f_43ed90(c); RC_CHECKRET(0x43eeb8u, 0x43ed90u, 0x43eeb8u); } else rc_native(c, 0x43ed90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43eeb8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43eebd je 0x43eec8 */ if (zf) { goto L_43eec8; }
  /* 43eebf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43eec0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43eec5u); f_82207c(c); RC_CHECKRET(0x43eec5u, 0x82207cu, 0x43eec5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43eec5;
L_43eec8:
  /* 43eec8 mov eax, esi */ eax = esi;
  /* 43eeca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43eecb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43eeb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43eec5:
  /* 43eec5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43eec8;
}

void f_43eed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1551);
  /* 43eed0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43eed1 mov esi, ecx */ esi = ecx;
  /* 43eed3 call 0x43eef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1552)) { c->esp -= 4; ST32(c->esp, 0x43eed8u); f_43eef0(c); RC_CHECKRET(0x43eed8u, 0x43eef0u, 0x43eed8u); } else rc_native(c, 0x43eef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43eed8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43eedd je 0x43eee8 */ if (zf) { goto L_43eee8; }
  /* 43eedf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43eee0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43eee5u); f_82207c(c); RC_CHECKRET(0x43eee5u, 0x82207cu, 0x43eee5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43eee5;
L_43eee8:
  /* 43eee8 mov eax, esi */ eax = esi;
  /* 43eeea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43eeeb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43eed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43eee5:
  /* 43eee5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43eee8;
}

void f_43eef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1552);
  /* 43eef0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43eef2 push 0x82a243 */ { uint32_t v = 0x82a243u; esp -= 4; ST32(esp, v); }
  /* 43eef7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43eefd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43eefe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ef05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ef06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ef07 mov esi, ecx */ esi = ecx;
  /* 43ef09 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43ef0d mov dword ptr [esi], 0x87b8bc */ ST32((uint32_t)(esi), 0x87b8bcu);
  /* 43ef13 lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 43ef19 mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 43ef21 call 0x43ed90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1547)) { c->esp -= 4; ST32(c->esp, 0x43ef26u); f_43ed90(c); RC_CHECKRET(0x43ef26u, 0x43ed90u, 0x43ef26u); } else rc_native(c, 0x43ed90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43ef26 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 43ef29 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 43ef2e call 0x43c0a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1333)) { c->esp -= 4; ST32(c->esp, 0x43ef33u); f_43c0a0(c); RC_CHECKRET(0x43ef33u, 0x43c0a0u, 0x43ef33u); } else rc_native(c, 0x43c0a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43ef33 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ef37 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43ef3d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ef3e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43ef45 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ef48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43eef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43ef50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1553);
  /* 43ef50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ef52 push 0x82a258 */ { uint32_t v = 0x82a258u; esp -= 4; ST32(esp, v); }
  /* 43ef57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ef5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ef5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ef65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ef66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ef67 mov esi, ecx */ esi = ecx;
  /* 43ef69 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43ef6d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43ef6f mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43ef77 call 0x4cf5f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6171)) { c->esp -= 4; ST32(c->esp, 0x43ef7cu); f_4cf5f0(c); RC_CHECKRET(0x43ef7cu, 0x4cf5f0u, 0x43ef7cu); } else rc_native(c, 0x4cf5f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43ef7c mov ecx, esi */ ecx = esi;
  /* 43ef7e mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 43ef86 call 0x43d460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1445)) { c->esp -= 4; ST32(c->esp, 0x43ef8bu); f_43d460(c); RC_CHECKRET(0x43ef8bu, 0x43d460u, 0x43ef8bu); } else rc_native(c, 0x43d460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43ef8b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ef8f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ef90 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43ef97 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ef9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43ef50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43efa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1554);
  /* 43efa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43efa2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43efa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43efad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43efae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43efb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43efb6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43efb7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43efb8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43efb9 mov edi, ecx */ edi = ecx;
  /* 43efbb mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 43efbf mov dword ptr [edi], 0x87b8d8 */ ST32((uint32_t)(edi), 0x87b8d8u);
  /* 43efc5 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 43efc8 lea esi, [edi + 0x18] */ esi = (uint32_t)(edi + 0x18u);
  /* 43efcb xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43efcd cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43efcf mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 43efd3 jl 0x43efdd */ if ((sf!=of)) { goto L_43efdd; }
  /* 43efd5 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43efd7 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43efd9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43efdb jle 0x43efe6 */ if ((zf|(sf!=of))) { goto L_43efe6; }
L_43efdd:
  /* 43efdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43efde call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43efe3u); f_82209a(c); RC_CHECKRET(0x43efe3u, 0x82209au, 0x43efe3u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43efe3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43efe6:
  /* 43efe6 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 43efe9 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 43efec mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 43efef mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 43eff2 mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 43eff4 call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43eff9u); f_43d3c0(c); RC_CHECKRET(0x43eff9u, 0x43d3c0u, 0x43eff9u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43eff9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 43effd mov dword ptr [edi], 0x873600 */ ST32((uint32_t)(edi), 0x873600u);
  /* 43f003 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43f004 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f005 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43f006 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f00d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f010 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43efa0u); RC_RETCHK(esi, 0x43efa0u); RC_RETCHK(edi, 0x43efa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1555);
  /* 43f020 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f021 mov esi, ecx */ esi = ecx;
  /* 43f023 call 0x43efa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1554)) { c->esp -= 4; ST32(c->esp, 0x43f028u); f_43efa0(c); RC_CHECKRET(0x43f028u, 0x43efa0u, 0x43f028u); } else rc_native(c, 0x43efa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43f028 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f02d je 0x43f038 */ if (zf) { goto L_43f038; }
  /* 43f02f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f030 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f035u); f_82207c(c); RC_CHECKRET(0x43f035u, 0x82207cu, 0x43f035u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43f035;
L_43f038:
  /* 43f038 mov eax, esi */ eax = esi;
  /* 43f03a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f03b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43f020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43f035:
  /* 43f035 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43f038;
}

void f_43f040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1556);
  /* 43f040 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f042 push 0x82a27b */ { uint32_t v = 0x82a27bu; esp -= 4; ST32(esp, v); }
  /* 43f047 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f04d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f04e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f055 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f056 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f057 mov esi, ecx */ esi = ecx;
  /* 43f059 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43f05d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43f05f mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43f067 call 0x4d5b60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6380)) { c->esp -= 4; ST32(c->esp, 0x43f06cu); f_4d5b60(c); RC_CHECKRET(0x43f06cu, 0x4d5b60u, 0x43f06cu); } else rc_native(c, 0x4d5b60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f06c lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 43f06f mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 43f077 call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43f07cu); f_43d3c0(c); RC_CHECKRET(0x43f07cu, 0x43d3c0u, 0x43f07cu); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f07c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43f080 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f081 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f088 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f08b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43f040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1557);
  /* 43f090 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f092 push 0x82a72e */ { uint32_t v = 0x82a72eu; esp -= 4; ST32(esp, v); }
  /* 43f097 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f09d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f09e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f0a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f0a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f0a7 mov esi, ecx */ esi = ecx;
  /* 43f0a9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43f0ad mov dword ptr [esi], 0x87b8f8 */ ST32((uint32_t)(esi), 0x87b8f8u);
  /* 43f0b3 lea ecx, [esi + 0x2c] */ ecx = (uint32_t)(esi + 0x2cu);
  /* 43f0b6 mov dword ptr [esp + 0x10], 2 */ ST32((uint32_t)(esp + 0x10u), 0x2u);
  /* 43f0be call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43f0c3u); f_43d3c0(c); RC_CHECKRET(0x43f0c3u, 0x43d3c0u, 0x43f0c3u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f0c3 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 43f0c6 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 43f0cb call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43f0d0u); f_43d3c0(c); RC_CHECKRET(0x43f0d0u, 0x43d3c0u, 0x43f0d0u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f0d0 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 43f0d3 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 43f0d8 call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43f0ddu); f_43d3c0(c); RC_CHECKRET(0x43f0ddu, 0x43d3c0u, 0x43f0ddu); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f0dd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43f0e1 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43f0e7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f0e8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f0ef add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f0f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43f090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1558);
  /* 43f100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f101 mov esi, ecx */ esi = ecx;
  /* 43f103 call 0x43f090 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1557)) { c->esp -= 4; ST32(c->esp, 0x43f108u); f_43f090(c); RC_CHECKRET(0x43f108u, 0x43f090u, 0x43f108u); } else rc_native(c, 0x43f090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f108 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f10d je 0x43f118 */ if (zf) { goto L_43f118; }
  /* 43f10f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f110 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f115u); f_82207c(c); RC_CHECKRET(0x43f115u, 0x82207cu, 0x43f115u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43f115;
L_43f118:
  /* 43f118 mov eax, esi */ eax = esi;
  /* 43f11a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f11b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43f100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43f115:
  /* 43f115 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43f118;
}

void f_43f120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1559);
  /* 43f120 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f122 push 0x82a298 */ { uint32_t v = 0x82a298u; esp -= 4; ST32(esp, v); }
  /* 43f127 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f12d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f12e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f135 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f136 mov eax, ecx */ eax = ecx;
  /* 43f138 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f13a mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 43f13d mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 43f140 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 43f143 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 43f146 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 43f149 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 43f14c mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 43f14f mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 43f152 mov dword ptr [eax], 0x87b918 */ ST32((uint32_t)(eax), 0x87b918u);
  /* 43f158 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 43f15b mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 43f15e mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 43f161 mov dword ptr [eax + 0x34], ecx */ ST32((uint32_t)(eax + 0x34u), ecx);
  /* 43f164 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43f168 mov byte ptr [eax + 0x38], 1 */ ST8((uint32_t)(eax + 0x38u), 0x1u);
  /* 43f16c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f173 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f176 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43f120u); RC_RETCHK(ebx, 0x43f120u); RC_RETCHK(ebp, 0x43f120u); RC_RETCHK(esi, 0x43f120u); RC_RETCHK(edi, 0x43f120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43f180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1560);
  /* 43f180 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f181 mov esi, ecx */ esi = ecx;
  /* 43f183 call 0x43f1a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1561)) { c->esp -= 4; ST32(c->esp, 0x43f188u); f_43f1a0(c); RC_CHECKRET(0x43f188u, 0x43f1a0u, 0x43f188u); } else rc_native(c, 0x43f1a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f188 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f18d je 0x43f198 */ if (zf) { goto L_43f198; }
  /* 43f18f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f190 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f195u); f_82207c(c); RC_CHECKRET(0x43f195u, 0x82207cu, 0x43f195u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43f195;
L_43f198:
  /* 43f198 mov eax, esi */ eax = esi;
  /* 43f19a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f19b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43f180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43f195:
  /* 43f195 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43f198;
}

void f_43f1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1561);
  /* 43f1a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f1a2 push 0x82a2c3 */ { uint32_t v = 0x82a2c3u; esp -= 4; ST32(esp, v); }
  /* 43f1a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f1ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f1ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f1b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f1b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f1b7 mov esi, ecx */ esi = ecx;
  /* 43f1b9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43f1bd mov dword ptr [esi], 0x87b918 */ ST32((uint32_t)(esi), 0x87b918u);
  /* 43f1c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43f1c5 mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 43f1cd call 0x499aa0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4490)) { c->esp -= 4; ST32(c->esp, 0x43f1d2u); f_499aa0(c); RC_CHECKRET(0x43f1d2u, 0x499aa0u, 0x43f1d2u); } else rc_native(c, 0x499aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43f1d2 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 43f1d5 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 43f1da call 0x43d5b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1447)) { c->esp -= 4; ST32(c->esp, 0x43f1dfu); f_43d5b0(c); RC_CHECKRET(0x43f1dfu, 0x43d5b0u, 0x43f1dfu); } else rc_native(c, 0x43d5b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f1df mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43f1e3 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43f1e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f1ea mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f1f1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f1f4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43f1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1562);
  /* 43f200 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f202 push 0x82a298 */ { uint32_t v = 0x82a298u; esp -= 4; ST32(esp, v); }
  /* 43f207 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f20d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f20e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f215 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f216 mov eax, ecx */ eax = ecx;
  /* 43f218 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f21a mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 43f21d mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 43f220 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 43f223 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 43f226 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 43f229 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 43f22c mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 43f22f mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 43f232 mov dword ptr [eax], 0x87b954 */ ST32((uint32_t)(eax), 0x87b954u);
  /* 43f238 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 43f23b mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 43f23e mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 43f241 mov dword ptr [eax + 0x34], ecx */ ST32((uint32_t)(eax + 0x34u), ecx);
  /* 43f244 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43f248 mov byte ptr [eax + 0x38], 1 */ ST8((uint32_t)(eax + 0x38u), 0x1u);
  /* 43f24c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f253 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f256 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43f200u); RC_RETCHK(ebx, 0x43f200u); RC_RETCHK(ebp, 0x43f200u); RC_RETCHK(esi, 0x43f200u); RC_RETCHK(edi, 0x43f200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43f260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1563);
  /* 43f260 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f261 mov esi, ecx */ esi = ecx;
  /* 43f263 call 0x43f280 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1564)) { c->esp -= 4; ST32(c->esp, 0x43f268u); f_43f280(c); RC_CHECKRET(0x43f268u, 0x43f280u, 0x43f268u); } else rc_native(c, 0x43f280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f268 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f26d je 0x43f278 */ if (zf) { goto L_43f278; }
  /* 43f26f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f270 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f275u); f_82207c(c); RC_CHECKRET(0x43f275u, 0x82207cu, 0x43f275u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43f275;
L_43f278:
  /* 43f278 mov eax, esi */ eax = esi;
  /* 43f27a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f27b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43f260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43f275:
  /* 43f275 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43f278;
}

void f_43f280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1564);
  /* 43f280 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f282 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43f287 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f28d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f28e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f295 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f296 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f297 mov esi, ecx */ esi = ecx;
  /* 43f299 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43f29d mov dword ptr [esi], 0x87b954 */ ST32((uint32_t)(esi), 0x87b954u);
  /* 43f2a3 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 43f2a6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43f2ae call 0x43d5b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1447)) { c->esp -= 4; ST32(c->esp, 0x43f2b3u); f_43d5b0(c); RC_CHECKRET(0x43f2b3u, 0x43d5b0u, 0x43f2b3u); } else rc_native(c, 0x43d5b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f2b3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43f2b7 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43f2bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f2be mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f2c5 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f2c8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43f280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1565);
  /* 43f2d0 jmp 0x43d6f0 */ SYNC_OUT; rc_tail(c, 0x43d6f0u); return;
}

void f_43f2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1566);
  /* 43f2e0 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f2e3 jmp 0x43d650 */ SYNC_OUT; rc_tail(c, 0x43d650u); return;
}

void f_43f2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1567);
  /* 43f2f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f2f2 push 0x82a2e6 */ { uint32_t v = 0x82a2e6u; esp -= 4; ST32(esp, v); }
  /* 43f2f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f2fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f2fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f305 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f306 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43f307 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f308 mov esi, ecx */ esi = ecx;
  /* 43f30a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43f30e mov eax, dword ptr [esi + 0xf8] */ eax = LD32((uint32_t)(esi + 0xf8u));
  /* 43f314 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f316 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f318 mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 43f320 je 0x43f32b */ if (zf) { goto L_43f32b; }
  /* 43f322 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f323 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f328u); f_82207c(c); RC_CHECKRET(0x43f328u, 0x82207cu, 0x43f328u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43f328;
L_43f32b:
  /* 43f32b mov eax, dword ptr [esi + 0x74] */ eax = LD32((uint32_t)(esi + 0x74u));
  /* 43f32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f32f call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43f334u); f_82209a(c); RC_CHECKRET(0x43f334u, 0x82209au, 0x43f334u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f334 mov dword ptr [esi + 0x74], ebx */ ST32((uint32_t)(esi + 0x74u), ebx);
  /* 43f337 mov eax, dword ptr [esi + 0xf0] */ eax = LD32((uint32_t)(esi + 0xf0u));
  /* 43f33d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f340 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f342 mov dword ptr [esi + 0xdc], 0x879f9c */ ST32((uint32_t)(esi + 0xdcu), 0x879f9cu);
  /* 43f34c je 0x43f357 */ if (zf) { goto L_43f357; }
  /* 43f34e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f34f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f354u); f_82207c(c); RC_CHECKRET(0x43f354u, 0x82207cu, 0x43f354u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43f354;
L_43f357:
  /* 43f357 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 43f35d mov dword ptr [esi + 0xdc], 0x873600 */ ST32((uint32_t)(esi + 0xdcu), 0x873600u);
  /* 43f367 call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x43f36cu); f_41f970(c); RC_CHECKRET(0x43f36cu, 0x41f970u, 0x43f36cu); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f36c mov edx, dword ptr [0x957cec] */ edx = LD32((uint32_t)(0x957cecu));
  /* 43f372 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f373 lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 43f376 mov dword ptr [0x957cec], edx */ ST32((uint32_t)(0x957cecu), edx);
  /* 43f37c mov byte ptr [esp + 0x14], bl */ ST8((uint32_t)(esp + 0x14u), (ebx & 0xffu));
  /* 43f380 call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43f385u); f_43d3c0(c); RC_CHECKRET(0x43f385u, 0x43d3c0u, 0x43f385u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f385 mov eax, dword ptr [esi + 0x58] */ eax = LD32((uint32_t)(esi + 0x58u));
  /* 43f388 add esi, 0x50 */ { uint32_t a = esi, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43f38b cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f38d jl 0x43f397 */ if ((sf!=of)) { goto L_43f397; }
  /* 43f38f mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43f391 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f393 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f395 jle 0x43f3a0 */ if ((zf|(sf!=of))) { goto L_43f3a0; }
L_43f397:
  /* 43f397 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f398 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43f39du); f_82209a(c); RC_CHECKRET(0x43f39du, 0x82209au, 0x43f39du); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f39d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f3a0:
  /* 43f3a0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43f3a4 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 43f3a7 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 43f3aa mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 43f3ad mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 43f3af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f3b0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43f3b1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f3b8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f3bb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43f2f0u); RC_RETCHK(esi, 0x43f2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43f328:
  /* 43f328 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43f32b;
L_43f354:
  /* 43f354 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43f357;
}

void f_43f3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1568);
  /* 43f3c0 jmp 0x43e4b0 */ SYNC_OUT; rc_tail(c, 0x43e4b0u); return;
}

void f_43f3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1569);
  /* 43f3d0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f3d3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43f3d4 mov ebp, ecx */ ebp = ecx;
  /* 43f3d6 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 43f3d9 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f3db cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f3dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f3de mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 43f3e2 mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 43f3e6 mov dword ptr [ebp + 8], ecx */ ST32((uint32_t)(ebp + 0x8u), ecx);
  /* 43f3e9 mov dword ptr [ebp + 4], ecx */ ST32((uint32_t)(ebp + 0x4u), ecx);
  /* 43f3ec jle 0x43f4b7 */ if ((zf|(sf!=of))) { goto L_43f4b7; }
  /* 43f3f2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43f3f3 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 43f3f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_43f3f8:
  /* 43f3f8 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 43f3fb add edx, dword ptr [esi] */ { uint32_t a = edx, b = LD32((uint32_t)(esi)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f3fd lea ebx, [edx + 3] */ ebx = (uint32_t)(edx + 0x3u);
  /* 43f400 and ebx, 0xfffffffc */ { uint32_t a = ebx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f403 cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f405 je 0x43f437 */ if (zf) { goto L_43f437; }
  /* 43f407 mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 43f40c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f40e je 0x43f42d */ if (zf) { goto L_43f42d; }
  /* 43f410 mov ecx, ebx */ ecx = ebx;
  /* 43f412 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f414 mov ebp, ecx */ ebp = ecx;
  /* 43f416 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43f419 mov eax, 0xa1a1a1a1 */ eax = 0xa1a1a1a1u;
  /* 43f41e mov edi, edx */ edi = edx;
  /* 43f420 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 43f422 mov ecx, ebp */ ecx = ebp;
  /* 43f424 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 43f428 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f42b rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
L_43f42d:
  /* 43f42d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43f430 sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f432 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f434 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
L_43f437:
  /* 43f437 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43f43a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43f43c lea edi, [ecx + eax] */ edi = (uint32_t)(ecx + eax);
  /* 43f43f lea ebx, [eax + 0x14] */ ebx = (uint32_t)(eax + 0x14u);
  /* 43f442 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 43f445 cmp dword ptr [edi], 0 */ { uint32_t A = (uint32_t)(edi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f448 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 43f44c je 0x43f49d */ if (zf) { goto L_43f49d; }
  /* 43f44e add ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f450 lea edx, [ebx + 3] */ edx = (uint32_t)(ebx + 0x3u);
  /* 43f453 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f456 cmp edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f458 je 0x43f48e */ if (zf) { goto L_43f48e; }
  /* 43f45a mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 43f45f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f461 je 0x43f484 */ if (zf) { goto L_43f484; }
  /* 43f463 mov ecx, edx */ ecx = edx;
  /* 43f465 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f467 mov ebp, ecx */ ebp = ecx;
  /* 43f469 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43f46c mov eax, 0xa1a1a1a1 */ eax = 0xa1a1a1a1u;
  /* 43f471 mov edi, ebx */ edi = ebx;
  /* 43f473 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 43f475 mov ecx, ebp */ ecx = ebp;
  /* 43f477 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 43f47b and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f47e rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 43f480 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_43f484:
  /* 43f484 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43f487 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f489 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f48b mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
L_43f48e:
  /* 43f48e mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43f491 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43f493 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f495 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f498 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43f49b mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
L_43f49d:
  /* 43f49d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43f49f lea eax, [ebp + 8] */ eax = (uint32_t)(ebp + 0x8u);
  /* 43f4a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f4a3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43f4a4 mov ecx, ebp */ ecx = ebp;
  /* 43f4a6 call 0x43e560 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1523)) { c->esp -= 4; ST32(c->esp, 0x43f4abu); f_43e560(c); RC_CHECKRET(0x43f4abu, 0x43e560u, 0x43f4abu); } else rc_native(c, 0x43e560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 43f4ab dec dword ptr [esp + 0x1c] */ { uint32_t A = (uint32_t)(esp + 0x1cu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43f4af jne 0x43f3f8 */ if (!zf) { BARRIER; goto L_43f3f8; }
  /* 43f4b5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43f4b6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_43f4b7:
  /* 43f4b7 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43f4ba mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43f4bc sub eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f4be add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f4c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f4c1 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 43f4c4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43f4c5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f4c8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x43f3d0u); RC_RETCHK(esi, 0x43f3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1570);
  /* 43f4d0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f4d3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43f4d4 mov ebp, ecx */ ebp = ecx;
  /* 43f4d6 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 43f4d9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f4db push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f4dc mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 43f4e0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43f4e1 mov dword ptr [esp + 0xc], ebp */ ST32((uint32_t)(esp + 0xcu), ebp);
  /* 43f4e5 jle 0x43f51d */ if ((zf|(sf!=of))) { goto L_43f51d; }
  /* 43f4e7 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 43f4e9 mov ecx, esi */ ecx = esi;
  /* 43f4eb call 0x41f7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(613)) { c->esp -= 4; ST32(c->esp, 0x43f4f0u); f_41f7c0(c); RC_CHECKRET(0x43f4f0u, 0x41f7c0u, 0x43f4f0u); } else rc_native(c, 0x41f7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 43f4f0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43f4f3 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 43f4f5 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43f4f7 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f4fa mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43f4fd mov dword ptr [ebp + 8], edi */ ST32((uint32_t)(ebp + 0x8u), edi);
  /* 43f500 cmp dword ptr [edi], 0 */ { uint32_t A = (uint32_t)(edi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f503 je 0x43f51d */ if (zf) { goto L_43f51d; }
  /* 43f505 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 43f507 mov ecx, esi */ ecx = esi;
  /* 43f509 call 0x41f7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(613)) { c->esp -= 4; ST32(c->esp, 0x43f50eu); f_41f7c0(c); RC_CHECKRET(0x43f50eu, 0x41f7c0u, 0x43f50eu); } else rc_native(c, 0x41f7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 43f50e mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43f511 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43f513 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f515 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f518 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43f51b mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
L_43f51d:
  /* 43f51d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 43f520 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 43f523 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 43f527 mov eax, 1 */ eax = 0x1u;
  /* 43f52c cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f52e mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43f532 jle 0x43f611 */ if ((zf|(sf!=of))) { goto L_43f611; }
  /* 43f538 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43f539 lea esp, [esp] */ esp = (uint32_t)(esp);
L_43f540:
  /* 43f540 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43f542 add edx, dword ptr [esi + 4] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f545 lea ebx, [edx + 3] */ ebx = (uint32_t)(edx + 0x3u);
  /* 43f548 and ebx, 0xfffffffc */ { uint32_t a = ebx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f54b cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f54d je 0x43f57f */ if (zf) { goto L_43f57f; }
  /* 43f54f mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 43f554 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f556 je 0x43f575 */ if (zf) { goto L_43f575; }
  /* 43f558 mov ecx, ebx */ ecx = ebx;
  /* 43f55a sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f55c mov ebp, ecx */ ebp = ecx;
  /* 43f55e shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43f561 mov eax, 0xa1a1a1a1 */ eax = 0xa1a1a1a1u;
  /* 43f566 mov edi, edx */ edi = edx;
  /* 43f568 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 43f56a mov ecx, ebp */ ecx = ebp;
  /* 43f56c mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 43f570 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f573 rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
L_43f575:
  /* 43f575 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43f578 sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f57a add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f57c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
L_43f57f:
  /* 43f57f mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43f582 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43f584 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f586 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f589 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43f58c mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 43f590 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 43f593 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f596 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 43f59a je 0x43f5f1 */ if (zf) { goto L_43f5f1; }
  /* 43f59c mov ebx, dword ptr [esi + 4] */ ebx = LD32((uint32_t)(esi + 0x4u));
  /* 43f59f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43f5a1 add edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f5a3 lea ebx, [edx + 3] */ ebx = (uint32_t)(edx + 0x3u);
  /* 43f5a6 and ebx, 0xfffffffc */ { uint32_t a = ebx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f5a9 cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f5ab je 0x43f5e2 */ if (zf) { goto L_43f5e2; }
  /* 43f5ad mov cl, byte ptr [0x9682e4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 43f5b3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f5b5 je 0x43f5d8 */ if (zf) { goto L_43f5d8; }
  /* 43f5b7 mov ecx, ebx */ ecx = ebx;
  /* 43f5b9 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f5bb mov ebp, ecx */ ebp = ecx;
  /* 43f5bd shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43f5c0 mov eax, 0xa1a1a1a1 */ eax = 0xa1a1a1a1u;
  /* 43f5c5 mov edi, edx */ edi = edx;
  /* 43f5c7 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 43f5c9 mov ecx, ebp */ ecx = ebp;
  /* 43f5cb mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 43f5cf and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f5d2 rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 43f5d4 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
L_43f5d8:
  /* 43f5d8 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43f5db sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f5dd add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f5df mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
L_43f5e2:
  /* 43f5e2 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 43f5e5 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43f5e7 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f5e9 add edx, 0xc */ { uint32_t a = edx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f5ec mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 43f5ef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
L_43f5f1:
  /* 43f5f1 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 43f5f5 mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 43f5f8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 43f5fb mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 43f5ff mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43f603 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f604 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f606 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 43f60a jl 0x43f540 */ if ((sf!=of)) { BARRIER; goto L_43f540; }
  /* 43f610 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_43f611:
  /* 43f611 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43f614 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43f616 sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f618 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43f619 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f61b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f61c mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 43f61f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43f620 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f623 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x43f4d0u); RC_RETCHK(esi, 0x43f4d0u); RC_RETCHK(edi, 0x43f4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1571);
  /* 43f630 mov dword ptr [ecx + 0x14], 0 */ ST32((uint32_t)(ecx + 0x14u), 0x0u);
  /* 43f637 jmp 0x43e400 */ SYNC_OUT; rc_tail(c, 0x43e400u); return;
}

void f_43f640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1572);
  /* 43f640 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f642 push 0x82a298 */ { uint32_t v = 0x82a298u; esp -= 4; ST32(esp, v); }
  /* 43f647 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f64d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f64e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f655 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f656 mov eax, ecx */ eax = ecx;
  /* 43f658 mov dword ptr [eax], 0x87b990 */ ST32((uint32_t)(eax), 0x87b990u);
  /* 43f65e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f660 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 43f663 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 43f666 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 43f669 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 43f66c mov byte ptr [eax + 0x2c], 1 */ ST8((uint32_t)(eax + 0x2cu), 0x1u);
  /* 43f670 mov dword ptr [eax + 0x40], ecx */ ST32((uint32_t)(eax + 0x40u), ecx);
  /* 43f673 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
  /* 43f676 mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43f67c mov dword ptr [eax + 0x48], ecx */ ST32((uint32_t)(eax + 0x48u), ecx);
  /* 43f67f mov dword ptr [eax + 0x44], edx */ ST32((uint32_t)(eax + 0x44u), edx);
  /* 43f682 inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43f688 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43f68c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f693 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f696 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43f640u); RC_RETCHK(ebp, 0x43f640u); RC_RETCHK(esi, 0x43f640u); RC_RETCHK(edi, 0x43f640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43f6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1573);
  /* 43f6a0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 43f6a4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43f6a6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f6a7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 43f6ab push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f6ac mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 43f6af push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f6b0 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 43f6b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f6b4 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43f6b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43f6b7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x43f6a0u); RC_RETCHK(ebp, 0x43f6a0u); RC_RETCHK(esi, 0x43f6a0u); RC_RETCHK(edi, 0x43f6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_43f6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1574);
  /* 43f6c0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 43f6c4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43f6c6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f6c7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 43f6cb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f6cc mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 43f6cf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f6d0 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 43f6d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f6d4 call dword ptr [eax + 0x68] */ { uint32_t t = LD32((uint32_t)(eax + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43f6d7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43f6d7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x43f6c0u); RC_RETCHK(ebp, 0x43f6c0u); RC_RETCHK(esi, 0x43f6c0u); RC_RETCHK(edi, 0x43f6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_43f6e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1575);
  /* 43f6e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f6e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f6e4 mov esi, ecx */ esi = ecx;
  /* 43f6e6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43f6e8 call dword ptr [eax + 0xa0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xa0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43f6eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x43f6e8u); }
  /* 43f6ee fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 43f6f2 fsub dword ptr [esi + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 43f6f5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43f6f7 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 43f6fb mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43f6ff fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 43f703 fsub dword ptr [esi + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 43f706 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 43f70a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 43f70e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f70f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f710 mov ecx, esi */ ecx = esi;
  /* 43f712 call dword ptr [edx + 0xc0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xc0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43f718u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x43f712u); }
  /* 43f718 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f719 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f71c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x43f6e0u); RC_RETCHK(ebp, 0x43f6e0u); RC_RETCHK(esi, 0x43f6e0u); RC_RETCHK(edi, 0x43f6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43f720(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1576);
  /* 43f720 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f723 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 43f727 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43f729 fsub dword ptr [ecx + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 43f72c fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 43f72f fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 43f733 fsub dword ptr [ecx + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 43f736 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 43f73a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 43f73e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f73f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 43f743 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f744 call dword ptr [eax + 0xc0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xc0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43f74au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x43f744u); }
  /* 43f74a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f74d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x43f720u); RC_RETCHK(ebp, 0x43f720u); RC_RETCHK(esi, 0x43f720u); RC_RETCHK(edi, 0x43f720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43f750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1577);
  /* 43f750 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 43f753 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 43f757 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 43f759 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 43f75c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43f760 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 43f762 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x43f750u); RC_RETCHK(ebp, 0x43f750u); RC_RETCHK(esi, 0x43f750u); RC_RETCHK(edi, 0x43f750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43f770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1578);
  /* 43f770 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 43f773 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43f770u); RC_RETCHK(ecx, 0x43f770u); RC_RETCHK(edx, 0x43f770u); RC_RETCHK(ebx, 0x43f770u); RC_RETCHK(ebp, 0x43f770u); RC_RETCHK(esi, 0x43f770u); RC_RETCHK(edi, 0x43f770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43f780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1579);
  /* 43f780 fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 43f783 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43f780u); RC_RETCHK(ecx, 0x43f780u); RC_RETCHK(edx, 0x43f780u); RC_RETCHK(ebx, 0x43f780u); RC_RETCHK(ebp, 0x43f780u); RC_RETCHK(esi, 0x43f780u); RC_RETCHK(edi, 0x43f780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43f790(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1580);
  /* 43f790 fld dword ptr [ecx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 43f793 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43f790u); RC_RETCHK(ecx, 0x43f790u); RC_RETCHK(edx, 0x43f790u); RC_RETCHK(ebx, 0x43f790u); RC_RETCHK(ebp, 0x43f790u); RC_RETCHK(esi, 0x43f790u); RC_RETCHK(edi, 0x43f790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43f7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1581);
  /* 43f7a0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43f7a4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 43f7a8 mov ecx, dword ptr [ecx + 0x24] */ ecx = LD32((uint32_t)(ecx + 0x24u));
  /* 43f7ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f7ac movzx eax, word ptr [esp + 8] */ eax = (LD16((uint32_t)(esp + 0x8u)) & 0xffffffffu);
  /* 43f7b1 mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 43f7b4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43f7b5 call 0x608880 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13544)) { c->esp -= 4; ST32(c->esp, 0x43f7bau); f_608880(c); RC_CHECKRET(0x43f7bau, 0x608880u, 0x43f7bau); } else rc_native(c, 0x608880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43f7ba ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x43f7a0u); RC_RETCHK(ebp, 0x43f7a0u); RC_RETCHK(esi, 0x43f7a0u); RC_RETCHK(edi, 0x43f7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1582);
  /* 43f7c0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 43f7c3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 43f7c5 mov eax, dword ptr [ecx + 0x74] */ eax = LD32((uint32_t)(ecx + 0x74u));
  /* 43f7c8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43f7c0u); RC_RETCHK(ebx, 0x43f7c0u); RC_RETCHK(ebp, 0x43f7c0u); RC_RETCHK(esi, 0x43f7c0u); RC_RETCHK(edi, 0x43f7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43f7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1583);
  /* 43f7d0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 43f7d3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 43f7d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f7d6 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43f7da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43f7dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f7dd call 0x608cb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13553)) { c->esp -= 4; ST32(c->esp, 0x43f7e2u); f_608cb0(c); RC_CHECKRET(0x43f7e2u, 0x608cb0u, 0x43f7e2u); } else rc_native(c, 0x608cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43f7e2 mov eax, esi */ eax = esi;
  /* 43f7e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f7e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43f7d0u); RC_RETCHK(ebp, 0x43f7d0u); RC_RETCHK(esi, 0x43f7d0u); RC_RETCHK(edi, 0x43f7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43f7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1584);
  /* 43f7f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f7f2 push 0x82a30e */ { uint32_t v = 0x82a30eu; esp -= 4; ST32(esp, v); }
  /* 43f7f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f7fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f7fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f805 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f806 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f807 mov esi, ecx */ esi = ecx;
  /* 43f809 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43f80d mov dword ptr [esi], 0x87b990 */ ST32((uint32_t)(esi), 0x87b990u);
  /* 43f813 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43f815 mov dword ptr [esp + 0x14], 2 */ ST32((uint32_t)(esp + 0x14u), 0x2u);
  /* 43f81d call 0x62e2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(14409)) { c->esp -= 4; ST32(c->esp, 0x43f822u); f_62e2d0(c); RC_CHECKRET(0x43f822u, 0x62e2d0u, 0x43f822u); } else rc_native(c, 0x62e2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 43f822 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 43f825 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 43f82a call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x43f82fu); f_41f970(c); RC_CHECKRET(0x43f82fu, 0x41f970u, 0x43f82fu); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f82f mov eax, dword ptr [0x957cec] */ eax = LD32((uint32_t)(0x957cecu));
  /* 43f834 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43f835 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 43f838 mov dword ptr [0x957cec], eax */ ST32((uint32_t)(0x957cecu), eax);
  /* 43f83d mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 43f842 call 0x43e4b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1522)) { c->esp -= 4; ST32(c->esp, 0x43f847u); f_43e4b0(c); RC_CHECKRET(0x43f847u, 0x43e4b0u, 0x43f847u); } else rc_native(c, 0x43e4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f847 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43f84b mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43f851 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f852 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f859 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f85c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43f7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1585);
  /* 43f860 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f861 mov esi, ecx */ esi = ecx;
  /* 43f863 call 0x43f7f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1584)) { c->esp -= 4; ST32(c->esp, 0x43f868u); f_43f7f0(c); RC_CHECKRET(0x43f868u, 0x43f7f0u, 0x43f868u); } else rc_native(c, 0x43f7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f868 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f86d je 0x43f87a */ if (zf) { goto L_43f87a; }
  /* 43f86f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43f871 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f872 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43f877u); f_59dca0(c); RC_CHECKRET(0x43f877u, 0x59dca0u, 0x43f877u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f877 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f87a:
  /* 43f87a mov eax, esi */ eax = esi;
  /* 43f87c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f87d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43f860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1586);
  /* 43f880 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43f884 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f885 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f886 mov esi, ecx */ esi = ecx;
  /* 43f888 call 0x43f640 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1572)) { c->esp -= 4; ST32(c->esp, 0x43f88du); f_43f640(c); RC_CHECKRET(0x43f88du, 0x43f640u, 0x43f88du); } else rc_native(c, 0x43f640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43f88d mov dword ptr [esi], 0x87ba60 */ ST32((uint32_t)(esi), 0x87ba60u);
  /* 43f893 mov eax, esi */ eax = esi;
  /* 43f895 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f896 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43f880u); RC_RETCHK(ebp, 0x43f880u); RC_RETCHK(esi, 0x43f880u); RC_RETCHK(edi, 0x43f880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43f8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1587);
  /* 43f8a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f8a1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43f8a2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43f8a6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43f8a7 mov esi, ecx */ esi = ecx;
  /* 43f8a9 call 0x62e130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(14408)) { c->esp -= 4; ST32(c->esp, 0x43f8aeu); f_62e130(c); RC_CHECKRET(0x43f8aeu, 0x62e130u, 0x43f8aeu); } else rc_native(c, 0x62e130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43f8ae add edi, 0x4c */ { uint32_t a = edi, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43f8b1 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43f8b3 add esi, 0x4c */ { uint32_t a = esi, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43f8b6 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43f8b8 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 43f8bb mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43f8be mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 43f8c1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43f8c2 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 43f8c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f8c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43f8a0u); RC_RETCHK(ebp, 0x43f8a0u); RC_RETCHK(esi, 0x43f8a0u); RC_RETCHK(edi, 0x43f8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1588);
  /* 43f8d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43f8d4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 43f8d8 add ecx, 0x4c */ { uint32_t a = ecx, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f8db mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 43f8dd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43f8e1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 43f8e4 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 43f8e7 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x43f8d0u); RC_RETCHK(ebp, 0x43f8d0u); RC_RETCHK(esi, 0x43f8d0u); RC_RETCHK(edi, 0x43f8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43f8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1589);
  /* 43f8f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43f8f4 add ecx, 0x4c */ { uint32_t a = ecx, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f8f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f8f8 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 43f8fa mov edx, eax */ edx = eax;
  /* 43f8fc mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 43f8fe mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 43f901 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 43f904 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 43f907 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 43f90a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f90b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43f8f0u); RC_RETCHK(ebp, 0x43f8f0u); RC_RETCHK(esi, 0x43f8f0u); RC_RETCHK(edi, 0x43f8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43f910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1590);
  /* 43f910 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f911 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43f912 mov esi, ecx */ esi = ecx;
  /* 43f914 call 0x607dc0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13513)) { c->esp -= 4; ST32(c->esp, 0x43f919u); fi_607dc0(c); RC_CHECKRET(0x43f919u, 0x607dc0u, 0x43f919u); } else rc_native(c, 0x607dc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43f919 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43f91d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f91f je 0x43f934 */ if (zf) { goto L_43f934; }
  /* 43f921 mov ecx, esi */ ecx = esi;
  /* 43f923 call 0x607b80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13503)) { c->esp -= 4; ST32(c->esp, 0x43f928u); fi_607b80(c); RC_CHECKRET(0x43f928u, 0x607b80u, 0x43f928u); } else rc_native(c, 0x607b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43f928 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f92a je 0x43f934 */ if (zf) { goto L_43f934; }
  /* 43f92c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f932 jne 0x43f93b */ if (!zf) { goto L_43f93b; }
L_43f934:
  /* 43f934 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43f935 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43f937 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f938 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43f910u); RC_RETCHK(ebx, 0x43f910u); RC_RETCHK(ebp, 0x43f910u); RC_RETCHK(esi, 0x43f910u); RC_RETCHK(edi, 0x43f910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43f93b:
  /* 43f93b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43f93c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43f93e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f93f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43f910u); RC_RETCHK(ebx, 0x43f910u); RC_RETCHK(ebp, 0x43f910u); RC_RETCHK(esi, 0x43f910u); RC_RETCHK(edi, 0x43f910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43f950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1591);
  /* 43f950 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f951 mov esi, ecx */ esi = ecx;
  /* 43f953 call 0x43f970 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1592)) { c->esp -= 4; ST32(c->esp, 0x43f958u); f_43f970(c); RC_CHECKRET(0x43f958u, 0x43f970u, 0x43f958u); } else rc_native(c, 0x43f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f958 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f95d je 0x43f96a */ if (zf) { goto L_43f96a; }
  /* 43f95f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43f961 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f962 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43f967u); f_59dca0(c); RC_CHECKRET(0x43f967u, 0x59dca0u, 0x43f967u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f967 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f96a:
  /* 43f96a mov eax, esi */ eax = esi;
  /* 43f96c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f96d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43f950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1592);
  /* 43f970 mov dword ptr [ecx], 0x87ba60 */ ST32((uint32_t)(ecx), 0x87ba60u);
  /* 43f976 jmp 0x43f7f0 */ SYNC_OUT; rc_tail(c, 0x43f7f0u); return;
}

void f_43f980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1593);
  /* 43f980 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f981 mov esi, ecx */ esi = ecx;
  /* 43f983 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43f984 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 43f987 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f989 je 0x43f9ab */ if (zf) { goto L_43f9ab; }
  /* 43f98b mov al, byte ptr [esi + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x8u))) & 0xffu) << 0);
  /* 43f98e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43f990 je 0x43f9ab */ if (zf) { goto L_43f9ab; }
  /* 43f992 mov ecx, edi */ ecx = edi;
  /* 43f994 call 0x43f630 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1571)) { c->esp -= 4; ST32(c->esp, 0x43f999u); f_43f630(c); RC_CHECKRET(0x43f999u, 0x43f630u, 0x43f999u); } else rc_native(c, 0x43f630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f999 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43f99b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43f99c call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43f9a1u); f_59dca0(c); RC_CHECKRET(0x43f9a1u, 0x59dca0u, 0x43f9a1u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f9a1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f9a4 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
L_43f9ab:
  /* 43f9ab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43f9ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f9ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43f980u); RC_RETCHK(edi, 0x43f980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43f9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1594);
  /* 43f9b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f9b2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43f9b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f9bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f9be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f9c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f9c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f9c7 mov esi, ecx */ esi = ecx;
  /* 43f9c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43f9cd lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 43f9d0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43f9d8 mov dword ptr [esi], 0x87bb3c */ ST32((uint32_t)(esi), 0x87bb3cu);
  /* 43f9de call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43f9e3u); fi_50db50(c); RC_CHECKRET(0x43f9e3u, 0x50db50u, 0x43f9e3u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43f9e3 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 43f9e6 call 0x6bd460 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18366)) { c->esp -= 4; ST32(c->esp, 0x43f9ebu); fi_6bd460(c); RC_CHECKRET(0x43f9ebu, 0x6bd460u, 0x43f9ebu); } else rc_native(c, 0x6bd460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43f9eb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43f9ef mov eax, esi */ eax = esi;
  /* 43f9f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f9f2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f9f9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f9fc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43f9b0u); RC_RETCHK(ebx, 0x43f9b0u); RC_RETCHK(ebp, 0x43f9b0u); RC_RETCHK(esi, 0x43f9b0u); RC_RETCHK(edi, 0x43f9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43fa00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1595);
  /* 43fa00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43fa02 push 0x82a333 */ { uint32_t v = 0x82a333u; esp -= 4; ST32(esp, v); }
  /* 43fa07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43fa0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43fa0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43fa15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43fa16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fa17 mov esi, ecx */ esi = ecx;
  /* 43fa19 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43fa1a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43fa1e mov dword ptr [esi], 0x87bb3c */ ST32((uint32_t)(esi), 0x87bb3cu);
  /* 43fa24 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43fa26 mov dword ptr [esp + 0x18], 1 */ ST32((uint32_t)(esp + 0x18u), 0x1u);
  /* 43fa2e call 0x6bd3d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18360)) { c->esp -= 4; ST32(c->esp, 0x43fa33u); fi_6bd3d0(c); RC_CHECKRET(0x43fa33u, 0x6bd3d0u, 0x43fa33u); } else rc_native(c, 0x6bd3d0u); SYNC_IN_SEL(esp = c->esp);
  /* 43fa33 mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 43fa36 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43fa38 mov byte ptr [esp + 0x14], 0 */ ST8((uint32_t)(esp + 0x14u), 0x0u);
  /* 43fa3d je 0x43fa66 */ if (zf) { goto L_43fa66; }
  /* 43fa3f mov al, byte ptr [esi + 0x18] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x18u))) & 0xffu) << 0);
  /* 43fa42 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fa44 je 0x43fa66 */ if (zf) { goto L_43fa66; }
  /* 43fa46 mov ecx, edi */ ecx = edi;
  /* 43fa48 mov dword ptr [edi + 0x14], 0 */ ST32((uint32_t)(edi + 0x14u), 0x0u);
  /* 43fa4f call 0x43e400 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1521)) { c->esp -= 4; ST32(c->esp, 0x43fa54u); f_43e400(c); RC_CHECKRET(0x43fa54u, 0x43e400u, 0x43fa54u); } else rc_native(c, 0x43e400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43fa54 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43fa56 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43fa57 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43fa5cu); f_59dca0(c); RC_CHECKRET(0x43fa5cu, 0x59dca0u, 0x43fa5cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43fa5c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43fa5f mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
L_43fa66:
  /* 43fa66 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43fa6a mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43fa70 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43fa71 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fa72 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43fa79 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43fa7c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43fa00u); RC_RETCHK(edi, 0x43fa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43fa80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1596);
  /* 43fa80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fa81 mov esi, ecx */ esi = ecx;
  /* 43fa83 call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x43fa88u); f_43fa00(c); RC_CHECKRET(0x43fa88u, 0x43fa00u, 0x43fa88u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43fa88 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fa8d je 0x43fa9a */ if (zf) { goto L_43fa9a; }
  /* 43fa8f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43fa91 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fa92 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43fa97u); f_59dca0(c); RC_CHECKRET(0x43fa97u, 0x59dca0u, 0x43fa97u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43fa97 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43fa9a:
  /* 43fa9a mov eax, esi */ eax = esi;
  /* 43fa9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fa9d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43fa80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43faa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1597);
  /* 43faa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43faa1 mov esi, ecx */ esi = ecx;
  /* 43faa3 call 0x43fac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1598)) { c->esp -= 4; ST32(c->esp, 0x43faa8u); f_43fac0(c); RC_CHECKRET(0x43faa8u, 0x43fac0u, 0x43faa8u); } else rc_native(c, 0x43fac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43faa8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43faad je 0x43faba */ if (zf) { goto L_43faba; }
  /* 43faaf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43fab1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fab2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43fab7u); f_59dca0(c); RC_CHECKRET(0x43fab7u, 0x59dca0u, 0x43fab7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43fab7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43faba:
  /* 43faba mov eax, esi */ eax = esi;
  /* 43fabc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fabd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43faa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43fac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1598);
  /* 43fac0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43fac2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 43fac7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43facd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43face mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43fad5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43fad6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fad7 mov esi, ecx */ esi = ecx;
  /* 43fad9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43fadd mov dword ptr [esi], 0x87bb6c */ ST32((uint32_t)(esi), 0x87bb6cu);
  /* 43fae3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43fae5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43faed call 0x6a2410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17828)) { c->esp -= 4; ST32(c->esp, 0x43faf2u); f_6a2410(c); RC_CHECKRET(0x43faf2u, 0x6a2410u, 0x43faf2u); } else rc_native(c, 0x6a2410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43faf2 mov ecx, esi */ ecx = esi;
  /* 43faf4 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 43fafc call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x43fb01u); f_43fa00(c); RC_CHECKRET(0x43fb01u, 0x43fa00u, 0x43fb01u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43fb01 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43fb05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fb06 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43fb0d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43fb10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43fac0u); RC_RETCHK(edi, 0x43fac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43fb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1599);
  /* 43fb20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fb21 mov esi, ecx */ esi = ecx;
  /* 43fb23 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x43fb28u); f_6d6f20(c); RC_CHECKRET(0x43fb28u, 0x6d6f20u, 0x43fb28u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43fb28 mov dword ptr [esi], 0x87bb9c */ ST32((uint32_t)(esi), 0x87bb9cu);
  /* 43fb2e mov eax, esi */ eax = esi;
  /* 43fb30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fb31 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43fb20u); RC_RETCHK(ebx, 0x43fb20u); RC_RETCHK(ebp, 0x43fb20u); RC_RETCHK(esi, 0x43fb20u); RC_RETCHK(edi, 0x43fb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43fb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1600);
  /* 43fb40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fb41 mov esi, ecx */ esi = ecx;
  /* 43fb43 call 0x43fb60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1601)) { c->esp -= 4; ST32(c->esp, 0x43fb48u); f_43fb60(c); RC_CHECKRET(0x43fb48u, 0x43fb60u, 0x43fb48u); } else rc_native(c, 0x43fb60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43fb48 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fb4d je 0x43fb5a */ if (zf) { goto L_43fb5a; }
  /* 43fb4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43fb51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fb52 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43fb57u); f_59dca0(c); RC_CHECKRET(0x43fb57u, 0x59dca0u, 0x43fb57u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43fb57 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43fb5a:
  /* 43fb5a mov eax, esi */ eax = esi;
  /* 43fb5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fb5d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43fb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43fb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1601);
  /* 43fb60 mov dword ptr [ecx], 0x87bb9c */ ST32((uint32_t)(ecx), 0x87bb9cu);
  /* 43fb66 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_43fb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1602);
  /* 43fb70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43fb72 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 43fb77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43fb7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43fb7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43fb85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43fb86 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43fb8a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43fb8b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fb8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43fb8d mov esi, ecx */ esi = ecx;
  /* 43fb8f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43fb90 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 43fb94 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x43fb99u); f_43f9b0(c); RC_CHECKRET(0x43fb99u, 0x43f9b0u, 0x43fb99u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43fb99 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43fb9b mov dword ptr [esi], 0x87bbd0 */ ST32((uint32_t)(esi), 0x87bbd0u);
  /* 43fba1 mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 43fba4 mov dword ptr [esi + 0x20], ebx */ ST32((uint32_t)(esi + 0x20u), ebx);
  /* 43fba7 lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 43fbaa mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 43fbae mov byte ptr [esi + 0x50], bl */ ST8((uint32_t)(esi + 0x50u), (ebx & 0xffu));
  /* 43fbb1 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43fbb6u); fi_50db50(c); RC_CHECKRET(0x43fbb6u, 0x50db50u, 0x43fbb6u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43fbb6 mov dword ptr [esi + 0x78], ebx */ ST32((uint32_t)(esi + 0x78u), ebx);
  /* 43fbb9 mov byte ptr [esi + 0x80], bl */ ST8((uint32_t)(esi + 0x80u), (ebx & 0xffu));
  /* 43fbbf mov byte ptr [esi + 0x81], bl */ ST8((uint32_t)(esi + 0x81u), (ebx & 0xffu));
  /* 43fbc5 mov byte ptr [esi + 0x82], bl */ ST8((uint32_t)(esi + 0x82u), (ebx & 0xffu));
  /* 43fbcb mov byte ptr [esi + 0x83], bl */ ST8((uint32_t)(esi + 0x83u), (ebx & 0xffu));
  /* 43fbd1 mov byte ptr [esi + 0x84], bl */ ST8((uint32_t)(esi + 0x84u), (ebx & 0xffu));
  /* 43fbd7 mov byte ptr [esi + 0x85], bl */ ST8((uint32_t)(esi + 0x85u), (ebx & 0xffu));
  /* 43fbdd lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 43fbe3 mov byte ptr [esi + 0x86], bl */ ST8((uint32_t)(esi + 0x86u), (ebx & 0xffu));
  /* 43fbe9 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43fbeeu); fi_50db50(c); RC_CHECKRET(0x43fbeeu, 0x50db50u, 0x43fbeeu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43fbee lea ecx, [esi + 0x94] */ ecx = (uint32_t)(esi + 0x94u);
  /* 43fbf4 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43fbf9u); fi_50db50(c); RC_CHECKRET(0x43fbf9u, 0x50db50u, 0x43fbf9u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43fbf9 lea edi, [esi + 0x98] */ edi = (uint32_t)(esi + 0x98u);
  /* 43fbff mov ecx, edi */ ecx = edi;
  /* 43fc01 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43fc06u); fi_50db50(c); RC_CHECKRET(0x43fc06u, 0x50db50u, 0x43fc06u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43fc06 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 43fc09 mov byte ptr [edi + 0x18], bl */ ST8((uint32_t)(edi + 0x18u), (ebx & 0xffu));
  /* 43fc0c mov byte ptr [esi + 0xb4], bl */ ST8((uint32_t)(esi + 0xb4u), (ebx & 0xffu));
  /* 43fc12 lea ecx, [esi + 0xd4] */ ecx = (uint32_t)(esi + 0xd4u);
  /* 43fc18 mov byte ptr [esi + 0xd0], bl */ ST8((uint32_t)(esi + 0xd0u), (ebx & 0xffu));
  /* 43fc1e call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43fc23u); fi_50db50(c); RC_CHECKRET(0x43fc23u, 0x50db50u, 0x43fc23u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43fc23 push 0x43c5f0 */ { uint32_t v = 0x43c5f0u; esp -= 4; ST32(esp, v); }
  /* 43fc28 push 0x467020 */ { uint32_t v = 0x467020u; esp -= 4; ST32(esp, v); }
  /* 43fc2d push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 43fc2f push 0x94 */ { uint32_t v = 0x94u; esp -= 4; ST32(esp, v); }
  /* 43fc34 lea ecx, [esi + 0xd8] */ ecx = (uint32_t)(esi + 0xd8u);
  /* 43fc3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43fc3b call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x43fc40u); f_8222be(c); RC_CHECKRET(0x43fc40u, 0x8222beu, 0x43fc40u); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43fc40 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 43fc44 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43fc45 mov eax, esi */ eax = esi;
  /* 43fc47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fc48 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43fc49 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43fc50 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43fc53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43fb70u); RC_RETCHK(esi, 0x43fb70u); RC_RETCHK(edi, 0x43fb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43fc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1603);
  /* 43fc60 mov eax, dword ptr [ecx + 0x7c] */ eax = LD32((uint32_t)(ecx + 0x7cu));
  /* 43fc63 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fc60u); RC_RETCHK(edx, 0x43fc60u); RC_RETCHK(ebx, 0x43fc60u); RC_RETCHK(ebp, 0x43fc60u); RC_RETCHK(esi, 0x43fc60u); RC_RETCHK(edi, 0x43fc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fc70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1604);
  /* 43fc70 fld dword ptr [ecx + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x54u)));
  /* 43fc73 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43fc70u); RC_RETCHK(ecx, 0x43fc70u); RC_RETCHK(edx, 0x43fc70u); RC_RETCHK(ebx, 0x43fc70u); RC_RETCHK(ebp, 0x43fc70u); RC_RETCHK(esi, 0x43fc70u); RC_RETCHK(edi, 0x43fc70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1605);
  /* 43fc80 inc dword ptr [ecx + 0x68] */ { uint32_t A = (uint32_t)(ecx + 0x68u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43fc83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43fc80u); RC_RETCHK(ecx, 0x43fc80u); RC_RETCHK(edx, 0x43fc80u); RC_RETCHK(ebx, 0x43fc80u); RC_RETCHK(ebp, 0x43fc80u); RC_RETCHK(esi, 0x43fc80u); RC_RETCHK(edi, 0x43fc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1606);
  /* 43fc90 mov dword ptr [ecx + 0x68], 0 */ ST32((uint32_t)(ecx + 0x68u), 0x0u);
  /* 43fc97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43fc90u); RC_RETCHK(ecx, 0x43fc90u); RC_RETCHK(edx, 0x43fc90u); RC_RETCHK(ebx, 0x43fc90u); RC_RETCHK(ebp, 0x43fc90u); RC_RETCHK(esi, 0x43fc90u); RC_RETCHK(edi, 0x43fc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1607);
  /* 43fca0 mov edx, dword ptr [ecx + 0x68] */ edx = LD32((uint32_t)(ecx + 0x68u));
  /* 43fca3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43fca5 cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43fca8 setl al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf!=of)) & 0xffu) << 0);
  /* 43fcab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fca0u); RC_RETCHK(ebx, 0x43fca0u); RC_RETCHK(ebp, 0x43fca0u); RC_RETCHK(esi, 0x43fca0u); RC_RETCHK(edi, 0x43fca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_43fcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1608);
  /* 43fcb0 mov edx, dword ptr [ecx + 0x68] */ edx = LD32((uint32_t)(ecx + 0x68u));
  /* 43fcb3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43fcb5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43fcb7 setg al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 43fcba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fcb0u); RC_RETCHK(ebx, 0x43fcb0u); RC_RETCHK(ebp, 0x43fcb0u); RC_RETCHK(esi, 0x43fcb0u); RC_RETCHK(edi, 0x43fcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_43fcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1609);
  /* 43fcc0 lea eax, [ecx + 0xb8] */ eax = (uint32_t)(ecx + 0xb8u);
  /* 43fcc6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fcc0u); RC_RETCHK(edx, 0x43fcc0u); RC_RETCHK(ebx, 0x43fcc0u); RC_RETCHK(ebp, 0x43fcc0u); RC_RETCHK(esi, 0x43fcc0u); RC_RETCHK(edi, 0x43fcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1610);
  /* 43fcd0 lea eax, [ecx + 0xc4] */ eax = (uint32_t)(ecx + 0xc4u);
  /* 43fcd6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fcd0u); RC_RETCHK(edx, 0x43fcd0u); RC_RETCHK(ebx, 0x43fcd0u); RC_RETCHK(ebp, 0x43fcd0u); RC_RETCHK(esi, 0x43fcd0u); RC_RETCHK(edi, 0x43fcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1611);
  /* 43fce0 mov al, byte ptr [ecx + 0xd0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xd0u))) & 0xffu) << 0);
  /* 43fce6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fce8 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43fceb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fce0u); RC_RETCHK(edx, 0x43fce0u); RC_RETCHK(ebx, 0x43fce0u); RC_RETCHK(ebp, 0x43fce0u); RC_RETCHK(esi, 0x43fce0u); RC_RETCHK(edi, 0x43fce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1612);
  /* 43fcf0 mov eax, dword ptr [ecx + 0x74] */ eax = LD32((uint32_t)(ecx + 0x74u));
  /* 43fcf3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43fcf5 je 0x43fcff */ if (zf) { goto L_43fcff; }
  /* 43fcf7 cmp dword ptr [eax + 0x18], 3 */ { uint32_t A = (uint32_t)(eax + 0x18u); uint32_t a = LD32(A), b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43fcfb sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43fcfe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fcf0u); RC_RETCHK(edx, 0x43fcf0u); RC_RETCHK(ebx, 0x43fcf0u); RC_RETCHK(ebp, 0x43fcf0u); RC_RETCHK(esi, 0x43fcf0u); RC_RETCHK(edi, 0x43fcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_43fcff:
  /* 43fcff xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43fd01 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fcf0u); RC_RETCHK(edx, 0x43fcf0u); RC_RETCHK(ebx, 0x43fcf0u); RC_RETCHK(ebp, 0x43fcf0u); RC_RETCHK(esi, 0x43fcf0u); RC_RETCHK(edi, 0x43fcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fd10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1613);
  /* 43fd10 fld dword ptr [ecx + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x58u)));
  /* 43fd13 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43fd10u); RC_RETCHK(ecx, 0x43fd10u); RC_RETCHK(edx, 0x43fd10u); RC_RETCHK(ebx, 0x43fd10u); RC_RETCHK(ebp, 0x43fd10u); RC_RETCHK(esi, 0x43fd10u); RC_RETCHK(edi, 0x43fd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fd20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1614);
  /* 43fd20 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 43fd26 mov dword ptr [ecx + 0x58], 0 */ ST32((uint32_t)(ecx + 0x58u), 0x0u);
  /* 43fd2d fcomp dword ptr [ecx + 0x60] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x60u))); ;
  /* 43fd30 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 43fd32 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fd35 jne 0x43fd3d */ if (!zf) { goto L_43fd3d; }
  /* 43fd37 mov eax, dword ptr [ecx + 0x60] */ eax = LD32((uint32_t)(ecx + 0x60u));
  /* 43fd3a mov dword ptr [ecx + 0x58], eax */ ST32((uint32_t)(ecx + 0x58u), eax);
L_43fd3d:
  /* 43fd3d fld dword ptr [ecx + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x58u)));
  /* 43fd40 fcomp dword ptr [ecx + 0x5c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x5cu))); ;
  /* 43fd43 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 43fd45 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fd48 jp 0x43fd50 */ if (pf) { goto L_43fd50; }
  /* 43fd4a mov edx, dword ptr [ecx + 0x5c] */ edx = LD32((uint32_t)(ecx + 0x5cu));
  /* 43fd4d mov dword ptr [ecx + 0x58], edx */ ST32((uint32_t)(ecx + 0x58u), edx);
L_43fd50:
  /* 43fd50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43fd20u); RC_RETCHK(ebx, 0x43fd20u); RC_RETCHK(ebp, 0x43fd20u); RC_RETCHK(esi, 0x43fd20u); RC_RETCHK(edi, 0x43fd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_43fd60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1615);
  /* 43fd60 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 43fd64 fadd dword ptr [ecx + 0x58] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x58u));
  /* 43fd67 fst dword ptr [ecx + 0x58] */ STF32((uint32_t)(ecx + 0x58u), s0);
  /* 43fd6a fcomp dword ptr [ecx + 0x60] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x60u))); ;
  /* 43fd6d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 43fd6f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fd72 jne 0x43fd7a */ if (!zf) { goto L_43fd7a; }
  /* 43fd74 mov eax, dword ptr [ecx + 0x60] */ eax = LD32((uint32_t)(ecx + 0x60u));
  /* 43fd77 mov dword ptr [ecx + 0x58], eax */ ST32((uint32_t)(ecx + 0x58u), eax);
L_43fd7a:
  /* 43fd7a fld dword ptr [ecx + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x58u)));
  /* 43fd7d fcomp dword ptr [ecx + 0x5c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x5cu))); ;
  /* 43fd80 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 43fd82 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fd85 jp 0x43fd8d */ if (pf) { goto L_43fd8d; }
  /* 43fd87 mov edx, dword ptr [ecx + 0x5c] */ edx = LD32((uint32_t)(ecx + 0x5cu));
  /* 43fd8a mov dword ptr [ecx + 0x58], edx */ ST32((uint32_t)(ecx + 0x58u), edx);
L_43fd8d:
  /* 43fd8d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43fd60u); RC_RETCHK(ebx, 0x43fd60u); RC_RETCHK(ebp, 0x43fd60u); RC_RETCHK(esi, 0x43fd60u); RC_RETCHK(edi, 0x43fd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_43fd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1616);
  /* 43fd90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43fd92 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 43fd97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43fd9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43fd9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43fda5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43fda6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fda7 mov esi, ecx */ esi = ecx;
  /* 43fda9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43fdad mov dword ptr [esi], 0x87bbd0 */ ST32((uint32_t)(esi), 0x87bbd0u);
  /* 43fdb3 push 0x43c5f0 */ { uint32_t v = 0x43c5f0u; esp -= 4; ST32(esp, v); }
  /* 43fdb8 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 43fdba push 0x94 */ { uint32_t v = 0x94u; esp -= 4; ST32(esp, v); }
  /* 43fdbf lea eax, [esi + 0xd8] */ eax = (uint32_t)(esi + 0xd8u);
  /* 43fdc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43fdc6 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 43fdce call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x43fdd3u); f_8220fe(c); RC_CHECKRET(0x43fdd3u, 0x8220feu, 0x43fdd3u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43fdd3 mov ecx, esi */ ecx = esi;
  /* 43fdd5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 43fddd call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x43fde2u); f_43fa00(c); RC_CHECKRET(0x43fde2u, 0x43fa00u, 0x43fde2u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43fde2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43fde6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fde7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43fdee add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43fdf1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43fd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43fe00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1617);
  /* 43fe00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fe01 mov esi, ecx */ esi = ecx;
  /* 43fe03 call 0x43fd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1616)) { c->esp -= 4; ST32(c->esp, 0x43fe08u); f_43fd90(c); RC_CHECKRET(0x43fe08u, 0x43fd90u, 0x43fe08u); } else rc_native(c, 0x43fd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43fe08 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fe0d je 0x43fe18 */ if (zf) { goto L_43fe18; }
  /* 43fe0f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fe10 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43fe15u); f_82207c(c); RC_CHECKRET(0x43fe15u, 0x82207cu, 0x43fe15u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43fe15;
L_43fe18:
  /* 43fe18 mov eax, esi */ eax = esi;
  /* 43fe1a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fe1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43fe00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43fe15:
  /* 43fe15 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43fe18;
}

void f_43fe20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1618);
  /* 43fe20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fe21 mov esi, ecx */ esi = ecx;
  /* 43fe23 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x43fe28u); f_481180(c); RC_CHECKRET(0x43fe28u, 0x481180u, 0x43fe28u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43fe28 mov dword ptr [esi], 0x87bd00 */ ST32((uint32_t)(esi), 0x87bd00u);
  /* 43fe2e mov eax, esi */ eax = esi;
  /* 43fe30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fe31 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43fe20u); RC_RETCHK(esi, 0x43fe20u); RC_RETCHK(edi, 0x43fe20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43fe40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1619);
  /* 43fe40 fld dword ptr [ecx + 0x328] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x328u)));
  /* 43fe46 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43fe40u); RC_RETCHK(ecx, 0x43fe40u); RC_RETCHK(edx, 0x43fe40u); RC_RETCHK(ebx, 0x43fe40u); RC_RETCHK(ebp, 0x43fe40u); RC_RETCHK(esi, 0x43fe40u); RC_RETCHK(edi, 0x43fe40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43fe50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1620);
  /* 43fe50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43fe54 mov dword ptr [ecx + 0x328], eax */ ST32((uint32_t)(ecx + 0x328u), eax);
  /* 43fe5a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43fe50u); RC_RETCHK(edx, 0x43fe50u); RC_RETCHK(ebx, 0x43fe50u); RC_RETCHK(ebp, 0x43fe50u); RC_RETCHK(esi, 0x43fe50u); RC_RETCHK(edi, 0x43fe50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_43fe60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1621);
  /* 43fe60 mov eax, dword ptr [ecx + 0x32c] */ eax = LD32((uint32_t)(ecx + 0x32cu));
  /* 43fe66 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 43fe68 jmp 0x822160 */ FPUSH(s0); SYNC_OUT; rc_tail(c, 0x822160u); return;
}

void f_43fe70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1622);
  /* 43fe70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fe71 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43fe72 mov esi, ecx */ esi = ecx;
  /* 43fe74 call 0x444b70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2064)) { c->esp -= 4; ST32(c->esp, 0x43fe79u); fi_444b70(c); RC_CHECKRET(0x43fe79u, 0x444b70u, 0x43fe79u); } else rc_native(c, 0x444b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43fe79 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43fe7d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43fe7f je 0x43fe94 */ if (zf) { goto L_43fe94; }
  /* 43fe81 mov ecx, esi */ ecx = esi;
  /* 43fe83 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x43fe88u); fi_6bd470(c); RC_CHECKRET(0x43fe88u, 0x6bd470u, 0x43fe88u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43fe88 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43fe8a je 0x43fe94 */ if (zf) { goto L_43fe94; }
  /* 43fe8c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43fe92 jne 0x43fe9b */ if (!zf) { goto L_43fe9b; }
L_43fe94:
  /* 43fe94 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43fe95 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43fe97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fe98 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43fe70u); RC_RETCHK(ebx, 0x43fe70u); RC_RETCHK(ebp, 0x43fe70u); RC_RETCHK(esi, 0x43fe70u); RC_RETCHK(edi, 0x43fe70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43fe9b:
  /* 43fe9b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43fe9c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43fe9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fe9f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43fe70u); RC_RETCHK(ebx, 0x43fe70u); RC_RETCHK(ebp, 0x43fe70u); RC_RETCHK(esi, 0x43fe70u); RC_RETCHK(edi, 0x43fe70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43feb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1623);
  /* 43feb0 mov dword ptr [ecx], 0x87bd00 */ ST32((uint32_t)(ecx), 0x87bd00u);
  /* 43feb6 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_43fec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1624);
  /* 43fec0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fec1 mov esi, ecx */ esi = ecx;
  /* 43fec3 call 0x43feb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1623)) { c->esp -= 4; ST32(c->esp, 0x43fec8u); f_43feb0(c); RC_CHECKRET(0x43fec8u, 0x43feb0u, 0x43fec8u); } else rc_native(c, 0x43feb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43fec8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43fecd je 0x43fed8 */ if (zf) { goto L_43fed8; }
  /* 43fecf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fed0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43fed5u); f_82207c(c); RC_CHECKRET(0x43fed5u, 0x82207cu, 0x43fed5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43fed5;
L_43fed8:
  /* 43fed8 mov eax, esi */ eax = esi;
  /* 43feda pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fedb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43fec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43fed5:
  /* 43fed5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43fed8;
}

void f_43fee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1625);
  /* 43fee0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43fee1 mov esi, ecx */ esi = ecx;
  /* 43fee3 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x43fee8u); f_481180(c); RC_CHECKRET(0x43fee8u, 0x481180u, 0x43fee8u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43fee8 mov dword ptr [esi], 0x87be38 */ ST32((uint32_t)(esi), 0x87be38u);
  /* 43feee mov eax, esi */ eax = esi;
  /* 43fef0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43fef1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43fee0u); RC_RETCHK(esi, 0x43fee0u); RC_RETCHK(edi, 0x43fee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43ff00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1626);
  /* 43ff00 mov eax, 0x33c */ eax = 0x33cu;
  /* 43ff05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43ff00u); RC_RETCHK(edx, 0x43ff00u); RC_RETCHK(ebx, 0x43ff00u); RC_RETCHK(ebp, 0x43ff00u); RC_RETCHK(esi, 0x43ff00u); RC_RETCHK(edi, 0x43ff00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43ff10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1627);
  /* 43ff10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ff11 mov esi, ecx */ esi = ecx;
  /* 43ff13 call 0x43ff30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1628)) { c->esp -= 4; ST32(c->esp, 0x43ff18u); f_43ff30(c); RC_CHECKRET(0x43ff18u, 0x43ff30u, 0x43ff18u); } else rc_native(c, 0x43ff30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43ff18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ff1d je 0x43ff28 */ if (zf) { goto L_43ff28; }
  /* 43ff1f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ff20 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43ff25u); f_82207c(c); RC_CHECKRET(0x43ff25u, 0x82207cu, 0x43ff25u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43ff25;
L_43ff28:
  /* 43ff28 mov eax, esi */ eax = esi;
  /* 43ff2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ff2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43ff10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43ff25:
  /* 43ff25 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43ff28;
}

void f_43ff30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1628);
  /* 43ff30 mov dword ptr [ecx], 0x87be38 */ ST32((uint32_t)(ecx), 0x87be38u);
  /* 43ff36 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_43ff40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1629);
  /* 43ff40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ff41 mov esi, ecx */ esi = ecx;
  /* 43ff43 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x43ff48u); f_6d6f20(c); RC_CHECKRET(0x43ff48u, 0x6d6f20u, 0x43ff48u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ff48 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43ff4a mov dword ptr [esi], 0x87bf68 */ ST32((uint32_t)(esi), 0x87bf68u);
  /* 43ff50 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 43ff53 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 43ff56 mov byte ptr [esi + 0x1e], al */ ST8((uint32_t)(esi + 0x1eu), (eax & 0xffu));
  /* 43ff59 mov byte ptr [esi + 0x1f], al */ ST8((uint32_t)(esi + 0x1fu), (eax & 0xffu));
  /* 43ff5c mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 43ff5f mov eax, esi */ eax = esi;
  /* 43ff61 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ff62 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ff40u); RC_RETCHK(ebx, 0x43ff40u); RC_RETCHK(ebp, 0x43ff40u); RC_RETCHK(esi, 0x43ff40u); RC_RETCHK(edi, 0x43ff40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43ff70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1630);
  /* 43ff70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43ff74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ff75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ff76 mov esi, ecx */ esi = ecx;
  /* 43ff78 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x43ff7du); f_43f9b0(c); RC_CHECKRET(0x43ff7du, 0x43f9b0u, 0x43ff7du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ff7d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43ff7f mov dword ptr [esi], 0x87bf68 */ ST32((uint32_t)(esi), 0x87bf68u);
  /* 43ff85 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 43ff88 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 43ff8b mov byte ptr [esi + 0x1e], al */ ST8((uint32_t)(esi + 0x1eu), (eax & 0xffu));
  /* 43ff8e mov byte ptr [esi + 0x1f], al */ ST8((uint32_t)(esi + 0x1fu), (eax & 0xffu));
  /* 43ff91 mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 43ff94 mov eax, esi */ eax = esi;
  /* 43ff96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ff97 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ff70u); RC_RETCHK(ebx, 0x43ff70u); RC_RETCHK(ebp, 0x43ff70u); RC_RETCHK(esi, 0x43ff70u); RC_RETCHK(edi, 0x43ff70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43ffa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1631);
  /* 43ffa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ffa1 mov esi, ecx */ esi = ecx;
  /* 43ffa3 call 0x43ffc0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1632)) { c->esp -= 4; ST32(c->esp, 0x43ffa8u); f_43ffc0(c); RC_CHECKRET(0x43ffa8u, 0x43ffc0u, 0x43ffa8u); } else rc_native(c, 0x43ffc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43ffa8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ffad je 0x43ffba */ if (zf) { goto L_43ffba; }
  /* 43ffaf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43ffb1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ffb2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43ffb7u); f_59dca0(c); RC_CHECKRET(0x43ffb7u, 0x59dca0u, 0x43ffb7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43ffb7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43ffba:
  /* 43ffba mov eax, esi */ eax = esi;
  /* 43ffbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ffbd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43ffa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43ffc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1632);
  /* 43ffc0 mov dword ptr [ecx], 0x87bf68 */ ST32((uint32_t)(ecx), 0x87bf68u);
  /* 43ffc6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_43ffd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1633);
  /* 43ffd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ffd2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 43ffd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ffdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ffde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ffe5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ffe6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43ffea push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43ffeb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ffec mov esi, ecx */ esi = ecx;
  /* 43ffee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ffef mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 43fff3 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x43fff8u); f_43f9b0(c); RC_CHECKRET(0x43fff8u, 0x43f9b0u, 0x43fff8u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43fff8 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43fffa lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 43fffd mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 440001 mov dword ptr [esi], 0x87bfa0 */ ST32((uint32_t)(esi), 0x87bfa0u);
  /* 440007 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x44000cu); fi_50db50(c); RC_CHECKRET(0x44000cu, 0x50db50u, 0x44000cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44000c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 440010 mov byte ptr [esi + 0x54], bl */ ST8((uint32_t)(esi + 0x54u), (ebx & 0xffu));
  /* 440013 mov byte ptr [esi + 0x55], bl */ ST8((uint32_t)(esi + 0x55u), (ebx & 0xffu));
  /* 440016 mov byte ptr [esi + 0x56], bl */ ST8((uint32_t)(esi + 0x56u), (ebx & 0xffu));
  /* 440019 mov byte ptr [esi + 0x57], bl */ ST8((uint32_t)(esi + 0x57u), (ebx & 0xffu));
  /* 44001c mov byte ptr [esi + 0x58], bl */ ST8((uint32_t)(esi + 0x58u), (ebx & 0xffu));
  /* 44001f mov byte ptr [esi + 0x59], bl */ ST8((uint32_t)(esi + 0x59u), (ebx & 0xffu));
  /* 440022 mov byte ptr [esi + 0x5a], bl */ ST8((uint32_t)(esi + 0x5au), (ebx & 0xffu));
  /* 440025 mov byte ptr [esi + 0x5b], bl */ ST8((uint32_t)(esi + 0x5bu), (ebx & 0xffu));
  /* 440028 mov byte ptr [esi + 0x5c], bl */ ST8((uint32_t)(esi + 0x5cu), (ebx & 0xffu));
  /* 44002b mov byte ptr [esi + 0x5d], bl */ ST8((uint32_t)(esi + 0x5du), (ebx & 0xffu));
  /* 44002e mov byte ptr [esi + 0x5e], bl */ ST8((uint32_t)(esi + 0x5eu), (ebx & 0xffu));
  /* 440031 mov byte ptr [esi + 0x5f], bl */ ST8((uint32_t)(esi + 0x5fu), (ebx & 0xffu));
  /* 440034 mov byte ptr [esi + 0x60], bl */ ST8((uint32_t)(esi + 0x60u), (ebx & 0xffu));
  /* 440037 mov eax, esi */ eax = esi;
  /* 440039 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44003a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44003b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 440042 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 440045 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ffd0u); RC_RETCHK(ebx, 0x43ffd0u); RC_RETCHK(ebp, 0x43ffd0u); RC_RETCHK(esi, 0x43ffd0u); RC_RETCHK(edi, 0x43ffd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_44003c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1634);
  /* 44003c mov dword ptr [0], ecx */ ST32((uint32_t)(0x0u), ecx);
  /* 440042 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 440045 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x44003cu); RC_RETCHK(ecx, 0x44003cu); RC_RETCHK(edx, 0x44003cu); RC_RETCHK(ebx, 0x44003cu); RC_RETCHK(ebp, 0x44003cu); RC_RETCHK(esi, 0x44003cu); RC_RETCHK(edi, 0x44003cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1635);
  /* 440050 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 440052 push 0x82a36e */ { uint32_t v = 0x82a36eu; esp -= 4; ST32(esp, v); }
  /* 440057 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44005d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44005e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440065 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440066 mov cl, byte ptr [0x958014] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x958014u))) & 0xffu) << 0);
  /* 44006c mov eax, 1 */ eax = 0x1u;
  /* 440071 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440073 jne 0x4400bb */ if (!zf) { goto L_4400bb; }
  /* 440075 or dword ptr [0x958014], eax */ { uint32_t A = (uint32_t)(0x958014u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 44007b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44007d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44007f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440081 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 440085 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 44008d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x440092u); f_547a00(c); RC_CHECKRET(0x440092u, 0x547a00u, 0x440092u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 440092 mov ecx, 0x95800c */ ecx = 0x95800cu;
  /* 440097 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x44009cu); fi_50db50(c); RC_CHECKRET(0x44009cu, 0x50db50u, 0x44009cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44009c mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 44009f push 0x8651f0 */ { uint32_t v = 0x8651f0u; esp -= 4; ST32(esp, v); }
  /* 4400a4 mov dword ptr [0x95800c], eax */ ST32((uint32_t)(0x95800cu), eax);
  /* 4400a9 mov dword ptr [0x958010], 0x37 */ ST32((uint32_t)(0x958010u), 0x37u);
  /* 4400b3 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x4400b8u); f_822293(c); RC_CHECKRET(0x4400b8u, 0x822293u, 0x4400b8u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4400b8 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4400bb:
  /* 4400bb mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4400bf mov eax, 0x95800c */ eax = 0x95800cu;
  /* 4400c4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4400cb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4400ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4400d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1636);
  /* 4400d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4400d1 mov esi, ecx */ esi = ecx;
  /* 4400d3 call 0x6a1cc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17808)) { c->esp -= 4; ST32(c->esp, 0x4400d8u); f_6a1cc0(c); RC_CHECKRET(0x4400d8u, 0x6a1cc0u, 0x4400d8u); } else rc_native(c, 0x6a1cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4400d8 mov dword ptr [esi], 0x87bfdc */ ST32((uint32_t)(esi), 0x87bfdcu);
  /* 4400de mov eax, esi */ eax = esi;
  /* 4400e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4400e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4400d0u); RC_RETCHK(ebp, 0x4400d0u); RC_RETCHK(esi, 0x4400d0u); RC_RETCHK(edi, 0x4400d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4400f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1637);
  /* 4400f0 mov eax, 0x96c48c */ eax = 0x96c48cu;
  /* 4400f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4400f0u); RC_RETCHK(edx, 0x4400f0u); RC_RETCHK(ebx, 0x4400f0u); RC_RETCHK(ebp, 0x4400f0u); RC_RETCHK(esi, 0x4400f0u); RC_RETCHK(edi, 0x4400f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1638);
  /* 440100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440101 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 440102 mov esi, ecx */ esi = ecx;
  /* 440104 call 0x68b340 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16979)) { c->esp -= 4; ST32(c->esp, 0x440109u); fi_68b340(c); RC_CHECKRET(0x440109u, 0x68b340u, 0x440109u); } else rc_native(c, 0x68b340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 440109 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44010d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44010f je 0x440124 */ if (zf) { goto L_440124; }
  /* 440111 mov ecx, esi */ ecx = esi;
  /* 440113 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x440118u); fi_6bd470(c); RC_CHECKRET(0x440118u, 0x6bd470u, 0x440118u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 440118 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44011a je 0x440124 */ if (zf) { goto L_440124; }
  /* 44011c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440122 jne 0x44012b */ if (!zf) { goto L_44012b; }
L_440124:
  /* 440124 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 440125 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 440127 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440128 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440100u); RC_RETCHK(ebx, 0x440100u); RC_RETCHK(ebp, 0x440100u); RC_RETCHK(esi, 0x440100u); RC_RETCHK(edi, 0x440100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_44012b:
  /* 44012b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44012c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44012e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44012f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440100u); RC_RETCHK(ebx, 0x440100u); RC_RETCHK(ebp, 0x440100u); RC_RETCHK(esi, 0x440100u); RC_RETCHK(edi, 0x440100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_440140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1639);
  /* 440140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440141 mov esi, ecx */ esi = ecx;
  /* 440143 call 0x440160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1640)) { c->esp -= 4; ST32(c->esp, 0x440148u); f_440160(c); RC_CHECKRET(0x440148u, 0x440160u, 0x440148u); } else rc_native(c, 0x440160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440148 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44014d je 0x44015a */ if (zf) { goto L_44015a; }
  /* 44014f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440151 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440152 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440157u); f_59dca0(c); RC_CHECKRET(0x440157u, 0x59dca0u, 0x440157u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440157 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44015a:
  /* 44015a mov eax, esi */ eax = esi;
  /* 44015c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44015d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1640);
  /* 440160 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 440162 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 440167 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44016d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44016e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440175 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440176 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440177 mov esi, ecx */ esi = ecx;
  /* 440179 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44017d mov dword ptr [esi], 0x87c018 */ ST32((uint32_t)(esi), 0x87c018u);
  /* 440183 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440185 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44018d call 0x6955a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(17492)) { c->esp -= 4; ST32(c->esp, 0x440192u); f_6955a0(c); RC_CHECKRET(0x440192u, 0x6955a0u, 0x440192u); } else rc_native(c, 0x6955a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 440192 mov ecx, esi */ ecx = esi;
  /* 440194 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44019c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x4401a1u); f_43fa00(c); RC_CHECKRET(0x4401a1u, 0x43fa00u, 0x4401a1u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4401a1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4401a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4401a6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4401ad add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4401b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x440160u); RC_RETCHK(edi, 0x440160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4401c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1641);
  /* 4401c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4401c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4401c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4401c6 mov esi, ecx */ esi = ecx;
  /* 4401c8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4401cdu); f_43f9b0(c); RC_CHECKRET(0x4401cdu, 0x43f9b0u, 0x4401cdu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4401cd xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4401cf mov dword ptr [esi], 0x87c048 */ ST32((uint32_t)(esi), 0x87c048u);
  /* 4401d5 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 4401d8 mov byte ptr [esi + 0x44], al */ ST8((uint32_t)(esi + 0x44u), (eax & 0xffu));
  /* 4401db mov eax, esi */ eax = esi;
  /* 4401dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4401de ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4401c0u); RC_RETCHK(ebx, 0x4401c0u); RC_RETCHK(ebp, 0x4401c0u); RC_RETCHK(esi, 0x4401c0u); RC_RETCHK(edi, 0x4401c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4401f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1642);
  /* 4401f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4401f2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4401f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4401fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4401fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440205 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440206 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440207 mov esi, ecx */ esi = ecx;
  /* 440209 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44020d mov dword ptr [esi], 0x87c048 */ ST32((uint32_t)(esi), 0x87c048u);
  /* 440213 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440215 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44021d call 0x6d7580 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18936)) { c->esp -= 4; ST32(c->esp, 0x440222u); f_6d7580(c); RC_CHECKRET(0x440222u, 0x6d7580u, 0x440222u); } else rc_native(c, 0x6d7580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 440222 mov ecx, esi */ ecx = esi;
  /* 440224 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44022c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x440231u); f_43fa00(c); RC_CHECKRET(0x440231u, 0x43fa00u, 0x440231u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440231 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 440235 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440236 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44023d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 440240 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4401f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1643);
  /* 440250 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440251 mov esi, ecx */ esi = ecx;
  /* 440253 call 0x4401f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1642)) { c->esp -= 4; ST32(c->esp, 0x440258u); f_4401f0(c); RC_CHECKRET(0x440258u, 0x4401f0u, 0x440258u); } else rc_native(c, 0x4401f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 440258 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44025d je 0x44026a */ if (zf) { goto L_44026a; }
  /* 44025f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440261 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440262 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440267u); f_59dca0(c); RC_CHECKRET(0x440267u, 0x59dca0u, 0x440267u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440267 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44026a:
  /* 44026a mov eax, esi */ eax = esi;
  /* 44026c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44026d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1644);
  /* 440270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440274 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440275 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440276 mov esi, ecx */ esi = ecx;
  /* 440278 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44027du); f_43f9b0(c); RC_CHECKRET(0x44027du, 0x43f9b0u, 0x44027du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44027d mov dword ptr [esi], 0x87c090 */ ST32((uint32_t)(esi), 0x87c090u);
  /* 440283 mov byte ptr [esi + 0x28], 0 */ ST8((uint32_t)(esi + 0x28u), 0x0u);
  /* 440287 mov eax, esi */ eax = esi;
  /* 440289 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44028a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440270u); RC_RETCHK(ebx, 0x440270u); RC_RETCHK(ebp, 0x440270u); RC_RETCHK(esi, 0x440270u); RC_RETCHK(edi, 0x440270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_440290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1645);
  /* 440290 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440291 mov esi, ecx */ esi = ecx;
  /* 440293 call 0x440d60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1727)) { c->esp -= 4; ST32(c->esp, 0x440298u); f_440d60(c); RC_CHECKRET(0x440298u, 0x440d60u, 0x440298u); } else rc_native(c, 0x440d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440298 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44029d je 0x4402aa */ if (zf) { goto L_4402aa; }
  /* 44029f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4402a1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4402a2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4402a7u); f_59dca0(c); RC_CHECKRET(0x4402a7u, 0x59dca0u, 0x4402a7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4402a7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4402aa:
  /* 4402aa mov eax, esi */ eax = esi;
  /* 4402ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4402ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4402b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1646);
  /* 4402b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4402b1 mov esi, ecx */ esi = ecx;
  /* 4402b3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4402b8u); f_6d6f20(c); RC_CHECKRET(0x4402b8u, 0x6d6f20u, 0x4402b8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4402b8 mov dword ptr [esi], 0x87c0c0 */ ST32((uint32_t)(esi), 0x87c0c0u);
  /* 4402be mov eax, esi */ eax = esi;
  /* 4402c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4402c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4402b0u); RC_RETCHK(ebx, 0x4402b0u); RC_RETCHK(ebp, 0x4402b0u); RC_RETCHK(esi, 0x4402b0u); RC_RETCHK(edi, 0x4402b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4402d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1647);
  /* 4402d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4402d1 mov esi, ecx */ esi = ecx;
  /* 4402d3 call 0x4402f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1648)) { c->esp -= 4; ST32(c->esp, 0x4402d8u); f_4402f0(c); RC_CHECKRET(0x4402d8u, 0x4402f0u, 0x4402d8u); } else rc_native(c, 0x4402f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4402d8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4402dd je 0x4402ea */ if (zf) { goto L_4402ea; }
  /* 4402df push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4402e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4402e2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4402e7u); f_59dca0(c); RC_CHECKRET(0x4402e7u, 0x59dca0u, 0x4402e7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4402e7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4402ea:
  /* 4402ea mov eax, esi */ eax = esi;
  /* 4402ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4402ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4402d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4402f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1648);
  /* 4402f0 mov dword ptr [ecx], 0x87c0c0 */ ST32((uint32_t)(ecx), 0x87c0c0u);
  /* 4402f6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1649);
  /* 440300 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440301 mov esi, ecx */ esi = ecx;
  /* 440303 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x440308u); f_481180(c); RC_CHECKRET(0x440308u, 0x481180u, 0x440308u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 440308 mov dword ptr [esi], 0x87c0f0 */ ST32((uint32_t)(esi), 0x87c0f0u);
  /* 44030e mov eax, esi */ eax = esi;
  /* 440310 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440311 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x440300u); RC_RETCHK(esi, 0x440300u); RC_RETCHK(edi, 0x440300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1650);
  /* 440320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440321 mov esi, ecx */ esi = ecx;
  /* 440323 call 0x440340 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1651)) { c->esp -= 4; ST32(c->esp, 0x440328u); f_440340(c); RC_CHECKRET(0x440328u, 0x440340u, 0x440328u); } else rc_native(c, 0x440340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 440328 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44032d je 0x440338 */ if (zf) { goto L_440338; }
  /* 44032f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440330 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x440335u); f_82207c(c); RC_CHECKRET(0x440335u, 0x82207cu, 0x440335u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_440335;
L_440338:
  /* 440338 mov eax, esi */ eax = esi;
  /* 44033a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44033b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_440335:
  /* 440335 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_440338;
}

void f_440340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1651);
  /* 440340 mov dword ptr [ecx], 0x87c0f0 */ ST32((uint32_t)(ecx), 0x87c0f0u);
  /* 440346 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_440350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1652);
  /* 440350 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440351 mov esi, ecx */ esi = ecx;
  /* 440353 call 0x6d7440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18931)) { c->esp -= 4; ST32(c->esp, 0x440358u); f_6d7440(c); RC_CHECKRET(0x440358u, 0x6d7440u, 0x440358u); } else rc_native(c, 0x6d7440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440358 mov dword ptr [esi], 0x87c220 */ ST32((uint32_t)(esi), 0x87c220u);
  /* 44035e mov eax, esi */ eax = esi;
  /* 440360 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440361 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440350u); RC_RETCHK(ebx, 0x440350u); RC_RETCHK(ebp, 0x440350u); RC_RETCHK(esi, 0x440350u); RC_RETCHK(edi, 0x440350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1653);
  /* 440370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440371 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 440372 mov esi, ecx */ esi = ecx;
  /* 440374 call 0x6bdfb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18422)) { c->esp -= 4; ST32(c->esp, 0x440379u); fi_6bdfb0(c); RC_CHECKRET(0x440379u, 0x6bdfb0u, 0x440379u); } else rc_native(c, 0x6bdfb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 440379 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44037d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44037f je 0x440394 */ if (zf) { goto L_440394; }
  /* 440381 mov ecx, esi */ ecx = esi;
  /* 440383 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x440388u); fi_6bd470(c); RC_CHECKRET(0x440388u, 0x6bd470u, 0x440388u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 440388 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44038a je 0x440394 */ if (zf) { goto L_440394; }
  /* 44038c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440392 jne 0x44039b */ if (!zf) { goto L_44039b; }
L_440394:
  /* 440394 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 440395 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 440397 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440398 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440370u); RC_RETCHK(ebx, 0x440370u); RC_RETCHK(ebp, 0x440370u); RC_RETCHK(esi, 0x440370u); RC_RETCHK(edi, 0x440370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_44039b:
  /* 44039b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44039c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44039e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44039f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440370u); RC_RETCHK(ebx, 0x440370u); RC_RETCHK(ebp, 0x440370u); RC_RETCHK(esi, 0x440370u); RC_RETCHK(edi, 0x440370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_4403b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1654);
  /* 4403b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4403b1 mov esi, ecx */ esi = ecx;
  /* 4403b3 call 0x4403d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1655)) { c->esp -= 4; ST32(c->esp, 0x4403b8u); f_4403d0(c); RC_CHECKRET(0x4403b8u, 0x4403d0u, 0x4403b8u); } else rc_native(c, 0x4403d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4403b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4403bd je 0x4403ca */ if (zf) { goto L_4403ca; }
  /* 4403bf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4403c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4403c2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4403c7u); f_59dca0(c); RC_CHECKRET(0x4403c7u, 0x59dca0u, 0x4403c7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4403c7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4403ca:
  /* 4403ca mov eax, esi */ eax = esi;
  /* 4403cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4403cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4403b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4403d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1655);
  /* 4403d0 mov dword ptr [ecx], 0x87c220 */ ST32((uint32_t)(ecx), 0x87c220u);
  /* 4403d6 jmp 0x4401f0 */ SYNC_OUT; rc_tail(c, 0x4401f0u); return;
}

void f_4403e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1656);
  /* 4403e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4403e1 mov esi, ecx */ esi = ecx;
  /* 4403e3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4403e8u); f_6d6f20(c); RC_CHECKRET(0x4403e8u, 0x6d6f20u, 0x4403e8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4403e8 mov dword ptr [esi], 0x87c268 */ ST32((uint32_t)(esi), 0x87c268u);
  /* 4403ee mov eax, esi */ eax = esi;
  /* 4403f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4403f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4403e0u); RC_RETCHK(ebx, 0x4403e0u); RC_RETCHK(ebp, 0x4403e0u); RC_RETCHK(esi, 0x4403e0u); RC_RETCHK(edi, 0x4403e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1657);
  /* 440400 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440401 mov esi, ecx */ esi = ecx;
  /* 440403 call 0x440420 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1658)) { c->esp -= 4; ST32(c->esp, 0x440408u); f_440420(c); RC_CHECKRET(0x440408u, 0x440420u, 0x440408u); } else rc_native(c, 0x440420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440408 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44040d je 0x44041a */ if (zf) { goto L_44041a; }
  /* 44040f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440411 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440412 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440417u); f_59dca0(c); RC_CHECKRET(0x440417u, 0x59dca0u, 0x440417u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440417 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44041a:
  /* 44041a mov eax, esi */ eax = esi;
  /* 44041c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44041d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1658);
  /* 440420 mov dword ptr [ecx], 0x87c268 */ ST32((uint32_t)(ecx), 0x87c268u);
  /* 440426 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1659);
  /* 440430 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440431 mov esi, ecx */ esi = ecx;
  /* 440433 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440438u); f_6d6f20(c); RC_CHECKRET(0x440438u, 0x6d6f20u, 0x440438u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440438 mov dword ptr [esi], 0x87c298 */ ST32((uint32_t)(esi), 0x87c298u);
  /* 44043e mov eax, esi */ eax = esi;
  /* 440440 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440441 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440430u); RC_RETCHK(ebx, 0x440430u); RC_RETCHK(ebp, 0x440430u); RC_RETCHK(esi, 0x440430u); RC_RETCHK(edi, 0x440430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1660);
  /* 440450 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440451 mov esi, ecx */ esi = ecx;
  /* 440453 call 0x440470 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1661)) { c->esp -= 4; ST32(c->esp, 0x440458u); f_440470(c); RC_CHECKRET(0x440458u, 0x440470u, 0x440458u); } else rc_native(c, 0x440470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440458 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44045d je 0x44046a */ if (zf) { goto L_44046a; }
  /* 44045f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440461 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440462 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440467u); f_59dca0(c); RC_CHECKRET(0x440467u, 0x59dca0u, 0x440467u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440467 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44046a:
  /* 44046a mov eax, esi */ eax = esi;
  /* 44046c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44046d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1661);
  /* 440470 mov dword ptr [ecx], 0x87c298 */ ST32((uint32_t)(ecx), 0x87c298u);
  /* 440476 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1662);
  /* 440480 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440481 mov esi, ecx */ esi = ecx;
  /* 440483 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440488u); f_6d6f20(c); RC_CHECKRET(0x440488u, 0x6d6f20u, 0x440488u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440488 mov dword ptr [esi], 0x87c2c8 */ ST32((uint32_t)(esi), 0x87c2c8u);
  /* 44048e mov eax, esi */ eax = esi;
  /* 440490 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440491 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440480u); RC_RETCHK(ebx, 0x440480u); RC_RETCHK(ebp, 0x440480u); RC_RETCHK(esi, 0x440480u); RC_RETCHK(edi, 0x440480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4404a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1663);
  /* 4404a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4404a1 mov esi, ecx */ esi = ecx;
  /* 4404a3 call 0x4404c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1664)) { c->esp -= 4; ST32(c->esp, 0x4404a8u); f_4404c0(c); RC_CHECKRET(0x4404a8u, 0x4404c0u, 0x4404a8u); } else rc_native(c, 0x4404c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4404a8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4404ad je 0x4404ba */ if (zf) { goto L_4404ba; }
  /* 4404af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4404b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4404b2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4404b7u); f_59dca0(c); RC_CHECKRET(0x4404b7u, 0x59dca0u, 0x4404b7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4404b7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4404ba:
  /* 4404ba mov eax, esi */ eax = esi;
  /* 4404bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4404bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4404a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4404c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1664);
  /* 4404c0 mov dword ptr [ecx], 0x87c2c8 */ ST32((uint32_t)(ecx), 0x87c2c8u);
  /* 4404c6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4404d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1665);
  /* 4404d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4404d1 mov esi, ecx */ esi = ecx;
  /* 4404d3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4404d8u); f_6d6f20(c); RC_CHECKRET(0x4404d8u, 0x6d6f20u, 0x4404d8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4404d8 mov dword ptr [esi], 0x87c2f8 */ ST32((uint32_t)(esi), 0x87c2f8u);
  /* 4404de mov byte ptr [esi + 0x2c], 0 */ ST8((uint32_t)(esi + 0x2cu), 0x0u);
  /* 4404e2 mov eax, esi */ eax = esi;
  /* 4404e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4404e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4404d0u); RC_RETCHK(ebx, 0x4404d0u); RC_RETCHK(ebp, 0x4404d0u); RC_RETCHK(esi, 0x4404d0u); RC_RETCHK(edi, 0x4404d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4404f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1666);
  /* 4404f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4404f1 mov esi, ecx */ esi = ecx;
  /* 4404f3 call 0x440510 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1667)) { c->esp -= 4; ST32(c->esp, 0x4404f8u); f_440510(c); RC_CHECKRET(0x4404f8u, 0x440510u, 0x4404f8u); } else rc_native(c, 0x440510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4404f8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4404fd je 0x44050a */ if (zf) { goto L_44050a; }
  /* 4404ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440501 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440502 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440507u); f_59dca0(c); RC_CHECKRET(0x440507u, 0x59dca0u, 0x440507u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440507 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44050a:
  /* 44050a mov eax, esi */ eax = esi;
  /* 44050c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44050d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4404f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1667);
  /* 440510 mov dword ptr [ecx], 0x87c2f8 */ ST32((uint32_t)(ecx), 0x87c2f8u);
  /* 440516 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1668);
  /* 440520 mov edx, dword ptr [0x957cf0] */ edx = LD32((uint32_t)(0x957cf0u));
  /* 440526 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44052a mov ecx, eax */ ecx = eax;
  /* 44052c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44052e mov edx, dword ptr [0x957cf4] */ edx = LD32((uint32_t)(0x957cf4u));
  /* 440534 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 440537 mov edx, dword ptr [0x957cf8] */ edx = LD32((uint32_t)(0x957cf8u));
  /* 44053d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 440540 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x440520u); RC_RETCHK(ebp, 0x440520u); RC_RETCHK(esi, 0x440520u); RC_RETCHK(edi, 0x440520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_440550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1669);
  /* 440550 mov eax, 7 */ eax = 0x7u;
  /* 440555 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440550u); RC_RETCHK(edx, 0x440550u); RC_RETCHK(ebx, 0x440550u); RC_RETCHK(ebp, 0x440550u); RC_RETCHK(esi, 0x440550u); RC_RETCHK(edi, 0x440550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1670);
  /* 440560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440564 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 44056a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x440560u); RC_RETCHK(edx, 0x440560u); RC_RETCHK(ebx, 0x440560u); RC_RETCHK(ebp, 0x440560u); RC_RETCHK(esi, 0x440560u); RC_RETCHK(edi, 0x440560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1671);
  /* 440570 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440571 mov esi, ecx */ esi = ecx;
  /* 440573 call 0x440890 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1695)) { c->esp -= 4; ST32(c->esp, 0x440578u); f_440890(c); RC_CHECKRET(0x440578u, 0x440890u, 0x440578u); } else rc_native(c, 0x440890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440578 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44057d je 0x44058a */ if (zf) { goto L_44058a; }
  /* 44057f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440581 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440582 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440587u); f_59dca0(c); RC_CHECKRET(0x440587u, 0x59dca0u, 0x440587u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440587 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44058a:
  /* 44058a mov eax, esi */ eax = esi;
  /* 44058c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44058d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1672);
  /* 440590 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440594 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440595 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440596 mov esi, ecx */ esi = ecx;
  /* 440598 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44059du); f_43f9b0(c); RC_CHECKRET(0x44059du, 0x43f9b0u, 0x44059du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44059d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44059f mov dword ptr [esi], 0x87c370 */ ST32((uint32_t)(esi), 0x87c370u);
  /* 4405a5 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4405a8 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 4405ab mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 4405ae mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 4405b1 mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 4405b4 mov byte ptr [esi + 0x55], al */ ST8((uint32_t)(esi + 0x55u), (eax & 0xffu));
  /* 4405b7 mov byte ptr [esi + 0x5c], al */ ST8((uint32_t)(esi + 0x5cu), (eax & 0xffu));
  /* 4405ba mov byte ptr [esi + 0x5d], al */ ST8((uint32_t)(esi + 0x5du), (eax & 0xffu));
  /* 4405bd mov byte ptr [esi + 0x5e], al */ ST8((uint32_t)(esi + 0x5eu), (eax & 0xffu));
  /* 4405c0 mov eax, esi */ eax = esi;
  /* 4405c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4405c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440590u); RC_RETCHK(ebx, 0x440590u); RC_RETCHK(ebp, 0x440590u); RC_RETCHK(esi, 0x440590u); RC_RETCHK(edi, 0x440590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void __attribute__((hot)) f_4405d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1673);
  /* 4405d0 mov ecx, dword ptr [ecx + 0x34] */ ecx = LD32((uint32_t)(ecx + 0x34u));
  /* 4405d3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4405d7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4405d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4405d0u); RC_RETCHK(ebx, 0x4405d0u); RC_RETCHK(ebp, 0x4405d0u); RC_RETCHK(esi, 0x4405d0u); RC_RETCHK(edi, 0x4405d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4405e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1674);
  /* 4405e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4405e4 add ecx, 0x3c */ { uint32_t a = ecx, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4405e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4405e8 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 4405ea mov edx, eax */ edx = eax;
  /* 4405ec mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4405ee mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 4405f1 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4405f4 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4405f7 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4405fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4405fb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4405e0u); RC_RETCHK(ebp, 0x4405e0u); RC_RETCHK(esi, 0x4405e0u); RC_RETCHK(edi, 0x4405e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_440600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1675);
  /* 440600 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 440603 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440605 cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440608 setle al */ eax = (eax & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 44060b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440600u); RC_RETCHK(ebx, 0x440600u); RC_RETCHK(ebp, 0x440600u); RC_RETCHK(esi, 0x440600u); RC_RETCHK(edi, 0x440600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_440610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1676);
  /* 440610 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 440613 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440615 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440618 setle al */ eax = (eax & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 44061b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440610u); RC_RETCHK(ebx, 0x440610u); RC_RETCHK(ebp, 0x440610u); RC_RETCHK(esi, 0x440610u); RC_RETCHK(edi, 0x440610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_440620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1677);
  /* 440620 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 440623 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440625 cmp edx, 5 */ { uint32_t a = edx, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440628 setle al */ eax = (eax & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 44062b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440620u); RC_RETCHK(ebx, 0x440620u); RC_RETCHK(ebp, 0x440620u); RC_RETCHK(esi, 0x440620u); RC_RETCHK(edi, 0x440620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_440630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1678);
  /* 440630 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 440633 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440635 cmp edx, 6 */ { uint32_t a = edx, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440638 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 44063b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440630u); RC_RETCHK(ebx, 0x440630u); RC_RETCHK(ebp, 0x440630u); RC_RETCHK(esi, 0x440630u); RC_RETCHK(edi, 0x440630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_440640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1679);
  /* 440640 mov al, byte ptr [ecx + 0x5e] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x5eu))) & 0xffu) << 0);
  /* 440643 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440645 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 440648 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440640u); RC_RETCHK(edx, 0x440640u); RC_RETCHK(ebx, 0x440640u); RC_RETCHK(ebp, 0x440640u); RC_RETCHK(esi, 0x440640u); RC_RETCHK(edi, 0x440640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440650(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1680);
  /* 440650 fld dword ptr [ecx + 0x64] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x64u)));
  /* 440653 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x440650u); RC_RETCHK(ecx, 0x440650u); RC_RETCHK(edx, 0x440650u); RC_RETCHK(ebx, 0x440650u); RC_RETCHK(ebp, 0x440650u); RC_RETCHK(esi, 0x440650u); RC_RETCHK(edi, 0x440650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440660(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1681);
  /* 440660 fld dword ptr [ecx + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x60u)));
  /* 440663 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x440660u); RC_RETCHK(ecx, 0x440660u); RC_RETCHK(edx, 0x440660u); RC_RETCHK(ebx, 0x440660u); RC_RETCHK(ebp, 0x440660u); RC_RETCHK(esi, 0x440660u); RC_RETCHK(edi, 0x440660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_440670(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1682);
  /* 440670 fld dword ptr [ecx + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x68u)));
  /* 440673 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x440670u); RC_RETCHK(ecx, 0x440670u); RC_RETCHK(edx, 0x440670u); RC_RETCHK(ebx, 0x440670u); RC_RETCHK(ebp, 0x440670u); RC_RETCHK(esi, 0x440670u); RC_RETCHK(edi, 0x440670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_440680(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1683);
  /* 440680 fld dword ptr [ecx + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x6cu)));
  /* 440683 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x440680u); RC_RETCHK(ecx, 0x440680u); RC_RETCHK(edx, 0x440680u); RC_RETCHK(ebx, 0x440680u); RC_RETCHK(ebp, 0x440680u); RC_RETCHK(esi, 0x440680u); RC_RETCHK(edi, 0x440680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_440690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1684);
  /* 440690 mov al, byte ptr [ecx + 0x54] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x54u))) & 0xffu) << 0);
  /* 440693 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440695 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 440698 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440690u); RC_RETCHK(edx, 0x440690u); RC_RETCHK(ebx, 0x440690u); RC_RETCHK(ebp, 0x440690u); RC_RETCHK(esi, 0x440690u); RC_RETCHK(edi, 0x440690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4406a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1685);
  /* 4406a0 mov byte ptr [ecx + 0x54], 0 */ ST8((uint32_t)(ecx + 0x54u), 0x0u);
  /* 4406a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4406a0u); RC_RETCHK(ecx, 0x4406a0u); RC_RETCHK(edx, 0x4406a0u); RC_RETCHK(ebx, 0x4406a0u); RC_RETCHK(ebp, 0x4406a0u); RC_RETCHK(esi, 0x4406a0u); RC_RETCHK(edi, 0x4406a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4406b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1686);
  /* 4406b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4406b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4406b2 mov esi, ecx */ esi = ecx;
  /* 4406b4 call 0x6891e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16853)) { c->esp -= 4; ST32(c->esp, 0x4406b9u); fi_6891e0(c); RC_CHECKRET(0x4406b9u, 0x6891e0u, 0x4406b9u); } else rc_native(c, 0x6891e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4406b9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 4406bd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4406bf je 0x4406d4 */ if (zf) { goto L_4406d4; }
  /* 4406c1 mov ecx, esi */ ecx = esi;
  /* 4406c3 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x4406c8u); fi_6bd470(c); RC_CHECKRET(0x4406c8u, 0x6bd470u, 0x4406c8u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4406c8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4406ca je 0x4406d4 */ if (zf) { goto L_4406d4; }
  /* 4406cc cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4406d2 jne 0x4406db */ if (!zf) { goto L_4406db; }
L_4406d4:
  /* 4406d4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4406d5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4406d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4406d8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4406b0u); RC_RETCHK(ebx, 0x4406b0u); RC_RETCHK(ebp, 0x4406b0u); RC_RETCHK(esi, 0x4406b0u); RC_RETCHK(edi, 0x4406b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_4406db:
  /* 4406db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4406dc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4406de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4406df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4406b0u); RC_RETCHK(ebx, 0x4406b0u); RC_RETCHK(ebp, 0x4406b0u); RC_RETCHK(esi, 0x4406b0u); RC_RETCHK(edi, 0x4406b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_4406f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1687);
  /* 4406f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4406f1 mov esi, ecx */ esi = ecx;
  /* 4406f3 call 0x6a1910 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17796)) { c->esp -= 4; ST32(c->esp, 0x4406f8u); f_6a1910(c); RC_CHECKRET(0x4406f8u, 0x6a1910u, 0x4406f8u); } else rc_native(c, 0x6a1910u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4406f8 mov dword ptr [esi], 0x87c410 */ ST32((uint32_t)(esi), 0x87c410u);
  /* 4406fe mov byte ptr [esi + 0x84], 0 */ ST8((uint32_t)(esi + 0x84u), 0x0u);
  /* 440705 mov eax, esi */ eax = esi;
  /* 440707 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440708 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4406f0u); RC_RETCHK(ebp, 0x4406f0u); RC_RETCHK(esi, 0x4406f0u); RC_RETCHK(edi, 0x4406f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_440710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1688);
  /* 440710 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440714 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440715 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440716 mov esi, ecx */ esi = ecx;
  /* 440718 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44071du); f_43f9b0(c); RC_CHECKRET(0x44071du, 0x43f9b0u, 0x44071du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44071d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44071f mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 440722 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 440725 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 440728 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 44072b mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 44072e mov byte ptr [esi + 0x55], al */ ST8((uint32_t)(esi + 0x55u), (eax & 0xffu));
  /* 440731 mov byte ptr [esi + 0x5c], al */ ST8((uint32_t)(esi + 0x5cu), (eax & 0xffu));
  /* 440734 mov byte ptr [esi + 0x5d], al */ ST8((uint32_t)(esi + 0x5du), (eax & 0xffu));
  /* 440737 mov byte ptr [esi + 0x5e], al */ ST8((uint32_t)(esi + 0x5eu), (eax & 0xffu));
  /* 44073a mov dword ptr [esi], 0x87c410 */ ST32((uint32_t)(esi), 0x87c410u);
  /* 440740 mov byte ptr [esi + 0x84], al */ ST8((uint32_t)(esi + 0x84u), (eax & 0xffu));
  /* 440746 mov eax, esi */ eax = esi;
  /* 440748 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440749 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440710u); RC_RETCHK(ebx, 0x440710u); RC_RETCHK(ebp, 0x440710u); RC_RETCHK(esi, 0x440710u); RC_RETCHK(edi, 0x440710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_440750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1689);
  /* 440750 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440751 mov esi, ecx */ esi = ecx;
  /* 440753 call 0x6a1910 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17796)) { c->esp -= 4; ST32(c->esp, 0x440758u); f_6a1910(c); RC_CHECKRET(0x440758u, 0x6a1910u, 0x440758u); } else rc_native(c, 0x6a1910u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 440758 mov byte ptr [esi + 0x84], 0 */ ST8((uint32_t)(esi + 0x84u), 0x0u);
  /* 44075f mov dword ptr [esi], 0x87c4b0 */ ST32((uint32_t)(esi), 0x87c4b0u);
  /* 440765 mov eax, esi */ eax = esi;
  /* 440767 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440768 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x440750u); RC_RETCHK(ebp, 0x440750u); RC_RETCHK(esi, 0x440750u); RC_RETCHK(edi, 0x440750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_440770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1690);
  /* 440770 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440774 add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44077a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44077b mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 44077d mov edx, eax */ edx = eax;
  /* 44077f mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 440781 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 440784 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 440787 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44078a mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 44078d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44078e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x440770u); RC_RETCHK(ebp, 0x440770u); RC_RETCHK(esi, 0x440770u); RC_RETCHK(edi, 0x440770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4407a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1691);
  /* 4407a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4407a1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4407a2 mov esi, ecx */ esi = ecx;
  /* 4407a4 call 0x689240 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16859)) { c->esp -= 4; ST32(c->esp, 0x4407a9u); fi_689240(c); RC_CHECKRET(0x4407a9u, 0x689240u, 0x4407a9u); } else rc_native(c, 0x689240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4407a9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 4407ad cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4407af je 0x4407da */ if (zf) { goto L_4407da; }
  /* 4407b1 mov ecx, esi */ ecx = esi;
  /* 4407b3 call 0x689210 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16856)) { c->esp -= 4; ST32(c->esp, 0x4407b8u); fi_689210(c); RC_CHECKRET(0x4407b8u, 0x689210u, 0x4407b8u); } else rc_native(c, 0x689210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4407b8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4407ba je 0x4407da */ if (zf) { goto L_4407da; }
  /* 4407bc mov ecx, esi */ ecx = esi;
  /* 4407be call 0x6891e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16853)) { c->esp -= 4; ST32(c->esp, 0x4407c3u); fi_6891e0(c); RC_CHECKRET(0x4407c3u, 0x6891e0u, 0x4407c3u); } else rc_native(c, 0x6891e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4407c3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4407c5 je 0x4407da */ if (zf) { goto L_4407da; }
  /* 4407c7 mov ecx, esi */ ecx = esi;
  /* 4407c9 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x4407ceu); fi_6bd470(c); RC_CHECKRET(0x4407ceu, 0x6bd470u, 0x4407ceu); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4407ce cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4407d0 je 0x4407da */ if (zf) { goto L_4407da; }
  /* 4407d2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4407d8 jne 0x4407e1 */ if (!zf) { goto L_4407e1; }
L_4407da:
  /* 4407da pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4407db mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4407dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4407de ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4407a0u); RC_RETCHK(ebx, 0x4407a0u); RC_RETCHK(ebp, 0x4407a0u); RC_RETCHK(esi, 0x4407a0u); RC_RETCHK(edi, 0x4407a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_4407e1:
  /* 4407e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4407e2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4407e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4407e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4407a0u); RC_RETCHK(ebx, 0x4407a0u); RC_RETCHK(ebp, 0x4407a0u); RC_RETCHK(esi, 0x4407a0u); RC_RETCHK(edi, 0x4407a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_4407f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1692);
  /* 4407f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4407f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4407f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4407f6 mov esi, ecx */ esi = ecx;
  /* 4407f8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4407fdu); f_43f9b0(c); RC_CHECKRET(0x4407fdu, 0x43f9b0u, 0x4407fdu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4407fd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4407ff mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 440802 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 440805 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 440808 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 44080b mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 44080e mov byte ptr [esi + 0x55], al */ ST8((uint32_t)(esi + 0x55u), (eax & 0xffu));
  /* 440811 mov byte ptr [esi + 0x5c], al */ ST8((uint32_t)(esi + 0x5cu), (eax & 0xffu));
  /* 440814 mov byte ptr [esi + 0x5d], al */ ST8((uint32_t)(esi + 0x5du), (eax & 0xffu));
  /* 440817 mov byte ptr [esi + 0x5e], al */ ST8((uint32_t)(esi + 0x5eu), (eax & 0xffu));
  /* 44081a mov byte ptr [esi + 0x84], al */ ST8((uint32_t)(esi + 0x84u), (eax & 0xffu));
  /* 440820 mov dword ptr [esi], 0x87c4b0 */ ST32((uint32_t)(esi), 0x87c4b0u);
  /* 440826 mov eax, esi */ eax = esi;
  /* 440828 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440829 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4407f0u); RC_RETCHK(ebx, 0x4407f0u); RC_RETCHK(ebp, 0x4407f0u); RC_RETCHK(esi, 0x4407f0u); RC_RETCHK(edi, 0x4407f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_440830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1693);
  /* 440830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440831 mov esi, ecx */ esi = ecx;
  /* 440833 call 0x6a1910 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17796)) { c->esp -= 4; ST32(c->esp, 0x440838u); f_6a1910(c); RC_CHECKRET(0x440838u, 0x6a1910u, 0x440838u); } else rc_native(c, 0x6a1910u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 440838 mov byte ptr [esi + 0x84], 0 */ ST8((uint32_t)(esi + 0x84u), 0x0u);
  /* 44083f mov dword ptr [esi], 0x87c550 */ ST32((uint32_t)(esi), 0x87c550u);
  /* 440845 mov eax, esi */ eax = esi;
  /* 440847 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440848 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x440830u); RC_RETCHK(ebp, 0x440830u); RC_RETCHK(esi, 0x440830u); RC_RETCHK(edi, 0x440830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_440850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1694);
  /* 440850 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440854 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440855 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440856 mov esi, ecx */ esi = ecx;
  /* 440858 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44085du); f_43f9b0(c); RC_CHECKRET(0x44085du, 0x43f9b0u, 0x44085du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44085d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44085f mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 440862 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 440865 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 440868 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 44086b mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 44086e mov byte ptr [esi + 0x55], al */ ST8((uint32_t)(esi + 0x55u), (eax & 0xffu));
  /* 440871 mov byte ptr [esi + 0x5c], al */ ST8((uint32_t)(esi + 0x5cu), (eax & 0xffu));
  /* 440874 mov byte ptr [esi + 0x5d], al */ ST8((uint32_t)(esi + 0x5du), (eax & 0xffu));
  /* 440877 mov byte ptr [esi + 0x5e], al */ ST8((uint32_t)(esi + 0x5eu), (eax & 0xffu));
  /* 44087a mov byte ptr [esi + 0x84], al */ ST8((uint32_t)(esi + 0x84u), (eax & 0xffu));
  /* 440880 mov dword ptr [esi], 0x87c550 */ ST32((uint32_t)(esi), 0x87c550u);
  /* 440886 mov eax, esi */ eax = esi;
  /* 440888 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440889 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440850u); RC_RETCHK(ebx, 0x440850u); RC_RETCHK(ebp, 0x440850u); RC_RETCHK(esi, 0x440850u); RC_RETCHK(edi, 0x440850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_440890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1695);
  /* 440890 mov dword ptr [ecx], 0x87c328 */ ST32((uint32_t)(ecx), 0x87c328u);
  /* 440896 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4408a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1696);
  /* 4408a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4408a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4408a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4408a6 mov esi, ecx */ esi = ecx;
  /* 4408a8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4408adu); f_43f9b0(c); RC_CHECKRET(0x4408adu, 0x43f9b0u, 0x4408adu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4408ad xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4408af mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4408b2 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 4408b5 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 4408b8 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 4408bb mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 4408be mov byte ptr [esi + 0x55], al */ ST8((uint32_t)(esi + 0x55u), (eax & 0xffu));
  /* 4408c1 mov byte ptr [esi + 0x5c], al */ ST8((uint32_t)(esi + 0x5cu), (eax & 0xffu));
  /* 4408c4 mov byte ptr [esi + 0x5d], al */ ST8((uint32_t)(esi + 0x5du), (eax & 0xffu));
  /* 4408c7 mov byte ptr [esi + 0x5e], al */ ST8((uint32_t)(esi + 0x5eu), (eax & 0xffu));
  /* 4408ca mov byte ptr [esi + 0x84], al */ ST8((uint32_t)(esi + 0x84u), (eax & 0xffu));
  /* 4408d0 mov dword ptr [esi], 0x87c5f0 */ ST32((uint32_t)(esi), 0x87c5f0u);
  /* 4408d6 mov eax, esi */ eax = esi;
  /* 4408d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4408d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4408a0u); RC_RETCHK(ebx, 0x4408a0u); RC_RETCHK(ebp, 0x4408a0u); RC_RETCHK(esi, 0x4408a0u); RC_RETCHK(edi, 0x4408a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4408e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1697);
  /* 4408e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4408e1 mov esi, ecx */ esi = ecx;
  /* 4408e3 call 0x689270 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16862)) { c->esp -= 4; ST32(c->esp, 0x4408e8u); fi_689270(c); RC_CHECKRET(0x4408e8u, 0x689270u, 0x4408e8u); } else rc_native(c, 0x689270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4408e8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4408ec cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4408ee jne 0x4408f6 */ if (!zf) { goto L_4408f6; }
  /* 4408f0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4408f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4408f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4408e0u); RC_RETCHK(ebx, 0x4408e0u); RC_RETCHK(ebp, 0x4408e0u); RC_RETCHK(esi, 0x4408e0u); RC_RETCHK(edi, 0x4408e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_4408f6:
  /* 4408f6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4408f7 mov ecx, esi */ ecx = esi;
  /* 4408f9 call 0x4407a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1691)) { c->esp -= 4; ST32(c->esp, 0x4408feu); f_4407a0(c); RC_CHECKRET(0x4408feu, 0x4407a0u, 0x4408feu); } else rc_native(c, 0x4407a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4408fe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440900 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 440903 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440904 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4408e0u); RC_RETCHK(ebx, 0x4408e0u); RC_RETCHK(ebp, 0x4408e0u); RC_RETCHK(esi, 0x4408e0u); RC_RETCHK(edi, 0x4408e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_440910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1698);
  /* 440910 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 440912 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 440917 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44091d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44091e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440925 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440926 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440927 mov esi, ecx */ esi = ecx;
  /* 440929 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44092d call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440932u); f_6d6f20(c); RC_CHECKRET(0x440932u, 0x6d6f20u, 0x440932u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440932 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440934 mov dword ptr [esi], 0x87c68c */ ST32((uint32_t)(esi), 0x87c68cu);
  /* 44093a mov byte ptr [esi + 0x3c], al */ ST8((uint32_t)(esi + 0x3cu), (eax & 0xffu));
  /* 44093d lea ecx, [esi + 0x48] */ ecx = (uint32_t)(esi + 0x48u);
  /* 440940 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 440944 mov byte ptr [esi + 0x3d], al */ ST8((uint32_t)(esi + 0x3du), (eax & 0xffu));
  /* 440947 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x44094cu); fi_50db50(c); RC_CHECKRET(0x44094cu, 0x50db50u, 0x44094cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44094c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 440950 mov eax, esi */ eax = esi;
  /* 440952 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440953 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44095a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44095d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440910u); RC_RETCHK(ebx, 0x440910u); RC_RETCHK(ebp, 0x440910u); RC_RETCHK(esi, 0x440910u); RC_RETCHK(edi, 0x440910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1699);
  /* 440960 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 440962 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 440967 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44096d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44096e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440975 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440976 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44097a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44097b mov esi, ecx */ esi = ecx;
  /* 44097d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44097e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 440982 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x440987u); f_43f9b0(c); RC_CHECKRET(0x440987u, 0x43f9b0u, 0x440987u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440987 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440989 mov dword ptr [esi], 0x87c68c */ ST32((uint32_t)(esi), 0x87c68cu);
  /* 44098f mov byte ptr [esi + 0x3c], al */ ST8((uint32_t)(esi + 0x3cu), (eax & 0xffu));
  /* 440992 lea ecx, [esi + 0x48] */ ecx = (uint32_t)(esi + 0x48u);
  /* 440995 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 440999 mov byte ptr [esi + 0x3d], al */ ST8((uint32_t)(esi + 0x3du), (eax & 0xffu));
  /* 44099c call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4409a1u); fi_50db50(c); RC_CHECKRET(0x4409a1u, 0x50db50u, 0x4409a1u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4409a1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4409a5 mov eax, esi */ eax = esi;
  /* 4409a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4409a8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4409af add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4409b2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440960u); RC_RETCHK(ebx, 0x440960u); RC_RETCHK(ebp, 0x440960u); RC_RETCHK(esi, 0x440960u); RC_RETCHK(edi, 0x440960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4409c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1700);
  /* 4409c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4409c1 mov esi, ecx */ esi = ecx;
  /* 4409c3 call 0x4409e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1701)) { c->esp -= 4; ST32(c->esp, 0x4409c8u); f_4409e0(c); RC_CHECKRET(0x4409c8u, 0x4409e0u, 0x4409c8u); } else rc_native(c, 0x4409e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4409c8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4409cd je 0x4409da */ if (zf) { goto L_4409da; }
  /* 4409cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4409d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4409d2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4409d7u); f_59dca0(c); RC_CHECKRET(0x4409d7u, 0x59dca0u, 0x4409d7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4409d7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4409da:
  /* 4409da mov eax, esi */ eax = esi;
  /* 4409dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4409dd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4409c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4409e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1701);
  /* 4409e0 mov dword ptr [ecx], 0x87c68c */ ST32((uint32_t)(ecx), 0x87c68cu);
  /* 4409e6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4409f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1702);
  /* 4409f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4409f1 mov esi, ecx */ esi = ecx;
  /* 4409f3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4409f8u); f_6d6f20(c); RC_CHECKRET(0x4409f8u, 0x6d6f20u, 0x4409f8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4409f8 mov dword ptr [esi], 0x87c6c8 */ ST32((uint32_t)(esi), 0x87c6c8u);
  /* 4409fe mov eax, esi */ eax = esi;
  /* 440a00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440a01 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4409f0u); RC_RETCHK(ebx, 0x4409f0u); RC_RETCHK(ebp, 0x4409f0u); RC_RETCHK(esi, 0x4409f0u); RC_RETCHK(edi, 0x4409f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1703);
  /* 440a10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440a11 mov esi, ecx */ esi = ecx;
  /* 440a13 call 0x440a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1704)) { c->esp -= 4; ST32(c->esp, 0x440a18u); f_440a30(c); RC_CHECKRET(0x440a18u, 0x440a30u, 0x440a18u); } else rc_native(c, 0x440a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440a18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440a1d je 0x440a2a */ if (zf) { goto L_440a2a; }
  /* 440a1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440a21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440a22 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440a27u); f_59dca0(c); RC_CHECKRET(0x440a27u, 0x59dca0u, 0x440a27u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440a27 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440a2a:
  /* 440a2a mov eax, esi */ eax = esi;
  /* 440a2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440a2d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1704);
  /* 440a30 mov dword ptr [ecx], 0x87c6c8 */ ST32((uint32_t)(ecx), 0x87c6c8u);
  /* 440a36 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1705);
  /* 440a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440a41 mov esi, ecx */ esi = ecx;
  /* 440a43 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440a48u); f_6d6f20(c); RC_CHECKRET(0x440a48u, 0x6d6f20u, 0x440a48u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440a48 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440a4a mov dword ptr [esi], 0x87c6f8 */ ST32((uint32_t)(esi), 0x87c6f8u);
  /* 440a50 mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 440a53 mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 440a56 mov eax, esi */ eax = esi;
  /* 440a58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440a59 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440a40u); RC_RETCHK(ebx, 0x440a40u); RC_RETCHK(ebp, 0x440a40u); RC_RETCHK(esi, 0x440a40u); RC_RETCHK(edi, 0x440a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1706);
  /* 440a60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440a61 mov esi, ecx */ esi = ecx;
  /* 440a63 call 0x440a80 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1707)) { c->esp -= 4; ST32(c->esp, 0x440a68u); f_440a80(c); RC_CHECKRET(0x440a68u, 0x440a80u, 0x440a68u); } else rc_native(c, 0x440a80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440a68 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440a6d je 0x440a7a */ if (zf) { goto L_440a7a; }
  /* 440a6f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440a71 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440a72 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440a77u); f_59dca0(c); RC_CHECKRET(0x440a77u, 0x59dca0u, 0x440a77u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440a77 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440a7a:
  /* 440a7a mov eax, esi */ eax = esi;
  /* 440a7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440a7d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1707);
  /* 440a80 mov dword ptr [ecx], 0x87c6f8 */ ST32((uint32_t)(ecx), 0x87c6f8u);
  /* 440a86 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1708);
  /* 440a90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440a94 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 440a97 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x440a90u); RC_RETCHK(edx, 0x440a90u); RC_RETCHK(ebx, 0x440a90u); RC_RETCHK(ebp, 0x440a90u); RC_RETCHK(esi, 0x440a90u); RC_RETCHK(edi, 0x440a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1709);
  /* 440aa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 440aa2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 440aa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 440aad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440aae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440ab5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440ab6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440ab7 mov esi, ecx */ esi = ecx;
  /* 440ab9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 440abd mov dword ptr [esi], 0x87c728 */ ST32((uint32_t)(esi), 0x87c728u);
  /* 440ac3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440ac5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 440acd call 0x700730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20930)) { c->esp -= 4; ST32(c->esp, 0x440ad2u); f_700730(c); RC_CHECKRET(0x440ad2u, 0x700730u, 0x440ad2u); } else rc_native(c, 0x700730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440ad2 mov ecx, esi */ ecx = esi;
  /* 440ad4 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 440adc call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x440ae1u); f_43fa00(c); RC_CHECKRET(0x440ae1u, 0x43fa00u, 0x440ae1u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440ae1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 440ae5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440ae6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 440aed add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 440af0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x440aa0u); RC_RETCHK(edi, 0x440aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1710);
  /* 440b00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440b01 mov esi, ecx */ esi = ecx;
  /* 440b03 call 0x440aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1709)) { c->esp -= 4; ST32(c->esp, 0x440b08u); f_440aa0(c); RC_CHECKRET(0x440b08u, 0x440aa0u, 0x440b08u); } else rc_native(c, 0x440aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440b08 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440b0d je 0x440b1a */ if (zf) { goto L_440b1a; }
  /* 440b0f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440b11 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440b12 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440b17u); f_59dca0(c); RC_CHECKRET(0x440b17u, 0x59dca0u, 0x440b17u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440b17 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440b1a:
  /* 440b1a mov eax, esi */ eax = esi;
  /* 440b1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440b1d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1711);
  /* 440b20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440b21 mov esi, ecx */ esi = ecx;
  /* 440b23 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440b28u); f_6d6f20(c); RC_CHECKRET(0x440b28u, 0x6d6f20u, 0x440b28u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440b28 mov dword ptr [esi], 0x87c768 */ ST32((uint32_t)(esi), 0x87c768u);
  /* 440b2e mov byte ptr [esi + 0x20], 0 */ ST8((uint32_t)(esi + 0x20u), 0x0u);
  /* 440b32 mov eax, esi */ eax = esi;
  /* 440b34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440b35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440b20u); RC_RETCHK(ebx, 0x440b20u); RC_RETCHK(ebp, 0x440b20u); RC_RETCHK(esi, 0x440b20u); RC_RETCHK(edi, 0x440b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1712);
  /* 440b40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440b41 mov esi, ecx */ esi = ecx;
  /* 440b43 call 0x440b60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1713)) { c->esp -= 4; ST32(c->esp, 0x440b48u); f_440b60(c); RC_CHECKRET(0x440b48u, 0x440b60u, 0x440b48u); } else rc_native(c, 0x440b60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440b48 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440b4d je 0x440b5a */ if (zf) { goto L_440b5a; }
  /* 440b4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440b51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440b52 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440b57u); f_59dca0(c); RC_CHECKRET(0x440b57u, 0x59dca0u, 0x440b57u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440b57 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440b5a:
  /* 440b5a mov eax, esi */ eax = esi;
  /* 440b5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440b5d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1713);
  /* 440b60 mov dword ptr [ecx], 0x87c768 */ ST32((uint32_t)(ecx), 0x87c768u);
  /* 440b66 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1714);
  /* 440b70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 440b72 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 440b77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 440b7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440b7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440b85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440b86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440b87 mov esi, ecx */ esi = ecx;
  /* 440b89 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 440b8d call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440b92u); f_6d6f20(c); RC_CHECKRET(0x440b92u, 0x6d6f20u, 0x440b92u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440b92 lea ecx, [esi + 0x68] */ ecx = (uint32_t)(esi + 0x68u);
  /* 440b95 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 440b9d mov dword ptr [esi], 0x87c798 */ ST32((uint32_t)(esi), 0x87c798u);
  /* 440ba3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x440ba8u); fi_50db50(c); RC_CHECKRET(0x440ba8u, 0x50db50u, 0x440ba8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 440ba8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 440bac mov eax, esi */ eax = esi;
  /* 440bae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440baf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 440bb6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 440bb9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440b70u); RC_RETCHK(ebx, 0x440b70u); RC_RETCHK(ebp, 0x440b70u); RC_RETCHK(esi, 0x440b70u); RC_RETCHK(edi, 0x440b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1715);
  /* 440bc0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 440bc2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 440bc7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 440bcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440bce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440bd5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440bd6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 440bda push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440bdb mov esi, ecx */ esi = ecx;
  /* 440bdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440bde mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 440be2 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x440be7u); f_43f9b0(c); RC_CHECKRET(0x440be7u, 0x43f9b0u, 0x440be7u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440be7 lea ecx, [esi + 0x68] */ ecx = (uint32_t)(esi + 0x68u);
  /* 440bea mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 440bf2 mov dword ptr [esi], 0x87c798 */ ST32((uint32_t)(esi), 0x87c798u);
  /* 440bf8 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x440bfdu); fi_50db50(c); RC_CHECKRET(0x440bfdu, 0x50db50u, 0x440bfdu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 440bfd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 440c01 mov eax, esi */ eax = esi;
  /* 440c03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440c04 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 440c0b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 440c0e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440bc0u); RC_RETCHK(ebx, 0x440bc0u); RC_RETCHK(ebp, 0x440bc0u); RC_RETCHK(esi, 0x440bc0u); RC_RETCHK(edi, 0x440bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_440c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1716);
  /* 440c20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440c21 mov esi, ecx */ esi = ecx;
  /* 440c23 call 0x440c40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1717)) { c->esp -= 4; ST32(c->esp, 0x440c28u); f_440c40(c); RC_CHECKRET(0x440c28u, 0x440c40u, 0x440c28u); } else rc_native(c, 0x440c40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440c28 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440c2d je 0x440c3a */ if (zf) { goto L_440c3a; }
  /* 440c2f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440c31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440c32 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440c37u); f_59dca0(c); RC_CHECKRET(0x440c37u, 0x59dca0u, 0x440c37u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440c37 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440c3a:
  /* 440c3a mov eax, esi */ eax = esi;
  /* 440c3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440c3d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1717);
  /* 440c40 mov dword ptr [ecx], 0x87c798 */ ST32((uint32_t)(ecx), 0x87c798u);
  /* 440c46 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1718);
  /* 440c50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440c51 mov esi, ecx */ esi = ecx;
  /* 440c53 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440c58u); f_6d6f20(c); RC_CHECKRET(0x440c58u, 0x6d6f20u, 0x440c58u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440c58 mov dword ptr [esi], 0x87c7c8 */ ST32((uint32_t)(esi), 0x87c7c8u);
  /* 440c5e mov byte ptr [esi + 0x1c], 0 */ ST8((uint32_t)(esi + 0x1cu), 0x0u);
  /* 440c62 mov eax, esi */ eax = esi;
  /* 440c64 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440c65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440c50u); RC_RETCHK(ebx, 0x440c50u); RC_RETCHK(ebp, 0x440c50u); RC_RETCHK(esi, 0x440c50u); RC_RETCHK(edi, 0x440c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1719);
  /* 440c70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440c71 mov esi, ecx */ esi = ecx;
  /* 440c73 call 0x440c90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1720)) { c->esp -= 4; ST32(c->esp, 0x440c78u); f_440c90(c); RC_CHECKRET(0x440c78u, 0x440c90u, 0x440c78u); } else rc_native(c, 0x440c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440c78 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440c7d je 0x440c8a */ if (zf) { goto L_440c8a; }
  /* 440c7f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440c81 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440c82 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440c87u); f_59dca0(c); RC_CHECKRET(0x440c87u, 0x59dca0u, 0x440c87u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440c87 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440c8a:
  /* 440c8a mov eax, esi */ eax = esi;
  /* 440c8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440c8d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1720);
  /* 440c90 mov dword ptr [ecx], 0x87c7c8 */ ST32((uint32_t)(ecx), 0x87c7c8u);
  /* 440c96 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1721);
  /* 440ca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440ca1 mov esi, ecx */ esi = ecx;
  /* 440ca3 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x440ca8u); f_481180(c); RC_CHECKRET(0x440ca8u, 0x481180u, 0x440ca8u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 440ca8 mov dword ptr [esi], 0x87c7f8 */ ST32((uint32_t)(esi), 0x87c7f8u);
  /* 440cae mov eax, esi */ eax = esi;
  /* 440cb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440cb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x440ca0u); RC_RETCHK(esi, 0x440ca0u); RC_RETCHK(edi, 0x440ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1722);
  /* 440cc0 mov eax, 0x36c */ eax = 0x36cu;
  /* 440cc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440cc0u); RC_RETCHK(edx, 0x440cc0u); RC_RETCHK(ebx, 0x440cc0u); RC_RETCHK(ebp, 0x440cc0u); RC_RETCHK(esi, 0x440cc0u); RC_RETCHK(edi, 0x440cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1723);
  /* 440cd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440cd1 mov esi, ecx */ esi = ecx;
  /* 440cd3 call 0x440cf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1724)) { c->esp -= 4; ST32(c->esp, 0x440cd8u); f_440cf0(c); RC_CHECKRET(0x440cd8u, 0x440cf0u, 0x440cd8u); } else rc_native(c, 0x440cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 440cd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440cdd je 0x440ce8 */ if (zf) { goto L_440ce8; }
  /* 440cdf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440ce0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x440ce5u); f_82207c(c); RC_CHECKRET(0x440ce5u, 0x82207cu, 0x440ce5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_440ce5;
L_440ce8:
  /* 440ce8 mov eax, esi */ eax = esi;
  /* 440cea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440ceb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_440ce5:
  /* 440ce5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_440ce8;
}

void f_440cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1724);
  /* 440cf0 mov dword ptr [ecx], 0x87c7f8 */ ST32((uint32_t)(ecx), 0x87c7f8u);
  /* 440cf6 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_440d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1725);
  /* 440d00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440d01 mov esi, ecx */ esi = ecx;
  /* 440d03 call 0x6d75b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18937)) { c->esp -= 4; ST32(c->esp, 0x440d08u); f_6d75b0(c); RC_CHECKRET(0x440d08u, 0x6d75b0u, 0x440d08u); } else rc_native(c, 0x6d75b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440d08 mov dword ptr [esi], 0x87c928 */ ST32((uint32_t)(esi), 0x87c928u);
  /* 440d0e mov eax, esi */ eax = esi;
  /* 440d10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440d11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440d00u); RC_RETCHK(ebx, 0x440d00u); RC_RETCHK(ebp, 0x440d00u); RC_RETCHK(esi, 0x440d00u); RC_RETCHK(edi, 0x440d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1726);
  /* 440d20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440d21 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 440d22 mov esi, ecx */ esi = ecx;
  /* 440d24 call 0x6beb20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18432)) { c->esp -= 4; ST32(c->esp, 0x440d29u); fi_6beb20(c); RC_CHECKRET(0x440d29u, 0x6beb20u, 0x440d29u); } else rc_native(c, 0x6beb20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 440d29 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 440d2d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440d2f je 0x440d44 */ if (zf) { goto L_440d44; }
  /* 440d31 mov ecx, esi */ ecx = esi;
  /* 440d33 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x440d38u); fi_6bd470(c); RC_CHECKRET(0x440d38u, 0x6bd470u, 0x440d38u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 440d38 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440d3a je 0x440d44 */ if (zf) { goto L_440d44; }
  /* 440d3c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 440d42 jne 0x440d4b */ if (!zf) { goto L_440d4b; }
L_440d44:
  /* 440d44 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 440d45 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 440d47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440d48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440d20u); RC_RETCHK(ebx, 0x440d20u); RC_RETCHK(ebp, 0x440d20u); RC_RETCHK(esi, 0x440d20u); RC_RETCHK(edi, 0x440d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_440d4b:
  /* 440d4b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 440d4c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 440d4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440d4f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440d20u); RC_RETCHK(ebx, 0x440d20u); RC_RETCHK(ebp, 0x440d20u); RC_RETCHK(esi, 0x440d20u); RC_RETCHK(edi, 0x440d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_440d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1727);
  /* 440d60 mov dword ptr [ecx], 0x87c090 */ ST32((uint32_t)(ecx), 0x87c090u);
  /* 440d66 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1728);
  /* 440d70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440d71 mov esi, ecx */ esi = ecx;
  /* 440d73 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440d78u); f_6d6f20(c); RC_CHECKRET(0x440d78u, 0x6d6f20u, 0x440d78u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440d78 mov dword ptr [esi], 0x87c958 */ ST32((uint32_t)(esi), 0x87c958u);
  /* 440d7e mov byte ptr [esi + 0x1c], 0 */ ST8((uint32_t)(esi + 0x1cu), 0x0u);
  /* 440d82 mov eax, esi */ eax = esi;
  /* 440d84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440d85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440d70u); RC_RETCHK(ebx, 0x440d70u); RC_RETCHK(ebp, 0x440d70u); RC_RETCHK(esi, 0x440d70u); RC_RETCHK(edi, 0x440d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1729);
  /* 440d90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440d91 mov esi, ecx */ esi = ecx;
  /* 440d93 call 0x440db0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1730)) { c->esp -= 4; ST32(c->esp, 0x440d98u); f_440db0(c); RC_CHECKRET(0x440d98u, 0x440db0u, 0x440d98u); } else rc_native(c, 0x440db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440d98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440d9d je 0x440daa */ if (zf) { goto L_440daa; }
  /* 440d9f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440da1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440da2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440da7u); f_59dca0(c); RC_CHECKRET(0x440da7u, 0x59dca0u, 0x440da7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440da7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440daa:
  /* 440daa mov eax, esi */ eax = esi;
  /* 440dac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440dad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1730);
  /* 440db0 mov dword ptr [ecx], 0x87c958 */ ST32((uint32_t)(ecx), 0x87c958u);
  /* 440db6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1731);
  /* 440dc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440dc1 mov esi, ecx */ esi = ecx;
  /* 440dc3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440dc8u); f_6d6f20(c); RC_CHECKRET(0x440dc8u, 0x6d6f20u, 0x440dc8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440dc8 mov dword ptr [esi], 0x87c988 */ ST32((uint32_t)(esi), 0x87c988u);
  /* 440dce mov eax, esi */ eax = esi;
  /* 440dd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440dd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440dc0u); RC_RETCHK(ebx, 0x440dc0u); RC_RETCHK(ebp, 0x440dc0u); RC_RETCHK(esi, 0x440dc0u); RC_RETCHK(edi, 0x440dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1732);
  /* 440de0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440de1 mov esi, ecx */ esi = ecx;
  /* 440de3 call 0x440e00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1733)) { c->esp -= 4; ST32(c->esp, 0x440de8u); f_440e00(c); RC_CHECKRET(0x440de8u, 0x440e00u, 0x440de8u); } else rc_native(c, 0x440e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440de8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440ded je 0x440dfa */ if (zf) { goto L_440dfa; }
  /* 440def push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440df1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440df2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440df7u); f_59dca0(c); RC_CHECKRET(0x440df7u, 0x59dca0u, 0x440df7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440df7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440dfa:
  /* 440dfa mov eax, esi */ eax = esi;
  /* 440dfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440dfd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1733);
  /* 440e00 mov dword ptr [ecx], 0x87c988 */ ST32((uint32_t)(ecx), 0x87c988u);
  /* 440e06 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1734);
  /* 440e10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440e11 mov esi, ecx */ esi = ecx;
  /* 440e13 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x440e18u); f_6d6f20(c); RC_CHECKRET(0x440e18u, 0x6d6f20u, 0x440e18u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440e18 mov dword ptr [esi], 0x87c9b8 */ ST32((uint32_t)(esi), 0x87c9b8u);
  /* 440e1e mov byte ptr [esi + 0x20], 0 */ ST8((uint32_t)(esi + 0x20u), 0x0u);
  /* 440e22 mov eax, esi */ eax = esi;
  /* 440e24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440e25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x440e10u); RC_RETCHK(ebx, 0x440e10u); RC_RETCHK(ebp, 0x440e10u); RC_RETCHK(esi, 0x440e10u); RC_RETCHK(edi, 0x440e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_440e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1735);
  /* 440e30 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440e32 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 440e35 mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 440e38 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440e30u); RC_RETCHK(edx, 0x440e30u); RC_RETCHK(ebx, 0x440e30u); RC_RETCHK(ebp, 0x440e30u); RC_RETCHK(esi, 0x440e30u); RC_RETCHK(edi, 0x440e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1736);
  /* 440e40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440e41 mov esi, ecx */ esi = ecx;
  /* 440e43 call 0x440e60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1737)) { c->esp -= 4; ST32(c->esp, 0x440e48u); f_440e60(c); RC_CHECKRET(0x440e48u, 0x440e60u, 0x440e48u); } else rc_native(c, 0x440e60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440e48 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440e4d je 0x440e5a */ if (zf) { goto L_440e5a; }
  /* 440e4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440e51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440e52 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440e57u); f_59dca0(c); RC_CHECKRET(0x440e57u, 0x59dca0u, 0x440e57u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440e57 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440e5a:
  /* 440e5a mov eax, esi */ eax = esi;
  /* 440e5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440e5d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1737);
  /* 440e60 mov dword ptr [ecx], 0x87c9b8 */ ST32((uint32_t)(ecx), 0x87c9b8u);
  /* 440e66 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1738);
  /* 440e70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440e71 mov esi, ecx */ esi = ecx;
  /* 440e73 call 0x440e90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1739)) { c->esp -= 4; ST32(c->esp, 0x440e78u); f_440e90(c); RC_CHECKRET(0x440e78u, 0x440e90u, 0x440e78u); } else rc_native(c, 0x440e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440e78 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440e7d je 0x440e8a */ if (zf) { goto L_440e8a; }
  /* 440e7f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440e81 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440e82 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440e87u); f_59dca0(c); RC_CHECKRET(0x440e87u, 0x59dca0u, 0x440e87u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440e87 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440e8a:
  /* 440e8a mov eax, esi */ eax = esi;
  /* 440e8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440e8d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1739);
  /* 440e90 mov dword ptr [ecx], 0x87c9e8 */ ST32((uint32_t)(ecx), 0x87c9e8u);
  /* 440e96 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1740);
  /* 440ea0 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_440eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1741);
  /* 440eb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440eb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440eb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440eb6 mov esi, ecx */ esi = ecx;
  /* 440eb8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x440ebdu); f_43f9b0(c); RC_CHECKRET(0x440ebdu, 0x43f9b0u, 0x440ebdu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440ebd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440ebf mov dword ptr [esi], 0x87ca18 */ ST32((uint32_t)(esi), 0x87ca18u);
  /* 440ec5 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 440ec8 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 440ecb mov byte ptr [esi + 0x1e], al */ ST8((uint32_t)(esi + 0x1eu), (eax & 0xffu));
  /* 440ece mov byte ptr [esi + 0x1f], al */ ST8((uint32_t)(esi + 0x1fu), (eax & 0xffu));
  /* 440ed1 mov byte ptr [esi + 0x20], al */ ST8((uint32_t)(esi + 0x20u), (eax & 0xffu));
  /* 440ed4 mov byte ptr [esi + 0x21], al */ ST8((uint32_t)(esi + 0x21u), (eax & 0xffu));
  /* 440ed7 mov byte ptr [esi + 0x22], al */ ST8((uint32_t)(esi + 0x22u), (eax & 0xffu));
  /* 440eda mov byte ptr [esi + 0x23], al */ ST8((uint32_t)(esi + 0x23u), (eax & 0xffu));
  /* 440edd mov byte ptr [esi + 0x24], al */ ST8((uint32_t)(esi + 0x24u), (eax & 0xffu));
  /* 440ee0 mov byte ptr [esi + 0x25], al */ ST8((uint32_t)(esi + 0x25u), (eax & 0xffu));
  /* 440ee3 mov byte ptr [esi + 0x26], al */ ST8((uint32_t)(esi + 0x26u), (eax & 0xffu));
  /* 440ee6 mov byte ptr [esi + 0x27], al */ ST8((uint32_t)(esi + 0x27u), (eax & 0xffu));
  /* 440ee9 mov byte ptr [esi + 0x64], al */ ST8((uint32_t)(esi + 0x64u), (eax & 0xffu));
  /* 440eec mov dword ptr [esi + 0x68], eax */ ST32((uint32_t)(esi + 0x68u), eax);
  /* 440eef mov byte ptr [esi + 0x78], al */ ST8((uint32_t)(esi + 0x78u), (eax & 0xffu));
  /* 440ef2 mov byte ptr [esi + 0x79], al */ ST8((uint32_t)(esi + 0x79u), (eax & 0xffu));
  /* 440ef5 mov eax, esi */ eax = esi;
  /* 440ef7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440ef8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440eb0u); RC_RETCHK(ebx, 0x440eb0u); RC_RETCHK(ebp, 0x440eb0u); RC_RETCHK(esi, 0x440eb0u); RC_RETCHK(edi, 0x440eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void __attribute__((hot)) f_440f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1742);
  /* 440f00 mov al, byte ptr [ecx + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1cu))) & 0xffu) << 0);
  /* 440f03 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440f05 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 440f08 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440f00u); RC_RETCHK(edx, 0x440f00u); RC_RETCHK(ebx, 0x440f00u); RC_RETCHK(ebp, 0x440f00u); RC_RETCHK(esi, 0x440f00u); RC_RETCHK(edi, 0x440f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1743);
  /* 440f10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440f11 mov esi, ecx */ esi = ecx;
  /* 440f13 call 0x440f30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1744)) { c->esp -= 4; ST32(c->esp, 0x440f18u); f_440f30(c); RC_CHECKRET(0x440f18u, 0x440f30u, 0x440f18u); } else rc_native(c, 0x440f30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440f18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440f1d je 0x440f2a */ if (zf) { goto L_440f2a; }
  /* 440f1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440f21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440f22 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440f27u); f_59dca0(c); RC_CHECKRET(0x440f27u, 0x59dca0u, 0x440f27u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440f27 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440f2a:
  /* 440f2a mov eax, esi */ eax = esi;
  /* 440f2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440f2d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1744);
  /* 440f30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 440f32 push 0x82a388 */ { uint32_t v = 0x82a388u; esp -= 4; ST32(esp, v); }
  /* 440f37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 440f3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440f3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 440f45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 440f46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440f47 mov esi, ecx */ esi = ecx;
  /* 440f49 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 440f4d mov dword ptr [esi], 0x87ca18 */ ST32((uint32_t)(esi), 0x87ca18u);
  /* 440f53 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440f55 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 440f5d call 0x6a17e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17792)) { c->esp -= 4; ST32(c->esp, 0x440f62u); f_6a17e0(c); RC_CHECKRET(0x440f62u, 0x6a17e0u, 0x440f62u); } else rc_native(c, 0x6a17e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440f62 mov ecx, esi */ ecx = esi;
  /* 440f64 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 440f6c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x440f71u); f_43fa00(c); RC_CHECKRET(0x440f71u, 0x43fa00u, 0x440f71u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440f71 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 440f75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440f76 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 440f7d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 440f80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x440f30u); RC_RETCHK(edi, 0x440f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1745);
  /* 440f90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 440f94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440f95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 440f96 mov esi, ecx */ esi = ecx;
  /* 440f98 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x440f9du); f_43f9b0(c); RC_CHECKRET(0x440f9du, 0x43f9b0u, 0x440f9du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 440f9d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 440f9f mov dword ptr [esi], 0x87ca48 */ ST32((uint32_t)(esi), 0x87ca48u);
  /* 440fa5 mov byte ptr [esi + 0x20], al */ ST8((uint32_t)(esi + 0x20u), (eax & 0xffu));
  /* 440fa8 mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 440fab mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 440fae mov eax, esi */ eax = esi;
  /* 440fb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440fb1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x440f90u); RC_RETCHK(ebx, 0x440f90u); RC_RETCHK(ebp, 0x440f90u); RC_RETCHK(esi, 0x440f90u); RC_RETCHK(edi, 0x440f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_440fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1746);
  /* 440fc0 mov eax, 0xa8 */ eax = 0xa8u;
  /* 440fc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x440fc0u); RC_RETCHK(edx, 0x440fc0u); RC_RETCHK(ebx, 0x440fc0u); RC_RETCHK(ebp, 0x440fc0u); RC_RETCHK(esi, 0x440fc0u); RC_RETCHK(edi, 0x440fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_440fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1747);
  /* 440fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440fd1 mov esi, ecx */ esi = ecx;
  /* 440fd3 call 0x440ff0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1748)) { c->esp -= 4; ST32(c->esp, 0x440fd8u); f_440ff0(c); RC_CHECKRET(0x440fd8u, 0x440ff0u, 0x440fd8u); } else rc_native(c, 0x440ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 440fd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 440fdd je 0x440fea */ if (zf) { goto L_440fea; }
  /* 440fdf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 440fe1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 440fe2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x440fe7u); f_59dca0(c); RC_CHECKRET(0x440fe7u, 0x59dca0u, 0x440fe7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 440fe7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_440fea:
  /* 440fea mov eax, esi */ eax = esi;
  /* 440fec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 440fed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x440fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_440ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1748);
  /* 440ff0 mov dword ptr [ecx], 0x87ca48 */ ST32((uint32_t)(ecx), 0x87ca48u);
  /* 440ff6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1749);
  /* 441000 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441001 mov esi, ecx */ esi = ecx;
  /* 441003 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x441008u); f_481180(c); RC_CHECKRET(0x441008u, 0x481180u, 0x441008u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 441008 mov dword ptr [esi], 0x87ca78 */ ST32((uint32_t)(esi), 0x87ca78u);
  /* 44100e mov eax, esi */ eax = esi;
  /* 441010 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441011 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x441000u); RC_RETCHK(esi, 0x441000u); RC_RETCHK(edi, 0x441000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1750);
  /* 441020 mov eax, 0x330 */ eax = 0x330u;
  /* 441025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x441020u); RC_RETCHK(edx, 0x441020u); RC_RETCHK(ebx, 0x441020u); RC_RETCHK(ebp, 0x441020u); RC_RETCHK(esi, 0x441020u); RC_RETCHK(edi, 0x441020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1751);
  /* 441030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441031 mov esi, ecx */ esi = ecx;
  /* 441033 call 0x441050 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1752)) { c->esp -= 4; ST32(c->esp, 0x441038u); f_441050(c); RC_CHECKRET(0x441038u, 0x441050u, 0x441038u); } else rc_native(c, 0x441050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 441038 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44103d je 0x441048 */ if (zf) { goto L_441048; }
  /* 44103f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441040 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441045u); f_82207c(c); RC_CHECKRET(0x441045u, 0x82207cu, 0x441045u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441045;
L_441048:
  /* 441048 mov eax, esi */ eax = esi;
  /* 44104a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44104b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441045:
  /* 441045 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441048;
}

void f_441050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1752);
  /* 441050 mov dword ptr [ecx], 0x87ca78 */ ST32((uint32_t)(ecx), 0x87ca78u);
  /* 441056 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_441060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1753);
  /* 441060 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441061 mov esi, ecx */ esi = ecx;
  /* 441063 call 0x72efb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21565)) { c->esp -= 4; ST32(c->esp, 0x441068u); f_72efb0(c); RC_CHECKRET(0x441068u, 0x72efb0u, 0x441068u); } else rc_native(c, 0x72efb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441068 mov dword ptr [esi], 0x87cba8 */ ST32((uint32_t)(esi), 0x87cba8u);
  /* 44106e mov eax, esi */ eax = esi;
  /* 441070 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441071 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441060u); RC_RETCHK(ebx, 0x441060u); RC_RETCHK(ebp, 0x441060u); RC_RETCHK(esi, 0x441060u); RC_RETCHK(edi, 0x441060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1754);
  /* 441080 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441081 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 441082 mov esi, ecx */ esi = ecx;
  /* 441084 call 0x6de440 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19193)) { c->esp -= 4; ST32(c->esp, 0x441089u); fi_6de440(c); RC_CHECKRET(0x441089u, 0x6de440u, 0x441089u); } else rc_native(c, 0x6de440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441089 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44108d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44108f je 0x4410a4 */ if (zf) { goto L_4410a4; }
  /* 441091 mov ecx, esi */ ecx = esi;
  /* 441093 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x441098u); fi_6bd470(c); RC_CHECKRET(0x441098u, 0x6bd470u, 0x441098u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441098 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44109a je 0x4410a4 */ if (zf) { goto L_4410a4; }
  /* 44109c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4410a2 jne 0x4410ab */ if (!zf) { goto L_4410ab; }
L_4410a4:
  /* 4410a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4410a5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4410a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4410a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441080u); RC_RETCHK(ebx, 0x441080u); RC_RETCHK(ebp, 0x441080u); RC_RETCHK(esi, 0x441080u); RC_RETCHK(edi, 0x441080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_4410ab:
  /* 4410ab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4410ac xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4410ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4410af ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441080u); RC_RETCHK(ebx, 0x441080u); RC_RETCHK(ebp, 0x441080u); RC_RETCHK(esi, 0x441080u); RC_RETCHK(edi, 0x441080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_4410c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1755);
  /* 4410c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4410c1 mov esi, ecx */ esi = ecx;
  /* 4410c3 call 0x4410e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1756)) { c->esp -= 4; ST32(c->esp, 0x4410c8u); f_4410e0(c); RC_CHECKRET(0x4410c8u, 0x4410e0u, 0x4410c8u); } else rc_native(c, 0x4410e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4410c8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4410cd je 0x4410da */ if (zf) { goto L_4410da; }
  /* 4410cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4410d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4410d2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4410d7u); f_59dca0(c); RC_CHECKRET(0x4410d7u, 0x59dca0u, 0x4410d7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4410d7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4410da:
  /* 4410da mov eax, esi */ eax = esi;
  /* 4410dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4410dd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4410c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4410e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1756);
  /* 4410e0 mov dword ptr [ecx], 0x87cba8 */ ST32((uint32_t)(ecx), 0x87cba8u);
  /* 4410e6 jmp 0x440aa0 */ SYNC_OUT; rc_tail(c, 0x440aa0u); return;
}

void f_4410f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1757);
  /* 4410f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4410f1 mov esi, ecx */ esi = ecx;
  /* 4410f3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4410f8u); f_6d6f20(c); RC_CHECKRET(0x4410f8u, 0x6d6f20u, 0x4410f8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4410f8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4410fa mov dword ptr [esi], 0x87cbe8 */ ST32((uint32_t)(esi), 0x87cbe8u);
  /* 441100 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 441103 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 441106 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 441109 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 44110c mov eax, esi */ eax = esi;
  /* 44110e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44110f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4410f0u); RC_RETCHK(ebx, 0x4410f0u); RC_RETCHK(ebp, 0x4410f0u); RC_RETCHK(esi, 0x4410f0u); RC_RETCHK(edi, 0x4410f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1758);
  /* 441110 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441114 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441115 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441116 mov esi, ecx */ esi = ecx;
  /* 441118 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44111du); f_43f9b0(c); RC_CHECKRET(0x44111du, 0x43f9b0u, 0x44111du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44111d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44111f mov dword ptr [esi], 0x87cbe8 */ ST32((uint32_t)(esi), 0x87cbe8u);
  /* 441125 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 441128 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 44112b mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 44112e mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 441131 mov eax, esi */ eax = esi;
  /* 441133 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441134 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441110u); RC_RETCHK(ebx, 0x441110u); RC_RETCHK(ebp, 0x441110u); RC_RETCHK(esi, 0x441110u); RC_RETCHK(edi, 0x441110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1759);
  /* 441140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441141 mov esi, ecx */ esi = ecx;
  /* 441143 call 0x441160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(1760)) { c->esp -= 4; ST32(c->esp, 0x441148u); f_441160(c); RC_CHECKRET(0x441148u, 0x441160u, 0x441148u); } else rc_native(c, 0x441160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441148 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44114d je 0x44115a */ if (zf) { goto L_44115a; }
  /* 44114f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441151 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441152 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441157u); f_59dca0(c); RC_CHECKRET(0x441157u, 0x59dca0u, 0x441157u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441157 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44115a:
  /* 44115a mov eax, esi */ eax = esi;
  /* 44115c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44115d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

