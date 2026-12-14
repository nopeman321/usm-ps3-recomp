#include "recomp.h"
#include "leaves.h"

void f_687490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16720);
  /* 687490 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687493 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687494 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 687498 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 687499 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 68749f add edi, -4 */ { uint32_t a = edi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6874a2 mov eax, edi */ eax = edi;
  /* 6874a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6874a5 mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 6874aa mov dword ptr [esi + 0x184], edi */ ST32((uint32_t)(esi + 0x184u), edi);
  /* 6874b0 call 0x508990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x6874b5u); f_508990(c); RC_CHECKRET(0x6874b5u, 0x508990u, 0x6874b5u); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6874b5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6874b7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6874b9 jne 0x6874e1 */ if (!zf) { goto L_6874e1; }
  /* 6874bb mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 6874c1 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 6874c3 mov ecx, eax */ ecx = eax;
  /* 6874c5 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 6874cd mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6874d1 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6874d4 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6874d8 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6874dc mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 6874df jmp 0x687526 */ goto L_687526;
L_6874e1:
  /* 6874e1 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6874e4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6874e6 je 0x6874ed */ if (zf) { goto L_6874ed; }
  /* 6874e8 add eax, 0x4c */ { uint32_t a = eax, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6874eb jmp 0x687510 */ goto L_687510;
L_6874ed:
  /* 6874ed mov dword ptr [0x95a848], 0 */ ST32((uint32_t)(0x95a848u), 0x0u);
  /* 6874f7 mov dword ptr [0x95a84c], 0 */ ST32((uint32_t)(0x95a84cu), 0x0u);
  /* 687501 mov dword ptr [0x95a850], 0 */ ST32((uint32_t)(0x95a850u), 0x0u);
  /* 68750b mov eax, 0x95a848 */ eax = 0x95a848u;
L_687510:
  /* 687510 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 687512 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 687515 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 68751b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 68751e mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 687520 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 687523 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
L_687526:
  /* 687526 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 68752d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68752e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 687530 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687531 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687534 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x687490u); RC_RETCHK(esi, 0x687490u); RC_RETCHK(edi, 0x687490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16721);
  /* 687540 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 687544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687545 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 68754b add esi, -0x10 */ { uint32_t a = esi, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 68754e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68754f mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 687554 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 68755a call 0x508990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x68755fu); f_508990(c); RC_CHECKRET(0x68755fu, 0x508990u, 0x68755fu); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68755f mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 687561 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687563 je 0x687577 */ if (zf) { goto L_687577; }
  /* 687565 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 687568 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68756a je 0x687577 */ if (zf) { goto L_687577; }
  /* 68756c add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 68756f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687570 mov ecx, eax */ ecx = eax;
  /* 687572 call 0x4c42e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5835)) { c->esp -= 4; ST32(c->esp, 0x687577u); f_4c42e0(c); RC_CHECKRET(0x687577u, 0x4c42e0u, 0x687577u); } else rc_native(c, 0x4c42e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
L_687577:
  /* 687577 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 687579 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68757a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x687540u); RC_RETCHK(edi, 0x687540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16722);
  /* 687580 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687583 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687584 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 687588 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 687589 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 68758f add edi, -4 */ { uint32_t a = edi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 687592 mov eax, edi */ eax = edi;
  /* 687594 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687595 mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 68759a mov dword ptr [esi + 0x184], edi */ ST32((uint32_t)(esi + 0x184u), edi);
  /* 6875a0 call 0x508990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x6875a5u); f_508990(c); RC_CHECKRET(0x6875a5u, 0x508990u, 0x6875a5u); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6875a5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6875a7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6875a9 jne 0x6875df */ if (!zf) { goto L_6875df; }
  /* 6875ab mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 6875b1 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 6875b9 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6875bd mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 6875c5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6875c9 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 6875cb mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 6875d3 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6875d7 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6875da mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 6875dd jmp 0x687624 */ goto L_687624;
L_6875df:
  /* 6875df mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6875e2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6875e4 je 0x6875eb */ if (zf) { goto L_6875eb; }
  /* 6875e6 add eax, 0x58 */ { uint32_t a = eax, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6875e9 jmp 0x68760e */ goto L_68760e;
L_6875eb:
  /* 6875eb mov dword ptr [0x95a848], 0x3f800000 */ ST32((uint32_t)(0x95a848u), 0x3f800000u);
  /* 6875f5 mov dword ptr [0x95a84c], 0x3f800000 */ ST32((uint32_t)(0x95a84cu), 0x3f800000u);
  /* 6875ff mov dword ptr [0x95a850], 0x3f800000 */ ST32((uint32_t)(0x95a850u), 0x3f800000u);
  /* 687609 mov eax, 0x95a848 */ eax = 0x95a848u;
L_68760e:
  /* 68760e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 687610 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 687613 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 687619 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 68761c mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 68761e mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 687621 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
L_687624:
  /* 687624 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 68762b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68762c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68762e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68762f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687632 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x687580u); RC_RETCHK(esi, 0x687580u); RC_RETCHK(edi, 0x687580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16723);
  /* 687640 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 687644 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687645 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 68764b add esi, -0x10 */ { uint32_t a = esi, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 68764e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68764f mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 687654 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 68765a call 0x508990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x68765fu); f_508990(c); RC_CHECKRET(0x68765fu, 0x508990u, 0x68765fu); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68765f mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 687661 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687663 je 0x687677 */ if (zf) { goto L_687677; }
  /* 687665 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 687668 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68766a je 0x687677 */ if (zf) { goto L_687677; }
  /* 68766c add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 68766f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687670 mov ecx, eax */ ecx = eax;
  /* 687672 call 0x4c4370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(5836)) { c->esp -= 4; ST32(c->esp, 0x687677u); f_4c4370(c); RC_CHECKRET(0x687677u, 0x4c4370u, 0x687677u); } else rc_native(c, 0x4c4370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
L_687677:
  /* 687677 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 687679 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68767a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x687640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687680(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16724);
  /* 687680 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 687681 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687682 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 687686 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 68768c add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68768f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 687690 mov edi, edx */ edi = edx;
  /* 687692 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 687693 mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 687698 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 68769e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 6876a6 call 0x508990 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x6876abu); f_508990(c); RC_CHECKRET(0x6876abu, 0x508990u, 0x6876abu); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6876a6u); }
  /* 6876ab mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6876ad test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6876af jne 0x6876bf */ if (!zf) { goto L_6876bf; }
  /* 6876b1 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6876b7 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6876bb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6876bd jmp 0x6876df */ goto L_6876df;
L_6876bf:
  /* 6876bf fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6876c2 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6876c7u); f_822160(c); RC_CHECKRET(0x6876c7u, 0x822160u, 0x6876c7u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6876c2u); }
  /* 6876c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6876c8 mov ecx, ebx */ ecx = ebx;
  /* 6876ca call 0x687700 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16725)) { c->esp -= 4; ST32(c->esp, 0x6876cfu); fi_687700(c); RC_CHECKRET(0x6876cfu, 0x687700u, 0x6876cfu); } else rc_native(c, 0x687700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6876cau); s0 = ST(0); FPOP(); }
  /* 6876cf fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6876d3 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6876d9 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6876dd mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  goto L_6876df;
L_6876df:
  /* 6876df mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6876e5 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6876e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6876e9 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6876ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6876f0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6876f2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6876f3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x687680u); RC_RETCHK(esi, 0x687680u); RC_RETCHK(edi, 0x687680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687700(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16725);
  /* 687700 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 687703 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687705 je 0x68771e */ if (zf) { goto L_68771e; }
  /* 687707 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68770b mov edx, 1 */ edx = 0x1u;
  /* 687710 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 687712 test dword ptr [eax + 0x68], edx */ { uint32_t A = (uint32_t)(eax + 0x68u); uint32_t a = LD32(A), b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687715 je 0x68771e */ if (zf) { goto L_68771e; }
  /* 687717 fld dword ptr [eax + ecx*4 + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + ecx*4 + 0x6cu)));
  /* 68771b ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x687700u); RC_RETCHK(ebp, 0x687700u); RC_RETCHK(esi, 0x687700u); RC_RETCHK(edi, 0x687700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68771e:
  /* 68771e fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 687724 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x687700u); RC_RETCHK(ebp, 0x687700u); RC_RETCHK(esi, 0x687700u); RC_RETCHK(edi, 0x687700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_687730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16726);
  /* 687730 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 687734 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 68773a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68773b add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68773e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68773f mov esi, edx */ esi = edx;
  /* 687741 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687742 mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 687747 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 68774d call 0x508990 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x687752u); f_508990(c); RC_CHECKRET(0x687752u, 0x508990u, 0x687752u); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x68774du); }
  /* 687752 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 687754 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687756 je 0x687790 */ if (zf) { goto L_687790; }
  /* 687758 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 68775b fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 68775e call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x687763u); f_822160(c); RC_CHECKRET(0x687763u, 0x822160u, 0x687763u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x68775eu); s0 = ST(0); FPOP(); }
  /* 687763 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 687766 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687768 je 0x68778e */ if (zf) { goto L_68778e; }
  /* 68776a mov edi, dword ptr [edx + 0x68] */ edi = LD32((uint32_t)(edx + 0x68u));
  /* 68776d mov ecx, eax */ ecx = eax;
  /* 68776f mov esi, 1 */ esi = 0x1u;
  /* 687774 shl esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 687776 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687777 mov ecx, edx */ ecx = edx;
  /* 687779 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 68777b mov dword ptr [edx + 0x68], edi */ ST32((uint32_t)(edx + 0x68u), edi);
  /* 68777e fstp dword ptr [edx + eax*4 + 0x6c] */ STF32((uint32_t)(edx + eax*4 + 0x6cu), s0); ;
  /* 687782 call 0x4c4410 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5839)) { c->esp -= 4; ST32(c->esp, 0x687787u); f_4c4410(c); RC_CHECKRET(0x687787u, 0x4c4410u, 0x687787u); } else rc_native(c, 0x4c4410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687782u); }
  /* 687787 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 687788 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68778a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68778b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x687730u); RC_RETCHK(esi, 0x687730u); RC_RETCHK(edi, 0x687730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68778e:
  /* 68778e fstp st(0) */ s0 = s0; ;
L_687790:
  /* 687790 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 687791 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 687793 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687794 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x687730u); RC_RETCHK(esi, 0x687730u); RC_RETCHK(edi, 0x687730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6877a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16727);
  /* 6877a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6877a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6877a5 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6877ab add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6877ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6877af mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 6877b4 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6877ba mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6877c2 call 0x508990 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x6877c7u); f_508990(c); RC_CHECKRET(0x6877c7u, 0x508990u, 0x6877c7u); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6877c2u); }
  /* 6877c7 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6877c9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6877cb je 0x6877ee */ if (zf) { goto L_6877ee; }
  /* 6877cd mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6877d0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6877d2 je 0x6877dd */ if (zf) { goto L_6877dd; }
  /* 6877d4 mov ecx, eax */ ecx = eax;
  /* 6877d6 call 0x5024c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7012)) { c->esp -= 4; ST32(c->esp, 0x6877dbu); f_5024c0(c); RC_CHECKRET(0x6877dbu, 0x5024c0u, 0x6877dbu); } else rc_native(c, 0x5024c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6877d6u); }
  /* 6877db jmp 0x6877df */ goto L_6877df;
L_6877dd:
  /* 6877dd xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_6877df;
L_6877df:
  /* 6877df movzx edx, al */ edx = ((eax & 0xffu) & 0xffffffffu);
  /* 6877e2 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6877e6 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6877ea fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_6877ee:
  /* 6877ee mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6877f4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6877f8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6877fa add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 687801 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 687803 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687804 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6877a0u); RC_RETCHK(esi, 0x6877a0u); RC_RETCHK(edi, 0x6877a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687810(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16728);
  /* 687810 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 687814 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 68781a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68781d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68781e mov esi, edx */ esi = edx;
  /* 687820 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687821 mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 687826 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 68782c call 0x508990 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x687831u); f_508990(c); RC_CHECKRET(0x687831u, 0x508990u, 0x687831u); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x68782cu); }
  /* 687831 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 687833 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687835 je 0x687864 */ if (zf) { goto L_687864; }
  /* 687837 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68783d mov byte ptr [esp + 8], 1 */ ST8((uint32_t)(esp + 0x8u), 0x1u);
  /* 687842 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 687845 fucompp  */ FCMP(s1, s0); ; ;
  /* 687847 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 687849 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68784c jp 0x687853 */ if (pf) { goto L_687853; }
  /* 68784e mov byte ptr [esp + 8], 0 */ ST8((uint32_t)(esp + 0x8u), 0x0u);
L_687853:
  /* 687853 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 687856 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687858 je 0x687864 */ if (zf) { goto L_687864; }
  /* 68785a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68785e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68785f call 0x4cdd40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6127)) { c->esp -= 4; ST32(c->esp, 0x687864u); f_4cdd40(c); RC_CHECKRET(0x687864u, 0x4cdd40u, 0x687864u); } else rc_native(c, 0x4cdd40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68785fu); }
L_687864:
  /* 687864 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 687866 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687867 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x687810u); RC_RETCHK(esi, 0x687810u); RC_RETCHK(edi, 0x687810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16729);
  /* 687870 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 687874 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 68787a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68787d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 687883 mov eax, edx */ eax = edx;
  /* 687885 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687886 mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 68788b call 0x508990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x687890u); f_508990(c); RC_CHECKRET(0x687890u, 0x508990u, 0x687890u); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 687890 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 687892 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687894 je 0x68789c */ if (zf) { goto L_68789c; }
  /* 687896 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 687898 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68789a call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68789cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_68789c:
  /* 68789c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68789e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x687870u); RC_RETCHK(esi, 0x687870u); RC_RETCHK(edi, 0x687870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6878b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16730);
  /* 6878b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6878b4 mov edx, dword ptr [0x937ba8] */ edx = LD32((uint32_t)(0x937ba8u));
  /* 6878ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6878bb mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 6878c1 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6878c4 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 6878ca mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 6878cc mov eax, dword ptr [eax + 0x188] */ eax = LD32((uint32_t)(eax + 0x188u));
  /* 6878d2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6878d3 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 6878d6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6878d7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6878d9 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6878dc call 0x5a0790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(11068)) { c->esp -= 4; ST32(c->esp, 0x6878e1u); f_5a0790(c); RC_CHECKRET(0x6878e1u, 0x5a0790u, 0x6878e1u); } else rc_native(c, 0x5a0790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6878e1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6878e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6878e4 call 0x661ce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(15059)) { c->esp -= 4; ST32(c->esp, 0x6878e9u); f_661ce0(c); RC_CHECKRET(0x6878e9u, 0x661ce0u, 0x6878e9u); } else rc_native(c, 0x661ce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6878e9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6878ec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6878ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6878ef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6878b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16731);
  /* 687900 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 687902 push 0x83dc70 */ { uint32_t v = 0x83dc70u; esp -= 4; ST32(esp, v); }
  /* 687907 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68790d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68790e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 687915 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687918 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 68791c mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 687922 add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 687925 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687926 mov esi, edx */ esi = edx;
  /* 687928 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 68792e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 687931 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687932 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 687936 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x68793bu); f_421100(c); RC_CHECKRET(0x68793bu, 0x421100u, 0x68793bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68793b lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 68793f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 687940 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 687942 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 68794a call 0x5e9430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(12615)) { c->esp -= 4; ST32(c->esp, 0x68794fu); f_5e9430(c); RC_CHECKRET(0x68794fu, 0x5e9430u, 0x68794fu); } else rc_native(c, 0x5e9430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68794f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687951 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 687955 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 68795d call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x687962u); f_4209c0(c); RC_CHECKRET(0x687962u, 0x4209c0u, 0x687962u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 687962 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687964 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 687968 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 687970 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x687975u); fi_41f890(c); RC_CHECKRET(0x687975u, 0x41f890u, 0x687975u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 687975 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 687979 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68797b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68797c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 687983 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687986 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x687900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16732);
  /* 687990 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x687995u); fi_439820(c); RC_CHECKRET(0x687995u, 0x439820u, 0x687995u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 687995 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687997 ja 0x6879a5 */ if (!(cf|zf)) { goto L_6879a5; }
  /* 687999 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68799b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68799c call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x6879a1u); f_59f750(c); RC_CHECKRET(0x6879a1u, 0x59f750u, 0x6879a1u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6879a1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6879a4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6879a5:
  /* 6879a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6879a6 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6879abu); f_822046(c); RC_CHECKRET(0x6879abu, 0x822046u, 0x6879abu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6879ab add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6879ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6879b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16733);
  /* 6879b0 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x6879b5u); fi_439820(c); RC_CHECKRET(0x6879b5u, 0x439820u, 0x6879b5u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6879b5 cmp dword ptr [esp + 4], eax */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6879b9 jbe 0x6879c4 */ if ((cf|zf)) { goto L_6879c4; }
  /* 6879bb mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 6879bf jmp 0x82207c */ SYNC_OUT; rc_tail(c, 0x82207cu); return;
L_6879c4:
  /* 6879c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6879c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6879c7 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x6879ccu); f_59dca0(c); RC_CHECKRET(0x6879ccu, 0x59dca0u, 0x6879ccu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6879cc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6879cf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6879f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16734);
  /* 6879f0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6879f3 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6879f6 fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 6879f9 fld dword ptr [edx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 6879fc fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6879ff fsubp st(1) */ s0 = s0 - s1; ;
  /* 687a01 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 687a05 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 687a08 fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 687a0a fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 687a0d fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 687a0f fsubp st(1) */ s0 = s0 - s1; ;
  /* 687a11 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 687a15 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 687a17 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 687a1a fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 687a1c fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 687a1f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 687a23 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 687a26 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 687a2a fsubp st(1) */ s0 = s0 - s1; ;
  /* 687a2c mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 687a30 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 687a34 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 687a38 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 687a3c fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 687a40 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 687a43 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 687a47 fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 687a4a fsubp st(1) */ s0 = s0 - s1; ;
  /* 687a4c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 687a50 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 687a54 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 687a57 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 687a5a fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 687a5e fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 687a60 fsubp st(1) */ s0 = s0 - s1; ;
  /* 687a62 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 687a66 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 687a6a fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 687a6c fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 687a6f fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 687a72 mov ecx, eax */ ecx = eax;
  /* 687a74 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 687a76 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 687a7a fsubp st(1) */ s0 = s0 - s1; ;
  /* 687a7c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 687a7f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 687a83 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 687a87 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 687a8a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687a8d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6879f0u); RC_RETCHK(ebx, 0x6879f0u); RC_RETCHK(ebp, 0x6879f0u); RC_RETCHK(esi, 0x6879f0u); RC_RETCHK(edi, 0x6879f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_687a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16735);
  /* 687a90 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 687a93 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687a95 je 0x687a9b */ if (zf) { goto L_687a9b; }
  /* 687a97 add eax, 0x44 */ { uint32_t a = eax, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 687a9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x687a90u); RC_RETCHK(edx, 0x687a90u); RC_RETCHK(ebx, 0x687a90u); RC_RETCHK(ebp, 0x687a90u); RC_RETCHK(esi, 0x687a90u); RC_RETCHK(edi, 0x687a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_687a9b:
  /* 687a9b mov eax, 0x96be7c */ eax = 0x96be7cu;
  /* 687aa0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x687a90u); RC_RETCHK(edx, 0x687a90u); RC_RETCHK(ebx, 0x687a90u); RC_RETCHK(ebp, 0x687a90u); RC_RETCHK(esi, 0x687a90u); RC_RETCHK(edi, 0x687a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_687ab0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16736);
  /* 687ab0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 687ab3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687ab5 je 0x687abb */ if (zf) { goto L_687abb; }
  /* 687ab7 fld dword ptr [eax + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x50u)));
  /* 687aba ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x687ab0u); RC_RETCHK(edx, 0x687ab0u); RC_RETCHK(ebx, 0x687ab0u); RC_RETCHK(ebp, 0x687ab0u); RC_RETCHK(esi, 0x687ab0u); RC_RETCHK(edi, 0x687ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_687abb:
  /* 687abb fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 687ac1 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x687ab0u); RC_RETCHK(edx, 0x687ab0u); RC_RETCHK(ebx, 0x687ab0u); RC_RETCHK(ebp, 0x687ab0u); RC_RETCHK(esi, 0x687ab0u); RC_RETCHK(edi, 0x687ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_687ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16737);
  /* 687ad0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 687ad3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687ad5 je 0x687afa */ if (zf) { goto L_687afa; }
  /* 687ad7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 687adb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687adc mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 687ade add eax, 0x44 */ { uint32_t a = eax, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 687ae1 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 687ae3 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 687ae6 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 687ae9 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 687aec mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 687aef mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 687af2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 687af6 mov dword ptr [eax + 0x50], ecx */ ST32((uint32_t)(eax + 0x50u), ecx);
  /* 687af9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_687afa:
  /* 687afa ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x687ad0u); RC_RETCHK(ebp, 0x687ad0u); RC_RETCHK(edi, 0x687ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_687b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16738);
  /* 687b00 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 687b03 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687b05 je 0x687b0e */ if (zf) { goto L_687b0e; }
  /* 687b07 mov dword ptr [eax + 0x50], 0xbf800000 */ ST32((uint32_t)(eax + 0x50u), 0xbf800000u);
L_687b0e:
  /* 687b0e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x687b00u); RC_RETCHK(edx, 0x687b00u); RC_RETCHK(ebx, 0x687b00u); RC_RETCHK(ebp, 0x687b00u); RC_RETCHK(esi, 0x687b00u); RC_RETCHK(edi, 0x687b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_687b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16739);
  /* 687b10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687b11 mov esi, ecx */ esi = ecx;
  /* 687b13 mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 687b16 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687b18 je 0x687b39 */ if (zf) { goto L_687b39; }
  /* 687b1a mov ecx, eax */ ecx = eax;
  /* 687b1c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 687b1e call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687b21u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 687b21 mov ecx, eax */ ecx = eax;
  /* 687b23 call 0x48ab80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3730)) { c->esp -= 4; ST32(c->esp, 0x687b28u); f_48ab80(c); RC_CHECKRET(0x687b28u, 0x48ab80u, 0x687b28u); } else rc_native(c, 0x48ab80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 687b28 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687b2a je 0x687b39 */ if (zf) { goto L_687b39; }
  /* 687b2c mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 687b2f mov al, byte ptr [ecx + 0x5a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x5au))) & 0xffu) << 0);
  /* 687b32 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687b34 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 687b37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687b38 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x687b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_687b39:
  /* 687b39 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 687b3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687b3c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x687b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16740);
  /* 687b40 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 687b43 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687b45 je 0x687b4b */ if (zf) { goto L_687b4b; }
  /* 687b47 add eax, 0x28 */ { uint32_t a = eax, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 687b4a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_687b4b:
  /* 687b4b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687b4c mov esi, dword ptr [ecx + 0x64] */ esi = LD32((uint32_t)(ecx + 0x64u));
  /* 687b4f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 687b52 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 687b55 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687b57 je 0x687b62 */ if (zf) { goto L_687b62; }
  /* 687b59 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687b5b mov ecx, esi */ ecx = esi;
  /* 687b5d call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x687b62u); f_4db590(c); RC_CHECKRET(0x687b62u, 0x4db590u, 0x687b62u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_687b62:
  /* 687b62 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 687b65 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 687b68 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687b69 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687b70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16741);
  /* 687b70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687b71 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 687b75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 687b76 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687b78 mov ecx, esi */ ecx = esi;
  /* 687b7a call 0x5ba2d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11534)) { c->esp -= 4; ST32(c->esp, 0x687b7fu); fi_5ba2d0(c); RC_CHECKRET(0x687b7fu, 0x5ba2d0u, 0x687b7fu); } else rc_native(c, 0x5ba2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x687b7au); }
  /* 687b7f mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 687b83 mov ecx, dword ptr [edi + 0x54] */ ecx = LD32((uint32_t)(edi + 0x54u));
  /* 687b86 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687b88 je 0x687ba2 */ if (zf) { goto L_687ba2; }
  /* 687b8a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 687b8c call dword ptr [eax + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687b8fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x687b8cu); }
  /* 687b8f cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687b92 jne 0x687ba2 */ if (!zf) { goto L_687ba2; }
  /* 687b94 mov ecx, dword ptr [edi + 0x54] */ ecx = LD32((uint32_t)(edi + 0x54u));
  /* 687b97 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 687b99 call dword ptr [edx + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687b9cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x687b99u); s0 = ST(0); FPOP(); }
  /* 687b9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 687b9d fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 687ba0 jmp 0x687ba7 */ goto L_687ba7;
L_687ba2:
  /* 687ba2 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
L_687ba7:
  /* 687ba7 mov ecx, esi */ ecx = esi;
  /* 687ba9 call 0x5ba2a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11531)) { c->esp -= 4; ST32(c->esp, 0x687baeu); fi_5ba2a0(c); RC_CHECKRET(0x687baeu, 0x5ba2a0u, 0x687baeu); } else rc_native(c, 0x5ba2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x687ba9u); }
  /* 687bae push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 687bb0 mov ecx, esi */ ecx = esi;
  /* 687bb2 call 0x5d94f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12230)) { c->esp -= 4; ST32(c->esp, 0x687bb7u); f_5d94f0(c); RC_CHECKRET(0x687bb7u, 0x5d94f0u, 0x687bb7u); } else rc_native(c, 0x5d94f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x687bb2u); }
  /* 687bb7 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 687bbc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687bbe push 0x95ba1c */ { uint32_t v = 0x95ba1cu; esp -= 4; ST32(esp, v); }
  /* 687bc3 mov ecx, edi */ ecx = edi;
  /* 687bc5 call 0x4ccc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x687bcau); f_4ccc90(c); RC_CHECKRET(0x687bcau, 0x4ccc90u, 0x687bcau); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687bc5u); }
  /* 687bca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687bcb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687bcd mov ecx, esi */ ecx = esi;
  /* 687bcf call 0x5ba250 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x687bd4u); fi_5ba250(c); RC_CHECKRET(0x687bd4u, 0x5ba250u, 0x687bd4u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687bcfu); }
  /* 687bd4 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 687bd9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687bdb push 0x95ab1c */ { uint32_t v = 0x95ab1cu; esp -= 4; ST32(esp, v); }
  /* 687be0 mov ecx, edi */ ecx = edi;
  /* 687be2 call 0x4ccc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x687be7u); f_4ccc90(c); RC_CHECKRET(0x687be7u, 0x4ccc90u, 0x687be7u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687be2u); }
  /* 687be7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687be8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687bea mov ecx, esi */ ecx = esi;
  /* 687bec call 0x5ba250 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x687bf1u); fi_5ba250(c); RC_CHECKRET(0x687bf1u, 0x5ba250u, 0x687bf1u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687becu); }
  /* 687bf1 push 0x40200000 */ { uint32_t v = 0x40200000u; esp -= 4; ST32(esp, v); }
  /* 687bf6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687bf8 push 0x95aafc */ { uint32_t v = 0x95aafcu; esp -= 4; ST32(esp, v); }
  /* 687bfd mov ecx, edi */ ecx = edi;
  /* 687bff call 0x4ccc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x687c04u); f_4ccc90(c); RC_CHECKRET(0x687c04u, 0x4ccc90u, 0x687c04u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687bffu); }
  /* 687c04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687c05 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 687c07 mov ecx, esi */ ecx = esi;
  /* 687c09 call 0x5ba250 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x687c0eu); fi_5ba250(c); RC_CHECKRET(0x687c0eu, 0x5ba250u, 0x687c0eu); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687c09u); }
  /* 687c0e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687c10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687c12 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 687c14 mov ecx, esi */ ecx = esi;
  /* 687c16 call 0x5ba250 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x687c1bu); fi_5ba250(c); RC_CHECKRET(0x687c1bu, 0x5ba250u, 0x687c1bu); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687c16u); }
  /* 687c1b push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 687c20 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687c22 push 0x95ac70 */ { uint32_t v = 0x95ac70u; esp -= 4; ST32(esp, v); }
  /* 687c27 mov ecx, edi */ ecx = edi;
  /* 687c29 call 0x4ccc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x687c2eu); f_4ccc90(c); RC_CHECKRET(0x687c2eu, 0x4ccc90u, 0x687c2eu); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687c29u); }
  /* 687c2e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687c2f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687c31 mov ecx, esi */ ecx = esi;
  /* 687c33 call 0x5ba270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11530)) { c->esp -= 4; ST32(c->esp, 0x687c38u); fi_5ba270(c); RC_CHECKRET(0x687c38u, 0x5ba270u, 0x687c38u); } else rc_native(c, 0x5ba270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687c33u); }
  /* 687c38 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687c3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687c3c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687c3e mov ecx, esi */ ecx = esi;
  /* 687c40 call 0x5ba270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11530)) { c->esp -= 4; ST32(c->esp, 0x687c45u); fi_5ba270(c); RC_CHECKRET(0x687c45u, 0x5ba270u, 0x687c45u); } else rc_native(c, 0x5ba270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687c40u); }
  /* 687c45 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 687c46 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687c47 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x687b70u); RC_RETCHK(esi, 0x687b70u); RC_RETCHK(edi, 0x687b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16742);
  /* 687c50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 687c52 push 0x83ddab */ { uint32_t v = 0x83ddabu; esp -= 4; ST32(esp, v); }
  /* 687c57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 687c5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687c5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 687c65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 687c66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687c67 mov esi, ecx */ esi = ecx;
  /* 687c69 mov eax, dword ptr [esi + 0x70] */ eax = LD32((uint32_t)(esi + 0x70u));
  /* 687c6c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687c6e jne 0x687cb4 */ if (!zf) { goto L_687cb4; }
  /* 687c70 push 0xa4 */ { uint32_t v = 0xa4u; esp -= 4; ST32(esp, v); }
  /* 687c75 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x687c7au); f_822046(c); RC_CHECKRET(0x687c7au, 0x822046u, 0x687c7au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 687c7a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687c7d mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 687c81 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687c83 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 687c8b je 0x687c9a */ if (zf) { goto L_687c9a; }
  /* 687c8d mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 687c90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 687c91 mov ecx, eax */ ecx = eax;
  /* 687c93 call 0x5c51d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11884)) { c->esp -= 4; ST32(c->esp, 0x687c98u); f_5c51d0(c); RC_CHECKRET(0x687c98u, 0x5c51d0u, 0x687c98u); } else rc_native(c, 0x5c51d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 687c98 jmp 0x687c9c */ goto L_687c9c;
L_687c9a:
  /* 687c9a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_687c9c:
  /* 687c9c mov edx, dword ptr [esi + 0x64] */ edx = LD32((uint32_t)(esi + 0x64u));
  /* 687c9f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 687ca0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687ca1 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 687ca9 mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 687cac call 0x687b70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16741)) { c->esp -= 4; ST32(c->esp, 0x687cb1u); f_687b70(c); RC_CHECKRET(0x687cb1u, 0x687b70u, 0x687cb1u); } else rc_native(c, 0x687b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 687cb1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_687cb4:
  /* 687cb4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 687cb8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687cb9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 687cc0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687cc3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x687c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_687cd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16743);
  /* 687cd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 687cd1 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 687cd6 mov ecx, dword ptr [eax + 0x238] */ ecx = LD32((uint32_t)(eax + 0x238u));
  /* 687cdc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 687cdd xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 687cdf test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687ce1 mov dword ptr [esp + 4], 0x7f7fffff */ ST32((uint32_t)(esp + 0x4u), 0x7f7fffffu);
  /* 687ce9 jle 0x687d66 */ if ((zf|(sf!=of))) { goto L_687d66; }
  /* 687ceb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687cec push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 687ced mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_687cf1:
  /* 687cf1 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 687cf7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 687cf8 call 0x514a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x687cfdu); f_514a50(c); RC_CHECKRET(0x687cfdu, 0x514a50u, 0x687cfdu); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x687cf8u); }
  /* 687cfd mov esi, eax */ esi = eax;
  /* 687cff mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 687d02 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 687d05 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687d08 je 0x687d13 */ if (zf) { goto L_687d13; }
  /* 687d0a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687d0c mov ecx, esi */ ecx = esi;
  /* 687d0e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x687d13u); f_4db590(c); RC_CHECKRET(0x687d13u, 0x4db590u, 0x687d13u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x687d0eu); }
L_687d13:
  /* 687d13 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 687d16 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 687d19 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 687d1c fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 687d1e fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 687d21 fsub dword ptr [edi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 687d24 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 687d27 fsub dword ptr [edi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 687d2a fld st(0) */ s3 = (s2);
  /* 687d2c fmul st(1) */ s3 = s3 * s2;
  /* 687d2e fld st(3) */ s4 = (s0);
  /* 687d30 fmul st(4) */ s4 = s4 * s0;
  /* 687d32 faddp st(1) */ s3 = s3 + s4; ;
  /* 687d34 fld st(2) */ s4 = (s1);
  /* 687d36 fmul st(3) */ s4 = s4 * s1;
  /* 687d38 faddp st(1) */ s3 = s3 + s4; ;
  /* 687d3a fstp st(3) */ s0 = s3; ;
  /* 687d3c fstp st(0) */ s2 = s2; ;
  /* 687d3e fstp st(0) */ s1 = s1; ;
  /* 687d40 fcom dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 687d44 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 687d46 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687d49 jp 0x687d51 */ if (pf) { goto L_687d51; }
  /* 687d4b fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 687d4f jmp 0x687d53 */ goto L_687d53;
L_687d51:
  /* 687d51 fstp st(0) */ s0 = s0; ;
L_687d53:
  /* 687d53 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 687d59 mov eax, dword ptr [edx + 0x238] */ eax = LD32((uint32_t)(edx + 0x238u));
  /* 687d5f inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 687d60 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687d62 jl 0x687cf1 */ if ((sf!=of)) { BARRIER; goto L_687cf1; }
  /* 687d64 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 687d65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_687d66:
  /* 687d66 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 687d6a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 687d6b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 687d6c ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x687cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_687d70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16744);
  /* 687d70 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 687d75 mov eax, dword ptr [eax + 0x164] */ eax = LD32((uint32_t)(eax + 0x164u));
  /* 687d7b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687d7c mov esi, ecx */ esi = ecx;
  /* 687d7e mov cl, byte ptr [esp + 8] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 687d82 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687d84 jne 0x687d99 */ if (!zf) { goto L_687d99; }
  /* 687d86 mov edx, dword ptr [esi + 0x38] */ edx = LD32((uint32_t)(esi + 0x38u));
  /* 687d89 mov ecx, eax */ ecx = eax;
  /* 687d8b sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 687d8d cmp ecx, dword ptr [0x937cf0] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x937cf0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687d93 jl 0x687e71 */ if ((sf!=of)) { goto L_687e71; }
L_687d99:
  /* 687d99 mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 687d9c mov eax, dword ptr [esi + 0x70] */ eax = LD32((uint32_t)(esi + 0x70u));
  /* 687d9f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687da1 jne 0x687db5 */ if (!zf) { goto L_687db5; }
  /* 687da3 mov ecx, esi */ ecx = esi;
  /* 687da5 call 0x687c50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16742)) { c->esp -= 4; ST32(c->esp, 0x687daau); f_687c50(c); RC_CHECKRET(0x687daau, 0x687c50u, 0x687daau); } else rc_native(c, 0x687c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x687da5u); }
  /* 687daa mov eax, dword ptr [esi + 0x70] */ eax = LD32((uint32_t)(esi + 0x70u));
  /* 687dad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687daf je 0x687e71 */ if (zf) { goto L_687e71; }
L_687db5:
  /* 687db5 mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 687db8 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 687dbb mov edx, eax */ edx = eax;
  /* 687dbd shr edx, 0xe */ { uint32_t a = edx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 687dc0 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687dc3 je 0x687e71 */ if (zf) { goto L_687e71; }
  /* 687dc9 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 687dcf mov edx, dword ptr [edx + 0xa0] */ edx = LD32((uint32_t)(edx + 0xa0u));
  /* 687dd5 mov edx, dword ptr [edx + 4] */ edx = LD32((uint32_t)(edx + 0x4u));
  /* 687dd8 shr eax, 0x1e */ { uint32_t a = eax, n = 0x1eu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 687ddb test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687ddd mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 687de1 jne 0x687e62 */ if (!zf) { goto L_687e62; }
  /* 687de3 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 687de6 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687de8 jns 0x687df1 */ if (!sf) { goto L_687df1; }
  /* 687dea call 0x4c0090 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5581)) { c->esp -= 4; ST32(c->esp, 0x687defu); f_4c0090(c); RC_CHECKRET(0x687defu, 0x4c0090u, 0x687defu); } else rc_native(c, 0x4c0090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x687deau); }
  /* 687def jmp 0x687dfd */ goto L_687dfd;
L_687df1:
  /* 687df1 mov eax, dword ptr [ecx + 0x44] */ eax = LD32((uint32_t)(ecx + 0x44u));
  /* 687df4 cmp eax, dword ptr [0x95a6d0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x95a6d0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687dfa setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
L_687dfd:
  /* 687dfd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687dff jne 0x687e62 */ if (!zf) { goto L_687e62; }
  /* 687e01 mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 687e04 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x687e09u); f_48ac00(c); RC_CHECKRET(0x687e09u, 0x48ac00u, 0x687e09u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x687e04u); }
  /* 687e09 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687e0a call 0x687cd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(16743)) { c->esp -= 4; ST32(c->esp, 0x687e0fu); f_687cd0(c); RC_CHECKRET(0x687e0fu, 0x687cd0u, 0x687e0fu); } else rc_native(c, 0x687cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x687e0au); s0 = ST(0); FPOP(); }
  /* 687e0f fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 687e13 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 687e17 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 687e1a fcompp  */ FCMP(s1, s0); ; ;
  /* 687e1c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 687e1e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687e21 jne 0x687e62 */ if (!zf) { goto L_687e62; }
  /* 687e23 mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 687e26 call 0x48ac20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3733)) { c->esp -= 4; ST32(c->esp, 0x687e2bu); f_48ac20(c); RC_CHECKRET(0x687e2bu, 0x48ac20u, 0x687e2bu); } else rc_native(c, 0x48ac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x687e26u); }
  /* 687e2b mov ecx, dword ptr [esi + 0x70] */ ecx = LD32((uint32_t)(esi + 0x70u));
  /* 687e2e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687e30 call 0x5d7170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(12192)) { c->esp -= 4; ST32(c->esp, 0x687e35u); f_5d7170(c); RC_CHECKRET(0x687e35u, 0x5d7170u, 0x687e35u); } else rc_native(c, 0x5d7170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x687e30u); }
  /* 687e35 mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 687e38 call 0x48ac20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3733)) { c->esp -= 4; ST32(c->esp, 0x687e3du); f_48ac20(c); RC_CHECKRET(0x687e3du, 0x48ac20u, 0x687e3du); } else rc_native(c, 0x48ac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x687e38u); }
  /* 687e3d mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 687e40 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 687e42 call dword ptr [edx + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687e48u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x687e42u); }
  /* 687e48 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687e4a je 0x687e71 */ if (zf) { goto L_687e71; }
  /* 687e4c mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 687e4f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 687e51 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687e57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x687e51u); }
  /* 687e57 or dword ptr [eax + 0xc], 0x4000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x4000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 687e5e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687e5f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x687d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_687e62:
  /* 687e62 mov ecx, dword ptr [esi + 0x70] */ ecx = LD32((uint32_t)(esi + 0x70u));
  /* 687e65 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 687e68 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687e6a je 0x687e71 */ if (zf) { goto L_687e71; }
  /* 687e6c call 0x5ba3d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11536)) { c->esp -= 4; ST32(c->esp, 0x687e71u); fi_5ba3d0(c); RC_CHECKRET(0x687e71u, 0x5ba3d0u, 0x687e71u); } else rc_native(c, 0x5ba3d0u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x687e6cu); }
L_687e71:
  /* 687e71 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687e72 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x687d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_687e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16745);
  /* 687e80 mov eax, 1 */ eax = 0x1u;
  /* 687e85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x687e80u); RC_RETCHK(edx, 0x687e80u); RC_RETCHK(ebx, 0x687e80u); RC_RETCHK(ebp, 0x687e80u); RC_RETCHK(esi, 0x687e80u); RC_RETCHK(edi, 0x687e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_687e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16746);
  /* 687e90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 687e91 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687e92 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 687e93 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687e95 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687e97 mov esi, ecx */ esi = ecx;
  /* 687e99 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687e9b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 687e9f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x687ea4u); f_547a00(c); RC_CHECKRET(0x687ea4u, 0x547a00u, 0x687ea4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 687ea4 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 687ea8 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 687eaa cmp eax, dword ptr [esp + 8] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687eae setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 687eb1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687eb3 je 0x687efd */ if (zf) { goto L_687efd; }
  /* 687eb5 mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 687eb8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 687eba call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687ebdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 687ebd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687ebf je 0x687efd */ if (zf) { goto L_687efd; }
  /* 687ec1 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 687ec6 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 687ecb push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 687ed0 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 687ed5 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 687eda push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 687edb mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 687edd mov eax, esp */ eax = esp;
  /* 687edf mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 687ee3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 687ee5 mov edx, dword ptr [esi + 0x64] */ edx = LD32((uint32_t)(esi + 0x64u));
  /* 687ee8 mov ecx, dword ptr [edx + 0x38] */ ecx = LD32((uint32_t)(edx + 0x38u));
  /* 687eeb lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 687eef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687ef0 call 0x4de370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6563)) { c->esp -= 4; ST32(c->esp, 0x687ef5u); f_4de370(c); RC_CHECKRET(0x687ef5u, 0x4de370u, 0x687ef5u); } else rc_native(c, 0x4de370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 687ef5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 687ef7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 687ef8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687ef9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 687efa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x687e90u); RC_RETCHK(edi, 0x687e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_687efd:
  /* 687efd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 687efe xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 687f00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687f01 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 687f02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x687e90u); RC_RETCHK(edi, 0x687e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_687f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16747);
  /* 687f10 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 687f13 mov dl, byte ptr [eax + 0x44] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x44u))) & 0xffu) << 0);
  /* 687f16 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687f18 je 0x687f34 */ if (zf) { goto L_687f34; }
  /* 687f1a mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 687f1e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687f20 mov eax, dword ptr [ecx + 0x4c] */ eax = LD32((uint32_t)(ecx + 0x4cu));
  /* 687f23 je 0x687f2e */ if (zf) { goto L_687f2e; }
  /* 687f25 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 687f28 mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 687f2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x687f10u); RC_RETCHK(ebx, 0x687f10u); RC_RETCHK(ebp, 0x687f10u); RC_RETCHK(esi, 0x687f10u); RC_RETCHK(edi, 0x687f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_687f2e:
  /* 687f2e and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 687f31 mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
L_687f34:
  /* 687f34 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x687f10u); RC_RETCHK(ebx, 0x687f10u); RC_RETCHK(ebp, 0x687f10u); RC_RETCHK(esi, 0x687f10u); RC_RETCHK(edi, 0x687f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_687f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16748);
  /* 687f40 mov ecx, dword ptr [ecx + 0x64] */ ecx = LD32((uint32_t)(ecx + 0x64u));
  /* 687f43 test byte ptr [ecx + 4], 4 */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 687f47 je 0x687f61 */ if (zf) { goto L_687f61; }
  /* 687f49 call 0x4c1ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5707)) { c->esp -= 4; ST32(c->esp, 0x687f4eu); fi_4c1ea0(c); RC_CHECKRET(0x687f4eu, 0x4c1ea0u, 0x687f4eu); } else rc_native(c, 0x4c1ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 687f4e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687f50 je 0x687f61 */ if (zf) { goto L_687f61; }
  /* 687f52 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 687f54 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 687f56 mov ecx, eax */ ecx = eax;
  /* 687f58 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687f5au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 687f5a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 687f5c mov ecx, eax */ ecx = eax;
  /* 687f5e jmp dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT; rc_jmp(c, t, 0x687f5eu); return; }
L_687f61:
  /* 687f61 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 687f63 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_687f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16749);
  /* 687f70 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 687f74 mov byte ptr [ecx + 0x34], al */ ST8((uint32_t)(ecx + 0x34u), (eax & 0xffu));
  /* 687f77 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x687f70u); RC_RETCHK(edx, 0x687f70u); RC_RETCHK(ebx, 0x687f70u); RC_RETCHK(ebp, 0x687f70u); RC_RETCHK(esi, 0x687f70u); RC_RETCHK(edi, 0x687f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_687f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16750);
  /* 687f80 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 687f83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x687f80u); RC_RETCHK(edx, 0x687f80u); RC_RETCHK(ebx, 0x687f80u); RC_RETCHK(ebp, 0x687f80u); RC_RETCHK(esi, 0x687f80u); RC_RETCHK(edi, 0x687f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_687f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16751);
  /* 687f90 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 687f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687f94 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 687f98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687f99 call 0x6b68f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18110)) { c->esp -= 4; ST32(c->esp, 0x687f9eu); f_6b68f0(c); RC_CHECKRET(0x687f9eu, 0x6b68f0u, 0x687f9eu); } else rc_native(c, 0x6b68f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 687f9e mov eax, esi */ eax = esi;
  /* 687fa0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 687fa1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x687f90u); RC_RETCHK(ebp, 0x687f90u); RC_RETCHK(esi, 0x687f90u); RC_RETCHK(edi, 0x687f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_687fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16752);
  /* 687fb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 687fb4 mov dword ptr [ecx], 2 */ ST32((uint32_t)(ecx), 0x2u);
  /* 687fba mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 687fbd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x687fb0u); RC_RETCHK(edx, 0x687fb0u); RC_RETCHK(ebx, 0x687fb0u); RC_RETCHK(ebp, 0x687fb0u); RC_RETCHK(esi, 0x687fb0u); RC_RETCHK(edi, 0x687fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_687fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16753);
  /* 687fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 687fd1 mov esi, ecx */ esi = ecx;
  /* 687fd3 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 687fd6 mov edx, dword ptr [esi + 0x3c] */ edx = LD32((uint32_t)(esi + 0x3cu));
  /* 687fd9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 687fdb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 687fdc mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 687fdf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 687fe0 call dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687fe3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 687fe3 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 687fe6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 687fe8 je 0x687ff1 */ if (zf) { goto L_687ff1; }
  /* 687fea mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 687fec push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 687fee call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x687ff1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_687ff1:
  /* 687ff1 mov ecx, dword ptr [esi + 0x3c] */ ecx = LD32((uint32_t)(esi + 0x3cu));
  /* 687ff4 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 687ff7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 687ff8 call 0x42ab60 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx)); if (RC_ON(804)) { c->esp -= 4; ST32(c->esp, 0x687ffdu); f_42ab60(c); RC_CHECKRET(0x687ffdu, 0x42ab60u, 0x687ffdu); } else rc_native(c, 0x42ab60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 687ffd mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 688000 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688003 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 688005 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688006 mov ecx, dword ptr [esi + 0x3c] */ ecx = LD32((uint32_t)(esi + 0x3cu));
  /* 688009 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68800a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68800b mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 68800e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 688010 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688011 mov ecx, eax */ ecx = eax;
  /* 688013 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688016u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688016 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 688017 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688018 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x687fd0u); RC_RETCHK(esi, 0x687fd0u); RC_RETCHK(edi, 0x687fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16754);
  /* 688020 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688021 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 688024 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 688027 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68802a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68802c je 0x688037 */ if (zf) { goto L_688037; }
  /* 68802e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 688030 mov ecx, esi */ ecx = esi;
  /* 688032 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x688037u); f_4db590(c); RC_CHECKRET(0x688037u, 0x4db590u, 0x688037u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_688037:
  /* 688037 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68803a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68803d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68803e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x688020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16755);
  /* 688040 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688041 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 688044 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 688047 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68804a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68804c je 0x688057 */ if (zf) { goto L_688057; }
  /* 68804e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 688050 mov ecx, esi */ ecx = esi;
  /* 688052 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x688057u); f_4db590(c); RC_CHECKRET(0x688057u, 0x4db590u, 0x688057u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_688057:
  /* 688057 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68805a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68805b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x688040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16756);
  /* 688060 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688061 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 688064 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 688067 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68806a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68806c je 0x688077 */ if (zf) { goto L_688077; }
  /* 68806e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 688070 mov ecx, esi */ ecx = esi;
  /* 688072 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x688077u); f_4db590(c); RC_CHECKRET(0x688077u, 0x4db590u, 0x688077u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_688077:
  /* 688077 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68807a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68807b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x688060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16757);
  /* 688080 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688081 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 688084 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 688087 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68808a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68808c je 0x688097 */ if (zf) { goto L_688097; }
  /* 68808e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 688090 mov ecx, esi */ ecx = esi;
  /* 688092 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x688097u); f_4db590(c); RC_CHECKRET(0x688097u, 0x4db590u, 0x688097u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_688097:
  /* 688097 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68809a add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68809d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68809e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x688080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6880a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16758);
  /* 6880a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6880a1 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 6880a4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6880a7 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6880aa test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6880ac je 0x6880b7 */ if (zf) { goto L_6880b7; }
  /* 6880ae push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6880b0 mov ecx, esi */ ecx = esi;
  /* 6880b2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6880b7u); f_4db590(c); RC_CHECKRET(0x6880b7u, 0x4db590u, 0x6880b7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6880b7:
  /* 6880b7 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6880ba add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6880bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6880be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6880a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6880c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16759);
  /* 6880c0 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 6880c3 mov ecx, dword ptr [ecx + 0x6c] */ ecx = LD32((uint32_t)(ecx + 0x6cu));
  /* 6880c6 jmp 0x6bd870 */ SYNC_OUT; rc_tail(c, 0x6bd870u); return;
}

void f_6880d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16760);
  /* 6880d0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6880d3 mov ecx, dword ptr [eax + 0x6c] */ ecx = LD32((uint32_t)(eax + 0x6cu));
  /* 6880d6 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 6880d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6880d0u); RC_RETCHK(ebx, 0x6880d0u); RC_RETCHK(ebp, 0x6880d0u); RC_RETCHK(esi, 0x6880d0u); RC_RETCHK(edi, 0x6880d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6880e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16761);
  /* 6880e0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 6880e3 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 6880e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6880e7 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6880eb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6880ec call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x6880f1u); fi_55e840(c); RC_CHECKRET(0x6880f1u, 0x55e840u, 0x6880f1u); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6880f1 mov eax, esi */ eax = esi;
  /* 6880f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6880f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6880e0u); RC_RETCHK(ebx, 0x6880e0u); RC_RETCHK(ebp, 0x6880e0u); RC_RETCHK(esi, 0x6880e0u); RC_RETCHK(edi, 0x6880e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_688100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16762);
  /* 688100 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688101 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 688105 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688106 mov eax, esp */ eax = esp;
  /* 688108 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68810a mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 68810d mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 688111 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x688116u); f_6d8480(c); RC_CHECKRET(0x688116u, 0x6d8480u, 0x688116u); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 688116 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688118 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68811b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68811c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x688100u); RC_RETCHK(edi, 0x688100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16763);
  /* 688120 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688123 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 688124 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 688128 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688129 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68812a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68812b mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 688133 mov eax, esp */ eax = esp;
  /* 688135 mov esi, ecx */ esi = ecx;
  /* 688137 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 688139 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 68813c mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 688140 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x688145u); f_6d8480(c); RC_CHECKRET(0x688145u, 0x6d8480u, 0x688145u); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 688145 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688147 je 0x688154 */ if (zf) { goto L_688154; }
  /* 688149 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68814b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68814c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68814d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68814e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688151 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688120u); RC_RETCHK(esi, 0x688120u); RC_RETCHK(edi, 0x688120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_688154:
  /* 688154 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 688157 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688159 je 0x6881b6 */ if (zf) { goto L_6881b6; }
  /* 68815b mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 68815e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688160 je 0x6881b6 */ if (zf) { goto L_6881b6; }
  /* 688162 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 688164 push 0x14a */ { uint32_t v = 0x14au; esp -= 4; ST32(esp, v); }
  /* 688169 mov ecx, eax */ ecx = eax;
  /* 68816b call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68816eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68816e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688170 je 0x6881b6 */ if (zf) { goto L_6881b6; }
  /* 688172 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 688175 mov edi, dword ptr [eax + 0x10] */ edi = LD32((uint32_t)(eax + 0x10u));
  /* 688178 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68817c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68817d mov ecx, esi */ ecx = esi;
  /* 68817f call 0x687f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16751)) { c->esp -= 4; ST32(c->esp, 0x688184u); f_687f90(c); RC_CHECKRET(0x688184u, 0x687f90u, 0x688184u); } else rc_native(c, 0x687f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688184 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 688186 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688187 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 68818b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68818c mov ecx, edi */ ecx = edi;
  /* 68818e call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688191u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688191 mov ecx, eax */ ecx = eax;
  /* 688193 call 0x48ab60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3729)) { c->esp -= 4; ST32(c->esp, 0x688198u); fi_48ab60(c); RC_CHECKRET(0x688198u, 0x48ab60u, 0x688198u); } else rc_native(c, 0x48ab60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688198 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68819a je 0x6881b6 */ if (zf) { goto L_6881b6; }
  /* 68819c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68819d mov eax, esp */ eax = esp;
  /* 68819f mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 6881a1 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 6881a4 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6881a8 call 0x688120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(16763)) { c->esp -= 4; ST32(c->esp, 0x6881adu); f_688120(c); RC_CHECKRET(0x6881adu, 0x688120u, 0x6881adu); } else rc_native(c, 0x688120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6881ad pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6881ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6881af pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6881b0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6881b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688120u); RC_RETCHK(esi, 0x688120u); RC_RETCHK(edi, 0x688120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6881b6:
  /* 6881b6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6881b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6881b8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6881ba pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6881bb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6881be ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688120u); RC_RETCHK(esi, 0x688120u); RC_RETCHK(edi, 0x688120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6881d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16764);
  /* 6881d0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6881d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6881d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6881d6 call 0x542740 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9036)) { c->esp -= 4; ST32(c->esp, 0x6881dbu); f_542740(c); RC_CHECKRET(0x6881dbu, 0x542740u, 0x6881dbu); } else rc_native(c, 0x542740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6881db push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6881dd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6881e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6881e3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6881e4 mov dword ptr [esp + 0x1c], 0x37 */ ST32((uint32_t)(esp + 0x1cu), 0x37u);
  /* 6881ec call 0x531b30 */ SYNC_OUT_SEL(c->esp = esp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8741)) { c->esp -= 4; ST32(c->esp, 0x6881f1u); f_531b30(c); RC_CHECKRET(0x6881f1u, 0x531b30u, 0x6881f1u); } else rc_native(c, 0x531b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6881f1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6881f4 mov esi, eax */ esi = eax;
  /* 6881f6 call 0x537530 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8859)) { c->esp -= 4; ST32(c->esp, 0x6881fbu); f_537530(c); RC_CHECKRET(0x6881fbu, 0x537530u, 0x6881fbu); } else rc_native(c, 0x537530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6881fb mov eax, esi */ eax = esi;
  /* 6881fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6881fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6881d0u); RC_RETCHK(esi, 0x6881d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16765);
  /* 688200 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688203 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688204 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 688208 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x68820du); fi_50db50(c); RC_CHECKRET(0x68820du, 0x50db50u, 0x68820du); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68820d lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 688211 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688212 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 688216 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x68821bu); fi_4201c0(c); RC_CHECKRET(0x68821bu, 0x4201c0u, 0x68821bu); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68821b mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 68821f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688220 call 0x542740 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9036)) { c->esp -= 4; ST32(c->esp, 0x688225u); f_542740(c); RC_CHECKRET(0x688225u, 0x542740u, 0x688225u); } else rc_native(c, 0x542740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 688225 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688227 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 68822b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68822d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68822e mov dword ptr [esp + 0x18], 0x37 */ ST32((uint32_t)(esp + 0x18u), 0x37u);
  /* 688236 call 0x531b30 */ SYNC_OUT_SEL(c->esp = esp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8741)) { c->esp -= 4; ST32(c->esp, 0x68823bu); f_531b30(c); RC_CHECKRET(0x68823bu, 0x531b30u, 0x68823bu); } else rc_native(c, 0x531b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68823b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68823e mov esi, eax */ esi = eax;
  /* 688240 call 0x537530 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8859)) { c->esp -= 4; ST32(c->esp, 0x688245u); f_537530(c); RC_CHECKRET(0x688245u, 0x537530u, 0x688245u); } else rc_native(c, 0x537530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688245 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688247 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68824a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68824b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68824e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x688200u); RC_RETCHK(esi, 0x688200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16766);
  /* 688250 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 688254 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688255 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688256 mov esi, ecx */ esi = ecx;
  /* 688258 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68825du); fi_6bd970(c); RC_CHECKRET(0x68825du, 0x6bd970u, 0x68825du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68825d mov dword ptr [esi], 0x873be0 */ ST32((uint32_t)(esi), 0x873be0u);
  /* 688263 mov eax, esi */ eax = esi;
  /* 688265 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688266 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x688250u); RC_RETCHK(ebx, 0x688250u); RC_RETCHK(ebp, 0x688250u); RC_RETCHK(esi, 0x688250u); RC_RETCHK(edi, 0x688250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_688270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16767);
  /* 688270 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_688280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16768);
  /* 688280 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_688290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16769);
  /* 688290 mov eax, 0x14b */ eax = 0x14bu;
  /* 688295 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688290u); RC_RETCHK(edx, 0x688290u); RC_RETCHK(ebx, 0x688290u); RC_RETCHK(ebp, 0x688290u); RC_RETCHK(esi, 0x688290u); RC_RETCHK(edi, 0x688290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6882a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16770);
  /* 6882a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6882a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6882a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6882a6 mov esi, ecx */ esi = ecx;
  /* 6882a8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6882adu); fi_6bd970(c); RC_CHECKRET(0x6882adu, 0x6bd970u, 0x6882adu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6882ad mov dword ptr [esi], 0x873c20 */ ST32((uint32_t)(esi), 0x873c20u);
  /* 6882b3 mov eax, esi */ eax = esi;
  /* 6882b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6882b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6882a0u); RC_RETCHK(ebx, 0x6882a0u); RC_RETCHK(ebp, 0x6882a0u); RC_RETCHK(esi, 0x6882a0u); RC_RETCHK(edi, 0x6882a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6882c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16771);
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6882d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16772);
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6882e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16773);
  /* 6882e0 mov eax, 0x148 */ eax = 0x148u;
  /* 6882e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6882e0u); RC_RETCHK(edx, 0x6882e0u); RC_RETCHK(ebx, 0x6882e0u); RC_RETCHK(ebp, 0x6882e0u); RC_RETCHK(esi, 0x6882e0u); RC_RETCHK(edi, 0x6882e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6882f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16774);
  /* 6882f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6882f2 push 0x83ddbd */ { uint32_t v = 0x83ddbdu; esp -= 4; ST32(esp, v); }
  /* 6882f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6882fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6882fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 688305 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688306 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688307 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688308 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 68830c mov esi, ecx */ esi = ecx;
  /* 68830e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68830f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 688313 call 0x6bd9c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18401)) { c->esp -= 4; ST32(c->esp, 0x688318u); fi_6bd9c0(c); RC_CHECKRET(0x688318u, 0x6bd9c0u, 0x688318u); } else rc_native(c, 0x6bd9c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 688318 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688319 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 68831c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 688324 mov dword ptr [esi], 0x879550 */ ST32((uint32_t)(esi), 0x879550u);
  /* 68832a call 0x41ffc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(655)) { c->esp -= 4; ST32(c->esp, 0x68832fu); f_41ffc0(c); RC_CHECKRET(0x68832fu, 0x41ffc0u, 0x68832fu); } else rc_native(c, 0x41ffc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68832f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 688333 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 688334 mov eax, esi */ eax = esi;
  /* 688336 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688337 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68833e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688341 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6882f0u); RC_RETCHK(ebx, 0x6882f0u); RC_RETCHK(ebp, 0x6882f0u); RC_RETCHK(esi, 0x6882f0u); RC_RETCHK(edi, 0x6882f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_688350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16775);
  /* 688350 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688351 mov esi, ecx */ esi = ecx;
  /* 688353 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 688356 call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x68835bu); f_41ffe0(c); RC_CHECKRET(0x68835bu, 0x41ffe0u, 0x68835bu); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 68835b mov ecx, esi */ ecx = esi;
  /* 68835d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68835e jmp 0x6bd9e0 */ goto L_6bd9e0;
L_6bd9e0:
  /* 6bd9e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x688350u); RC_RETCHK(edx, 0x688350u); RC_RETCHK(ebx, 0x688350u); RC_RETCHK(ebp, 0x688350u); RC_RETCHK(edi, 0x688350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_688370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16776);
  /* 688370 mov eax, 0x14a */ eax = 0x14au;
  /* 688375 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688370u); RC_RETCHK(edx, 0x688370u); RC_RETCHK(ebx, 0x688370u); RC_RETCHK(ebp, 0x688370u); RC_RETCHK(esi, 0x688370u); RC_RETCHK(edi, 0x688370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16777);
  /* 688380 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 688382 push 0x83ddcf */ { uint32_t v = 0x83ddcfu; esp -= 4; ST32(esp, v); }
  /* 688387 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68838d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68838e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 688395 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688396 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688397 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688398 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 68839c mov esi, ecx */ esi = ecx;
  /* 68839e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68839f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 6883a3 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6883a8u); fi_6bd970(c); RC_CHECKRET(0x6883a8u, 0x6bd970u, 0x6883a8u); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6883a8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6883a9 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6883ac mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6883b4 mov dword ptr [esi], 0x879598 */ ST32((uint32_t)(esi), 0x879598u);
  /* 6883ba call 0x41ffc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(655)) { c->esp -= 4; ST32(c->esp, 0x6883bfu); f_41ffc0(c); RC_CHECKRET(0x6883bfu, 0x41ffc0u, 0x6883bfu); } else rc_native(c, 0x41ffc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6883bf mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6883c3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6883c4 mov eax, esi */ eax = esi;
  /* 6883c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6883c7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6883ce add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6883d1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x688380u); RC_RETCHK(ebx, 0x688380u); RC_RETCHK(ebp, 0x688380u); RC_RETCHK(esi, 0x688380u); RC_RETCHK(edi, 0x688380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6883e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16778);
  /* 6883e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6883e1 mov esi, ecx */ esi = ecx;
  /* 6883e3 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6883e6 call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x6883ebu); f_41ffe0(c); RC_CHECKRET(0x6883ebu, 0x41ffe0u, 0x6883ebu); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 6883eb mov ecx, esi */ ecx = esi;
  /* 6883ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6883ee jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_688400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16779);
  /* 688400 mov eax, 0x149 */ eax = 0x149u;
  /* 688405 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688400u); RC_RETCHK(edx, 0x688400u); RC_RETCHK(ebx, 0x688400u); RC_RETCHK(ebp, 0x688400u); RC_RETCHK(esi, 0x688400u); RC_RETCHK(edi, 0x688400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16780);
  /* 688410 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 688412 push 0x83dde1 */ { uint32_t v = 0x83dde1u; esp -= 4; ST32(esp, v); }
  /* 688417 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68841d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68841e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 688425 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688426 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688427 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688428 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 68842c mov esi, ecx */ esi = ecx;
  /* 68842e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68842f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 688433 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x688438u); fi_6bd970(c); RC_CHECKRET(0x688438u, 0x6bd970u, 0x688438u); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 688438 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688439 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 68843c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 688444 mov dword ptr [esi], 0x8795e0 */ ST32((uint32_t)(esi), 0x8795e0u);
  /* 68844a call 0x41ffc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(655)) { c->esp -= 4; ST32(c->esp, 0x68844fu); f_41ffc0(c); RC_CHECKRET(0x68844fu, 0x41ffc0u, 0x68844fu); } else rc_native(c, 0x41ffc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68844f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 688453 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 688454 mov eax, esi */ eax = esi;
  /* 688456 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688457 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68845e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688461 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x688410u); RC_RETCHK(ebx, 0x688410u); RC_RETCHK(ebp, 0x688410u); RC_RETCHK(esi, 0x688410u); RC_RETCHK(edi, 0x688410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_688470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16781);
  /* 688470 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688471 mov esi, ecx */ esi = ecx;
  /* 688473 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 688476 call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x68847bu); f_41ffe0(c); RC_CHECKRET(0x68847bu, 0x41ffe0u, 0x68847bu); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 68847b mov ecx, esi */ ecx = esi;
  /* 68847d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68847e jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_688490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16782);
  /* 688490 mov eax, 0x14c */ eax = 0x14cu;
  /* 688495 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688490u); RC_RETCHK(edx, 0x688490u); RC_RETCHK(ebx, 0x688490u); RC_RETCHK(ebp, 0x688490u); RC_RETCHK(esi, 0x688490u); RC_RETCHK(edi, 0x688490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6884a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16783);
  /* 6884a0 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 6884a3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6884a5 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6884a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6884aa je 0x6884ee */ if (zf) { goto L_6884ee; }
  /* 6884ac test byte ptr [eax + 0x10], 1 */ { uint32_t A = (uint32_t)(eax + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6884b0 je 0x6884ee */ if (zf) { goto L_6884ee; }
  /* 6884b2 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6884b5 je 0x6884bc */ if (zf) { goto L_6884bc; }
  /* 6884b7 cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6884ba jne 0x6884ee */ if (!zf) { goto L_6884ee; }
L_6884bc:
  /* 6884bc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6884be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6884c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6884c2 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6884c6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6884cbu); f_547a00(c); RC_CHECKRET(0x6884cbu, 0x547a00u, 0x6884cbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6884cb mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6884cf mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6884d3 mov dword ptr [eax], 1 */ ST32((uint32_t)(eax), 0x1u);
  /* 6884d9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6884dc mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 6884e3 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 6884ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6884eb ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6884a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6884ee:
  /* 6884ee mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6884f2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6884f3 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6884f7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6884f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6884f9 call 0x6d34f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18879)) { c->esp -= 4; ST32(c->esp, 0x6884feu); f_6d34f0(c); RC_CHECKRET(0x6884feu, 0x6d34f0u, 0x6884feu); } else rc_native(c, 0x6d34f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6884fe mov eax, esi */ eax = esi;
  /* 688500 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688501 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6884a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16784);
  /* 688510 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 688512 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688513 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 688517 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688518 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68851bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68851b mov eax, esi */ eax = esi;
  /* 68851d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68851e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x688510u); RC_RETCHK(ebp, 0x688510u); RC_RETCHK(esi, 0x688510u); RC_RETCHK(edi, 0x688510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_688530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16785);
  /* 688530 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688533 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688534 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688535 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688537 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688539 mov esi, ecx */ esi = ecx;
  /* 68853b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68853d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 688541 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x688546u); f_547a00(c); RC_CHECKRET(0x688546u, 0x547a00u, 0x688546u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 688546 mov ecx, esi */ ecx = esi;
  /* 688548 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x68854du); fi_6bd4c0(c); RC_CHECKRET(0x68854du, 0x6bd4c0u, 0x68854du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68854d mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 688550 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 688551 je 0x688571 */ if (zf) { goto L_688571; }
  /* 688553 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 688554 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 688558 je 0x688569 */ if (zf) { goto L_688569; }
  /* 68855a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68855b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 68855f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688560 mov ecx, esi */ ecx = esi;
  /* 688562 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x688567u); f_6bd600(c); RC_CHECKRET(0x688567u, 0x6bd600u, 0x688567u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688567 jmp 0x688584 */ goto L_688584;
L_688569:
  /* 688569 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 68856b lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 68856f jmp 0x68857b */ goto L_68857b;
L_688571:
  /* 688571 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 688575 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 688577 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
L_68857b:
  /* 68857b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68857d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68857e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68857f mov ecx, esi */ ecx = esi;
  /* 688581 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688584u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_688584:
  /* 688584 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 688587 mov edi, dword ptr [eax + 8] */ edi = LD32((uint32_t)(eax + 0x8u));
  /* 68858a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68858c mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 688590 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 688593 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 688595 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 688598 mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 68859b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68859c mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 68859f mov eax, ecx */ eax = ecx;
  /* 6885a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6885a2 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6885a5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x688530u); RC_RETCHK(edi, 0x688530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6885b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16786);
  /* 6885b0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6885b3 mov edx, dword ptr [0x96c0e4] */ edx = LD32((uint32_t)(0x96c0e4u));
  /* 6885b9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6885ba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6885bb mov eax, esp */ eax = esp;
  /* 6885bd mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6885c1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6885c3 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6885c6 call 0x6cdd40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18767)) { c->esp -= 4; ST32(c->esp, 0x6885cbu); f_6cdd40(c); RC_CHECKRET(0x6885cbu, 0x6cdd40u, 0x6885cbu); } else rc_native(c, 0x6cdd40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6885cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6885cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6885ce push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6885d0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6885d4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6885d9u); f_547a00(c); RC_CHECKRET(0x6885d9u, 0x547a00u, 0x6885d9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6885d9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6885dd call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6885e2u); fi_50db50(c); RC_CHECKRET(0x6885e2u, 0x50db50u, 0x6885e2u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6885e2 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 6885e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6885e5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6885e9 mov eax, esp */ eax = esp;
  /* 6885eb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6885ed lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6885f1 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6885f5 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x6885fau); fi_4201e0(c); RC_CHECKRET(0x6885fau, 0x4201e0u, 0x6885fau); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6885fa mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6885fe mov ecx, esi */ ecx = esi;
  /* 688600 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x688605u); fi_50db50(c); RC_CHECKRET(0x688605u, 0x50db50u, 0x688605u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688605 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 688609 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68860a mov ecx, esi */ ecx = esi;
  /* 68860c call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x688611u); fi_4201c0(c); RC_CHECKRET(0x688611u, 0x4201c0u, 0x688611u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 688611 mov eax, esi */ eax = esi;
  /* 688613 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688614 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688617 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6885b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16787);
  /* 688620 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688623 mov edx, dword ptr [0x96c104] */ edx = LD32((uint32_t)(0x96c104u));
  /* 688629 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68862b lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 68862f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688630 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688631 mov eax, esp */ eax = esp;
  /* 688633 mov dword ptr [esp + 0xc], 1 */ ST32((uint32_t)(esp + 0xcu), 0x1u);
  /* 68863b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68863d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 688640 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 688644 call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x688649u); f_6cdf50(c); RC_CHECKRET(0x688649u, 0x6cdf50u, 0x688649u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 688649 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68864c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x688620u); RC_RETCHK(esi, 0x688620u); RC_RETCHK(edi, 0x688620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16788);
  /* 688650 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 688654 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 688658 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68865b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68865c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68865d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 688661 mov esi, ecx */ esi = ecx;
  /* 688663 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 688667 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688668 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 68866c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68866d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68866e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68866f mov ecx, esi */ ecx = esi;
  /* 688671 call 0x6ce4f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18786)) { c->esp -= 4; ST32(c->esp, 0x688676u); f_6ce4f0(c); RC_CHECKRET(0x688676u, 0x6ce4f0u, 0x688676u); } else rc_native(c, 0x6ce4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 688676 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 688678 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 68867c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68867d mov ecx, esi */ ecx = esi;
  /* 68867f call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688682u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688682 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 688685 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688687 je 0x68868f */ if (zf) { goto L_68868f; }
  /* 688689 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68868a call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x68868fu); fi_4201c0(c); RC_CHECKRET(0x68868fu, 0x4201c0u, 0x68868fu); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_68868f:
  /* 68868f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 688691 mov ecx, esi */ ecx = esi;
  /* 688693 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688696u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688696 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 688699 mov dword ptr [esi + 0x40], 1 */ ST32((uint32_t)(esi + 0x40u), 0x1u);
  /* 6886a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6886a1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6886a4 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x688650u); RC_RETCHK(esi, 0x688650u); RC_RETCHK(edi, 0x688650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6886b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16789);
  /* 6886b0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6886b2 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6886b5 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 6886b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6886b9 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6886bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6886be call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6886c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6886c1 mov ecx, eax */ ecx = eax;
  /* 6886c3 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x6886c8u); fi_501e80(c); RC_CHECKRET(0x6886c8u, 0x501e80u, 0x6886c8u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6886c8 lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 6886cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6886cc mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6886d0 call 0x6d7020 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18919)) { c->esp -= 4; ST32(c->esp, 0x6886d5u); f_6d7020(c); RC_CHECKRET(0x6886d5u, 0x6d7020u, 0x6886d5u); } else rc_native(c, 0x6d7020u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6886d5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6886d8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6886b0u); RC_RETCHK(ebp, 0x6886b0u); RC_RETCHK(esi, 0x6886b0u); RC_RETCHK(edi, 0x6886b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6886e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16790);
  /* 6886e0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6886e3 mov edx, dword ptr [0x96c168] */ edx = LD32((uint32_t)(0x96c168u));
  /* 6886e9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6886ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6886eb mov eax, esp */ eax = esp;
  /* 6886ed mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6886f1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6886f3 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6886f6 call 0x6cdd40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18767)) { c->esp -= 4; ST32(c->esp, 0x6886fbu); f_6cdd40(c); RC_CHECKRET(0x6886fbu, 0x6cdd40u, 0x6886fbu); } else rc_native(c, 0x6cdd40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6886fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6886fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6886fe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688700 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 688704 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x688709u); f_547a00(c); RC_CHECKRET(0x688709u, 0x547a00u, 0x688709u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 688709 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68870d call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x688712u); fi_50db50(c); RC_CHECKRET(0x688712u, 0x50db50u, 0x688712u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688712 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 688714 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688715 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 688719 mov eax, esp */ eax = esp;
  /* 68871b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68871d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 688721 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 688725 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x68872au); fi_4201e0(c); RC_CHECKRET(0x68872au, 0x4201e0u, 0x68872au); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68872a mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 68872e mov ecx, esi */ ecx = esi;
  /* 688730 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x688735u); fi_50db50(c); RC_CHECKRET(0x688735u, 0x50db50u, 0x688735u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688735 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 688739 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68873a mov ecx, esi */ ecx = esi;
  /* 68873c call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x688741u); fi_4201c0(c); RC_CHECKRET(0x688741u, 0x4201c0u, 0x688741u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 688741 mov eax, esi */ eax = esi;
  /* 688743 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688744 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688747 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6886e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16791);
  /* 688750 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x688750u); RC_RETCHK(ecx, 0x688750u); RC_RETCHK(edx, 0x688750u); RC_RETCHK(ebx, 0x688750u); RC_RETCHK(ebp, 0x688750u); RC_RETCHK(esi, 0x688750u); RC_RETCHK(edi, 0x688750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16792);
  /* 688760 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 688762 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688765 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 688768 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688769 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 68876d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68876e call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688771u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688771 mov ecx, eax */ ecx = eax;
  /* 688773 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x688778u); fi_501e80(c); RC_CHECKRET(0x688778u, 0x501e80u, 0x688778u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 688778 lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 68877b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68877c mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 688780 call 0x6d7020 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18919)) { c->esp -= 4; ST32(c->esp, 0x688785u); f_6d7020(c); RC_CHECKRET(0x688785u, 0x6d7020u, 0x688785u); } else rc_native(c, 0x6d7020u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688785 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688788 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688760u); RC_RETCHK(ebp, 0x688760u); RC_RETCHK(esi, 0x688760u); RC_RETCHK(edi, 0x688760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16793);
  /* 688790 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688793 mov edx, dword ptr [0x96c380] */ edx = LD32((uint32_t)(0x96c380u));
  /* 688799 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68879a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68879b mov eax, esp */ eax = esp;
  /* 68879d mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6887a1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6887a3 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6887a6 call 0x6cdd40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18767)) { c->esp -= 4; ST32(c->esp, 0x6887abu); f_6cdd40(c); RC_CHECKRET(0x6887abu, 0x6cdd40u, 0x6887abu); } else rc_native(c, 0x6cdd40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6887ab push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6887ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6887ae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6887b0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6887b4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6887b9u); f_547a00(c); RC_CHECKRET(0x6887b9u, 0x547a00u, 0x6887b9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6887b9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6887bd call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6887c2u); fi_50db50(c); RC_CHECKRET(0x6887c2u, 0x50db50u, 0x6887c2u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6887c2 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 6887c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6887c5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6887c9 mov eax, esp */ eax = esp;
  /* 6887cb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6887cd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6887d1 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6887d5 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x6887dau); fi_4201e0(c); RC_CHECKRET(0x6887dau, 0x4201e0u, 0x6887dau); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6887da mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6887de mov ecx, esi */ ecx = esi;
  /* 6887e0 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6887e5u); fi_50db50(c); RC_CHECKRET(0x6887e5u, 0x50db50u, 0x6887e5u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6887e5 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6887e9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6887ea mov ecx, esi */ ecx = esi;
  /* 6887ec call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x6887f1u); fi_4201c0(c); RC_CHECKRET(0x6887f1u, 0x4201c0u, 0x6887f1u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6887f1 mov eax, esi */ eax = esi;
  /* 6887f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6887f4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6887f7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x688790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16794);
  /* 688800 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 688804 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 688808 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68880b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68880c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68880d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 688811 mov esi, ecx */ esi = ecx;
  /* 688813 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 688817 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688818 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 68881c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68881d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68881e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68881f mov ecx, esi */ ecx = esi;
  /* 688821 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x688826u); f_6ce1d0(c); RC_CHECKRET(0x688826u, 0x6ce1d0u, 0x688826u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688826 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 688828 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 68882c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68882d mov ecx, esi */ ecx = esi;
  /* 68882f call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688832u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688832 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 688835 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688837 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688838 je 0x688840 */ if (zf) { goto L_688840; }
  /* 68883a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68883b call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x688840u); fi_4201c0(c); RC_CHECKRET(0x688840u, 0x4201c0u, 0x688840u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_688840:
  /* 688840 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688843 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x688800u); RC_RETCHK(ebp, 0x688800u); RC_RETCHK(edi, 0x688800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16795);
  /* 688850 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 688852 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688855 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 688858 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688859 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 68885d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68885e call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688861u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688861 mov ecx, eax */ ecx = eax;
  /* 688863 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x688868u); fi_501e80(c); RC_CHECKRET(0x688868u, 0x501e80u, 0x688868u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 688868 lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 68886b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68886c mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 688870 call 0x6d7020 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18919)) { c->esp -= 4; ST32(c->esp, 0x688875u); f_6d7020(c); RC_CHECKRET(0x688875u, 0x6d7020u, 0x688875u); } else rc_native(c, 0x6d7020u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688875 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688878 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688850u); RC_RETCHK(ebp, 0x688850u); RC_RETCHK(esi, 0x688850u); RC_RETCHK(edi, 0x688850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16796);
  /* 688880 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_688890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16797);
  /* 688890 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6888a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16798);
  /* 6888a0 mov eax, 0x173 */ eax = 0x173u;
  /* 6888a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6888a0u); RC_RETCHK(edx, 0x6888a0u); RC_RETCHK(ebx, 0x6888a0u); RC_RETCHK(ebp, 0x6888a0u); RC_RETCHK(esi, 0x6888a0u); RC_RETCHK(edi, 0x6888a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6888b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16799);
  /* 6888b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6888b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6888b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6888b6 mov esi, ecx */ esi = ecx;
  /* 6888b8 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x6888bdu); fi_6bd900(c); RC_CHECKRET(0x6888bdu, 0x6bd900u, 0x6888bdu); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6888bd mov dword ptr [esi], 0x8750b8 */ ST32((uint32_t)(esi), 0x8750b8u);
  /* 6888c3 mov eax, esi */ eax = esi;
  /* 6888c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6888c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6888b0u); RC_RETCHK(ebx, 0x6888b0u); RC_RETCHK(ebp, 0x6888b0u); RC_RETCHK(esi, 0x6888b0u); RC_RETCHK(edi, 0x6888b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6888d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16800);
  /* 6888d0 jmp 0x6bd920 */ goto L_6bd920;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6888d0u); RC_RETCHK(ecx, 0x6888d0u); RC_RETCHK(edx, 0x6888d0u); RC_RETCHK(ebx, 0x6888d0u); RC_RETCHK(ebp, 0x6888d0u); RC_RETCHK(esi, 0x6888d0u); RC_RETCHK(edi, 0x6888d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6888e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16801);
  /* 6888e0 jmp 0x6bd930 */ goto L_6bd930;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6888e0u); RC_RETCHK(ecx, 0x6888e0u); RC_RETCHK(edx, 0x6888e0u); RC_RETCHK(ebx, 0x6888e0u); RC_RETCHK(ebp, 0x6888e0u); RC_RETCHK(esi, 0x6888e0u); RC_RETCHK(edi, 0x6888e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6888f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16802);
  /* 6888f0 mov eax, 0x172 */ eax = 0x172u;
  /* 6888f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6888f0u); RC_RETCHK(edx, 0x6888f0u); RC_RETCHK(ebx, 0x6888f0u); RC_RETCHK(ebp, 0x6888f0u); RC_RETCHK(esi, 0x6888f0u); RC_RETCHK(edi, 0x6888f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16803);
  /* 688900 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 688904 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688905 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688906 mov esi, ecx */ esi = ecx;
  /* 688908 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68890du); fi_6bd970(c); RC_CHECKRET(0x68890du, 0x6bd970u, 0x68890du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68890d mov dword ptr [esi], 0x875108 */ ST32((uint32_t)(esi), 0x875108u);
  /* 688913 mov eax, esi */ eax = esi;
  /* 688915 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688916 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x688900u); RC_RETCHK(ebx, 0x688900u); RC_RETCHK(ebp, 0x688900u); RC_RETCHK(esi, 0x688900u); RC_RETCHK(edi, 0x688900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_688920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16804);
  /* 688920 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_688930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16805);
  /* 688930 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_688940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16806);
  /* 688940 mov eax, 0x16f */ eax = 0x16fu;
  /* 688945 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688940u); RC_RETCHK(edx, 0x688940u); RC_RETCHK(ebx, 0x688940u); RC_RETCHK(ebp, 0x688940u); RC_RETCHK(esi, 0x688940u); RC_RETCHK(edi, 0x688940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16807);
  /* 688950 mov eax, 0x171 */ eax = 0x171u;
  /* 688955 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688950u); RC_RETCHK(edx, 0x688950u); RC_RETCHK(ebx, 0x688950u); RC_RETCHK(ebp, 0x688950u); RC_RETCHK(esi, 0x688950u); RC_RETCHK(edi, 0x688950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16808);
  /* 688960 mov eax, 0x170 */ eax = 0x170u;
  /* 688965 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688960u); RC_RETCHK(edx, 0x688960u); RC_RETCHK(ebx, 0x688960u); RC_RETCHK(ebp, 0x688960u); RC_RETCHK(esi, 0x688960u); RC_RETCHK(edi, 0x688960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16809);
  /* 688970 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 688974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688975 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688976 mov esi, ecx */ esi = ecx;
  /* 688978 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68897du); fi_6bd970(c); RC_CHECKRET(0x68897du, 0x6bd970u, 0x68897du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68897d mov dword ptr [esi], 0x875148 */ ST32((uint32_t)(esi), 0x875148u);
  /* 688983 mov eax, esi */ eax = esi;
  /* 688985 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688986 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x688970u); RC_RETCHK(ebx, 0x688970u); RC_RETCHK(ebp, 0x688970u); RC_RETCHK(esi, 0x688970u); RC_RETCHK(edi, 0x688970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_688990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16810);
  /* 688990 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6889a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16811);
  /* 6889a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6889b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16812);
  /* 6889b0 mov eax, 0x175 */ eax = 0x175u;
  /* 6889b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6889b0u); RC_RETCHK(edx, 0x6889b0u); RC_RETCHK(ebx, 0x6889b0u); RC_RETCHK(ebp, 0x6889b0u); RC_RETCHK(esi, 0x6889b0u); RC_RETCHK(edi, 0x6889b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6889c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16813);
  /* 6889c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6889c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6889c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6889c6 mov esi, ecx */ esi = ecx;
  /* 6889c8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6889cdu); fi_6bd970(c); RC_CHECKRET(0x6889cdu, 0x6bd970u, 0x6889cdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6889cd mov dword ptr [esi], 0x875188 */ ST32((uint32_t)(esi), 0x875188u);
  /* 6889d3 mov eax, esi */ eax = esi;
  /* 6889d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6889d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6889c0u); RC_RETCHK(ebx, 0x6889c0u); RC_RETCHK(ebp, 0x6889c0u); RC_RETCHK(esi, 0x6889c0u); RC_RETCHK(edi, 0x6889c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6889e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16814);
  /* 6889e0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6889f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16815);
  /* 6889f0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_688a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16816);
  /* 688a00 mov eax, 0x174 */ eax = 0x174u;
  /* 688a05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688a00u); RC_RETCHK(edx, 0x688a00u); RC_RETCHK(ebx, 0x688a00u); RC_RETCHK(ebp, 0x688a00u); RC_RETCHK(esi, 0x688a00u); RC_RETCHK(edi, 0x688a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16817);
  /* 688a10 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 688a14 mov eax, dword ptr [eax + 0x30] */ eax = LD32((uint32_t)(eax + 0x30u));
  /* 688a17 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688a19 je 0x688a22 */ if (zf) { goto L_688a22; }
  /* 688a1b mov byte ptr [eax + 0xd8], 1 */ ST8((uint32_t)(eax + 0xd8u), 0x1u);
L_688a22:
  /* 688a22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688a10u); RC_RETCHK(edx, 0x688a10u); RC_RETCHK(ebx, 0x688a10u); RC_RETCHK(ebp, 0x688a10u); RC_RETCHK(esi, 0x688a10u); RC_RETCHK(edi, 0x688a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16818);
  /* 688a30 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 688a34 mov eax, dword ptr [eax + 0x30] */ eax = LD32((uint32_t)(eax + 0x30u));
  /* 688a37 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688a39 je 0x688a42 */ if (zf) { goto L_688a42; }
  /* 688a3b mov byte ptr [eax + 0xd8], 0 */ ST8((uint32_t)(eax + 0xd8u), 0x0u);
L_688a42:
  /* 688a42 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x688a30u); RC_RETCHK(edx, 0x688a30u); RC_RETCHK(ebx, 0x688a30u); RC_RETCHK(ebp, 0x688a30u); RC_RETCHK(esi, 0x688a30u); RC_RETCHK(edi, 0x688a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16819);
  /* 688a50 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 688a54 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688a56 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 688a59 mov byte ptr [ecx + 0x24], al */ ST8((uint32_t)(ecx + 0x24u), (eax & 0xffu));
  /* 688a5c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x688a50u); RC_RETCHK(edx, 0x688a50u); RC_RETCHK(ebx, 0x688a50u); RC_RETCHK(ebp, 0x688a50u); RC_RETCHK(esi, 0x688a50u); RC_RETCHK(edi, 0x688a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16820);
  /* 688a60 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 688a64 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688a66 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 688a69 mov byte ptr [ecx + 0x25], al */ ST8((uint32_t)(ecx + 0x25u), (eax & 0xffu));
  /* 688a6c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x688a60u); RC_RETCHK(edx, 0x688a60u); RC_RETCHK(ebx, 0x688a60u); RC_RETCHK(ebp, 0x688a60u); RC_RETCHK(esi, 0x688a60u); RC_RETCHK(edi, 0x688a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16821);
  /* 688a70 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 688a74 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688a76 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 688a79 mov byte ptr [ecx + 0x26], al */ ST8((uint32_t)(ecx + 0x26u), (eax & 0xffu));
  /* 688a7c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x688a70u); RC_RETCHK(edx, 0x688a70u); RC_RETCHK(ebx, 0x688a70u); RC_RETCHK(ebp, 0x688a70u); RC_RETCHK(esi, 0x688a70u); RC_RETCHK(edi, 0x688a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688a80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16822);
  /* 688a80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688a81 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 688a82 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 688a83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688a84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688a85 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688a87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688a89 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688a8b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 688a8f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x688a94u); f_547a00(c); RC_CHECKRET(0x688a94u, 0x547a00u, 0x688a94u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x688a8fu); }
  /* 688a94 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 688a98 mov cl, byte ptr [eax + 0x24] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x24u))) & 0xffu) << 0);
  /* 688a9b mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 688a9f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 688aa1 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688aa3 mov edi, 3 */ edi = 0x3u;
  /* 688aa8 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 688aad je 0x688afb */ if (zf) { goto L_688afb; }
  /* 688aaf mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 688ab3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688ab5 je 0x688afb */ if (zf) { goto L_688afb; }
  /* 688ab7 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 688aba shr edx, 9 */ { uint32_t a = edx, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 688abd test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688ac0 je 0x688afb */ if (zf) { goto L_688afb; }
  /* 688ac2 call 0x4bde00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5457)) { c->esp -= 4; ST32(c->esp, 0x688ac7u); fi_4bde00(c); RC_CHECKRET(0x688ac7u, 0x4bde00u, 0x688ac7u); } else rc_native(c, 0x4bde00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x688ac2u); }
  /* 688ac7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688ac9 jne 0x688afb */ if (!zf) { goto L_688afb; }
  /* 688acb mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 688ad0 fld dword ptr [eax + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 688ad6 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 688ada fsub dword ptr [ecx + 0x180] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x180u));
  /* 688ae0 fcomp dword ptr [0x937ef0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x937ef0u))); ;
  /* 688ae6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 688ae8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688aeb jne 0x688afb */ if (!zf) { goto L_688afb; }
  /* 688aed mov ecx, dword ptr [0x96c184] */ ecx = LD32((uint32_t)(0x96c184u));
  /* 688af3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 688af5 mov edx, ebp */ edx = ebp;
  /* 688af7 mov edi, eax */ edi = eax;
  /* 688af9 mov ebx, ecx */ ebx = ecx;
L_688afb:
  /* 688afb mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 688aff mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 688b01 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 688b04 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 688b05 mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 688b08 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688b09 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 688b0c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 688b0d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 688b0e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688b0f ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x688a80u); RC_RETCHK(ebp, 0x688a80u); RC_RETCHK(esi, 0x688a80u); RC_RETCHK(edi, 0x688a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_688b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16823);
  /* 688b20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688b21 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 688b22 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 688b23 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688b24 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688b25 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688b27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688b29 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688b2b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 688b2f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x688b34u); f_547a00(c); RC_CHECKRET(0x688b34u, 0x547a00u, 0x688b34u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 688b34 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 688b38 mov cl, byte ptr [eax + 0x1d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1du))) & 0xffu) << 0);
  /* 688b3b mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 688b3f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 688b41 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688b43 mov edi, 3 */ edi = 0x3u;
  /* 688b48 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 688b4d je 0x688bbd */ if (zf) { goto L_688bbd; }
  /* 688b4f mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 688b53 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688b55 je 0x688bbd */ if (zf) { goto L_688bbd; }
  /* 688b57 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 688b5b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 688b5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688b5e call dword ptr [edx + 0xe0] */ { uint32_t t = LD32((uint32_t)(edx + 0xe0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688b64u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688b64 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688b66 je 0x688bbd */ if (zf) { goto L_688bbd; }
  /* 688b68 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 688b6c mov eax, dword ptr [ecx + 0x88] */ eax = LD32((uint32_t)(ecx + 0x88u));
  /* 688b72 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688b74 je 0x688ba8 */ if (zf) { goto L_688ba8; }
  /* 688b76 mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 688b79 mov edi, 1 */ edi = 0x1u;
  /* 688b7e cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688b80 je 0x688ba8 */ if (zf) { goto L_688ba8; }
  /* 688b82 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_688b84:
  /* 688b84 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688b86 jne 0x688ba8 */ if (!zf) { goto L_688ba8; }
  /* 688b88 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 688b8c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 688b8e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688b8f call dword ptr [edx + 0xcc] */ { uint32_t t = LD32((uint32_t)(edx + 0xccu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688b95u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688b95 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 688b98 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688b9a je 0x688ba2 */ if (zf) { goto L_688ba2; }
  /* 688b9c cmp dword ptr [eax + 0x3c], edi */ { uint32_t A = (uint32_t)(eax + 0x3cu); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688b9f sete bl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
L_688ba2:
  /* 688ba2 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 688ba3 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688ba6 jl 0x688b84 */ if ((sf!=of)) { BARRIER; goto L_688b84; }
L_688ba8:
  /* 688ba8 mov ecx, dword ptr [0x96c3a4] */ ecx = LD32((uint32_t)(0x96c3a4u));
  /* 688bae xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 688bb0 mov edx, 0x4b */ edx = 0x4bu;
  /* 688bb5 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 688bb7 mov edi, eax */ edi = eax;
  /* 688bb9 mov ebx, ecx */ ebx = ecx;
  /* 688bbb mov ebp, edx */ ebp = edx;
L_688bbd:
  /* 688bbd mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 688bc1 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 688bc3 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 688bc6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 688bc7 mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 688bca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688bcb mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 688bce pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 688bcf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 688bd0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688bd1 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x688b20u); RC_RETCHK(ebp, 0x688b20u); RC_RETCHK(esi, 0x688b20u); RC_RETCHK(edi, 0x688b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16824);
  /* 688be0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688be1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 688be2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 688be3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688be4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688be5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688be7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688be9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688beb lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 688bef call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x688bf4u); f_547a00(c); RC_CHECKRET(0x688bf4u, 0x547a00u, 0x688bf4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 688bf4 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 688bf8 mov cl, byte ptr [eax + 0x1e] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1eu))) & 0xffu) << 0);
  /* 688bfb mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 688bff xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 688c01 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688c03 mov edi, 3 */ edi = 0x3u;
  /* 688c08 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 688c0d je 0x688c36 */ if (zf) { goto L_688c36; }
  /* 688c0f mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 688c13 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688c15 je 0x688c36 */ if (zf) { goto L_688c36; }
  /* 688c17 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 688c1b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 688c1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688c1e call dword ptr [edx + 0xe4] */ { uint32_t t = LD32((uint32_t)(edx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688c24u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688c24 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688c26 je 0x688c36 */ if (zf) { goto L_688c36; }
  /* 688c28 mov ecx, dword ptr [0x96c388] */ ecx = LD32((uint32_t)(0x96c388u));
  /* 688c2e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 688c30 mov edx, ebp */ edx = ebp;
  /* 688c32 mov edi, eax */ edi = eax;
  /* 688c34 mov ebx, ecx */ ebx = ecx;
L_688c36:
  /* 688c36 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 688c3a mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 688c3c mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 688c3f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 688c40 mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 688c43 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688c44 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 688c47 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 688c48 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 688c49 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688c4a ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x688be0u); RC_RETCHK(ebp, 0x688be0u); RC_RETCHK(esi, 0x688be0u); RC_RETCHK(edi, 0x688be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16825);
  /* 688c50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688c51 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 688c52 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 688c53 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688c54 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 688c55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688c57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688c59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688c5b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 688c5f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x688c64u); f_547a00(c); RC_CHECKRET(0x688c64u, 0x547a00u, 0x688c64u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 688c64 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 688c68 mov cl, byte ptr [eax + 0x26] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x26u))) & 0xffu) << 0);
  /* 688c6b mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 688c6f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 688c71 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688c73 mov edi, 3 */ edi = 0x3u;
  /* 688c78 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 688c7d je 0x688cb4 */ if (zf) { goto L_688cb4; }
  /* 688c7f mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 688c83 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 688c85 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688c8bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688c8b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688c8d je 0x688cb4 */ if (zf) { goto L_688cb4; }
  /* 688c8f mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 688c93 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 688c95 call dword ptr [eax + 0x118] */ { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688c9bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688c9b mov ecx, eax */ ecx = eax;
  /* 688c9d call 0x4c8b90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5985)) { c->esp -= 4; ST32(c->esp, 0x688ca2u); f_4c8b90(c); RC_CHECKRET(0x688ca2u, 0x4c8b90u, 0x688ca2u); } else rc_native(c, 0x4c8b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688ca2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688ca4 je 0x688cb4 */ if (zf) { goto L_688cb4; }
  /* 688ca6 mov ecx, dword ptr [0x96bfc4] */ ecx = LD32((uint32_t)(0x96bfc4u));
  /* 688cac xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 688cae mov edx, ebp */ edx = ebp;
  /* 688cb0 mov edi, eax */ edi = eax;
  /* 688cb2 mov ebx, ecx */ ebx = ecx;
L_688cb4:
  /* 688cb4 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 688cb8 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 688cba mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 688cbd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 688cbe mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 688cc1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688cc2 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 688cc5 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 688cc6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 688cc7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688cc8 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x688c50u); RC_RETCHK(ebp, 0x688c50u); RC_RETCHK(esi, 0x688c50u); RC_RETCHK(edi, 0x688c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16826);
  /* 688cd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688cd1 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 688cd7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688cd8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 688cdc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688cdf mov eax, esp */ eax = esp;
  /* 688ce1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688ce3 mov ecx, esi */ ecx = esi;
  /* 688ce5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 688ce9 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 688cf0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688cf5u); f_6d6e20(c); RC_CHECKRET(0x688cf5u, 0x6d6e20u, 0x688cf5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688cf5 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 688cfb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688cfe mov eax, esp */ eax = esp;
  /* 688d00 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688d02 mov ecx, esi */ ecx = esi;
  /* 688d04 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688d08 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 688d0f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688d14u); f_6d6e20(c); RC_CHECKRET(0x688d14u, 0x6d6e20u, 0x688d14u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688d14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688d15 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688d16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688cd0u); RC_RETCHK(ebp, 0x688cd0u); RC_RETCHK(esi, 0x688cd0u); RC_RETCHK(edi, 0x688cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16827);
  /* 688d20 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_688d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16828);
  /* 688d30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688d31 mov esi, 0x4b */ esi = 0x4bu;
  /* 688d36 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x688d3bu); fi_6bd4b0(c); RC_CHECKRET(0x688d3bu, 0x6bd4b0u, 0x688d3bu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688d3b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 688d3d mov ecx, eax */ ecx = eax;
  /* 688d3f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688d45u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688d45 mov ecx, eax */ ecx = eax;
  /* 688d47 call 0x4bde00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5457)) { c->esp -= 4; ST32(c->esp, 0x688d4cu); fi_4bde00(c); RC_CHECKRET(0x688d4cu, 0x4bde00u, 0x688d4cu); } else rc_native(c, 0x4bde00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688d4c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688d4e mov eax, 1 */ eax = 0x1u;
  /* 688d53 jne 0x688d57 */ if (!zf) { goto L_688d57; }
  /* 688d55 mov eax, esi */ eax = esi;
L_688d57:
  /* 688d57 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688d58 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688d30u); RC_RETCHK(ebp, 0x688d30u); RC_RETCHK(esi, 0x688d30u); RC_RETCHK(edi, 0x688d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_688d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16829);
  /* 688d60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688d61 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 688d67 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688d68 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 688d6c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688d6f mov eax, esp */ eax = esp;
  /* 688d71 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688d73 mov ecx, esi */ ecx = esi;
  /* 688d75 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 688d79 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 688d80 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688d85u); f_6d6e20(c); RC_CHECKRET(0x688d85u, 0x6d6e20u, 0x688d85u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688d85 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 688d8b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688d8e mov eax, esp */ eax = esp;
  /* 688d90 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688d92 mov ecx, esi */ ecx = esi;
  /* 688d94 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688d98 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 688d9f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688da4u); f_6d6e20(c); RC_CHECKRET(0x688da4u, 0x6d6e20u, 0x688da4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688da4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688da5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688da6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688d60u); RC_RETCHK(ebp, 0x688d60u); RC_RETCHK(esi, 0x688d60u); RC_RETCHK(edi, 0x688d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16830);
  /* 688db0 mov al, byte ptr [ecx + 0x4a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4au))) & 0xffu) << 0);
  /* 688db3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688db5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688db6 je 0x688dda */ if (zf) { goto L_688dda; }
  /* 688db8 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 688dbc mov ecx, dword ptr [ecx + 0x4c] */ ecx = LD32((uint32_t)(ecx + 0x4cu));
  /* 688dbf mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 688dc5 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 688dc8 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 688dcf mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 688dd6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688dd7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x688db0u); RC_RETCHK(ebp, 0x688db0u); RC_RETCHK(esi, 0x688db0u); RC_RETCHK(edi, 0x688db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_688dda:
  /* 688dda mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 688dde mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 688de2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688de3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688de4 call 0x688510 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16784)) { c->esp -= 4; ST32(c->esp, 0x688de9u); f_688510(c); RC_CHECKRET(0x688de9u, 0x688510u, 0x688de9u); } else rc_native(c, 0x688510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688de9 mov eax, esi */ eax = esi;
  /* 688deb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688dec ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x688db0u); RC_RETCHK(ebp, 0x688db0u); RC_RETCHK(esi, 0x688db0u); RC_RETCHK(edi, 0x688db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_688df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16831);
  /* 688df0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688df1 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 688df7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688df8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 688dfc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688dff mov eax, esp */ eax = esp;
  /* 688e01 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688e03 mov ecx, esi */ ecx = esi;
  /* 688e05 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 688e09 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 688e10 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688e15u); f_6d6e20(c); RC_CHECKRET(0x688e15u, 0x6d6e20u, 0x688e15u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688e15 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 688e1b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688e1e mov eax, esp */ eax = esp;
  /* 688e20 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688e22 mov ecx, esi */ ecx = esi;
  /* 688e24 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688e28 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 688e2f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688e34u); f_6d6e20(c); RC_CHECKRET(0x688e34u, 0x6d6e20u, 0x688e34u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688e34 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 688e3a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688e3d mov eax, esp */ eax = esp;
  /* 688e3f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688e41 mov ecx, esi */ ecx = esi;
  /* 688e43 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688e47 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 688e4e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688e53u); f_6d6e20(c); RC_CHECKRET(0x688e53u, 0x6d6e20u, 0x688e53u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688e53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688e54 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688e55 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688df0u); RC_RETCHK(ebp, 0x688df0u); RC_RETCHK(esi, 0x688df0u); RC_RETCHK(edi, 0x688df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16832);
  /* 688e60 mov eax, dword ptr [ecx + 0x3c] */ eax = LD32((uint32_t)(ecx + 0x3cu));
  /* 688e63 mov byte ptr [eax + 0x83], 0 */ ST8((uint32_t)(eax + 0x83u), 0x0u);
  /* 688e6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x688e60u); RC_RETCHK(edx, 0x688e60u); RC_RETCHK(ebx, 0x688e60u); RC_RETCHK(ebp, 0x688e60u); RC_RETCHK(esi, 0x688e60u); RC_RETCHK(edi, 0x688e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_688e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16833);
  /* 688e70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688e71 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 688e77 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688e78 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 688e7c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688e7f mov eax, esp */ eax = esp;
  /* 688e81 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688e83 mov ecx, esi */ ecx = esi;
  /* 688e85 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 688e89 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 688e90 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688e95u); f_6d6e20(c); RC_CHECKRET(0x688e95u, 0x6d6e20u, 0x688e95u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688e95 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 688e9b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688e9e mov eax, esp */ eax = esp;
  /* 688ea0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688ea2 mov ecx, esi */ ecx = esi;
  /* 688ea4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688ea8 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 688eaf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688eb4u); f_6d6e20(c); RC_CHECKRET(0x688eb4u, 0x6d6e20u, 0x688eb4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688eb4 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 688eba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688ebd mov eax, esp */ eax = esp;
  /* 688ebf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688ec1 mov ecx, esi */ ecx = esi;
  /* 688ec3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688ec7 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 688ece call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688ed3u); f_6d6e20(c); RC_CHECKRET(0x688ed3u, 0x6d6e20u, 0x688ed3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688ed3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688ed4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688ed5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688e70u); RC_RETCHK(ebp, 0x688e70u); RC_RETCHK(esi, 0x688e70u); RC_RETCHK(edi, 0x688e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16834);
  /* 688ee0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688ee1 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 688ee7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688ee8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 688eec sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688eef mov eax, esp */ eax = esp;
  /* 688ef1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688ef3 mov ecx, esi */ ecx = esi;
  /* 688ef5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 688ef9 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 688f00 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688f05u); f_6d6e20(c); RC_CHECKRET(0x688f05u, 0x6d6e20u, 0x688f05u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688f05 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 688f0b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688f0e mov eax, esp */ eax = esp;
  /* 688f10 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688f12 mov ecx, esi */ ecx = esi;
  /* 688f14 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688f18 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 688f1f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688f24u); f_6d6e20(c); RC_CHECKRET(0x688f24u, 0x6d6e20u, 0x688f24u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688f24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688f25 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688f26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688ee0u); RC_RETCHK(ebp, 0x688ee0u); RC_RETCHK(esi, 0x688ee0u); RC_RETCHK(edi, 0x688ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16835);
  /* 688f30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 688f31 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 688f37 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688f38 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 688f3c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688f3f mov eax, esp */ eax = esp;
  /* 688f41 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688f43 mov ecx, esi */ ecx = esi;
  /* 688f45 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 688f49 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 688f50 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688f55u); f_6d6e20(c); RC_CHECKRET(0x688f55u, 0x6d6e20u, 0x688f55u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688f55 mov ecx, dword ptr [0x9587ac] */ ecx = LD32((uint32_t)(0x9587acu));
  /* 688f5b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688f5e mov eax, esp */ eax = esp;
  /* 688f60 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688f62 mov ecx, esi */ ecx = esi;
  /* 688f64 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688f68 mov dword ptr [eax + 4], 0x157 */ ST32((uint32_t)(eax + 0x4u), 0x157u);
  /* 688f6f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688f74u); f_6d6e20(c); RC_CHECKRET(0x688f74u, 0x6d6e20u, 0x688f74u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688f74 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 688f7a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688f7d mov eax, esp */ eax = esp;
  /* 688f7f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 688f81 mov ecx, esi */ ecx = esi;
  /* 688f83 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 688f87 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 688f8e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x688f93u); f_6d6e20(c); RC_CHECKRET(0x688f93u, 0x6d6e20u, 0x688f93u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688f93 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 688f94 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 688f95 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688f30u); RC_RETCHK(ebp, 0x688f30u); RC_RETCHK(esi, 0x688f30u); RC_RETCHK(edi, 0x688f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_688fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16836);
  /* 688fa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 688fa1 mov esi, ecx */ esi = ecx;
  /* 688fa3 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x688fa8u); fi_6bd4b0(c); RC_CHECKRET(0x688fa8u, 0x6bd4b0u, 0x688fa8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688fa8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 688faa mov ecx, eax */ ecx = eax;
  /* 688fac call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688fb2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688fb2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 688fb4 je 0x68900d */ if (zf) { goto L_68900d; }
  /* 688fb6 mov ecx, esi */ ecx = esi;
  /* 688fb8 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x688fbdu); fi_6bd4b0(c); RC_CHECKRET(0x688fbdu, 0x6bd4b0u, 0x688fbdu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688fbd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 688fbf mov ecx, eax */ ecx = eax;
  /* 688fc1 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688fc7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688fc7 mov ecx, dword ptr [eax + 0x120] */ ecx = LD32((uint32_t)(eax + 0x120u));
  /* 688fcd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 688fcf je 0x68900d */ if (zf) { goto L_68900d; }
  /* 688fd1 mov ecx, esi */ ecx = esi;
  /* 688fd3 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x688fd8u); fi_6bd4b0(c); RC_CHECKRET(0x688fd8u, 0x6bd4b0u, 0x688fd8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688fd8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 688fda mov ecx, eax */ ecx = eax;
  /* 688fdc call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x688fe2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 688fe2 mov eax, dword ptr [eax + 0x120] */ eax = LD32((uint32_t)(eax + 0x120u));
  /* 688fe8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 688fe9 call 0x445870 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2118)) { c->esp -= 4; ST32(c->esp, 0x688feeu); f_445870(c); RC_CHECKRET(0x688feeu, 0x445870u, 0x688feeu); } else rc_native(c, 0x445870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 688fee add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 688ff1 mov ecx, esi */ ecx = esi;
  /* 688ff3 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x688ff8u); fi_6bd4b0(c); RC_CHECKRET(0x688ff8u, 0x6bd4b0u, 0x688ff8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 688ff8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 688ffa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 688ffc push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 688ffe mov ecx, eax */ ecx = eax;
  /* 689000 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689006u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689006 mov ecx, eax */ ecx = eax;
  /* 689008 call 0x4d19e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6235)) { c->esp -= 4; ST32(c->esp, 0x68900du); f_4d19e0(c); RC_CHECKRET(0x68900du, 0x4d19e0u, 0x68900du); } else rc_native(c, 0x4d19e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_68900d:
  /* 68900d mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 689011 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689012 mov ecx, esi */ ecx = esi;
  /* 689014 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x689019u); fi_6bd4a0(c); RC_CHECKRET(0x689019u, 0x6bd4a0u, 0x689019u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 689019 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68901a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x688fa0u); RC_RETCHK(esi, 0x688fa0u); RC_RETCHK(edi, 0x688fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_689020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16837);
  /* 689020 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_689030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16838);
  /* 689030 mov eax, 0x177 */ eax = 0x177u;
  /* 689035 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689030u); RC_RETCHK(edx, 0x689030u); RC_RETCHK(ebx, 0x689030u); RC_RETCHK(ebp, 0x689030u); RC_RETCHK(esi, 0x689030u); RC_RETCHK(edi, 0x689030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16839);
  /* 689040 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 689044 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689045 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689046 mov esi, ecx */ esi = ecx;
  /* 689048 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x68904du); fi_6bd900(c); RC_CHECKRET(0x68904du, 0x6bd900u, 0x68904du); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68904d mov dword ptr [esi], 0x874d18 */ ST32((uint32_t)(esi), 0x874d18u);
  /* 689053 mov eax, esi */ eax = esi;
  /* 689055 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689056 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x689040u); RC_RETCHK(ebx, 0x689040u); RC_RETCHK(ebp, 0x689040u); RC_RETCHK(esi, 0x689040u); RC_RETCHK(edi, 0x689040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_689060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16840);
  /* 689060 jmp 0x6bd920 */ goto L_6bd920;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x689060u); RC_RETCHK(ecx, 0x689060u); RC_RETCHK(edx, 0x689060u); RC_RETCHK(ebx, 0x689060u); RC_RETCHK(ebp, 0x689060u); RC_RETCHK(esi, 0x689060u); RC_RETCHK(edi, 0x689060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16841);
  /* 689070 jmp 0x6bd930 */ goto L_6bd930;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x689070u); RC_RETCHK(ecx, 0x689070u); RC_RETCHK(edx, 0x689070u); RC_RETCHK(ebx, 0x689070u); RC_RETCHK(ebp, 0x689070u); RC_RETCHK(esi, 0x689070u); RC_RETCHK(edi, 0x689070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16842);
  /* 689080 mov eax, 0x178 */ eax = 0x178u;
  /* 689085 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689080u); RC_RETCHK(edx, 0x689080u); RC_RETCHK(ebx, 0x689080u); RC_RETCHK(ebp, 0x689080u); RC_RETCHK(esi, 0x689080u); RC_RETCHK(edi, 0x689080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16843);
  /* 689090 mov eax, 0x176 */ eax = 0x176u;
  /* 689095 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689090u); RC_RETCHK(edx, 0x689090u); RC_RETCHK(ebx, 0x689090u); RC_RETCHK(ebp, 0x689090u); RC_RETCHK(esi, 0x689090u); RC_RETCHK(edi, 0x689090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6890a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16844);
  /* 6890a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6890a4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6890a6 je 0x6890b1 */ if (zf) { goto L_6890b1; }
  /* 6890a8 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 6890ab mov dword ptr [ecx + 0x68], eax */ ST32((uint32_t)(ecx + 0x68u), eax);
  /* 6890ae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6890a0u); RC_RETCHK(edx, 0x6890a0u); RC_RETCHK(ebx, 0x6890a0u); RC_RETCHK(ebp, 0x6890a0u); RC_RETCHK(esi, 0x6890a0u); RC_RETCHK(edi, 0x6890a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6890b1:
  /* 6890b1 mov dword ptr [ecx + 0x68], 0 */ ST32((uint32_t)(ecx + 0x68u), 0x0u);
  /* 6890b8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6890a0u); RC_RETCHK(edx, 0x6890a0u); RC_RETCHK(ebx, 0x6890a0u); RC_RETCHK(ebp, 0x6890a0u); RC_RETCHK(esi, 0x6890a0u); RC_RETCHK(edi, 0x6890a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6890c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16845);
  /* 6890c0 add ecx, 0x68 */ { uint32_t a = ecx, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6890c3 jmp 0x601580 */ SYNC_OUT; rc_tail(c, 0x601580u); return;
}

void f_6890d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16846);
  /* 6890d0 mov al, byte ptr [ecx + 0x20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x20u))) & 0xffu) << 0);
  /* 6890d3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6890d5 jne 0x6890eb */ if (!zf) { goto L_6890eb; }
  /* 6890d7 mov al, byte ptr [ecx + 0x1d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1du))) & 0xffu) << 0);
  /* 6890da test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6890dc je 0x6890e5 */ if (zf) { goto L_6890e5; }
  /* 6890de mov al, byte ptr [ecx + 0x1f] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1fu))) & 0xffu) << 0);
  /* 6890e1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6890e3 je 0x6890eb */ if (zf) { goto L_6890eb; }
L_6890e5:
  /* 6890e5 mov eax, 1 */ eax = 0x1u;
  /* 6890ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6890d0u); RC_RETCHK(edx, 0x6890d0u); RC_RETCHK(ebx, 0x6890d0u); RC_RETCHK(ebp, 0x6890d0u); RC_RETCHK(esi, 0x6890d0u); RC_RETCHK(edi, 0x6890d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6890eb:
  /* 6890eb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6890ed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6890d0u); RC_RETCHK(edx, 0x6890d0u); RC_RETCHK(ebx, 0x6890d0u); RC_RETCHK(ebp, 0x6890d0u); RC_RETCHK(esi, 0x6890d0u); RC_RETCHK(edi, 0x6890d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6890f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16847);
  /* 6890f0 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 6890f3 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6890f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6890f8 je 0x689115 */ if (zf) { goto L_689115; }
  /* 6890fa mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 6890fd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6890ff je 0x689115 */ if (zf) { goto L_689115; }
  /* 689101 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689103 mov ecx, eax */ ecx = eax;
  /* 689105 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689108u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689108 cmp eax, 0x176 */ { uint32_t a = eax, b = 0x176u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68910d jne 0x689115 */ if (!zf) { goto L_689115; }
  /* 68910f mov eax, 1 */ eax = 0x1u;
  /* 689114 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6890f0u); RC_RETCHK(ebp, 0x6890f0u); RC_RETCHK(esi, 0x6890f0u); RC_RETCHK(edi, 0x6890f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_689115:
  /* 689115 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 689117 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6890f0u); RC_RETCHK(ebp, 0x6890f0u); RC_RETCHK(esi, 0x6890f0u); RC_RETCHK(edi, 0x6890f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_689120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16848);
  /* 689120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689121 mov esi, ecx */ esi = ecx;
  /* 689123 mov al, byte ptr [esi + 0x25] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x25u))) & 0xffu) << 0);
  /* 689126 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689128 jne 0x689152 */ if (!zf) { goto L_689152; }
  /* 68912a mov al, byte ptr [esi + 0x21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x21u))) & 0xffu) << 0);
  /* 68912d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68912f je 0x68914b */ if (zf) { goto L_68914b; }
  /* 689131 mov al, byte ptr [esi + 0x24] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x24u))) & 0xffu) << 0);
  /* 689134 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689136 jne 0x68914b */ if (!zf) { goto L_68914b; }
  /* 689138 lea ecx, [esi + 0x68] */ ecx = (uint32_t)(esi + 0x68u);
  /* 68913b call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x689140u); f_601580(c); RC_CHECKRET(0x689140u, 0x601580u, 0x689140u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 689140 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 689142 jne 0x689152 */ if (!zf) { goto L_689152; }
  /* 689144 mov al, byte ptr [esi + 0x26] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x26u))) & 0xffu) << 0);
  /* 689147 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689149 jne 0x689152 */ if (!zf) { goto L_689152; }
L_68914b:
  /* 68914b mov eax, 1 */ eax = 0x1u;
  /* 689150 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689151 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x689120u); RC_RETCHK(ebp, 0x689120u); RC_RETCHK(esi, 0x689120u); RC_RETCHK(edi, 0x689120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_689152:
  /* 689152 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 689154 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689155 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x689120u); RC_RETCHK(ebp, 0x689120u); RC_RETCHK(esi, 0x689120u); RC_RETCHK(edi, 0x689120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_689160(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16849);
  /* 689160 fld dword ptr [ecx + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x58u)));
  /* 689163 fld dword ptr [ecx + 0x6c] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x6cu)));
  /* 689166 fsub st(1) */ s1 = s1 - s0;
  /* 689168 fld dword ptr [0x871934] */ s2 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 68916e fsub st(2) */ s2 = s2 - s0;
  /* 689170 fdivp st(1) */ s1 = s1 / s2; ;
  /* 689172 fstp st(1) */ s0 = s1; ;
  /* 689174 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68917a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 68917c test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68917f jne 0x689185 */ if (!zf) { goto L_689185; }
  /* 689181 fmul dword ptr [ecx + 0x5c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x5cu));
  /* 689184 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689160u); RC_RETCHK(edx, 0x689160u); RC_RETCHK(ebx, 0x689160u); RC_RETCHK(ebp, 0x689160u); RC_RETCHK(esi, 0x689160u); RC_RETCHK(edi, 0x689160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_689185:
  /* 689185 fstp st(0) */ s0 = s0; ;
  /* 689187 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68918d ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689160u); RC_RETCHK(edx, 0x689160u); RC_RETCHK(ebx, 0x689160u); RC_RETCHK(ebp, 0x689160u); RC_RETCHK(esi, 0x689160u); RC_RETCHK(edi, 0x689160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16850);
  /* 689190 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689191 mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 689197 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68919a mov eax, esp */ eax = esp;
  /* 68919c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68919e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6891a2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6891a6 mov dword ptr [eax + 4], 0x177 */ ST32((uint32_t)(eax + 0x4u), 0x177u);
  /* 6891ad call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6891b2u); f_6d6e20(c); RC_CHECKRET(0x6891b2u, 0x6d6e20u, 0x6891b2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6891b2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6891b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x689190u); RC_RETCHK(ebp, 0x689190u); RC_RETCHK(esi, 0x689190u); RC_RETCHK(edi, 0x689190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6891c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16851);
  /* 6891c0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6891d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16852);
  /* 6891d0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6891e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16853);
  /* 6891e0 mov eax, 0x15e */ eax = 0x15eu;
  /* 6891e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6891e0u); RC_RETCHK(edx, 0x6891e0u); RC_RETCHK(ebx, 0x6891e0u); RC_RETCHK(ebp, 0x6891e0u); RC_RETCHK(esi, 0x6891e0u); RC_RETCHK(edi, 0x6891e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6891f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16854);
  /* 6891f0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_689200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16855);
  /* 689200 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_689210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16856);
  /* 689210 mov eax, 0x15d */ eax = 0x15du;
  /* 689215 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689210u); RC_RETCHK(edx, 0x689210u); RC_RETCHK(ebx, 0x689210u); RC_RETCHK(ebp, 0x689210u); RC_RETCHK(esi, 0x689210u); RC_RETCHK(edi, 0x689210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16857);
  /* 689220 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_689230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16858);
  /* 689230 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_689240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16859);
  /* 689240 mov eax, 0x15f */ eax = 0x15fu;
  /* 689245 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689240u); RC_RETCHK(edx, 0x689240u); RC_RETCHK(ebx, 0x689240u); RC_RETCHK(ebp, 0x689240u); RC_RETCHK(esi, 0x689240u); RC_RETCHK(edi, 0x689240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16860);
  /* 689250 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_689260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16861);
  /* 689260 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_689270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16862);
  /* 689270 mov eax, 0x161 */ eax = 0x161u;
  /* 689275 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689270u); RC_RETCHK(edx, 0x689270u); RC_RETCHK(ebx, 0x689270u); RC_RETCHK(ebp, 0x689270u); RC_RETCHK(esi, 0x689270u); RC_RETCHK(edi, 0x689270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16863);
  /* 689280 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_689290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16864);
  /* 689290 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6892a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16865);
  /* 6892a0 mov eax, 0x164 */ eax = 0x164u;
  /* 6892a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6892a0u); RC_RETCHK(edx, 0x6892a0u); RC_RETCHK(ebx, 0x6892a0u); RC_RETCHK(ebp, 0x6892a0u); RC_RETCHK(esi, 0x6892a0u); RC_RETCHK(edi, 0x6892a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6892b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16866);
  /* 6892b0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6892c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16867);
  /* 6892c0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6892d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16868);
  /* 6892d0 mov eax, 0x162 */ eax = 0x162u;
  /* 6892d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6892d0u); RC_RETCHK(edx, 0x6892d0u); RC_RETCHK(ebx, 0x6892d0u); RC_RETCHK(ebp, 0x6892d0u); RC_RETCHK(esi, 0x6892d0u); RC_RETCHK(edi, 0x6892d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6892e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16869);
  /* 6892e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6892e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6892e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6892e6 mov esi, ecx */ esi = ecx;
  /* 6892e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6892edu); fi_6bd970(c); RC_CHECKRET(0x6892edu, 0x6bd970u, 0x6892edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6892ed mov dword ptr [esi], 0x8743e0 */ ST32((uint32_t)(esi), 0x8743e0u);
  /* 6892f3 mov eax, esi */ eax = esi;
  /* 6892f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6892f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6892e0u); RC_RETCHK(ebx, 0x6892e0u); RC_RETCHK(ebp, 0x6892e0u); RC_RETCHK(esi, 0x6892e0u); RC_RETCHK(edi, 0x6892e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_689300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16870);
  /* 689300 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_689310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16871);
  /* 689310 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_689320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16872);
  /* 689320 mov eax, 0x163 */ eax = 0x163u;
  /* 689325 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689320u); RC_RETCHK(edx, 0x689320u); RC_RETCHK(ebx, 0x689320u); RC_RETCHK(ebp, 0x689320u); RC_RETCHK(esi, 0x689320u); RC_RETCHK(edi, 0x689320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16873);
  /* 689330 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 689334 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689335 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689336 mov esi, ecx */ esi = ecx;
  /* 689338 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68933du); fi_6bd970(c); RC_CHECKRET(0x68933du, 0x6bd970u, 0x68933du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68933d mov dword ptr [esi], 0x874420 */ ST32((uint32_t)(esi), 0x874420u);
  /* 689343 mov eax, esi */ eax = esi;
  /* 689345 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689346 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x689330u); RC_RETCHK(ebx, 0x689330u); RC_RETCHK(ebp, 0x689330u); RC_RETCHK(esi, 0x689330u); RC_RETCHK(edi, 0x689330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_689350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16874);
  /* 689350 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_689360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16875);
  /* 689360 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_689370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16876);
  /* 689370 mov eax, 0x160 */ eax = 0x160u;
  /* 689375 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689370u); RC_RETCHK(edx, 0x689370u); RC_RETCHK(ebx, 0x689370u); RC_RETCHK(ebp, 0x689370u); RC_RETCHK(esi, 0x689370u); RC_RETCHK(edi, 0x689370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16877);
  /* 689380 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 689384 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689385 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689386 mov esi, ecx */ esi = ecx;
  /* 689388 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x68938du); fi_6bd3e0(c); RC_CHECKRET(0x68938du, 0x6bd3e0u, 0x68938du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68938d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68938f mov ecx, esi */ ecx = esi;
  /* 689391 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689394u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689394 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689395 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x689380u); RC_RETCHK(ebp, 0x689380u); RC_RETCHK(esi, 0x689380u); RC_RETCHK(edi, 0x689380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6893a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16878);
  /* 6893a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6893a4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6893a6 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 6893a9 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6893ad jmp dword ptr [edx + 0x50] */ { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT; rc_jmp(c, t, 0x6893adu); return; }
}

void __attribute__((hot)) f_6893b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16879);
  /* 6893b0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 6893b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6893b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6893b6 je 0x6893cc */ if (zf) { goto L_6893cc; }
  /* 6893b8 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6893bc mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6893be push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6893c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6893c1 mov ecx, eax */ ecx = eax;
  /* 6893c3 call dword ptr [edx + 0x50] */ { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6893c6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6893c6 mov eax, esi */ eax = esi;
  /* 6893c8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6893c9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6893b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6893cc:
  /* 6893cc mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 6893cf mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6893d2 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6893d5 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6893d7 je 0x6893e2 */ if (zf) { goto L_6893e2; }
  /* 6893d9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6893db mov ecx, esi */ ecx = esi;
  /* 6893dd call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6893e2u); f_4db590(c); RC_CHECKRET(0x6893e2u, 0x4db590u, 0x6893e2u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6893e2:
  /* 6893e2 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6893e5 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6893e9 add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6893ec mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6893ee mov ecx, eax */ ecx = eax;
  /* 6893f0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6893f2 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 6893f5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6893f8 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6893fb mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6893fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6893ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6893b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_689410(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16880);
  /* 689410 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689411 mov esi, ecx */ esi = ecx;
  /* 689413 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 689415 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 689417 call dword ptr [eax + 0x5c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68941au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689417u); }
  /* 68941a fld dword ptr [esi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 68941d fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 689423 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 689425 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689428 jne 0x689462 */ if (!zf) { goto L_689462; }
  /* 68942a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68942c mov ecx, esi */ ecx = esi;
  /* 68942e call dword ptr [edx + 0x90] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x90u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689434u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68942eu); }
  /* 689434 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689436 jne 0x689462 */ if (!zf) { goto L_689462; }
  /* 689438 fld dword ptr [esi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 68943b fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 68943f fst dword ptr [esi + 0x58] */ STF32((uint32_t)(esi + 0x58u), s0);
  /* 689442 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 689448 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68944a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68944d jp 0x689462 */ if (pf) { goto L_689462; }
  /* 68944f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 689451 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 689453 mov ecx, esi */ ecx = esi;
  /* 689455 mov dword ptr [esi + 0x58], 0 */ ST32((uint32_t)(esi + 0x58u), 0x0u);
  /* 68945c call dword ptr [eax + 0x98] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x98u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689462u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68945cu); }
L_689462:
  /* 689462 mov al, byte ptr [esi + 0x5d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x5du))) & 0xffu) << 0);
  /* 689465 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689467 je 0x689491 */ if (zf) { goto L_689491; }
  /* 689469 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 68946c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68946e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68946f mov ecx, esi */ ecx = esi;
  /* 689471 mov dword ptr [esi + 0x48], 0x7f7fffff */ ST32((uint32_t)(esi + 0x48u), 0x7f7fffffu);
  /* 689478 mov dword ptr [esi + 0x38], 6 */ ST32((uint32_t)(esi + 0x38u), 0x6u);
  /* 68947f call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689482u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68947fu); }
  /* 689482 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689484 je 0x689491 */ if (zf) { goto L_689491; }
  /* 689486 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 689489 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68948b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68948c mov ecx, esi */ ecx = esi;
  /* 68948e call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689491u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68948eu); }
L_689491:
  /* 689491 mov al, byte ptr [esi + 0x54] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x54u))) & 0xffu) << 0);
  /* 689494 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689496 je 0x6894ce */ if (zf) { goto L_6894ce; }
  /* 689498 mov al, byte ptr [esi + 0x5d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x5du))) & 0xffu) << 0);
  /* 68949b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68949d jne 0x6894c7 */ if (!zf) { goto L_6894c7; }
  /* 68949f mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6894a2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6894a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6894a5 mov ecx, esi */ ecx = esi;
  /* 6894a7 mov dword ptr [esi + 0x48], 0x7f7fffff */ ST32((uint32_t)(esi + 0x48u), 0x7f7fffffu);
  /* 6894ae mov dword ptr [esi + 0x38], 6 */ ST32((uint32_t)(esi + 0x38u), 0x6u);
  /* 6894b5 call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6894b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6894b5u); }
  /* 6894b8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6894ba je 0x6894c7 */ if (zf) { goto L_6894c7; }
  /* 6894bc mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6894bf mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6894c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6894c2 mov ecx, esi */ ecx = esi;
  /* 6894c4 call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6894c7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6894c4u); }
L_6894c7:
  /* 6894c7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6894c9 mov ecx, esi */ ecx = esi;
  /* 6894cb call dword ptr [edx + 0x4c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6894ceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6894cbu); }
L_6894ce:
  /* 6894ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6894cf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x689410u); RC_RETCHK(ebp, 0x689410u); RC_RETCHK(esi, 0x689410u); RC_RETCHK(edi, 0x689410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6894e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16881);
  /* 6894e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6894e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6894e4 mov esi, ecx */ esi = ecx;
  /* 6894e6 fld dword ptr [esi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 6894e9 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6894ef fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6894f1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6894f4 jne 0x689548 */ if (!zf) { goto L_689548; }
  /* 6894f6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6894f8 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6894fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6894fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6894fe mov ecx, dword ptr [0x96c408] */ ecx = LD32((uint32_t)(0x96c408u));
  /* 689504 mov eax, esp */ eax = esp;
  /* 689506 mov dword ptr [esp + 0x10], 0xbf800000 */ ST32((uint32_t)(esp + 0x10u), 0xbf800000u);
  /* 68950e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 689510 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 689513 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 689516 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68951a call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x68951fu); f_6cdf10(c); RC_CHECKRET(0x68951fu, 0x6cdf10u, 0x68951fu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x68951au); s0 = ST(0); FPOP(); }
  /* 68951f fstp dword ptr [esi + 0x58] */ STF32((uint32_t)(esi + 0x58u), s0); ;
  /* 689522 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x689528u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x689522u); }
  /* 689528 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 68952c fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 689530 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 689536 fmul dword ptr [0x8a4394] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8a4394u));
  /* 68953c fadd dword ptr [0x87eb6c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87eb6cu));
  /* 689542 fmul dword ptr [esi + 0x58] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x58u));
  /* 689545 fstp dword ptr [esi + 0x58] */ STF32((uint32_t)(esi + 0x58u), s0); ;
L_689548:
  /* 689548 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689549 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68954c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6894e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_689550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16882);
  /* 689550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689551 mov esi, ecx */ esi = ecx;
  /* 689553 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 689555 call dword ptr [eax + 0x90] */ { uint32_t t = LD32((uint32_t)(eax + 0x90u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68955bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68955b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68955d jne 0x68956b */ if (!zf) { goto L_68956b; }
  /* 68955f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 689561 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 689563 mov ecx, esi */ ecx = esi;
  /* 689565 call dword ptr [edx + 0x98] */ { uint32_t t = LD32((uint32_t)(edx + 0x98u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68956bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_68956b:
  /* 68956b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68956f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689570 mov ecx, esi */ ecx = esi;
  /* 689572 call 0x689410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16880)) { c->esp -= 4; ST32(c->esp, 0x689577u); f_689410(c); RC_CHECKRET(0x689577u, 0x689410u, 0x689577u); } else rc_native(c, 0x689410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 689577 cmp dword ptr [esi + 0x38], 6 */ { uint32_t A = (uint32_t)(esi + 0x38u); uint32_t a = LD32(A), b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68957b jl 0x689584 */ if ((sf!=of)) { goto L_689584; }
  /* 68957d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68957f mov ecx, esi */ ecx = esi;
  /* 689581 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689584u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_689584:
  /* 689584 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689585 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x689550u); RC_RETCHK(ebp, 0x689550u); RC_RETCHK(esi, 0x689550u); RC_RETCHK(edi, 0x689550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_689590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16883);
  /* 689590 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 689594 mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 689597 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x689590u); RC_RETCHK(edx, 0x689590u); RC_RETCHK(ebx, 0x689590u); RC_RETCHK(ebp, 0x689590u); RC_RETCHK(esi, 0x689590u); RC_RETCHK(edi, 0x689590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6895a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16884);
  /* 6895a0 mov ecx, dword ptr [ecx + 0x30] */ ecx = LD32((uint32_t)(ecx + 0x30u));
  /* 6895a3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6895a7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6895a9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6895a0u); RC_RETCHK(ebx, 0x6895a0u); RC_RETCHK(ebp, 0x6895a0u); RC_RETCHK(esi, 0x6895a0u); RC_RETCHK(edi, 0x6895a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6895b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16885);
  /* 6895b0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 6895b3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6895b0u); RC_RETCHK(edx, 0x6895b0u); RC_RETCHK(ebx, 0x6895b0u); RC_RETCHK(ebp, 0x6895b0u); RC_RETCHK(esi, 0x6895b0u); RC_RETCHK(edi, 0x6895b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6895c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16886);
  /* 6895c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6895c4 mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 6895c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6895c0u); RC_RETCHK(edx, 0x6895c0u); RC_RETCHK(ebx, 0x6895c0u); RC_RETCHK(ebp, 0x6895c0u); RC_RETCHK(esi, 0x6895c0u); RC_RETCHK(edi, 0x6895c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6895d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16887);
  /* 6895d0 mov ecx, dword ptr [ecx + 0x2c] */ ecx = LD32((uint32_t)(ecx + 0x2cu));
  /* 6895d3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6895d7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6895d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6895d0u); RC_RETCHK(ebx, 0x6895d0u); RC_RETCHK(ebp, 0x6895d0u); RC_RETCHK(esi, 0x6895d0u); RC_RETCHK(edi, 0x6895d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_6895e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16888);
  /* 6895e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6895e3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6895e5 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 6895e9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6895ea mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 6895f2 call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6895f5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6895f2u); }
  /* 6895f5 mov ecx, eax */ ecx = eax;
  /* 6895f7 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6895fcu); f_6016c0(c); RC_CHECKRET(0x6895fcu, 0x6016c0u, 0x6895fcu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6895f7u); }
  /* 6895fc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6895fe je 0x689608 */ if (zf) { goto L_689608; }
  /* 689600 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 689606 jmp 0x68960b */ goto L_68960b;
L_689608:
  /* 689608 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
L_68960b:
  /* 68960b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68960f sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689612 mov eax, esp */ eax = esp;
  /* 689614 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 689617 mov dword ptr [eax], 0x34 */ ST32((uint32_t)(eax), 0x34u);
  /* 68961d call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x689622u); f_499620(c); RC_CHECKRET(0x689622u, 0x499620u, 0x689622u); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68961du); }
  /* 689622 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689625 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6895e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_689630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16889);
  /* 689630 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689633 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 689634 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689635 mov esi, ecx */ esi = ecx;
  /* 689637 mov byte ptr [esi + 0x84], 0 */ ST8((uint32_t)(esi + 0x84u), 0x0u);
  /* 68963e mov ebx, dword ptr [esi + 0xc] */ ebx = LD32((uint32_t)(esi + 0xcu));
  /* 689641 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 689644 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 689647 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689649 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68964a je 0x689655 */ if (zf) { goto L_689655; }
  /* 68964c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68964e mov ecx, ebx */ ecx = ebx;
  /* 689650 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x689655u); f_4db590(c); RC_CHECKRET(0x689655u, 0x4db590u, 0x689655u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_689655:
  /* 689655 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 689658 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68965b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68965d lea edi, [esi + 0x88] */ edi = (uint32_t)(esi + 0x88u);
  /* 689663 mov edx, edi */ edx = edi;
  /* 689665 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 689667 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 68966a mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 68966d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 689670 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 689674 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 689677 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 689679 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68967a mov ecx, esi */ ecx = esi;
  /* 68967c call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68967fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68967f lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 689683 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689684 mov ecx, esi */ ecx = esi;
  /* 689686 call 0x6893b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16879)) { c->esp -= 4; ST32(c->esp, 0x68968bu); f_6893b0(c); RC_CHECKRET(0x68968bu, 0x6893b0u, 0x68968bu); } else rc_native(c, 0x6893b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68968b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68968d mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 68968f mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 689692 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 689695 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 689698 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 68969b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68969c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68969d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68969e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6896a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x689630u); RC_RETCHK(esi, 0x689630u); RC_RETCHK(edi, 0x689630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6896b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16890);
  /* 6896b0 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6896b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6896b4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6896b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6896b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6896b7 mov edi, ecx */ edi = ecx;
  /* 6896b9 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 6896bc mov ebp, dword ptr [eax + 0x8c] */ ebp = LD32((uint32_t)(eax + 0x8cu));
  /* 6896c2 mov ecx, ebp */ ecx = ebp;
  /* 6896c4 call 0x449940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6896c9u); fi_449940(c); RC_CHECKRET(0x6896c9u, 0x449940u, 0x6896c9u); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6896c4u); }
  /* 6896c9 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6896cc mov ecx, ebp */ ecx = ebp;
  /* 6896ce sete byte ptr [esp + 0x13] */ ST8((uint32_t)(esp + 0x13u), zf);
  /* 6896d3 call 0x449940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6896d8u); fi_449940(c); RC_CHECKRET(0x6896d8u, 0x449940u, 0x6896d8u); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6896d3u); }
  /* 6896d8 mov ebx, eax */ ebx = eax;
  /* 6896da dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6896db neg ebx */ { uint32_t a = ebx, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6896dd lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6896e1 sbb bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = (a - b - cf) & 0xffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6896e3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6896e4 mov ecx, edi */ ecx = edi;
  /* 6896e6 inc bl */ { uint32_t a = (ebx & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6896e8 call 0x6893b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16879)) { c->esp -= 4; ST32(c->esp, 0x6896edu); f_6893b0(c); RC_CHECKRET(0x6896edu, 0x6893b0u, 0x6896edu); } else rc_native(c, 0x6893b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6896e8u); }
  /* 6896ed mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6896ef lea esi, [edi + 0x88] */ esi = (uint32_t)(edi + 0x88u);
  /* 6896f5 mov edx, esi */ edx = esi;
  /* 6896f7 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6896f9 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6896fc mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6896ff mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 689702 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 689705 mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 689709 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68970b jne 0x689815 */ if (!zf) { goto L_689815; }
  /* 689711 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689713 jne 0x689815 */ if (!zf) { goto L_689815; }
  /* 689719 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 68971c fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 68971f fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 689721 fld st(0) */ s3 = (s2);
  /* 689723 fmul st(1) */ s3 = s3 * s2;
  /* 689725 fld st(2) */ s4 = (s1);
  /* 689727 fmul st(3) */ s4 = s4 * s1;
  /* 689729 faddp st(1) */ s3 = s3 + s4; ;
  /* 68972b fld st(3) */ s4 = (s0);
  /* 68972d fmul st(4) */ s4 = s4 * s0;
  /* 68972f faddp st(1) */ s3 = s3 + s4; ;
  /* 689731 fcomp dword ptr [0x8711fc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 689737 fstp st(0) */ s2 = s2; ;
  /* 689739 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68973b fstp st(0) */ s1 = s1; ;
  /* 68973d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689740 fstp st(0) */ s0 = s0; ;
  /* 689742 jp 0x6897a0 */ if (pf) { goto L_6897a0; }
  /* 689744 mov ebx, dword ptr [edi + 0xc] */ ebx = LD32((uint32_t)(edi + 0xcu));
  /* 689747 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 68974a shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68974d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689750 je 0x68975b */ if (zf) { goto L_68975b; }
  /* 689752 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 689754 mov ecx, ebx */ ecx = ebx;
  /* 689756 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68975bu); f_4db590(c); RC_CHECKRET(0x68975bu, 0x4db590u, 0x68975bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x689756u); }
L_68975b:
  /* 68975b mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 68975e fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 689761 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 689764 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 68976a mov edx, esi */ edx = esi;
  /* 68976c fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 689770 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 689773 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 689779 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 68977d mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 689781 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 689784 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 689788 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 68978e mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 689790 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 689793 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 689797 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 68979b mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 68979e jmp 0x6897a4 */ goto L_6897a4;
L_6897a0:
  /* 6897a0 mov byte ptr [edi + 0x55], 1 */ ST8((uint32_t)(edi + 0x55u), 0x1u);
L_6897a4:
  /* 6897a4 mov ebx, dword ptr [edi + 0xc] */ ebx = LD32((uint32_t)(edi + 0xcu));
  /* 6897a7 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6897aa shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6897ad test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6897b0 je 0x6897bb */ if (zf) { goto L_6897bb; }
  /* 6897b2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6897b4 mov ecx, ebx */ ecx = ebx;
  /* 6897b6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6897bbu); f_4db590(c); RC_CHECKRET(0x6897bbu, 0x4db590u, 0x6897bbu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6897b6u); }
L_6897bb:
  /* 6897bb mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6897be fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 6897c1 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6897c4 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 6897ca lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6897ce fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6897d1 fmul dword ptr [0x871934] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 6897d7 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6897da fmul dword ptr [0x871934] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 6897e0 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 6897e4 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6897e6 fadd dword ptr [esi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi));
  /* 6897e8 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6897ec fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6897ef fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6897f3 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6897f7 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6897fa fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6897fe call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x689803u); f_4016c0(c); RC_CHECKRET(0x689803u, 0x4016c0u, 0x689803u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6897feu); }
  /* 689803 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689805 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 689807 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68980a mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 68980d mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 689810 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 689813 jmp 0x689872 */ goto L_689872;
L_689815:
  /* 689815 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 689818 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 68981b fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 68981d fld st(0) */ s3 = (s2);
  /* 68981f fmul st(1) */ s3 = s3 * s2;
  /* 689821 fld st(2) */ s4 = (s1);
  /* 689823 fmul st(3) */ s4 = s4 * s1;
  /* 689825 faddp st(1) */ s3 = s3 + s4; ;
  /* 689827 fld st(3) */ s4 = (s0);
  /* 689829 fmul st(4) */ s4 = s4 * s0;
  /* 68982b faddp st(1) */ s3 = s3 + s4; ;
  /* 68982d fcomp dword ptr [0x8711fc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 689833 fstp st(0) */ s2 = s2; ;
  /* 689835 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 689837 fstp st(0) */ s1 = s1; ;
  /* 689839 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68983c fstp st(0) */ s0 = s0; ;
  /* 68983e jp 0x68986e */ if (pf) { goto L_68986e; }
  /* 689840 mov ebx, dword ptr [edi + 0xc] */ ebx = LD32((uint32_t)(edi + 0xcu));
  /* 689843 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 689846 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 689849 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68984b je 0x689856 */ if (zf) { goto L_689856; }
  /* 68984d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68984f mov ecx, ebx */ ecx = ebx;
  /* 689851 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x689856u); f_4db590(c); RC_CHECKRET(0x689856u, 0x4db590u, 0x689856u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x689851u); }
L_689856:
  /* 689856 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 689859 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68985c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68985e mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 689860 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 689863 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 689866 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 689869 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 68986c jmp 0x689872 */ goto L_689872;
L_68986e:
  /* 68986e mov byte ptr [edi + 0x55], 1 */ ST8((uint32_t)(edi + 0x55u), 0x1u);
L_689872:
  /* 689872 mov ecx, ebp */ ecx = ebp;
  /* 689874 call 0x449b00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2314)) { c->esp -= 4; ST32(c->esp, 0x689879u); fi_449b00(c); RC_CHECKRET(0x689879u, 0x449b00u, 0x689879u); } else rc_native(c, 0x449b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x689874u); }
  /* 689879 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68987b mov dl, byte ptr [eax + 0x32] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x32u))) & 0xffu) << 0);
  /* 68987e shr edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 689881 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689884 jne 0x689898 */ if (!zf) { goto L_689898; }
  /* 689886 mov al, byte ptr [eax + 0x32] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x32u))) & 0xffu) << 0);
  /* 689889 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68988b mov byte ptr [esp + 0x13], al */ ST8((uint32_t)(esp + 0x13u), (eax & 0xffu));
  /* 68988f je 0x689898 */ if (zf) { goto L_689898; }
  /* 689891 mov byte ptr [edi + 0x84], 1 */ ST8((uint32_t)(edi + 0x84u), 0x1u);
L_689898:
  /* 689898 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 68989c mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 68989e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68989f mov ecx, edi */ ecx = edi;
  /* 6898a1 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6898a4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6898a1u); }
  /* 6898a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6898a5 mov eax, esi */ eax = esi;
  /* 6898a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6898a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6898a9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6898aa add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6898ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6896b0u); RC_RETCHK(ebp, 0x6896b0u); RC_RETCHK(esi, 0x6896b0u); RC_RETCHK(edi, 0x6896b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6898b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16891);
  /* 6898b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6898b4 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6898b7 mov dword ptr [ecx + 0x1c], 0x96c2e4 */ ST32((uint32_t)(ecx + 0x1cu), 0x96c2e4u);
  /* 6898be ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6898b0u); RC_RETCHK(edx, 0x6898b0u); RC_RETCHK(ebx, 0x6898b0u); RC_RETCHK(ebp, 0x6898b0u); RC_RETCHK(esi, 0x6898b0u); RC_RETCHK(edi, 0x6898b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6898d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16892);
  /* 6898d0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6898d3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6898d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6898d5 mov esi, ecx */ esi = ecx;
  /* 6898d7 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6898da push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6898db mov edi, dword ptr [eax + 0x8c] */ edi = LD32((uint32_t)(eax + 0x8cu));
  /* 6898e1 mov ecx, edi */ ecx = edi;
  /* 6898e3 call 0x449940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6898e8u); fi_449940(c); RC_CHECKRET(0x6898e8u, 0x449940u, 0x6898e8u); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6898e3u); }
  /* 6898e8 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6898eb mov ecx, edi */ ecx = edi;
  /* 6898ed sete bl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6898f0 call 0x449940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6898f5u); fi_449940(c); RC_CHECKRET(0x6898f5u, 0x449940u, 0x6898f5u); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6898f0u); }
  /* 6898f5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6898f6 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6898f8 sbb al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = (a - b - cf) & 0xffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6898fa inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6898fc test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6898fe jne 0x689964 */ if (!zf) { goto L_689964; }
  /* 689900 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689902 jne 0x689964 */ if (!zf) { goto L_689964; }
  /* 689904 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 689907 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 68990a shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68990d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689910 je 0x68991b */ if (zf) { goto L_68991b; }
  /* 689912 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 689914 mov ecx, edi */ ecx = edi;
  /* 689916 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68991bu); f_4db590(c); RC_CHECKRET(0x68991bu, 0x4db590u, 0x68991bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x689916u); }
L_68991b:
  /* 68991b mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 68991e fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 689921 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 689924 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 68992a lea edx, [esi + 0x88] */ edx = (uint32_t)(esi + 0x88u);
  /* 689930 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 689934 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 689937 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 68993d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 689941 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 689945 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 689948 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68994c fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 689952 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 689954 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 689957 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 68995b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 68995f mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 689962 jmp 0x6899d0 */ goto L_6899d0;
L_689964:
  /* 689964 fld dword ptr [esi + 0x90] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x90u)));
  /* 68996a fld dword ptr [esi + 0x8c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8cu)));
  /* 689970 fld dword ptr [esi + 0x88] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x88u)));
  /* 689976 fld st(0) */ s3 = (s2);
  /* 689978 fmul st(1) */ s3 = s3 * s2;
  /* 68997a fld st(2) */ s4 = (s1);
  /* 68997c fmul st(3) */ s4 = s4 * s1;
  /* 68997e faddp st(1) */ s3 = s3 + s4; ;
  /* 689980 fld st(3) */ s4 = (s0);
  /* 689982 fmul st(4) */ s4 = s4 * s0;
  /* 689984 faddp st(1) */ s3 = s3 + s4; ;
  /* 689986 fcomp dword ptr [0x8711fc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 68998c fstp st(0) */ s2 = s2; ;
  /* 68998e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 689990 fstp st(0) */ s1 = s1; ;
  /* 689992 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689995 fstp st(0) */ s0 = s0; ;
  /* 689997 jp 0x6899d0 */ if (pf) { goto L_6899d0; }
  /* 689999 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 68999c mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 68999f shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6899a2 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6899a5 je 0x6899b0 */ if (zf) { goto L_6899b0; }
  /* 6899a7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6899a9 mov ecx, edi */ ecx = edi;
  /* 6899ab call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6899b0u); f_4db590(c); RC_CHECKRET(0x6899b0u, 0x4db590u, 0x6899b0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6899abu); }
L_6899b0:
  /* 6899b0 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6899b3 add edx, 0x20 */ { uint32_t a = edx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6899b6 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6899b8 mov dword ptr [esi + 0x88], eax */ ST32((uint32_t)(esi + 0x88u), eax);
  /* 6899be mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6899c1 mov dword ptr [esi + 0x8c], ecx */ ST32((uint32_t)(esi + 0x8cu), ecx);
  /* 6899c7 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6899ca mov dword ptr [esi + 0x90], edx */ ST32((uint32_t)(esi + 0x90u), edx);
L_6899d0:
  /* 6899d0 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6899d4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6899d6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6899d7 mov ecx, esi */ ecx = esi;
  /* 6899d9 mov dword ptr [esi + 0x1c], 0x96bfd4 */ ST32((uint32_t)(esi + 0x1cu), 0x96bfd4u);
  /* 6899e0 call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6899e3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6899e0u); }
  /* 6899e3 mov eax, edi */ eax = edi;
  /* 6899e5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6899e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6899e7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6899e8 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6899eb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6898d0u); RC_RETCHK(esi, 0x6898d0u); RC_RETCHK(edi, 0x6898d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6899f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16893);
  /* 6899f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6899f1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6899f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6899f8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6899fc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6899ff mov eax, esp */ eax = esp;
  /* 689a01 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 689a03 mov ecx, esi */ ecx = esi;
  /* 689a05 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 689a09 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 689a10 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x689a15u); f_6d6e20(c); RC_CHECKRET(0x689a15u, 0x6d6e20u, 0x689a15u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 689a15 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 689a1b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689a1e mov eax, esp */ eax = esp;
  /* 689a20 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 689a22 mov ecx, esi */ ecx = esi;
  /* 689a24 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 689a28 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 689a2f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x689a34u); f_6d6e20(c); RC_CHECKRET(0x689a34u, 0x6d6e20u, 0x689a34u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 689a34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689a35 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 689a36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6899f0u); RC_RETCHK(ebp, 0x6899f0u); RC_RETCHK(esi, 0x6899f0u); RC_RETCHK(edi, 0x6899f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_689a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16894);
  /* 689a40 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689a43 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689a44 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689a45 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 689a47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 689a49 mov esi, ecx */ esi = ecx;
  /* 689a4b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 689a4d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 689a51 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x689a56u); f_547a00(c); RC_CHECKRET(0x689a56u, 0x547a00u, 0x689a56u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 689a56 mov al, byte ptr [esi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 689a59 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 689a5d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689a5f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 689a61 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 689a65 je 0x689a6b */ if (zf) { goto L_689a6b; }
  /* 689a67 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 689a69 jmp 0x689a6d */ goto L_689a6d;
L_689a6b:
  /* 689a6b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
L_689a6d:
  /* 689a6d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689a6e mov ecx, esi */ ecx = esi;
  /* 689a70 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 689a71 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689a74u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689a74 mov edi, dword ptr [eax + 8] */ edi = LD32((uint32_t)(eax + 0x8u));
  /* 689a77 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 689a7a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689a7c mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 689a80 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 689a83 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 689a85 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 689a88 mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 689a8b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 689a8c mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 689a8f mov eax, ecx */ eax = ecx;
  /* 689a91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689a92 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689a95 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x689a40u); RC_RETCHK(edi, 0x689a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_689aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16895);
  /* 689aa0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689aa1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 689aa7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689aa8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 689aac sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689aaf mov eax, esp */ eax = esp;
  /* 689ab1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 689ab3 mov ecx, esi */ ecx = esi;
  /* 689ab5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 689ab9 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 689ac0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x689ac5u); f_6d6e20(c); RC_CHECKRET(0x689ac5u, 0x6d6e20u, 0x689ac5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 689ac5 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 689acb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689ace mov eax, esp */ eax = esp;
  /* 689ad0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 689ad2 mov ecx, esi */ ecx = esi;
  /* 689ad4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 689ad8 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 689adf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x689ae4u); f_6d6e20(c); RC_CHECKRET(0x689ae4u, 0x6d6e20u, 0x689ae4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 689ae4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689ae5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 689ae6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x689aa0u); RC_RETCHK(ebp, 0x689aa0u); RC_RETCHK(esi, 0x689aa0u); RC_RETCHK(edi, 0x689aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_689af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16896);
  /* 689af0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689af1 mov esi, ecx */ esi = ecx;
  /* 689af3 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 689af6 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x689afbu); fi_50db60(c); RC_CHECKRET(0x689afbu, 0x50db60u, 0x689afbu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 689afb mov ecx, esi */ ecx = esi;
  /* 689afd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689afe jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_689b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16897);
  /* 689b10 mov eax, 0x14d */ eax = 0x14du;
  /* 689b15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689b10u); RC_RETCHK(edx, 0x689b10u); RC_RETCHK(ebx, 0x689b10u); RC_RETCHK(ebp, 0x689b10u); RC_RETCHK(esi, 0x689b10u); RC_RETCHK(edi, 0x689b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16898);
  /* 689b20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689b21 mov esi, ecx */ esi = ecx;
  /* 689b23 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 689b26 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x689b2bu); fi_50db60(c); RC_CHECKRET(0x689b2bu, 0x50db60u, 0x689b2bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 689b2b mov ecx, esi */ ecx = esi;
  /* 689b2d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689b2e jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_689b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16899);
  /* 689b40 mov eax, 0x14e */ eax = 0x14eu;
  /* 689b45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689b40u); RC_RETCHK(edx, 0x689b40u); RC_RETCHK(ebx, 0x689b40u); RC_RETCHK(ebp, 0x689b40u); RC_RETCHK(esi, 0x689b40u); RC_RETCHK(edi, 0x689b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16900);
  /* 689b50 mov eax, 0x14f */ eax = 0x14fu;
  /* 689b55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689b50u); RC_RETCHK(edx, 0x689b50u); RC_RETCHK(ebx, 0x689b50u); RC_RETCHK(ebp, 0x689b50u); RC_RETCHK(esi, 0x689b50u); RC_RETCHK(edi, 0x689b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16901);
  /* 689b60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x689b60u); RC_RETCHK(ecx, 0x689b60u); RC_RETCHK(edx, 0x689b60u); RC_RETCHK(ebx, 0x689b60u); RC_RETCHK(ebp, 0x689b60u); RC_RETCHK(esi, 0x689b60u); RC_RETCHK(edi, 0x689b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16902);
  /* 689b70 mov ecx, dword ptr [ecx + 0x20] */ ecx = LD32((uint32_t)(ecx + 0x20u));
  /* 689b73 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 689b75 je 0x689b7d */ if (zf) { goto L_689b7d; }
  /* 689b77 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 689b79 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 689b7b call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689b7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_689b7d:
  /* 689b7d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x689b70u); RC_RETCHK(ebp, 0x689b70u); RC_RETCHK(esi, 0x689b70u); RC_RETCHK(edi, 0x689b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_689b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16903);
  /* 689b80 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x689b80u); RC_RETCHK(ecx, 0x689b80u); RC_RETCHK(edx, 0x689b80u); RC_RETCHK(ebx, 0x689b80u); RC_RETCHK(ebp, 0x689b80u); RC_RETCHK(esi, 0x689b80u); RC_RETCHK(edi, 0x689b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16904);
  /* 689b90 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 689b93 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x689b90u); RC_RETCHK(edx, 0x689b90u); RC_RETCHK(ebx, 0x689b90u); RC_RETCHK(ebp, 0x689b90u); RC_RETCHK(esi, 0x689b90u); RC_RETCHK(edi, 0x689b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_689ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16905);
  /* 689ba0 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 689ba3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 689ba5 jmp dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT; rc_jmp(c, t, 0x689ba5u); return; }
}

void f_689bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16906);
  /* 689bb0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 689bb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689bb5 mov esi, ecx */ esi = ecx;
  /* 689bb7 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 689bba mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 689bbc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 689bbd call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689bbfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689bbf mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 689bc3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 689bc5 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 689bc8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 689bc9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689bca mov ecx, eax */ ecx = eax;
  /* 689bcc call 0x49fb00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4621)) { c->esp -= 4; ST32(c->esp, 0x689bd1u); f_49fb00(c); RC_CHECKRET(0x689bd1u, 0x49fb00u, 0x689bd1u); } else rc_native(c, 0x49fb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 689bd1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689bd2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x689bb0u); RC_RETCHK(esi, 0x689bb0u); RC_RETCHK(edi, 0x689bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_689be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16907);
  /* 689be0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 689be4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 689be8 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 689beb mov dword ptr [ecx + 0x28], edx */ ST32((uint32_t)(ecx + 0x28u), edx);
  /* 689bee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x689be0u); RC_RETCHK(ebx, 0x689be0u); RC_RETCHK(ebp, 0x689be0u); RC_RETCHK(esi, 0x689be0u); RC_RETCHK(edi, 0x689be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_689c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16908);
  /* 689c00 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 689c03 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 689c07 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 689c09 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 689c0c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 689c10 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 689c12 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x689c00u); RC_RETCHK(ebp, 0x689c00u); RC_RETCHK(esi, 0x689c00u); RC_RETCHK(edi, 0x689c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_689c20(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16909);
  /* 689c20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 689c22 push 0x83de03 */ { uint32_t v = 0x83de03u; esp -= 4; ST32(esp, v); }
  /* 689c27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 689c2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689c2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 689c35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689c36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689c37 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689c38 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689c39 mov esi, ecx */ esi = ecx;
  /* 689c3b mov ecx, dword ptr [0x95aaac] */ ecx = LD32((uint32_t)(0x95aaacu));
  /* 689c41 mov eax, esp */ eax = esp;
  /* 689c43 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 689c47 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 689c49 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 689c4c mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 689c50 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 689c52 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689c53 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 689c5b call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689c5du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689c5bu); }
  /* 689c5d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689c5f mov ecx, eax */ ecx = eax;
  /* 689c61 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 689c69 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689c6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x689c69u); s0 = ST(0); FPOP(); }
  /* 689c6c fst dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0);
  /* 689c70 fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 689c76 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 689c78 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689c7b jp 0x689caf */ if (pf) { goto L_689caf; }
  /* 689c7d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689c7e mov ecx, dword ptr [0x95a968] */ ecx = LD32((uint32_t)(0x95a968u));
  /* 689c84 mov eax, esp */ eax = esp;
  /* 689c86 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 689c8a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 689c8c mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 689c8f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 689c91 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689c92 mov dword ptr [esp + 0x1c], 1 */ ST32((uint32_t)(esp + 0x1cu), 0x1u);
  /* 689c9a call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689c9cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689c9au); }
  /* 689c9c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689c9e mov ecx, eax */ ecx = eax;
  /* 689ca0 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 689ca8 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689cabu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x689ca8u); s0 = ST(0); FPOP(); }
  /* 689cab fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
L_689caf:
  /* 689caf fld dword ptr [esp + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 689cb3 fcomp qword ptr [0x87e700] */ FCMP(s0, (f80)LDF64((uint32_t)(0x87e700u))); ;
  /* 689cb9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 689cbb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689cbe jne 0x689cfe */ if (!zf) { goto L_689cfe; }
  /* 689cc0 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 689cc3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 689cc5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689cc6 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689cc8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689cc6u); }
  /* 689cc8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689cca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689ccb mov ecx, esp */ ecx = esp;
  /* 689ccd mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 689cd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689cd2 mov ecx, eax */ ecx = eax;
  /* 689cd4 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689cd6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689cd4u); }
  /* 689cd6 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 689cdc mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 689cde add ecx, 0x158 */ { uint32_t a = ecx, b = 0x158u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 689ce4 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 689cec call 0x50d350 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7506)) { c->esp -= 4; ST32(c->esp, 0x689cf1u); fi_50d350(c); RC_CHECKRET(0x689cf1u, 0x50d350u, 0x689cf1u); } else rc_native(c, 0x50d350u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x689cecu); s0 = ST(0); FPOP(); }
  /* 689cf1 fadd dword ptr [esp + 0x20] */ s0 = s0 + (f80)LDF32((uint32_t)(esp + 0x20u));
  /* 689cf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689cf6 mov ecx, esi */ ecx = esi;
  /* 689cf8 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 689cfb call dword ptr [edi + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689cfeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689cfbu); }
L_689cfe:
  /* 689cfe mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 689d02 fld dword ptr [esp + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 689d06 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 689d07 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 689d0e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689d0f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689d12 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x689c20u); RC_RETCHK(ebp, 0x689c20u); RC_RETCHK(esi, 0x689c20u); RC_RETCHK(edi, 0x689c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_689d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16910);
  /* 689d20 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 689d26 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 689d2a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 689d2c push 0x83de15 */ { uint32_t v = 0x83de15u; esp -= 4; ST32(esp, v); }
  /* 689d31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689d32 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 689d36 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 689d3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689d3e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689d3f mov eax, esp */ eax = esp;
  /* 689d41 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 689d45 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 689d47 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 689d4a mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 689d4e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 689d50 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 689d51 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 689d59 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689d5bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689d5b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689d5d mov ecx, eax */ ecx = eax;
  /* 689d5f mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 689d67 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689d6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689d6a mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 689d6d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 689d74 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689d77 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x689d20u); RC_RETCHK(ebp, 0x689d20u); RC_RETCHK(esi, 0x689d20u); RC_RETCHK(edi, 0x689d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_689d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16911);
  /* 689d80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 689d82 push 0x83de27 */ { uint32_t v = 0x83de27u; esp -= 4; ST32(esp, v); }
  /* 689d87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 689d8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689d8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 689d95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689d96 mov al, byte ptr [esp + 0x24] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x24u))) & 0xffu) << 0);
  /* 689d9a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689d9c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 689d9d mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 689da1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689da2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689da3 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 689da7 mov esi, ecx */ esi = ecx;
  /* 689da9 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 689db1 jne 0x689dca */ if (!zf) { goto L_689dca; }
  /* 689db3 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 689db6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 689db8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689db9 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689dbbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689dbb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689dbd lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 689dc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689dc2 mov ecx, eax */ ecx = eax;
  /* 689dc4 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689dc6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689dc6 cmp ebp, dword ptr [eax] */ { uint32_t a = ebp, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 689dc8 je 0x689df2 */ if (zf) { goto L_689df2; }
L_689dca:
  /* 689dca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689dcb mov eax, esp */ eax = esp;
  /* 689dcd mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 689dd1 mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
  /* 689dd3 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 689dd6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 689dd8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689dd9 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 689de1 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689de3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689de3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 689de5 mov ecx, eax */ ecx = eax;
  /* 689de7 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 689def call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689df2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_689df2:
  /* 689df2 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 689df6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 689df7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689df8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 689dff pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 689e00 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689e03 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x689d80u); RC_RETCHK(ebp, 0x689d80u); RC_RETCHK(esi, 0x689d80u); RC_RETCHK(edi, 0x689d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_689e10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16912);
  /* 689e10 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 689e13 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 689e17 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 689e19 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689e1a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 689e1b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 689e1c call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689e1eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689e1cu); }
  /* 689e1e mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 689e22 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689e23 mov esi, eax */ esi = eax;
  /* 689e25 mov eax, esp */ eax = esp;
  /* 689e27 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 689e29 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 689e2b mov ecx, esi */ ecx = esi;
  /* 689e2d mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 689e31 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689e34u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689e31u); }
  /* 689e34 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689e36 jne 0x689e5d */ if (!zf) { goto L_689e5d; }
  /* 689e38 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 689e3a lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 689e3e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689e3f mov ecx, esi */ ecx = esi;
  /* 689e41 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689e43u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689e41u); }
  /* 689e43 cmp dword ptr [eax], edi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 689e45 jne 0x689e6b */ if (!zf) { goto L_689e6b; }
  /* 689e47 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 689e49 mov ecx, esi */ ecx = esi;
  /* 689e4b call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689e4eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x689e4bu); s0 = ST(0); FPOP(); }
  /* 689e4e fabs  */ s0 = fabs((double)(s0));
  /* 689e50 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 689e56 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 689e58 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689e5b jp 0x689e64 */ if (pf) { goto L_689e64; }
L_689e5d:
  /* 689e5d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 689e5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 689e60 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689e61 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x689e10u); RC_RETCHK(ebp, 0x689e10u); RC_RETCHK(esi, 0x689e10u); RC_RETCHK(edi, 0x689e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_689e64:
  /* 689e64 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 689e66 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 689e67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689e68 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x689e10u); RC_RETCHK(ebp, 0x689e10u); RC_RETCHK(esi, 0x689e10u); RC_RETCHK(edi, 0x689e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_689e6b:
  /* 689e6b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689e6c mov eax, esp */ eax = esp;
  /* 689e6e mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 689e70 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 689e72 mov ecx, esi */ ecx = esi;
  /* 689e74 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 689e78 call dword ptr [eax + 0x5c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689e7bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x689e78u); }
  /* 689e7b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689e7d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 689e7e sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 689e81 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689e82 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x689e10u); RC_RETCHK(ebp, 0x689e10u); RC_RETCHK(esi, 0x689e10u); RC_RETCHK(edi, 0x689e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_689e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16913);
  /* 689e90 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 689e92 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689e93 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 689e97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689e98 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x689e9bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 689e9b mov eax, esi */ eax = esi;
  /* 689e9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689e9e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x689e90u); RC_RETCHK(ebp, 0x689e90u); RC_RETCHK(esi, 0x689e90u); RC_RETCHK(edi, 0x689e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_689eb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16914);
  /* 689eb0 sub esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689eb3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689eb4 mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
  /* 689eb8 push 0x937d88 */ { uint32_t v = 0x937d88u; esp -= 4; ST32(esp, v); }
  /* 689ebd lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 689ec1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 689ec2 mov ecx, esi */ ecx = esi;
  /* 689ec4 call 0x5bd230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x689ec9u); f_5bd230(c); RC_CHECKRET(0x689ec9u, 0x5bd230u, 0x689ec9u); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x689ec4u); }
  /* 689ec9 fld dword ptr [0x937d88] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937d88u)));
  /* 689ecf fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 689ed1 push 0x937d94 */ { uint32_t v = 0x937d94u; esp -= 4; ST32(esp, v); }
  /* 689ed6 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 689eda push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 689edb fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 689edf mov ecx, esi */ ecx = esi;
  /* 689ee1 fld dword ptr [0x937d8c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937d8cu)));
  /* 689ee7 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 689eea fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 689eee fld dword ptr [0x937d90] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937d90u)));
  /* 689ef4 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 689ef7 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 689efb call 0x5bd230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x689f00u); f_5bd230(c); RC_CHECKRET(0x689f00u, 0x5bd230u, 0x689f00u); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x689efbu); }
  /* 689f00 fld dword ptr [0x937d94] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937d94u)));
  /* 689f06 push 0x937da0 */ { uint32_t v = 0x937da0u; esp -= 4; ST32(esp, v); }
  /* 689f0b fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 689f0d lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
  /* 689f11 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 689f12 mov ecx, esi */ ecx = esi;
  /* 689f14 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 689f18 fld dword ptr [0x937d98] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937d98u)));
  /* 689f1e fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 689f21 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 689f25 fld dword ptr [0x937d9c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937d9cu)));
  /* 689f2b fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 689f2e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 689f32 call 0x5bd230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x689f37u); f_5bd230(c); RC_CHECKRET(0x689f37u, 0x5bd230u, 0x689f37u); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x689f32u); }
  /* 689f37 fld dword ptr [0x937da0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937da0u)));
  /* 689f3d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689f3e fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 689f40 fld dword ptr [0x937da4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x937da4u)));
  /* 689f46 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 689f49 fld dword ptr [0x937da8] */ s2 = ((rc_ff)LDF32((uint32_t)(0x937da8u)));
  /* 689f4f fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 689f52 fld st(0) */ s3 = (s2);
  /* 689f54 fmul st(1) */ s3 = s3 * s2;
  /* 689f56 fld st(2) */ s4 = (s1);
  /* 689f58 fmul st(3) */ s4 = s4 * s1;
  /* 689f5a faddp st(1) */ s3 = s3 + s4; ;
  /* 689f5c fld dword ptr [esp + 8] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 689f60 fmul dword ptr [esp + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 689f64 faddp st(1) */ s3 = s3 + s4; ;
  /* 689f66 fld dword ptr [esp + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 689f6a fmul dword ptr [esp + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 689f6e faddp st(1) */ s3 = s3 + s4; ;
  /* 689f70 fld dword ptr [esp + 0x14] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 689f74 fmul dword ptr [esp + 0x14] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 689f78 faddp st(1) */ s3 = s3 + s4; ;
  /* 689f7a fld st(3) */ s4 = (s0);
  /* 689f7c fmul st(4) */ s4 = s4 * s0;
  /* 689f7e faddp st(1) */ s3 = s3 + s4; ;
  /* 689f80 fld dword ptr [esp] */ s4 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 689f83 fmul dword ptr [esp] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp));
  /* 689f86 faddp st(1) */ s3 = s3 + s4; ;
  /* 689f88 fld dword ptr [esp + 0xc] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 689f8c fmul dword ptr [esp + 0xc] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 689f90 faddp st(1) */ s3 = s3 + s4; ;
  /* 689f92 fld dword ptr [esp + 0x10] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 689f96 fmul dword ptr [esp + 0x10] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 689f9a faddp st(1) */ s3 = s3 + s4; ;
  /* 689f9c fcomp dword ptr [0x87e67c] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87e67cu))); ;
  /* 689fa2 fstp st(0) */ s2 = s2; ;
  /* 689fa4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 689fa6 fstp st(0) */ s1 = s1; ;
  /* 689fa8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 689fab fstp st(0) */ s0 = s0; ;
  /* 689fad jne 0x689fb8 */ if (!zf) { goto L_689fb8; }
  /* 689faf mov eax, 1 */ eax = 0x1u;
  /* 689fb4 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689fb7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x689eb0u); RC_RETCHK(ebp, 0x689eb0u); RC_RETCHK(edi, 0x689eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_689fb8:
  /* 689fb8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 689fba add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 689fbd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x689eb0u); RC_RETCHK(ebp, 0x689eb0u); RC_RETCHK(edi, 0x689eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_689fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16915);
  /* 689fc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x689fc0u); RC_RETCHK(ecx, 0x689fc0u); RC_RETCHK(edx, 0x689fc0u); RC_RETCHK(ebx, 0x689fc0u); RC_RETCHK(ebp, 0x689fc0u); RC_RETCHK(esi, 0x689fc0u); RC_RETCHK(edi, 0x689fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16916);
  /* 689fd0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x689fd0u); RC_RETCHK(ecx, 0x689fd0u); RC_RETCHK(edx, 0x689fd0u); RC_RETCHK(ebx, 0x689fd0u); RC_RETCHK(ebp, 0x689fd0u); RC_RETCHK(esi, 0x689fd0u); RC_RETCHK(edi, 0x689fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_689fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16917);
  /* 689fe0 jmp 0x534ed0 */ SYNC_OUT; rc_tail(c, 0x534ed0u); return;
}

void f_689ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16918);
  /* 689ff0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 689ff1 mov esi, ecx */ esi = ecx;
  /* 689ff3 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 689ff6 call 0x534ed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8827)) { c->esp -= 4; ST32(c->esp, 0x689ffbu); f_534ed0(c); RC_CHECKRET(0x689ffbu, 0x534ed0u, 0x689ffbu); } else rc_native(c, 0x534ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 689ffb lea ecx, [esi + 0x7c] */ ecx = (uint32_t)(esi + 0x7cu);
  /* 689ffe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 689fff jmp 0x534ed0 */ SYNC_OUT; rc_tail(c, 0x534ed0u); return;
}

void f_68a010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16919);
  /* 68a010 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a011 mov esi, ecx */ esi = ecx;
  /* 68a013 lea ecx, [esi + 0xa8] */ ecx = (uint32_t)(esi + 0xa8u);
  /* 68a019 call 0x534ed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8827)) { c->esp -= 4; ST32(c->esp, 0x68a01eu); f_534ed0(c); RC_CHECKRET(0x68a01eu, 0x534ed0u, 0x68a01eu); } else rc_native(c, 0x534ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68a01e lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 68a024 call 0x534ed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8827)) { c->esp -= 4; ST32(c->esp, 0x68a029u); f_534ed0(c); RC_CHECKRET(0x68a029u, 0x534ed0u, 0x68a029u); } else rc_native(c, 0x534ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68a029 lea ecx, [esi + 0x1b0] */ ecx = (uint32_t)(esi + 0x1b0u);
  /* 68a02f call 0x534ed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8827)) { c->esp -= 4; ST32(c->esp, 0x68a034u); f_534ed0(c); RC_CHECKRET(0x68a034u, 0x534ed0u, 0x68a034u); } else rc_native(c, 0x534ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68a034 mov ecx, esi */ ecx = esi;
  /* 68a036 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a037 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68a040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16920);
  /* 68a040 mov eax, 0x180 */ eax = 0x180u;
  /* 68a045 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68a040u); RC_RETCHK(edx, 0x68a040u); RC_RETCHK(ebx, 0x68a040u); RC_RETCHK(ebp, 0x68a040u); RC_RETCHK(esi, 0x68a040u); RC_RETCHK(edi, 0x68a040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_68a050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16921);
  /* 68a050 jmp 0x64d4c0 */ SYNC_OUT; rc_tail(c, 0x64d4c0u); return;
}

void __attribute__((hot)) f_68a060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16922);
  /* 68a060 mov eax, dword ptr [0x95836c] */ eax = LD32((uint32_t)(0x95836cu));
  /* 68a065 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68a069 mov dl, byte ptr [esp + 8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 68a06d cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a06f sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 68a072 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a074 je 0x68a085 */ if (zf) { goto L_68a085; }
  /* 68a076 cmp ecx, dword ptr [0x958364] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x958364u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a07c je 0x68a083 */ if (zf) { goto L_68a083; }
  /* 68a07e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a080 jne 0x68a083 */ if (!zf) { goto L_68a083; }
  /* 68a082 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68a060u); RC_RETCHK(ebp, 0x68a060u); RC_RETCHK(esi, 0x68a060u); RC_RETCHK(edi, 0x68a060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68a083:
  /* 68a083 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_68a085:
  /* 68a085 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68a060u); RC_RETCHK(ebp, 0x68a060u); RC_RETCHK(esi, 0x68a060u); RC_RETCHK(edi, 0x68a060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68a090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16923);
  /* 68a090 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68a094 cmp dword ptr [ecx + 0x23c], eax */ { uint32_t A = (uint32_t)(ecx + 0x23cu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a09a je 0x68a0a2 */ if (zf) { goto L_68a0a2; }
  /* 68a09c mov dword ptr [ecx + 0x23c], eax */ ST32((uint32_t)(ecx + 0x23cu), eax);
L_68a0a2:
  /* 68a0a2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68a090u); RC_RETCHK(edx, 0x68a090u); RC_RETCHK(ebx, 0x68a090u); RC_RETCHK(ebp, 0x68a090u); RC_RETCHK(esi, 0x68a090u); RC_RETCHK(edi, 0x68a090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_68a0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16924);
  /* 68a0b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68a0b4 cmp eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a0b7 ja 0x68a0ca */ if (!(cf|zf)) { goto L_68a0ca; }
  /* 68a0b9 movzx eax, byte ptr [eax + 0x68a0d8] */ eax = (LD8((uint32_t)(eax + 0x68a0d8u)) & 0xffffffffu);
  /* 68a0c0 jmp dword ptr [eax*4 + 0x68a0d0] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x68a0d0u)); switch (t) { case 0x68a0c7u: goto L_68a0c7; case 0x68a0cau: goto L_68a0ca; default: break; } SYNC_OUT; rc_jmp(c, t, 0x68a0c0u); return; }
L_68a0c7:
  /* 68a0c7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68a0c9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68a0ca:
  /* 68a0ca xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68a0cc ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68a0f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16925);
  /* 68a0f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 68a0f2 push 0x83de47 */ { uint32_t v = 0x83de47u; esp -= 4; ST32(esp, v); }
  /* 68a0f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68a0fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a0fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 68a105 sub esp, 0xfc */ { uint32_t a = esp, b = 0xfcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a10b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68a10c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68a10d mov ebp, ecx */ ebp = ecx;
  /* 68a10f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a110 lea ecx, [esp + 0x88] */ ecx = (uint32_t)(esp + 0x88u);
  /* 68a117 call 0x52edd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x68a11cu); f_52edd0(c); RC_CHECKRET(0x68a11cu, 0x52edd0u, 0x68a11cu); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a117u); }
  /* 68a11c xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 68a11e lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 68a122 mov dword ptr [esp + 0x110], ebx */ ST32((uint32_t)(esp + 0x110u), ebx);
  /* 68a129 call 0x52edd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x68a12eu); f_52edd0(c); RC_CHECKRET(0x68a12eu, 0x52edd0u, 0x68a12eu); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a129u); }
  /* 68a12e mov esi, dword ptr [ebp + 0xc] */ esi = LD32((uint32_t)(ebp + 0xcu));
  /* 68a131 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68a134 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68a137 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a139 mov byte ptr [esp + 0x110], 1 */ ST8((uint32_t)(esp + 0x110u), 0x1u);
  /* 68a141 je 0x68a14c */ if (zf) { goto L_68a14c; }
  /* 68a143 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a145 mov ecx, esi */ ecx = esi;
  /* 68a147 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a14cu); f_4db590(c); RC_CHECKRET(0x68a14cu, 0x4db590u, 0x68a14cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a147u); }
L_68a14c:
  /* 68a14c mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68a14f mov esi, dword ptr [ebp + 0xc] */ esi = LD32((uint32_t)(ebp + 0xcu));
  /* 68a152 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68a155 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68a157 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 68a15b mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 68a15e mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 68a162 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68a165 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 68a169 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 68a16c shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 68a16f test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a172 je 0x68a17d */ if (zf) { goto L_68a17d; }
  /* 68a174 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a176 mov ecx, esi */ ecx = esi;
  /* 68a178 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a17du); f_4db590(c); RC_CHECKRET(0x68a17du, 0x4db590u, 0x68a17du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a178u); }
L_68a17d:
  /* 68a17d mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 68a180 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 68a183 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68a184 fmul dword ptr [0x8a439c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8a439cu));
  /* 68a18a fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 68a18d fmul dword ptr [0x8a439c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x8a439cu));
  /* 68a193 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 68a197 fld dword ptr [esi + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x20u)));
  /* 68a19a fmul dword ptr [0x8a439c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x8a439cu));
  /* 68a1a0 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 68a1a4 fadd dword ptr [esp + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 68a1a8 fld dword ptr [esp + 0x34] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 68a1ac fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 68a1b0 fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 68a1b4 fadd dword ptr [esp + 0x24] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 68a1b8 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 68a1bc mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 68a1c0 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 68a1c4 mov eax, dword ptr [0x960064] */ eax = LD32((uint32_t)(0x960064u));
  /* 68a1c9 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 68a1cd mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 68a1d1 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 68a1d5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 68a1d9 mov ecx, dword ptr [0x960068] */ ecx = LD32((uint32_t)(0x960068u));
  /* 68a1df mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 68a1e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a1e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68a1e5 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 68a1e9 mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 68a1ed call 0x52ee20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8698)) { c->esp -= 4; ST32(c->esp, 0x68a1f2u); f_52ee20(c); RC_CHECKRET(0x68a1f2u, 0x52ee20u, 0x68a1f2u); } else rc_native(c, 0x52ee20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68a1edu); }
  /* 68a1f2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68a1f3 push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 68a1f5 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 68a1f9 call 0x519f00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8115)) { c->esp -= 4; ST32(c->esp, 0x68a1feu); fi_519f00(c); RC_CHECKRET(0x68a1feu, 0x519f00u, 0x68a1feu); } else rc_native(c, 0x519f00u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x68a1f9u); }
  /* 68a1fe cmp byte ptr [esp + 0x84], bl */ { uint32_t A = (uint32_t)(esp + 0x84u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a205 jne 0x68a3f9 */ if (!zf) { goto L_68a3f9; }
  /* 68a20b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68a20c mov edi, 0xa */ edi = 0xau;
L_68a211:
  /* 68a211 mov esi, dword ptr [ebp + 0xc] */ esi = LD32((uint32_t)(ebp + 0xcu));
  /* 68a214 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68a217 lea edx, [edi - 9] */ edx = (uint32_t)(edi + 0xfffffff7u);
  /* 68a21a mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 68a21e fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 68a222 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68a225 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a227 fmul dword ptr [0x8a439c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8a439cu));
  /* 68a22d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 68a231 je 0x68a23c */ if (zf) { goto L_68a23c; }
  /* 68a233 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a235 mov ecx, esi */ ecx = esi;
  /* 68a237 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a23cu); f_4db590(c); RC_CHECKRET(0x68a23cu, 0x4db590u, 0x68a23cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a237u); }
L_68a23c:
  /* 68a23c mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68a23f fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68a243 fmul dword ptr [eax + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x28u));
  /* 68a246 mov esi, dword ptr [ebp + 0xc] */ esi = LD32((uint32_t)(ebp + 0xcu));
  /* 68a249 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68a24d fmul dword ptr [eax + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x24u));
  /* 68a250 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 68a254 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68a258 fmul dword ptr [eax + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 68a25b fstp dword ptr [esp + 0xe8] */ STF32((uint32_t)(esp + 0xe8u), s1); ;
  /* 68a262 fadd dword ptr [esp + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 68a266 fld dword ptr [esp + 0x34] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 68a26a fadd dword ptr [esp + 0x20] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68a26e fld dword ptr [esp + 0xe8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xe8u)));
  /* 68a275 fadd dword ptr [esp + 0x30] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 68a279 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 68a27d mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 68a281 mov dword ptr [esp + 0x8c], ecx */ ST32((uint32_t)(esp + 0x8cu), ecx);
  /* 68a288 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 68a28c mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 68a290 mov dword ptr [esp + 0x90], edx */ ST32((uint32_t)(esp + 0x90u), edx);
  /* 68a297 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 68a29b mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 68a29f mov dword ptr [esp + 0x94], eax */ ST32((uint32_t)(esp + 0x94u), eax);
  /* 68a2a6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 68a2a9 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68a2ac test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a2af je 0x68a2ba */ if (zf) { goto L_68a2ba; }
  /* 68a2b1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a2b3 mov ecx, esi */ ecx = esi;
  /* 68a2b5 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a2bau); f_4db590(c); RC_CHECKRET(0x68a2bau, 0x4db590u, 0x68a2bau); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a2b5u); }
L_68a2ba:
  /* 68a2ba mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68a2bd fld dword ptr [eax + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 68a2c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68a2c1 fchs  */ s0 = -s0;
  /* 68a2c3 fld dword ptr [eax + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 68a2c6 fchs  */ s1 = -s1;
  /* 68a2c8 fld dword ptr [eax + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 68a2cb fchs  */ s2 = -s2;
  /* 68a2cd fstp dword ptr [esp + 0xf8] */ STF32((uint32_t)(esp + 0xf8u), s2); ;
  /* 68a2d4 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68a2d6 fmul dword ptr [0x8a4398] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x8a4398u));
  /* 68a2dc fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 68a2e0 fmul dword ptr [0x8a4398] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8a4398u));
  /* 68a2e6 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 68a2ea fld dword ptr [esp + 0xf8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xf8u)));
  /* 68a2f1 fmul dword ptr [0x8a4398] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8a4398u));
  /* 68a2f7 fstp dword ptr [esp + 0x104] */ STF32((uint32_t)(esp + 0x104u), s0); ;
  /* 68a2fe fld dword ptr [esp + 0x98] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x98u)));
  /* 68a305 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 68a309 fld dword ptr [esp + 0x94] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x94u)));
  /* 68a310 fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 68a314 fld dword ptr [esp + 0x104] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x104u)));
  /* 68a31b fadd dword ptr [esp + 0x90] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x90u));
  /* 68a322 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 68a326 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 68a32a mov dword ptr [esp + 0x9c], edx */ ST32((uint32_t)(esp + 0x9cu), edx);
  /* 68a331 mov edx, dword ptr [0x960064] */ edx = LD32((uint32_t)(0x960064u));
  /* 68a337 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 68a33b mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 68a33f fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 68a343 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 68a347 mov dword ptr [esp + 0xa0], eax */ ST32((uint32_t)(esp + 0xa0u), eax);
  /* 68a34e mov eax, dword ptr [0x960068] */ eax = LD32((uint32_t)(0x960068u));
  /* 68a353 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68a354 mov dword ptr [esp + 0xa8], ecx */ ST32((uint32_t)(esp + 0xa8u), ecx);
  /* 68a35b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a35c lea ecx, [esp + 0x98] */ ecx = (uint32_t)(esp + 0x98u);
  /* 68a363 call 0x52ee20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8698)) { c->esp -= 4; ST32(c->esp, 0x68a368u); f_52ee20(c); RC_CHECKRET(0x68a368u, 0x52ee20u, 0x68a368u); } else rc_native(c, 0x52ee20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68a363u); }
  /* 68a368 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68a369 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68a36a lea ecx, [esp + 0x94] */ ecx = (uint32_t)(esp + 0x94u);
  /* 68a371 call 0x519f00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8115)) { c->esp -= 4; ST32(c->esp, 0x68a376u); fi_519f00(c); RC_CHECKRET(0x68a376u, 0x519f00u, 0x68a376u); } else rc_native(c, 0x519f00u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x68a371u); }
  /* 68a376 cmp byte ptr [esp + 0xe4], bl */ { uint32_t A = (uint32_t)(esp + 0xe4u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a37d je 0x68a3ce */ if (zf) { goto L_68a3ce; }
  /* 68a37f inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 68a380 lea ecx, [edi - 0xa] */ ecx = (uint32_t)(edi + 0xfffffff6u);
  /* 68a383 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a386 jl 0x68a211 */ if ((sf!=of)) { BARRIER; goto L_68a211; }
  /* 68a38c lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 68a390 mov byte ptr [esp + 0x114], bl */ ST8((uint32_t)(esp + 0x114u), (ebx & 0xffu));
  /* 68a397 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x68a39cu); f_52ee00(c); RC_CHECKRET(0x68a39cu, 0x52ee00u, 0x68a39cu); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a397u); }
  /* 68a39c lea ecx, [esp + 0x8c] */ ecx = (uint32_t)(esp + 0x8cu);
  /* 68a3a3 mov dword ptr [esp + 0x114], 0xffffffff */ ST32((uint32_t)(esp + 0x114u), 0xffffffffu);
  /* 68a3ae call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x68a3b3u); f_52ee00(c); RC_CHECKRET(0x68a3b3u, 0x52ee00u, 0x68a3b3u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a3aeu); }
  /* 68a3b3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_68a3b5:
  /* 68a3b5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68a3b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a3b7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68a3b8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68a3b9 mov ecx, dword ptr [esp + 0xfc] */ ecx = LD32((uint32_t)(esp + 0xfcu));
  /* 68a3c0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68a3c7 add esp, 0x108 */ { uint32_t a = esp, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a3cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68a0f0u); RC_RETCHK(ebp, 0x68a0f0u); RC_RETCHK(esi, 0x68a0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68a3ce:
  /* 68a3ce lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 68a3d2 mov byte ptr [esp + 0x114], bl */ ST8((uint32_t)(esp + 0x114u), (ebx & 0xffu));
  /* 68a3d9 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x68a3deu); f_52ee00(c); RC_CHECKRET(0x68a3deu, 0x52ee00u, 0x68a3deu); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a3d9u); }
  /* 68a3de lea ecx, [esp + 0x8c] */ ecx = (uint32_t)(esp + 0x8cu);
  /* 68a3e5 mov dword ptr [esp + 0x114], 0xffffffff */ ST32((uint32_t)(esp + 0x114u), 0xffffffffu);
  /* 68a3f0 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x68a3f5u); f_52ee00(c); RC_CHECKRET(0x68a3f5u, 0x52ee00u, 0x68a3f5u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a3f0u); }
  /* 68a3f5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68a3f7 jmp 0x68a3b5 */ BARRIER; goto L_68a3b5;
L_68a3f9:
  /* 68a3f9 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 68a3fd mov byte ptr [esp + 0x110], bl */ ST8((uint32_t)(esp + 0x110u), (ebx & 0xffu));
  /* 68a404 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x68a409u); f_52ee00(c); RC_CHECKRET(0x68a409u, 0x52ee00u, 0x68a409u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a404u); }
  /* 68a409 lea ecx, [esp + 0x88] */ ecx = (uint32_t)(esp + 0x88u);
  /* 68a410 mov dword ptr [esp + 0x110], 0xffffffff */ ST32((uint32_t)(esp + 0x110u), 0xffffffffu);
  /* 68a41b call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x68a420u); f_52ee00(c); RC_CHECKRET(0x68a420u, 0x52ee00u, 0x68a420u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a41bu); }
  /* 68a420 mov ecx, dword ptr [esp + 0x108] */ ecx = LD32((uint32_t)(esp + 0x108u));
  /* 68a427 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a428 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68a429 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68a42b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68a42c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68a433 add esp, 0x108 */ { uint32_t a = esp, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a439 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68a0f0u); RC_RETCHK(ebp, 0x68a0f0u); RC_RETCHK(esi, 0x68a0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68a440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16926);
  /* 68a440 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a441 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68a442 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 68a446 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68a448 mov ecx, edi */ ecx = edi;
  /* 68a44a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68a44du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68a44d mov ecx, eax */ ecx = eax;
  /* 68a44f call 0x687c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16742)) { c->esp -= 4; ST32(c->esp, 0x68a454u); f_687c50(c); RC_CHECKRET(0x68a454u, 0x687c50u, 0x68a454u); } else rc_native(c, 0x687c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68a454 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 68a456 mov ecx, edi */ ecx = edi;
  /* 68a458 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68a45bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68a45b mov esi, dword ptr [eax + 0x70] */ esi = LD32((uint32_t)(eax + 0x70u));
  /* 68a45e mov eax, dword ptr [edi + 0x8c] */ eax = LD32((uint32_t)(edi + 0x8cu));
  /* 68a464 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a466 je 0x68a547 */ if (zf) { goto L_68a547; }
  /* 68a46c mov eax, dword ptr [eax + 0x420] */ eax = LD32((uint32_t)(eax + 0x420u));
  /* 68a472 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a475 jne 0x68a547 */ if (!zf) { goto L_68a547; }
  /* 68a47b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a47d mov ecx, esi */ ecx = esi;
  /* 68a47f call 0x5ba2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11534)) { c->esp -= 4; ST32(c->esp, 0x68a484u); fi_5ba2d0(c); RC_CHECKRET(0x68a484u, 0x5ba2d0u, 0x68a484u); } else rc_native(c, 0x5ba2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68a484 push 0x3f266666 */ { uint32_t v = 0x3f266666u; esp -= 4; ST32(esp, v); }
  /* 68a489 mov ecx, esi */ ecx = esi;
  /* 68a48b call 0x5ba2a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11531)) { c->esp -= 4; ST32(c->esp, 0x68a490u); fi_5ba2a0(c); RC_CHECKRET(0x68a490u, 0x5ba2a0u, 0x68a490u); } else rc_native(c, 0x5ba2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68a490 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 68a492 mov ecx, esi */ ecx = esi;
  /* 68a494 call 0x5d94f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12230)) { c->esp -= 4; ST32(c->esp, 0x68a499u); f_5d94f0(c); RC_CHECKRET(0x68a499u, 0x5d94f0u, 0x68a499u); } else rc_native(c, 0x5d94f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 68a499 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 68a49e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a4a0 push 0x95ba1c */ { uint32_t v = 0x95ba1cu; esp -= 4; ST32(esp, v); }
  /* 68a4a5 mov ecx, edi */ ecx = edi;
  /* 68a4a7 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a4acu); f_4ccc90(c); RC_CHECKRET(0x68a4acu, 0x4ccc90u, 0x68a4acu); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a4ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a4ad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a4af mov ecx, esi */ ecx = esi;
  /* 68a4b1 call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a4b6u); fi_5ba250(c); RC_CHECKRET(0x68a4b6u, 0x5ba250u, 0x68a4b6u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a4b6 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 68a4bb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a4bd push 0x95ab1c */ { uint32_t v = 0x95ab1cu; esp -= 4; ST32(esp, v); }
  /* 68a4c2 mov ecx, edi */ ecx = edi;
  /* 68a4c4 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a4c9u); f_4ccc90(c); RC_CHECKRET(0x68a4c9u, 0x4ccc90u, 0x68a4c9u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a4c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a4ca push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a4cc mov ecx, esi */ ecx = esi;
  /* 68a4ce call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a4d3u); fi_5ba250(c); RC_CHECKRET(0x68a4d3u, 0x5ba250u, 0x68a4d3u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a4d3 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 68a4d8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a4da push 0x95aafc */ { uint32_t v = 0x95aafcu; esp -= 4; ST32(esp, v); }
  /* 68a4df mov ecx, edi */ ecx = edi;
  /* 68a4e1 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a4e6u); f_4ccc90(c); RC_CHECKRET(0x68a4e6u, 0x4ccc90u, 0x68a4e6u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a4e6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a4e7 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 68a4e9 mov ecx, esi */ ecx = esi;
  /* 68a4eb call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a4f0u); fi_5ba250(c); RC_CHECKRET(0x68a4f0u, 0x5ba250u, 0x68a4f0u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a4f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a4f2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a4f4 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 68a4f6 mov ecx, esi */ ecx = esi;
  /* 68a4f8 call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a4fdu); fi_5ba250(c); RC_CHECKRET(0x68a4fdu, 0x5ba250u, 0x68a4fdu); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a4fd push 0x40400000 */ { uint32_t v = 0x40400000u; esp -= 4; ST32(esp, v); }
  /* 68a502 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a504 push 0x95b9dc */ { uint32_t v = 0x95b9dcu; esp -= 4; ST32(esp, v); }
  /* 68a509 mov ecx, edi */ ecx = edi;
  /* 68a50b call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a510u); f_4ccc90(c); RC_CHECKRET(0x68a510u, 0x4ccc90u, 0x68a510u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a510 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a511 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a513 mov ecx, esi */ ecx = esi;
  /* 68a515 call 0x5ba270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11530)) { c->esp -= 4; ST32(c->esp, 0x68a51au); fi_5ba270(c); RC_CHECKRET(0x68a51au, 0x5ba270u, 0x68a51au); } else rc_native(c, 0x5ba270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a51a push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 68a51f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a521 push 0x95ba18 */ { uint32_t v = 0x95ba18u; esp -= 4; ST32(esp, v); }
  /* 68a526 mov ecx, edi */ ecx = edi;
  /* 68a528 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a52du); f_4ccc90(c); RC_CHECKRET(0x68a52du, 0x4ccc90u, 0x68a52du); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a52d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a52e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a530 mov ecx, esi */ ecx = esi;
  /* 68a532 call 0x5ba270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11530)) { c->esp -= 4; ST32(c->esp, 0x68a537u); fi_5ba270(c); RC_CHECKRET(0x68a537u, 0x5ba270u, 0x68a537u); } else rc_native(c, 0x5ba270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a537 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a539 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a53b push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 68a53d mov ecx, esi */ ecx = esi;
  /* 68a53f call 0x5ba270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11530)) { c->esp -= 4; ST32(c->esp, 0x68a544u); fi_5ba270(c); RC_CHECKRET(0x68a544u, 0x5ba270u, 0x68a544u); } else rc_native(c, 0x5ba270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a544 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68a545 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a546 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68a440u); RC_RETCHK(edi, 0x68a440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68a547:
  /* 68a547 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68a548 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a549 call 0x687b70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16741)) { c->esp -= 4; ST32(c->esp, 0x68a54eu); f_687b70(c); RC_CHECKRET(0x68a54eu, 0x687b70u, 0x68a54eu); } else rc_native(c, 0x687b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 68a54e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a551 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a553 mov ecx, esi */ ecx = esi;
  /* 68a555 call 0x5ba2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11534)) { c->esp -= 4; ST32(c->esp, 0x68a55au); fi_5ba2d0(c); RC_CHECKRET(0x68a55au, 0x5ba2d0u, 0x68a55au); } else rc_native(c, 0x5ba2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68a55a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68a55b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a55c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68a440u); RC_RETCHK(edi, 0x68a440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68a560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16927);
  /* 68a560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a561 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68a565 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68a567 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68a568 mov ecx, esi */ ecx = esi;
  /* 68a56a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68a56du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68a56d mov ecx, eax */ ecx = eax;
  /* 68a56f call 0x687c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16742)) { c->esp -= 4; ST32(c->esp, 0x68a574u); f_687c50(c); RC_CHECKRET(0x68a574u, 0x687c50u, 0x68a574u); } else rc_native(c, 0x687c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68a574 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68a576 mov ecx, esi */ ecx = esi;
  /* 68a578 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68a57bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68a57b mov edi, dword ptr [eax + 0x70] */ edi = LD32((uint32_t)(eax + 0x70u));
  /* 68a57e push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 68a580 mov ecx, edi */ ecx = edi;
  /* 68a582 call 0x5d94f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12230)) { c->esp -= 4; ST32(c->esp, 0x68a587u); f_5d94f0(c); RC_CHECKRET(0x68a587u, 0x5d94f0u, 0x68a587u); } else rc_native(c, 0x5d94f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 68a587 push 0x3fe00000 */ { uint32_t v = 0x3fe00000u; esp -= 4; ST32(esp, v); }
  /* 68a58c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a58e push 0x95a860 */ { uint32_t v = 0x95a860u; esp -= 4; ST32(esp, v); }
  /* 68a593 mov ecx, esi */ ecx = esi;
  /* 68a595 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a59au); f_4ccc90(c); RC_CHECKRET(0x68a59au, 0x4ccc90u, 0x68a59au); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a59a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a59b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a59d mov ecx, edi */ ecx = edi;
  /* 68a59f call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a5a4u); fi_5ba250(c); RC_CHECKRET(0x68a5a4u, 0x5ba250u, 0x68a5a4u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a5a4 push 0x3fe00000 */ { uint32_t v = 0x3fe00000u; esp -= 4; ST32(esp, v); }
  /* 68a5a9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a5ab push 0x95b970 */ { uint32_t v = 0x95b970u; esp -= 4; ST32(esp, v); }
  /* 68a5b0 mov ecx, esi */ ecx = esi;
  /* 68a5b2 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a5b7u); f_4ccc90(c); RC_CHECKRET(0x68a5b7u, 0x4ccc90u, 0x68a5b7u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a5b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a5b8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a5ba mov ecx, edi */ ecx = edi;
  /* 68a5bc call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a5c1u); fi_5ba250(c); RC_CHECKRET(0x68a5c1u, 0x5ba250u, 0x68a5c1u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a5c1 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 68a5c6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a5c8 push 0x95aafc */ { uint32_t v = 0x95aafcu; esp -= 4; ST32(esp, v); }
  /* 68a5cd mov ecx, esi */ ecx = esi;
  /* 68a5cf call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a5d4u); f_4ccc90(c); RC_CHECKRET(0x68a5d4u, 0x4ccc90u, 0x68a5d4u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a5d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a5d5 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 68a5d7 mov ecx, edi */ ecx = edi;
  /* 68a5d9 call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a5deu); fi_5ba250(c); RC_CHECKRET(0x68a5deu, 0x5ba250u, 0x68a5deu); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a5de push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a5e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a5e2 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 68a5e4 mov ecx, edi */ ecx = edi;
  /* 68a5e6 call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a5ebu); fi_5ba250(c); RC_CHECKRET(0x68a5ebu, 0x5ba250u, 0x68a5ebu); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a5eb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68a5ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a5ed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68a560u); RC_RETCHK(edi, 0x68a560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68a5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16928);
  /* 68a5f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a5f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68a5f5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68a5f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68a5f8 mov ecx, esi */ ecx = esi;
  /* 68a5fa call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68a5fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68a5fd mov ecx, eax */ ecx = eax;
  /* 68a5ff call 0x687c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16742)) { c->esp -= 4; ST32(c->esp, 0x68a604u); f_687c50(c); RC_CHECKRET(0x68a604u, 0x687c50u, 0x68a604u); } else rc_native(c, 0x687c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68a604 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68a606 mov ecx, esi */ ecx = esi;
  /* 68a608 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68a60bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68a60b mov edi, dword ptr [eax + 0x70] */ edi = LD32((uint32_t)(eax + 0x70u));
  /* 68a60e push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 68a610 mov ecx, edi */ ecx = edi;
  /* 68a612 call 0x5d94f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12230)) { c->esp -= 4; ST32(c->esp, 0x68a617u); f_5d94f0(c); RC_CHECKRET(0x68a617u, 0x5d94f0u, 0x68a617u); } else rc_native(c, 0x5d94f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 68a617 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 68a61c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a61e push 0x95aafc */ { uint32_t v = 0x95aafcu; esp -= 4; ST32(esp, v); }
  /* 68a623 mov ecx, esi */ ecx = esi;
  /* 68a625 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68a62au); f_4ccc90(c); RC_CHECKRET(0x68a62au, 0x4ccc90u, 0x68a62au); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a62a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a62b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a62d mov ecx, edi */ ecx = edi;
  /* 68a62f call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a634u); fi_5ba250(c); RC_CHECKRET(0x68a634u, 0x5ba250u, 0x68a634u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a634 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a636 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68a638 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 68a63a mov ecx, edi */ ecx = edi;
  /* 68a63c call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x68a641u); fi_5ba250(c); RC_CHECKRET(0x68a641u, 0x5ba250u, 0x68a641u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68a641 mov eax, dword ptr [esi + 0x8c] */ eax = LD32((uint32_t)(esi + 0x8cu));
  /* 68a647 cmp dword ptr [eax + 0x420], 2 */ { uint32_t A = (uint32_t)(eax + 0x420u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a64e mov ecx, edi */ ecx = edi;
  /* 68a650 jne 0x68a65f */ if (!zf) { goto L_68a65f; }
  /* 68a652 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 68a657 call 0x5ba2a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11531)) { c->esp -= 4; ST32(c->esp, 0x68a65cu); fi_5ba2a0(c); RC_CHECKRET(0x68a65cu, 0x5ba2a0u, 0x68a65cu); } else rc_native(c, 0x5ba2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68a65c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68a65d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a65e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68a5f0u); RC_RETCHK(edi, 0x68a5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68a65f:
  /* 68a65f push 0x3e99999a */ { uint32_t v = 0x3e99999au; esp -= 4; ST32(esp, v); }
  /* 68a664 call 0x5ba2a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11531)) { c->esp -= 4; ST32(c->esp, 0x68a669u); fi_5ba2a0(c); RC_CHECKRET(0x68a669u, 0x5ba2a0u, 0x68a669u); } else rc_native(c, 0x5ba2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68a669 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68a66a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a66b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68a5f0u); RC_RETCHK(edi, 0x68a5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68a670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16929);
  /* 68a670 lea eax, [ecx + 0x80] */ eax = (uint32_t)(ecx + 0x80u);
  /* 68a676 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a679 je 0x68a682 */ if (zf) { goto L_68a682; }
  /* 68a67b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a67c call 0x510720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7737)) { c->esp -= 4; ST32(c->esp, 0x68a681u); f_510720(c); RC_CHECKRET(0x68a681u, 0x510720u, 0x68a681u); } else rc_native(c, 0x510720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a681 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
L_68a682:
  /* 68a682 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68a670u); RC_RETCHK(ebp, 0x68a670u); RC_RETCHK(esi, 0x68a670u); RC_RETCHK(edi, 0x68a670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68a690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16930);
  /* 68a690 lea eax, [ecx + 0x84] */ eax = (uint32_t)(ecx + 0x84u);
  /* 68a696 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a699 je 0x68a6a2 */ if (zf) { goto L_68a6a2; }
  /* 68a69b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a69c call 0x510720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7737)) { c->esp -= 4; ST32(c->esp, 0x68a6a1u); f_510720(c); RC_CHECKRET(0x68a6a1u, 0x510720u, 0x68a6a1u); } else rc_native(c, 0x510720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a6a1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
L_68a6a2:
  /* 68a6a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68a690u); RC_RETCHK(ebp, 0x68a690u); RC_RETCHK(esi, 0x68a690u); RC_RETCHK(edi, 0x68a690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68a6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16931);
  /* 68a6b0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a6b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68a6b4 mov ebx, ecx */ ebx = ecx;
  /* 68a6b6 mov eax, dword ptr [ebx + 0x80] */ eax = LD32((uint32_t)(ebx + 0x80u));
  /* 68a6bc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a6be push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a6bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68a6c0 jne 0x68a747 */ if (!zf) { goto L_68a747; }
  /* 68a6c6 mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 68a6c9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68a6cc shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68a6cf test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a6d1 je 0x68a6dc */ if (zf) { goto L_68a6dc; }
  /* 68a6d3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a6d5 mov ecx, esi */ ecx = esi;
  /* 68a6d7 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a6dcu); f_4db590(c); RC_CHECKRET(0x68a6dcu, 0x4db590u, 0x68a6dcu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_68a6dc:
  /* 68a6dc mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68a6df add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68a6e2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68a6e4 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 68a6e8 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 68a6eb mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 68a6ef mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 68a6f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a6f5 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68a6f8 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 68a6fc je 0x68a712 */ if (zf) { goto L_68a712; }
  /* 68a6fe mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68a700 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68a703 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 68a707 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68a70a mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 68a70e mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
L_68a712:
  /* 68a712 mov eax, dword ptr [0x960050] */ eax = LD32((uint32_t)(0x960050u));
  /* 68a717 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a71a mov edi, esp */ edi = esp;
  /* 68a71c mov ecx, 0xd */ ecx = 0xdu;
  /* 68a721 lea esi, [esp + 0x4c] */ esi = (uint32_t)(esp + 0x4cu);
  /* 68a725 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a726 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 68a728 mov ecx, dword ptr [0x960068] */ ecx = LD32((uint32_t)(0x960068u));
  /* 68a72e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68a72f lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 68a733 push 0x40000000 */ { uint32_t v = 0x40000000u; esp -= 4; ST32(esp, v); }
  /* 68a738 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68a739 call 0x5333c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8790)) { c->esp -= 4; ST32(c->esp, 0x68a73eu); f_5333c0(c); RC_CHECKRET(0x68a73eu, 0x5333c0u, 0x68a73eu); } else rc_native(c, 0x5333c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68a73e add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a741 mov dword ptr [ebx + 0x80], eax */ ST32((uint32_t)(ebx + 0x80u), eax);
L_68a747:
  /* 68a747 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68a748 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a749 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68a74a add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a74d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68a6b0u); RC_RETCHK(esi, 0x68a6b0u); RC_RETCHK(edi, 0x68a6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68a750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16932);
  /* 68a750 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a753 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68a754 mov ebx, ecx */ ebx = ecx;
  /* 68a756 mov eax, dword ptr [ebx + 0x84] */ eax = LD32((uint32_t)(ebx + 0x84u));
  /* 68a75c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a75e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a75f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68a760 jne 0x68a7e7 */ if (!zf) { goto L_68a7e7; }
  /* 68a766 mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 68a769 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68a76c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68a76f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a771 je 0x68a77c */ if (zf) { goto L_68a77c; }
  /* 68a773 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a775 mov ecx, esi */ ecx = esi;
  /* 68a777 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a77cu); f_4db590(c); RC_CHECKRET(0x68a77cu, 0x4db590u, 0x68a77cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_68a77c:
  /* 68a77c mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68a77f add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68a782 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68a784 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 68a788 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 68a78b mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 68a78f mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 68a793 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a795 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68a798 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 68a79c je 0x68a7b2 */ if (zf) { goto L_68a7b2; }
  /* 68a79e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68a7a0 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68a7a3 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 68a7a7 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68a7aa mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 68a7ae mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
L_68a7b2:
  /* 68a7b2 mov eax, dword ptr [0x960064] */ eax = LD32((uint32_t)(0x960064u));
  /* 68a7b7 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a7ba mov edi, esp */ edi = esp;
  /* 68a7bc mov ecx, 0xd */ ecx = 0xdu;
  /* 68a7c1 lea esi, [esp + 0x4c] */ esi = (uint32_t)(esp + 0x4cu);
  /* 68a7c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a7c6 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 68a7c8 mov ecx, dword ptr [0x960068] */ ecx = LD32((uint32_t)(0x960068u));
  /* 68a7ce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68a7cf lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 68a7d3 push 0x41f00000 */ { uint32_t v = 0x41f00000u; esp -= 4; ST32(esp, v); }
  /* 68a7d8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68a7d9 call 0x5333c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8790)) { c->esp -= 4; ST32(c->esp, 0x68a7deu); f_5333c0(c); RC_CHECKRET(0x68a7deu, 0x5333c0u, 0x68a7deu); } else rc_native(c, 0x5333c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68a7de add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a7e1 mov dword ptr [ebx + 0x84], eax */ ST32((uint32_t)(ebx + 0x84u), eax);
L_68a7e7:
  /* 68a7e7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68a7e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a7e9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68a7ea add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a7ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68a750u); RC_RETCHK(esi, 0x68a750u); RC_RETCHK(edi, 0x68a750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68a7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16933);
  /* 68a7f0 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 68a7f4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a7f6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68a7fa je 0x68a809 */ if (zf) { goto L_68a809; }
  /* 68a7fc mov dword ptr [ecx + 0x54], 0x15 */ ST32((uint32_t)(ecx + 0x54u), 0x15u);
  /* 68a803 mov dword ptr [ecx + 0x50], eax */ ST32((uint32_t)(ecx + 0x50u), eax);
  /* 68a806 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x68a7f0u); RC_RETCHK(ebx, 0x68a7f0u); RC_RETCHK(ebp, 0x68a7f0u); RC_RETCHK(esi, 0x68a7f0u); RC_RETCHK(edi, 0x68a7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_68a809:
  /* 68a809 mov edx, dword ptr [ecx + 0x50] */ edx = LD32((uint32_t)(ecx + 0x50u));
  /* 68a80c mov dword ptr [ecx + 0x54], edx */ ST32((uint32_t)(ecx + 0x54u), edx);
  /* 68a80f mov dword ptr [ecx + 0x50], eax */ ST32((uint32_t)(ecx + 0x50u), eax);
  /* 68a812 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x68a7f0u); RC_RETCHK(ebx, 0x68a7f0u); RC_RETCHK(ebp, 0x68a7f0u); RC_RETCHK(esi, 0x68a7f0u); RC_RETCHK(edi, 0x68a7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_68a820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16934);
  /* 68a820 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68a824 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a826 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68a829 mov byte ptr [ecx + 0x240], al */ ST8((uint32_t)(ecx + 0x240u), (eax & 0xffu));
  /* 68a82f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68a820u); RC_RETCHK(edx, 0x68a820u); RC_RETCHK(ebx, 0x68a820u); RC_RETCHK(ebp, 0x68a820u); RC_RETCHK(esi, 0x68a820u); RC_RETCHK(edi, 0x68a820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68a840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16935);
  /* 68a840 lea eax, [ecx + 0x1b0] */ eax = (uint32_t)(ecx + 0x1b0u);
  /* 68a846 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68a840u); RC_RETCHK(edx, 0x68a840u); RC_RETCHK(ebx, 0x68a840u); RC_RETCHK(ebp, 0x68a840u); RC_RETCHK(esi, 0x68a840u); RC_RETCHK(edi, 0x68a840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68a850(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16936);
  /* 68a850 sub esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a853 mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 68a857 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68a859 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 68a85c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 68a85f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 68a863 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68a867 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 68a86b mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 68a86e fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 68a871 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 68a875 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 68a878 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a879 mov esi, dword ptr [esp + 0x60] */ esi = LD32((uint32_t)(esp + 0x60u));
  /* 68a87d faddp st(1) */ s0 = s0 + s1; ;
  /* 68a87f fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68a883 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 68a887 faddp st(1) */ s0 = s0 + s1; ;
  /* 68a889 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 68a88f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68a891 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a894 jnp 0x68a8b1 */ if (!pf) { goto L_68a8b1; }
  /* 68a896 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 68a89a call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x68a89fu); f_4016c0(c); RC_CHECKRET(0x68a89fu, 0x4016c0u, 0x68a89fu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x68a89au); }
  /* 68a89f fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68a8a2 fabs  */ s0 = fabs((double)(s0));
  /* 68a8a4 fcomp dword ptr [0x87eb6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb6cu))); ;
  /* 68a8aa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68a8ac test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a8af jne 0x68a8e8 */ if (!zf) { goto L_68a8e8; }
L_68a8b1:
  /* 68a8b1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 68a8b4 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68a8b7 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a8ba je 0x68a8c5 */ if (zf) { goto L_68a8c5; }
  /* 68a8bc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a8be mov ecx, esi */ ecx = esi;
  /* 68a8c0 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a8c5u); f_4db590(c); RC_CHECKRET(0x68a8c5u, 0x4db590u, 0x68a8c5u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a8c0u); }
L_68a8c5:
  /* 68a8c5 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68a8c8 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68a8cb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68a8cd mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 68a8d1 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68a8d4 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 68a8d8 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68a8db lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 68a8df mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 68a8e3 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x68a8e8u); f_4016c0(c); RC_CHECKRET(0x68a8e8u, 0x4016c0u, 0x68a8e8u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x68a8e3u); }
L_68a8e8:
  /* 68a8e8 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68a8ec fcomp dword ptr [0x87eb6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb6cu))); ;
  /* 68a8f2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68a8f4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a8f7 jne 0x68a947 */ if (!zf) { goto L_68a947; }
  /* 68a8f9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68a8fc shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68a8ff test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a901 je 0x68a90c */ if (zf) { goto L_68a90c; }
  /* 68a903 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a905 mov ecx, esi */ ecx = esi;
  /* 68a907 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a90cu); f_4db590(c); RC_CHECKRET(0x68a90cu, 0x4db590u, 0x68a90cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a907u); }
L_68a90c:
  /* 68a90c mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68a90f fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 68a912 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68a915 fchs  */ s0 = -s0;
  /* 68a917 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 68a91b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68a91f fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68a922 fchs  */ s0 = -s0;
  /* 68a924 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 68a928 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 68a92c fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68a92f mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 68a933 fchs  */ s0 = -s0;
  /* 68a935 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 68a939 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 68a93d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 68a941 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 68a945 jmp 0x68a986 */ goto L_68a986;
L_68a947:
  /* 68a947 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68a94b fcomp dword ptr [0x871960] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871960u))); ;
  /* 68a951 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68a953 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a956 jp 0x68a986 */ if (pf) { goto L_68a986; }
  /* 68a958 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 68a95b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68a95e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a961 je 0x68a96c */ if (zf) { goto L_68a96c; }
  /* 68a963 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a965 mov ecx, esi */ ecx = esi;
  /* 68a967 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a96cu); f_4db590(c); RC_CHECKRET(0x68a96cu, 0x4db590u, 0x68a96cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a967u); }
L_68a96c:
  /* 68a96c mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68a96f add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68a972 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68a974 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 68a978 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68a97b mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 68a97f mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68a982 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
L_68a986:
  /* 68a986 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68a989 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68a98c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a98e je 0x68a999 */ if (zf) { goto L_68a999; }
  /* 68a990 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68a992 mov ecx, esi */ ecx = esi;
  /* 68a994 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68a999u); f_4db590(c); RC_CHECKRET(0x68a999u, 0x4db590u, 0x68a999u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68a994u); }
L_68a999:
  /* 68a999 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68a99c add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68a99f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68a9a0 push 0x937d94 */ { uint32_t v = 0x937d94u; esp -= 4; ST32(esp, v); }
  /* 68a9a5 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 68a9a9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68a9aa lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 68a9ae call 0x5bd050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x68a9b3u); f_5bd050(c); RC_CHECKRET(0x68a9b3u, 0x5bd050u, 0x68a9b3u); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68a9aeu); }
  /* 68a9b3 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 68a9b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68a9b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a9b9 call 0x4e1100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x68a9beu); f_4e1100(c); RC_CHECKRET(0x68a9beu, 0x4e1100u, 0x68a9beu); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x68a9b9u); }
  /* 68a9be add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a9c1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68a9c2 add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68a9c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68a850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68a9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16937);
  /* 68a9d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68a9d1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68a9d5 mov eax, dword ptr [esi + 0x48] */ eax = LD32((uint32_t)(esi + 0x48u));
  /* 68a9d8 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 68a9dc mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 68a9e0 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x68a9e5u); f_601580(c); RC_CHECKRET(0x68a9e5u, 0x601580u, 0x68a9e5u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a9e5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68a9e7 je 0x68aa1b */ if (zf) { goto L_68aa1b; }
  /* 68a9e9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 68a9ed call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x68a9f2u); f_601580(c); RC_CHECKRET(0x68a9f2u, 0x601580u, 0x68a9f2u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68a9f2 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68a9f5 shr ecx, 0xb */ { uint32_t a = ecx, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68a9f8 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68a9fb jne 0x68aa28 */ if (!zf) { goto L_68aa28; }
  /* 68a9fd mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68aa00 shr edx, 0xf */ { uint32_t a = edx, n = 0xfu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 68aa03 not dl */ { uint32_t a = (edx & 0xffu), r; r = ~a & 0xffu; edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68aa05 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68aa08 je 0x68aa28 */ if (zf) { goto L_68aa28; }
  /* 68aa0a mov ecx, dword ptr [eax + 0x54] */ ecx = LD32((uint32_t)(eax + 0x54u));
  /* 68aa0d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68aa0f je 0x68aa1b */ if (zf) { goto L_68aa1b; }
  /* 68aa11 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68aa13 call dword ptr [eax + 0x2c] */ { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68aa16u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68aa16 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68aa19 je 0x68aa28 */ if (zf) { goto L_68aa28; }
L_68aa1b:
  /* 68aa1b mov eax, dword ptr [esi + 0x4c] */ eax = LD32((uint32_t)(esi + 0x4cu));
  /* 68aa1e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68aa20 je 0x68aa2c */ if (zf) { goto L_68aa2c; }
  /* 68aa22 test byte ptr [eax + 0x14], 0x40 */ { uint32_t A = (uint32_t)(eax + 0x14u); uint32_t a = LD8(A), b = 0x40u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68aa26 je 0x68aa2c */ if (zf) { goto L_68aa2c; }
L_68aa28:
  /* 68aa28 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68aa2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68aa2b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68a9d0u); RC_RETCHK(ebp, 0x68a9d0u); RC_RETCHK(esi, 0x68a9d0u); RC_RETCHK(edi, 0x68a9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68aa2c:
  /* 68aa2c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68aa2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68aa2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68a9d0u); RC_RETCHK(ebp, 0x68a9d0u); RC_RETCHK(esi, 0x68a9d0u); RC_RETCHK(edi, 0x68a9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68aa30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16938);
  /* 68aa30 sub esp, 0x6c */ { uint32_t a = esp, b = 0x6cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68aa33 fld dword ptr [esp + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 68aa37 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68aa38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68aa39 mov esi, dword ptr [esp + 0x78] */ esi = LD32((uint32_t)(esp + 0x78u));
  /* 68aa3d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68aa3e mov edi, dword ptr [esp + 0x80] */ edi = LD32((uint32_t)(esp + 0x80u));
  /* 68aa45 fmul dword ptr [edi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi));
  /* 68aa47 mov edx, dword ptr [0x960064] */ edx = LD32((uint32_t)(0x960064u));
  /* 68aa4d fld dword ptr [esp + 0x84] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68aa54 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68aa56 fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 68aa59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68aa5b fld dword ptr [esp + 0x8c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8cu)));
  /* 68aa62 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68aa64 fmul dword ptr [edi + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 68aa67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68aa69 lea eax, [esp + 0x70] */ eax = (uint32_t)(esp + 0x70u);
  /* 68aa6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68aa6e mov eax, dword ptr [0x960068] */ eax = LD32((uint32_t)(0x960068u));
  /* 68aa73 fstp dword ptr [esp + 0x70] */ STF32((uint32_t)(esp + 0x70u), s2); ;
  /* 68aa77 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68aa79 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 68aa7d fadd dword ptr [esi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi));
  /* 68aa7f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68aa80 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68aa81 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68aa82 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s1); ;
  /* 68aa86 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 68aa8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68aa8b fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 68aa8e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68aa8f fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 68aa93 fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68aa9a fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 68aa9d fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 68aaa1 call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x68aaa6u); f_5c4dd0(c); RC_CHECKRET(0x68aaa6u, 0x5c4dd0u, 0x68aaa6u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68aaa1u); }
  /* 68aaa6 fld dword ptr [esp + 0xac] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xacu)));
  /* 68aaad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68aaaf fchs  */ s0 = -s0;
  /* 68aab1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68aab3 fst dword ptr [esp + 0xb0] */ STF32((uint32_t)(esp + 0xb0u), s0);
  /* 68aaba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68aabc fld st(0) */ s1 = (s0);
  /* 68aabe mov bl, al */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 68aac0 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 68aac2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68aac4 fld st(1) */ s2 = (s0);
  /* 68aac6 fmul dword ptr [edi + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 68aac9 fstp dword ptr [esp + 0x6c] */ STF32((uint32_t)(esp + 0x6cu), s2); ;
  /* 68aacd fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68aacf fmul dword ptr [edi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 68aad2 fstp dword ptr [esp + 0x70] */ STF32((uint32_t)(esp + 0x70u), s1); ;
  /* 68aad6 fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 68aad8 fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s0); ;
  /* 68aadc mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 68aae0 fld dword ptr [esp + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 68aae4 mov dword ptr [esp + 0x50], edx */ ST32((uint32_t)(esp + 0x50u), edx);
  /* 68aae8 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 68aaeb lea edx, [esp + 0xa4] */ edx = (uint32_t)(esp + 0xa4u);
  /* 68aaf2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68aaf3 mov edx, dword ptr [0x960068] */ edx = LD32((uint32_t)(0x960068u));
  /* 68aaf9 fstp dword ptr [esp + 0x64] */ STF32((uint32_t)(esp + 0x64u), s0); ;
  /* 68aafd mov eax, dword ptr [esp + 0x64] */ eax = LD32((uint32_t)(esp + 0x64u));
  /* 68ab01 fld dword ptr [esp + 0x74] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x74u)));
  /* 68ab05 mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 68ab09 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 68ab0c lea eax, [esp + 0x84] */ eax = (uint32_t)(esp + 0x84u);
  /* 68ab13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ab14 lea eax, [esp + 0x58] */ eax = (uint32_t)(esp + 0x58u);
  /* 68ab18 fstp dword ptr [esp + 0x6c] */ STF32((uint32_t)(esp + 0x6cu), s0); ;
  /* 68ab1c mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 68ab20 mov dword ptr [esp + 0x60], ecx */ ST32((uint32_t)(esp + 0x60u), ecx);
  /* 68ab24 mov ecx, dword ptr [0x960064] */ ecx = LD32((uint32_t)(0x960064u));
  /* 68ab2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ab2b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68ab2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ab2d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ab2e call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x68ab33u); f_5c4dd0(c); RC_CHECKRET(0x68ab33u, 0x5c4dd0u, 0x68ab33u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68ab2eu); }
  /* 68ab33 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ab36 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ab38 jne 0x68ad0d */ if (!zf) { goto L_68ad0d; }
  /* 68ab3e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ab40 jne 0x68ad27 */ if (!zf) { goto L_68ad27; }
  /* 68ab46 fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68ab4d mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 68ab53 fmul dword ptr [edi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi));
  /* 68ab55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68ab57 fld dword ptr [esp + 0x88] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x88u)));
  /* 68ab5e lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 68ab62 fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 68ab65 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68ab66 fld dword ptr [esp + 0x8c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8cu)));
  /* 68ab6d fmul dword ptr [edi + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 68ab70 fstp dword ptr [esp + 0x64] */ STF32((uint32_t)(esp + 0x64u), s2); ;
  /* 68ab74 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68ab76 fadd dword ptr [esi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi));
  /* 68ab78 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 68ab7c fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 68ab7f fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 68ab83 fld dword ptr [esp + 0x64] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x64u)));
  /* 68ab87 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 68ab8a fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 68ab8e fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 68ab90 fmul dword ptr [0x880ae8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x880ae8u));
  /* 68ab96 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 68ab99 fmul dword ptr [0x880ae8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x880ae8u));
  /* 68ab9f fld dword ptr [edi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 68aba2 fmul dword ptr [0x880ae8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x880ae8u));
  /* 68aba8 fstp dword ptr [esp + 0x64] */ STF32((uint32_t)(esp + 0x64u), s2); ;
  /* 68abac fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 68abae fsub st(2) */ s2 = s2 - s0;
  /* 68abb0 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 68abb4 fld dword ptr [esi + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 68abb7 fsub st(1) */ s2 = s2 - s1;
  /* 68abb9 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 68abbd fstp st(0) */ s1 = s1; ;
  /* 68abbf fstp st(0) */ s0 = s0; ;
  /* 68abc1 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 68abc4 fsub dword ptr [esp + 0x64] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x64u));
  /* 68abc8 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 68abcc mov ecx, dword ptr [ecx + 0x1ac] */ ecx = LD32((uint32_t)(ecx + 0x1acu));
  /* 68abd2 call 0x52dff0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8681)) { c->esp -= 4; ST32(c->esp, 0x68abd7u); f_52dff0(c); RC_CHECKRET(0x68abd7u, 0x52dff0u, 0x68abd7u); } else rc_native(c, 0x52dff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68abd2u); }
  /* 68abd7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68abd9 je 0x68ac14 */ if (zf) { goto L_68ac14; }
  /* 68abdb mov edx, dword ptr [0x960064] */ edx = LD32((uint32_t)(0x960064u));
  /* 68abe1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68abe3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68abe5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68abe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68abe9 lea eax, [esp + 0x70] */ eax = (uint32_t)(esp + 0x70u);
  /* 68abed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68abee mov eax, dword ptr [0x960068] */ eax = LD32((uint32_t)(0x960068u));
  /* 68abf3 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 68abf7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68abf8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68abf9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68abfa lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 68abfe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68abff lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 68ac03 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68ac04 call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x68ac09u); f_5c4dd0(c); RC_CHECKRET(0x68ac09u, 0x5c4dd0u, 0x68ac09u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68ac04u); }
  /* 68ac09 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ac0c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ac0e je 0x68ac14 */ if (zf) { goto L_68ac14; }
  /* 68ac10 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68ac12 jmp 0x68ac16 */ goto L_68ac16;
L_68ac14:
  /* 68ac14 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_68ac16:
  /* 68ac16 fld dword ptr [esp + 0x80] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x80u)));
  /* 68ac1d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68ac1f fld st(0) */ s1 = (s0);
  /* 68ac21 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 68ac23 fld st(1) */ s2 = (s0);
  /* 68ac25 fmul dword ptr [edi + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 68ac28 fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s2); ;
  /* 68ac2c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68ac2e fmul dword ptr [edi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 68ac31 fstp dword ptr [esp + 0x60] */ STF32((uint32_t)(esp + 0x60u), s1); ;
  /* 68ac35 fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 68ac37 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 68ac3b mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 68ac3f fld dword ptr [esp + 0x5c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 68ac43 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 68ac47 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 68ac4a fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 68ac4e mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 68ac52 fld dword ptr [esp + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x60u)));
  /* 68ac56 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 68ac5a fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 68ac5d fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 68ac61 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 68ac65 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 68ac67 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 68ac6b fmul dword ptr [0x880ae8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x880ae8u));
  /* 68ac71 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 68ac74 fmul dword ptr [0x880ae8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x880ae8u));
  /* 68ac7a fld dword ptr [edi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 68ac7d fmul dword ptr [0x880ae8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x880ae8u));
  /* 68ac83 fstp dword ptr [esp + 0x60] */ STF32((uint32_t)(esp + 0x60u), s2); ;
  /* 68ac87 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68ac89 fadd dword ptr [esi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi));
  /* 68ac8b fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1); ;
  /* 68ac8f mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 68ac93 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 68ac97 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 68ac9a mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 68ac9f fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 68aca3 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 68aca7 fld dword ptr [esp + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x60u)));
  /* 68acab mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 68acaf fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 68acb2 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 68acb6 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 68acba mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 68acbe mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 68acc4 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 68acc8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68acc9 call 0x52dff0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8681)) { c->esp -= 4; ST32(c->esp, 0x68acceu); f_52dff0(c); RC_CHECKRET(0x68acceu, 0x52dff0u, 0x68acceu); } else rc_native(c, 0x52dff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68acc9u); }
  /* 68acce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68acd0 je 0x68ad0b */ if (zf) { goto L_68ad0b; }
  /* 68acd2 mov edx, dword ptr [0x960064] */ edx = LD32((uint32_t)(0x960064u));
  /* 68acd8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68acda push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68acdc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68acde push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68ace0 lea eax, [esp + 0x7c] */ eax = (uint32_t)(esp + 0x7cu);
  /* 68ace4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ace5 mov eax, dword ptr [0x960068] */ eax = LD32((uint32_t)(0x960068u));
  /* 68acea lea ecx, [esp + 0x5c] */ ecx = (uint32_t)(esp + 0x5cu);
  /* 68acee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68acef push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68acf0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68acf1 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 68acf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68acf6 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 68acfa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68acfb call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x68ad00u); f_5c4dd0(c); RC_CHECKRET(0x68ad00u, 0x5c4dd0u, 0x68ad00u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68acfbu); }
  /* 68ad00 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ad03 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ad05 je 0x68ad0b */ if (zf) { goto L_68ad0b; }
  /* 68ad07 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68ad09 jmp 0x68ad0d */ goto L_68ad0d;
L_68ad0b:
  /* 68ad0b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_68ad0d:
  /* 68ad0d cmp bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ad10 jne 0x68ad23 */ if (!zf) { goto L_68ad23; }
  /* 68ad12 cmp al, bl */ { uint32_t a = (eax & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ad14 jne 0x68ada8 */ if (!zf) { goto L_68ada8; }
  /* 68ad1a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68ad1b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ad1c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68ad1e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68ad1f add esp, 0x6c */ { uint32_t a = esp, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ad22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68aa30u); RC_RETCHK(ebp, 0x68aa30u); RC_RETCHK(esi, 0x68aa30u); RC_RETCHK(edi, 0x68aa30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68ad23:
  /* 68ad23 cmp bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ad25 je 0x68ad9f */ if (zf) { goto L_68ad9f; }
L_68ad27:
  /* 68ad27 fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68ad2e fmul dword ptr [edi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi));
  /* 68ad30 fld dword ptr [esp + 0x84] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68ad37 fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 68ad3a fld dword ptr [esp + 0x84] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68ad41 fmul dword ptr [edi + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 68ad44 fstp dword ptr [esp + 0x74] */ STF32((uint32_t)(esp + 0x74u), s2); ;
  /* 68ad48 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68ad4a fadd dword ptr [esp + 0x48] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 68ad4e fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 68ad52 fld dword ptr [esp + 0x4c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 68ad56 fadd st(1) */ s1 = s1 + s0;
  /* 68ad58 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1); ;
  /* 68ad5c fstp st(0) */ s0 = s0; ;
  /* 68ad5e fld dword ptr [esp + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 68ad62 fadd dword ptr [esp + 0x74] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x74u));
L_68ad66:
  /* 68ad66 mov eax, dword ptr [esp + 0x88] */ eax = LD32((uint32_t)(esp + 0x88u));
  /* 68ad6d fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 68ad71 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 68ad75 mov ecx, eax */ ecx = eax;
  /* 68ad77 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 68ad79 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 68ad7d mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 68ad80 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 68ad84 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 68ad87 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 68ad89 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 68ad8b fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 68ad8d fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68ad90 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 68ad93 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 68ad96 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68ad99 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 68ad9c fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
L_68ad9f:
  /* 68ad9f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68ada0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ada1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68ada3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68ada4 add esp, 0x6c */ { uint32_t a = esp, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ada7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68aa30u); RC_RETCHK(ebp, 0x68aa30u); RC_RETCHK(esi, 0x68aa30u); RC_RETCHK(edi, 0x68aa30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68ada8:
  /* 68ada8 fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68adaf fmul dword ptr [edi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi));
  /* 68adb1 fld dword ptr [esp + 0x84] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68adb8 fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 68adbb fld dword ptr [esp + 0x84] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 68adc2 fmul dword ptr [edi + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 68adc5 fstp dword ptr [esp + 0x74] */ STF32((uint32_t)(esp + 0x74u), s2); ;
  /* 68adc9 fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 68adcd fsub st(2) */ s2 = s2 - s0;
  /* 68adcf fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 68add3 fld dword ptr [esp + 0x40] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 68add7 fsub st(1) */ s2 = s2 - s1;
  /* 68add9 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s2); ;
  /* 68addd fstp st(0) */ s1 = s1; ;
  /* 68addf fstp st(0) */ s0 = s0; ;
  /* 68ade1 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 68ade5 fsub dword ptr [esp + 0x74] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x74u));
  /* 68ade9 jmp 0x68ad66 */ BARRIER; goto L_68ad66;
}

void f_68adf0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16939);
  /* 68adf0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68adf3 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 68adf7 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 68adfb fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 68adfe fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 68ae01 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 68ae05 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 68ae08 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ae09 fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 68ae0c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68ae0d mov esi, eax */ esi = eax;
  /* 68ae0f fsubp st(1) */ s0 = s0 - s1; ;
  /* 68ae11 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 68ae15 mov edi, dword ptr [esp + 8] */ edi = LD32((uint32_t)(esp + 0x8u));
  /* 68ae19 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 68ae1c fmul dword ptr [edx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx));
  /* 68ae1e fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 68ae20 fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 68ae23 fsubp st(1) */ s0 = s0 - s1; ;
  /* 68ae25 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 68ae29 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 68ae2b fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 68ae2e fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 68ae30 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 68ae33 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 68ae35 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 68ae39 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 68ae3c fsubp st(1) */ s0 = s0 - s1; ;
  /* 68ae3e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 68ae42 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 68ae46 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 68ae49 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68ae4c fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68ae4f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68ae50 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 68ae52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ae53 fld st(0) */ s3 = (s2);
  /* 68ae55 fmul st(1) */ s3 = s3 * s2;
  /* 68ae57 fld st(2) */ s4 = (s1);
  /* 68ae59 fmul st(3) */ s4 = s4 * s1;
  /* 68ae5b faddp st(1) */ s3 = s3 + s4; ;
  /* 68ae5d fld st(3) */ s4 = (s0);
  /* 68ae5f fmul st(4) */ s4 = s4 * s0;
  /* 68ae61 faddp st(1) */ s3 = s3 + s4; ;
  /* 68ae63 fcomp dword ptr [0x870f1c] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 68ae69 fstp st(0) */ s2 = s2; ;
  /* 68ae6b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68ae6d fstp st(0) */ s1 = s1; ;
  /* 68ae6f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ae72 fstp st(0) */ s0 = s0; ;
  /* 68ae74 jp 0x68ae7c */ if (pf) { goto L_68ae7c; }
  /* 68ae76 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68ae78 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ae7b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68adf0u); RC_RETCHK(ebp, 0x68adf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_68ae7c:
  /* 68ae7c mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 68ae80 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68ae83 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 68ae86 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68ae89 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 68ae8c faddp st(1) */ s0 = s0 + s1; ;
  /* 68ae8e fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 68ae90 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 68ae92 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 68ae96 faddp st(1) */ s0 = s0 + s1; ;
  /* 68ae98 fchs  */ s0 = -s0;
  /* 68ae9a fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68ae9d fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 68aea0 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68aea3 fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 68aea6 faddp st(1) */ s1 = s1 + s2; ;
  /* 68aea8 fld dword ptr [edx] */ s2 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 68aeaa fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 68aeac mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 68aeb0 faddp st(1) */ s1 = s1 + s2; ;
  /* 68aeb2 fchs  */ s1 = -s1;
  /* 68aeb4 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 68aeb6 fmul dword ptr [edx] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx));
  /* 68aeb8 fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 68aebb fmul dword ptr [edx + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 68aebe faddp st(1) */ s2 = s2 + s3; ;
  /* 68aec0 fld dword ptr [ecx + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 68aec3 fmul dword ptr [edx + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 68aec6 faddp st(1) */ s2 = s2 + s3; ;
  /* 68aec8 fld st(0) */ s3 = (s2);
  /* 68aeca fmul st(1) */ s3 = s3 * s2;
  /* 68aecc fsub dword ptr [0x86f840] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 68aed2 fld st(1) */ s4 = (s2);
  /* 68aed4 fmul st(3) */ s4 = s4 * s1;
  /* 68aed6 fsub st(4) */ s4 = s4 - s0;
  /* 68aed8 fdiv st(1) */ s4 = s4 / s3;
  /* 68aeda fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s4); ;
  /* 68aede fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 68aee0 fmulp st(3) */ s0 = s0 * s3; ;
  /* 68aee2 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 68aee4 fsub st(1) */ s2 = s2 - s1;
  /* 68aee6 fdivrp st(2) */ s0 = s2 / s0; ;
  /* 68aee8 fstp st(0) */ s1 = s1; ;
  /* 68aeea fld st(0) */ s1 = (s0);
  /* 68aeec fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 68aeee fld st(1) */ s2 = (s0);
  /* 68aef0 fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 68aef3 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 68aef7 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68aef9 fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 68aefc fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 68af00 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 68af04 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 68af06 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 68af0a fmul dword ptr [ecx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 68af0d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 68af11 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 68af15 fmul dword ptr [ecx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 68af18 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 68af1c fadd st(1) */ s1 = s1 + s0;
  /* 68af1e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 68af21 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 68af24 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68af26 fstp st(0) */ s0 = s0; ;
  /* 68af28 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68af2c fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 68af30 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 68af34 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68af38 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68af3c mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 68af3f fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68af43 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 68af47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 68af4b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 68af4e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68af50 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68af53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68adf0u); RC_RETCHK(ebp, 0x68adf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

