#include "recomp.h"
#include "leaves.h"

void f_44eaa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2640);
  /* 44eaa0 mov byte ptr [ecx + 0x54], 0 */ ST8((uint32_t)(ecx + 0x54u), 0x0u);
  /* 44eaa4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x44eaa0u); RC_RETCHK(ecx, 0x44eaa0u); RC_RETCHK(edx, 0x44eaa0u); RC_RETCHK(ebx, 0x44eaa0u); RC_RETCHK(ebp, 0x44eaa0u); RC_RETCHK(esi, 0x44eaa0u); RC_RETCHK(edi, 0x44eaa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44eab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2641);
  /* 44eab0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44eab2 jmp dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT; rc_jmp(c, t, 0x44eab2u); return; }
}

void f_44eac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2642);
  /* 44eac0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44eac1 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 44eac4 lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 44eac7 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 44eaca call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44eacfu); f_6016c0(c); RC_CHECKRET(0x44eacfu, 0x6016c0u, 0x44eacfu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44eacf pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44ead0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44eac0u); RC_RETCHK(ebp, 0x44eac0u); RC_RETCHK(esi, 0x44eac0u); RC_RETCHK(edi, 0x44eac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_44eae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2643);
  /* 44eae0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44eae2 push 0x82aa4a */ { uint32_t v = 0x82aa4au; esp -= 4; ST32(esp, v); }
  /* 44eae7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44eaed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44eaee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44eaf5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44eaf8 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 44eafb lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 44eafe mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 44eb01 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44eb06u); f_6016c0(c); RC_CHECKRET(0x44eb06u, 0x6016c0u, 0x44eb06u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44eb06 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44eb08 je 0x44eb4d */ if (zf) { goto L_44eb4d; }
  /* 44eb0a mov edx, dword ptr [0x9585a4] */ edx = LD32((uint32_t)(0x9585a4u));
  /* 44eb10 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44eb12 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44eb13 mov ecx, esp */ ecx = esp;
  /* 44eb15 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44eb19 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44eb1b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44eb1d mov ecx, eax */ ecx = eax;
  /* 44eb1f mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 44eb27 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44eb2au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44eb2a mov ecx, eax */ ecx = eax;
  /* 44eb2c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44eb31u); f_6a3390(c); RC_CHECKRET(0x44eb31u, 0x6a3390u, 0x44eb31u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44eb31 mov edx, dword ptr [eax + 0x1c] */ edx = LD32((uint32_t)(eax + 0x1cu));
  /* 44eb34 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44eb36 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44eb39 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 44eb3c mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 44eb3e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44eb42 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44eb49 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44eb4c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44eae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44eb4d:
  /* 44eb4d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44eb51 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44eb53 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44eb5a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44eb5d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44eae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44eb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2644);
  /* 44eb60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44eb62 push 0x82aa5c */ { uint32_t v = 0x82aa5cu; esp -= 4; ST32(esp, v); }
  /* 44eb67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44eb6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44eb6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44eb75 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44eb78 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 44eb7b lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 44eb7e mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 44eb81 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44eb86u); f_6016c0(c); RC_CHECKRET(0x44eb86u, 0x6016c0u, 0x44eb86u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44eb86 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44eb88 je 0x44ebcc */ if (zf) { goto L_44ebcc; }
  /* 44eb8a mov edx, dword ptr [0x9585a4] */ edx = LD32((uint32_t)(0x9585a4u));
  /* 44eb90 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44eb92 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44eb93 mov ecx, esp */ ecx = esp;
  /* 44eb95 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44eb99 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44eb9b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44eb9d mov ecx, eax */ ecx = eax;
  /* 44eb9f mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 44eba7 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44ebaau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44ebaa mov ecx, eax */ ecx = eax;
  /* 44ebac call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44ebb1u); f_6a3390(c); RC_CHECKRET(0x44ebb1u, 0x6a3390u, 0x44ebb1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ebb1 mov edx, dword ptr [eax + 0x1c] */ edx = LD32((uint32_t)(eax + 0x1cu));
  /* 44ebb4 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44ebb6 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ebb8 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 44ebbb mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 44ebbd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44ebc1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ebc8 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ebcb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44eb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44ebcc:
  /* 44ebcc mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44ebd0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44ebd2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ebd9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ebdc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44eb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ebe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2645);
  /* 44ebe0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44ebe2 push 0x82aa6e */ { uint32_t v = 0x82aa6eu; esp -= 4; ST32(esp, v); }
  /* 44ebe7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44ebed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ebee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44ebf5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ebf8 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 44ebfb lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 44ebfe mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 44ec01 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44ec06u); f_6016c0(c); RC_CHECKRET(0x44ec06u, 0x6016c0u, 0x44ec06u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ec06 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ec08 je 0x44ec4d */ if (zf) { goto L_44ec4d; }
  /* 44ec0a mov edx, dword ptr [0x9585a4] */ edx = LD32((uint32_t)(0x9585a4u));
  /* 44ec10 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ec12 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ec13 mov ecx, esp */ ecx = esp;
  /* 44ec15 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44ec19 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44ec1b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44ec1d mov ecx, eax */ ecx = eax;
  /* 44ec1f mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 44ec27 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44ec2au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44ec2a mov ecx, eax */ ecx = eax;
  /* 44ec2c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44ec31u); f_6a3390(c); RC_CHECKRET(0x44ec31u, 0x6a3390u, 0x44ec31u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ec31 mov edx, dword ptr [eax + 0x1c] */ edx = LD32((uint32_t)(eax + 0x1cu));
  /* 44ec34 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44ec36 cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ec39 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 44ec3c mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 44ec3e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44ec42 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ec49 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ec4c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44ebe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44ec4d:
  /* 44ec4d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44ec51 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44ec53 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ec5a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ec5d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44ebe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ec60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2646);
  /* 44ec60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44ec62 push 0x82aa80 */ { uint32_t v = 0x82aa80u; esp -= 4; ST32(esp, v); }
  /* 44ec67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44ec6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ec6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44ec75 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ec78 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 44ec7b lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 44ec7e mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 44ec81 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44ec86u); f_6016c0(c); RC_CHECKRET(0x44ec86u, 0x6016c0u, 0x44ec86u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ec86 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ec88 je 0x44eccd */ if (zf) { goto L_44eccd; }
  /* 44ec8a mov edx, dword ptr [0x9585a4] */ edx = LD32((uint32_t)(0x9585a4u));
  /* 44ec90 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ec92 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ec93 mov ecx, esp */ ecx = esp;
  /* 44ec95 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44ec99 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44ec9b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44ec9d mov ecx, eax */ ecx = eax;
  /* 44ec9f mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 44eca7 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44ecaau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44ecaa mov ecx, eax */ ecx = eax;
  /* 44ecac call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44ecb1u); f_6a3390(c); RC_CHECKRET(0x44ecb1u, 0x6a3390u, 0x44ecb1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ecb1 mov edx, dword ptr [eax + 0x1c] */ edx = LD32((uint32_t)(eax + 0x1cu));
  /* 44ecb4 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44ecb6 cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ecb9 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 44ecbc mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 44ecbe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44ecc2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ecc9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44eccc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44ec60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44eccd:
  /* 44eccd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44ecd1 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44ecd3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ecda add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ecdd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44ec60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ece0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2647);
  /* 44ece0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44ece2 push 0x82aa92 */ { uint32_t v = 0x82aa92u; esp -= 4; ST32(esp, v); }
  /* 44ece7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44eced push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ecee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44ecf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ecf6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44ecf7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44ecf8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ecfa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ecfb mov esi, ecx */ esi = ecx;
  /* 44ecfd mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44ed03 mov eax, esp */ eax = esp;
  /* 44ed05 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44ed09 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ed0b mov ecx, esi */ ecx = esi;
  /* 44ed0d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 44ed15 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44ed1au); fi_6bd4c0(c); RC_CHECKRET(0x44ed1au, 0x6bd4c0u, 0x44ed1au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44ed1a mov ecx, eax */ ecx = eax;
  /* 44ed1c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44ed21u); f_6a3390(c); RC_CHECKRET(0x44ed21u, 0x6a3390u, 0x44ed21u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ed21 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 44ed25 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44ed26 mov ecx, esi */ ecx = esi;
  /* 44ed28 mov edi, eax */ edi = eax;
  /* 44ed2a call 0x69ee80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17718)) { c->esp -= 4; ST32(c->esp, 0x44ed2fu); f_69ee80(c); RC_CHECKRET(0x44ed2fu, 0x69ee80u, 0x44ed2fu); } else rc_native(c, 0x69ee80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ed2f mov eax, dword ptr [edi + 0x34] */ eax = LD32((uint32_t)(edi + 0x34u));
  /* 44ed32 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 44ed36 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 44ed3a call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44ed3fu); f_6016c0(c); RC_CHECKRET(0x44ed3fu, 0x6016c0u, 0x44ed3fu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ed3f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ed41 je 0x44ed55 */ if (zf) { goto L_44ed55; }
  /* 44ed43 mov ecx, edi */ ecx = edi;
  /* 44ed45 call 0x44ec60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2646)) { c->esp -= 4; ST32(c->esp, 0x44ed4au); f_44ec60(c); RC_CHECKRET(0x44ed4au, 0x44ec60u, 0x44ed4au); } else rc_native(c, 0x44ec60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ed4a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ed4c jne 0x44ed55 */ if (!zf) { goto L_44ed55; }
  /* 44ed4e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 44ed50 mov ecx, edi */ ecx = edi;
  /* 44ed52 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44ed55u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_44ed55:
  /* 44ed55 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44ed59 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ed5a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ed61 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ed62 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ed65 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44ece0u); RC_RETCHK(edi, 0x44ece0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ed70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2648);
  /* 44ed70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ed71 mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44ed77 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ed7a mov eax, esp */ eax = esp;
  /* 44ed7c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ed7e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44ed82 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44ed86 mov dword ptr [eax + 4], 0x11c */ ST32((uint32_t)(eax + 0x4u), 0x11cu);
  /* 44ed8d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44ed92u); f_6d6e20(c); RC_CHECKRET(0x44ed92u, 0x6d6e20u, 0x44ed92u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ed92 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44ed93 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44ed70u); RC_RETCHK(ebp, 0x44ed70u); RC_RETCHK(esi, 0x44ed70u); RC_RETCHK(edi, 0x44ed70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44eda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2649);
  /* 44eda0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44eda6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 44edaa push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44edac push 0x82aaa4 */ { uint32_t v = 0x82aaa4u; esp -= 4; ST32(esp, v); }
  /* 44edb1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44edb2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44edb6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44edbd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44edbe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44edbf mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44edc3 mov esi, ecx */ esi = ecx;
  /* 44edc5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 44edc9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44edca mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 44edce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44edcf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44edd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44edd1 mov ecx, esi */ ecx = esi;
  /* 44edd3 call 0x68bc90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17033)) { c->esp -= 4; ST32(c->esp, 0x44edd8u); f_68bc90(c); RC_CHECKRET(0x44edd8u, 0x68bc90u, 0x44edd8u); } else rc_native(c, 0x68bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44edd8 mov edx, dword ptr [0x9587dc] */ edx = LD32((uint32_t)(0x9587dcu));
  /* 44edde push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ede0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ede1 mov eax, esp */ eax = esp;
  /* 44ede3 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 44ede7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44ede9 mov ecx, esi */ ecx = esi;
  /* 44edeb mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 44edf3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44edf8u); fi_6bd4c0(c); RC_CHECKRET(0x44edf8u, 0x6bd4c0u, 0x44edf8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44edf8 mov ecx, eax */ ecx = eax;
  /* 44edfa call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44edffu); f_6a3390(c); RC_CHECKRET(0x44edffu, 0x6a3390u, 0x44edffu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44edff mov esi, eax */ esi = eax;
  /* 44ee01 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 44ee04 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 44ee08 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 44ee0c call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44ee11u); f_6016c0(c); RC_CHECKRET(0x44ee11u, 0x6016c0u, 0x44ee11u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ee11 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ee13 jne 0x44ee1e */ if (!zf) { goto L_44ee1e; }
  /* 44ee15 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 44ee17 mov ecx, esi */ ecx = esi;
  /* 44ee19 call 0x693540 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(17457)) { c->esp -= 4; ST32(c->esp, 0x44ee1eu); f_693540(c); RC_CHECKRET(0x44ee1eu, 0x693540u, 0x44ee1eu); } else rc_native(c, 0x693540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_44ee1e:
  /* 44ee1e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 44ee22 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ee29 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ee2a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ee2d ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x44eda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ee30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2650);
  /* 44ee30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44ee31 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44ee35 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44ee36 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44ee3bu); f_68bd20(c); RC_CHECKRET(0x44ee3bu, 0x68bd20u, 0x44ee3bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ee3b mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44ee41 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ee44 mov eax, esp */ eax = esp;
  /* 44ee46 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ee48 mov ecx, esi */ ecx = esi;
  /* 44ee4a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44ee4e mov dword ptr [eax + 4], 0x11c */ ST32((uint32_t)(eax + 0x4u), 0x11cu);
  /* 44ee55 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44ee5au); f_6d6e20(c); RC_CHECKRET(0x44ee5au, 0x6d6e20u, 0x44ee5au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ee5a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ee5b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44ee30u); RC_RETCHK(ebp, 0x44ee30u); RC_RETCHK(esi, 0x44ee30u); RC_RETCHK(edi, 0x44ee30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ee60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2651);
  /* 44ee60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44ee62 push 0x82aab6 */ { uint32_t v = 0x82aab6u; esp -= 4; ST32(esp, v); }
  /* 44ee67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44ee6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ee6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44ee75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ee76 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44ee7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44ee7b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44ee7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44ee7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ee7e mov esi, ecx */ esi = ecx;
  /* 44ee80 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x44ee85u); fi_6bd5a0(c); RC_CHECKRET(0x44ee85u, 0x6bd5a0u, 0x44ee85u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44ee85 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ee87 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ee88 mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44ee8e mov ebx, eax */ ebx = eax;
  /* 44ee90 mov eax, esp */ eax = esp;
  /* 44ee92 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 44ee96 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ee98 mov ecx, esi */ ecx = esi;
  /* 44ee9a mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 44eea2 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44eea7u); fi_6bd4c0(c); RC_CHECKRET(0x44eea7u, 0x6bd4c0u, 0x44eea7u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44eea7 mov ecx, eax */ ecx = eax;
  /* 44eea9 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44eeaeu); f_6a3390(c); RC_CHECKRET(0x44eeaeu, 0x6a3390u, 0x44eeaeu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44eeae mov edi, eax */ edi = eax;
  /* 44eeb0 mov edx, dword ptr [edi + 0x34] */ edx = LD32((uint32_t)(edi + 0x34u));
  /* 44eeb3 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 44eeb7 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 44eebb call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44eec0u); f_6016c0(c); RC_CHECKRET(0x44eec0u, 0x6016c0u, 0x44eec0u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44eec0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44eec2 je 0x44ef2e */ if (zf) { goto L_44ef2e; }
  /* 44eec4 mov ecx, edi */ ecx = edi;
  /* 44eec6 call 0x44eae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2643)) { c->esp -= 4; ST32(c->esp, 0x44eecbu); f_44eae0(c); RC_CHECKRET(0x44eecbu, 0x44eae0u, 0x44eecbu); } else rc_native(c, 0x44eae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44eecb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44eecd je 0x44ef2e */ if (zf) { goto L_44ef2e; }
  /* 44eecf mov eax, dword ptr [edi + 0x34] */ eax = LD32((uint32_t)(edi + 0x34u));
  /* 44eed2 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44eed6 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 44eeda call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44eedfu); f_6016c0(c); RC_CHECKRET(0x44eedfu, 0x6016c0u, 0x44eedfu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44eedf mov edi, eax */ edi = eax;
  /* 44eee1 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 44eee4 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44eee7 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44eeea je 0x44eef5 */ if (zf) { goto L_44eef5; }
  /* 44eeec push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44eeee mov ecx, edi */ ecx = edi;
  /* 44eef0 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44eef5u); f_4db590(c); RC_CHECKRET(0x44eef5u, 0x4db590u, 0x44eef5u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_44eef5:
  /* 44eef5 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 44eef8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44eefa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44eefc push 0x40000000 */ { uint32_t v = 0x40000000u; esp -= 4; ST32(esp, v); }
  /* 44ef01 push 0x40800000 */ { uint32_t v = 0x40800000u; esp -= 4; ST32(esp, v); }
  /* 44ef06 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 44ef09 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44ef0a mov ecx, esi */ ecx = esi;
  /* 44ef0c call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44ef11u); fi_6bd4c0(c); RC_CHECKRET(0x44ef11u, 0x6bd4c0u, 0x44ef11u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44ef11 mov ecx, eax */ ecx = eax;
  /* 44ef13 call 0x6ae610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x44ef18u); f_6ae610(c); RC_CHECKRET(0x44ef18u, 0x6ae610u, 0x44ef18u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ef18 mov eax, ebx */ eax = ebx;
  /* 44ef1a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44ef1e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ef25 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ef26 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ef27 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44ef28 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ef2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44ee60u); RC_RETCHK(esi, 0x44ee60u); RC_RETCHK(edi, 0x44ee60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44ef2e:
  /* 44ef2e mov ecx, esi */ ecx = esi;
  /* 44ef30 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44ef35u); fi_6bd4c0(c); RC_CHECKRET(0x44ef35u, 0x6bd4c0u, 0x44ef35u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44ef35 mov ecx, eax */ ecx = eax;
  /* 44ef37 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x44ef3cu); f_6a3590(c); RC_CHECKRET(0x44ef3cu, 0x6a3590u, 0x44ef3cu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ef3c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44ef40 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ef41 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ef42 mov eax, 2 */ eax = 0x2u;
  /* 44ef47 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44ef4e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44ef4f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ef52 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44ee60u); RC_RETCHK(esi, 0x44ee60u); RC_RETCHK(edi, 0x44ee60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ef60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2652);
  /* 44ef60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ef61 mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44ef67 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ef6a mov eax, esp */ eax = esp;
  /* 44ef6c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ef6e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44ef72 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44ef76 mov dword ptr [eax + 4], 0x11c */ ST32((uint32_t)(eax + 0x4u), 0x11cu);
  /* 44ef7d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44ef82u); f_6d6e20(c); RC_CHECKRET(0x44ef82u, 0x6d6e20u, 0x44ef82u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ef82 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44ef83 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44ef60u); RC_RETCHK(ebp, 0x44ef60u); RC_RETCHK(esi, 0x44ef60u); RC_RETCHK(edi, 0x44ef60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ef90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2653);
  /* 44ef90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ef91 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44ef93 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44ef95 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44ef97 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44ef9b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44efa0u); f_547a00(c); RC_CHECKRET(0x44efa0u, 0x547a00u, 0x44efa0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44efa0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44efa4 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44efa7 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44efad mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44efb0 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44efb7 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44efbe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44efbf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44ef90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44efd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2654);
  /* 44efd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44efd2 push 0x82aad8 */ { uint32_t v = 0x82aad8u; esp -= 4; ST32(esp, v); }
  /* 44efd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44efdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44efde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44efe5 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44efe8 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 44efec push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44efed push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44efee push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44efef push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44eff0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44eff1 mov edi, ecx */ edi = ecx;
  /* 44eff3 call 0x6b0db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18042)) { c->esp -= 4; ST32(c->esp, 0x44eff8u); f_6b0db0(c); RC_CHECKRET(0x44eff8u, 0x6b0db0u, 0x44eff8u); } else rc_native(c, 0x6b0db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x44eff3u); }
  /* 44eff8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44effa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44effb mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f001 mov ebp, eax */ ebp = eax;
  /* 44f003 mov eax, esp */ eax = esp;
  /* 44f005 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 44f009 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f00b or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44f00e mov ecx, edi */ ecx = edi;
  /* 44f010 mov dword ptr [esp + 0x44], ebx */ ST32((uint32_t)(esp + 0x44u), ebx);
  /* 44f014 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f019u); fi_6bd4c0(c); RC_CHECKRET(0x44f019u, 0x6bd4c0u, 0x44f019u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f014u); }
  /* 44f019 mov ecx, eax */ ecx = eax;
  /* 44f01b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f020u); f_6a3390(c); RC_CHECKRET(0x44f020u, 0x6a3390u, 0x44f020u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f01bu); }
  /* 44f020 mov edx, dword ptr [eax + 0x34] */ edx = LD32((uint32_t)(eax + 0x34u));
  /* 44f023 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44f027 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 44f02b call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44f030u); f_6016c0(c); RC_CHECKRET(0x44f030u, 0x6016c0u, 0x44f030u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44f02bu); }
  /* 44f030 mov esi, eax */ esi = eax;
  /* 44f032 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f034 je 0x44f18a */ if (zf) { goto L_44f18a; }
  /* 44f03a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f03c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f03d mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44f043 mov eax, esp */ eax = esp;
  /* 44f045 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 44f049 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f04b mov ecx, edi */ ecx = edi;
  /* 44f04d mov dword ptr [esp + 0x44], ebx */ ST32((uint32_t)(esp + 0x44u), ebx);
  /* 44f051 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f056u); fi_6bd4c0(c); RC_CHECKRET(0x44f056u, 0x6bd4c0u, 0x44f056u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f051u); }
  /* 44f056 mov ecx, eax */ ecx = eax;
  /* 44f058 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f05du); f_6a3390(c); RC_CHECKRET(0x44f05du, 0x6a3390u, 0x44f05du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f058u); }
  /* 44f05d mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 44f060 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44f063 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f066 mov ebx, eax */ ebx = eax;
  /* 44f068 je 0x44f073 */ if (zf) { goto L_44f073; }
  /* 44f06a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f06c mov ecx, esi */ ecx = esi;
  /* 44f06e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44f073u); f_4db590(c); RC_CHECKRET(0x44f073u, 0x4db590u, 0x44f073u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f06eu); }
L_44f073:
  /* 44f073 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 44f076 fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 44f079 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 44f07f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 44f083 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 44f086 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 44f08c fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44f090 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 44f093 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44f096 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 44f09c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44f09f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f0a1 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 44f0a5 je 0x44f0b0 */ if (zf) { goto L_44f0b0; }
  /* 44f0a7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f0a9 mov ecx, esi */ ecx = esi;
  /* 44f0ab call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44f0b0u); f_4db590(c); RC_CHECKRET(0x44f0b0u, 0x4db590u, 0x44f0b0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f0abu); }
L_44f0b0:
  /* 44f0b0 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 44f0b3 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 44f0b6 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44f0b9 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44f0bd lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 44f0c1 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 44f0c4 fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44f0c8 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 44f0ca fsub dword ptr [esp + 0x28] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 44f0ce fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 44f0d2 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 44f0d6 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 44f0da call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44f0dfu); fi_493bb0(c); RC_CHECKRET(0x44f0dfu, 0x493bb0u, 0x44f0dfu); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f0dau); }
  /* 44f0df mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44f0e2 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44f0e5 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f0e8 mov dword ptr [esp + 0x3c], 2 */ ST32((uint32_t)(esp + 0x3cu), 0x2u);
  /* 44f0f0 je 0x44f0fb */ if (zf) { goto L_44f0fb; }
  /* 44f0f2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f0f4 mov ecx, esi */ ecx = esi;
  /* 44f0f6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44f0fbu); f_4db590(c); RC_CHECKRET(0x44f0fbu, 0x4db590u, 0x44f0fbu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f0f6u); }
L_44f0fb:
  /* 44f0fb mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 44f0fe add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44f101 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f102 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 44f104 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 44f108 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44f10du); f_499690(c); RC_CHECKRET(0x44f10du, 0x499690u, 0x44f10du); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44f108u); }
  /* 44f10d mov ecx, edi */ ecx = edi;
  /* 44f10f call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f114u); fi_6bd4c0(c); RC_CHECKRET(0x44f114u, 0x6bd4c0u, 0x44f114u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f10fu); }
  /* 44f114 mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 44f117 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 44f11a shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44f11d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f120 je 0x44f12b */ if (zf) { goto L_44f12b; }
  /* 44f122 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f124 mov ecx, esi */ ecx = esi;
  /* 44f126 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44f12bu); f_4db590(c); RC_CHECKRET(0x44f12bu, 0x4db590u, 0x44f12bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f126u); }
L_44f12b:
  /* 44f12b mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 44f12e add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44f131 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f132 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 44f134 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 44f138 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44f13du); f_499690(c); RC_CHECKRET(0x44f13du, 0x499690u, 0x44f13du); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44f138u); }
  /* 44f13d lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 44f141 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f142 push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 44f144 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 44f148 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44f14du); f_499690(c); RC_CHECKRET(0x44f14du, 0x499690u, 0x44f14du); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44f148u); }
  /* 44f14d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f14f mov ecx, ebx */ ecx = ebx;
  /* 44f151 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44f156u); f_689ba0(c); RC_CHECKRET(0x44f156u, 0x689ba0u, 0x44f156u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f151u); }
  /* 44f156 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44f158 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 44f15c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f15d mov ecx, eax */ ecx = eax;
  /* 44f15f call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44f162u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44f15fu); }
  /* 44f162 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 44f166 mov dword ptr [esp + 0x3c], 0xffffffff */ ST32((uint32_t)(esp + 0x3cu), 0xffffffffu);
  /* 44f16e call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x44f173u); f_49fe60(c); RC_CHECKRET(0x44f173u, 0x49fe60u, 0x44f173u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44f16eu); }
  /* 44f173 mov eax, ebp */ eax = ebp;
  /* 44f175 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 44f179 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f180 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44f181 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f182 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44f183 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44f184 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f187 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44efd0u); RC_RETCHK(ebp, 0x44efd0u); RC_RETCHK(esi, 0x44efd0u); RC_RETCHK(edi, 0x44efd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44f18a:
  /* 44f18a mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 44f18e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44f18f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f190 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44f191 mov eax, 2 */ eax = 0x2u;
  /* 44f196 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f19d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44f19e add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f1a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44efd0u); RC_RETCHK(ebp, 0x44efd0u); RC_RETCHK(esi, 0x44efd0u); RC_RETCHK(edi, 0x44efd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2655);
  /* 44f1b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f1b2 push 0x82aaea */ { uint32_t v = 0x82aaeau; esp -= 4; ST32(esp, v); }
  /* 44f1b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f1bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f1be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f1c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f1c6 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44f1ca cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f1cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f1ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44f1cf mov esi, ecx */ esi = ecx;
  /* 44f1d1 jne 0x44f22c */ if (!zf) { goto L_44f22c; }
  /* 44f1d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f1d4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f1d5 mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f1db mov eax, esp */ eax = esp;
  /* 44f1dd mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44f1e1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f1e3 mov ecx, esi */ ecx = esi;
  /* 44f1e5 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 44f1ed call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f1f2u); fi_6bd4c0(c); RC_CHECKRET(0x44f1f2u, 0x6bd4c0u, 0x44f1f2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f1f2 mov ecx, eax */ ecx = eax;
  /* 44f1f4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f1f9u); f_6a3390(c); RC_CHECKRET(0x44f1f9u, 0x6a3390u, 0x44f1f9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f1f9 mov edi, eax */ edi = eax;
  /* 44f1fb mov edx, dword ptr [edi + 0x34] */ edx = LD32((uint32_t)(edi + 0x34u));
  /* 44f1fe lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 44f202 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 44f206 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44f20bu); f_6016c0(c); RC_CHECKRET(0x44f20bu, 0x6016c0u, 0x44f20bu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f20b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f20d je 0x44f223 */ if (zf) { goto L_44f223; }
  /* 44f20f mov ecx, edi */ ecx = edi;
  /* 44f211 call 0x44ec60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2646)) { c->esp -= 4; ST32(c->esp, 0x44f216u); f_44ec60(c); RC_CHECKRET(0x44f216u, 0x44ec60u, 0x44f216u); } else rc_native(c, 0x44ec60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f216 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f218 je 0x44f223 */ if (zf) { goto L_44f223; }
  /* 44f21a mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44f21e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f220 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f221 jmp 0x44f232 */ goto L_44f232;
L_44f223:
  /* 44f223 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 44f227 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 44f229 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f22a jmp 0x44f232 */ goto L_44f232;
L_44f22c:
  /* 44f22c mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 44f230 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f231 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
L_44f232:
  /* 44f232 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 44f236 mov ecx, esi */ ecx = esi;
  /* 44f238 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44f239 call 0x6d34f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18879)) { c->esp -= 4; ST32(c->esp, 0x44f23eu); f_6d34f0(c); RC_CHECKRET(0x44f23eu, 0x6d34f0u, 0x44f23eu); } else rc_native(c, 0x6d34f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44f23e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44f242 mov eax, edi */ eax = edi;
  /* 44f244 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44f245 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f24c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f24d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f250 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x44f1b0u); RC_RETCHK(edi, 0x44f1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2656);
  /* 44f260 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f261 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44f265 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f266 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44f26bu); f_68bd20(c); RC_CHECKRET(0x44f26bu, 0x68bd20u, 0x44f26bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f26b mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f271 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f274 mov eax, esp */ eax = esp;
  /* 44f276 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f278 mov ecx, esi */ ecx = esi;
  /* 44f27a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44f27e mov dword ptr [eax + 4], 0x11c */ ST32((uint32_t)(eax + 0x4u), 0x11cu);
  /* 44f285 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44f28au); f_6d6e20(c); RC_CHECKRET(0x44f28au, 0x6d6e20u, 0x44f28au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f28a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f28b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f260u); RC_RETCHK(ebp, 0x44f260u); RC_RETCHK(esi, 0x44f260u); RC_RETCHK(edi, 0x44f260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2657);
  /* 44f290 jmp 0x68bc90 */ SYNC_OUT; rc_tail(c, 0x68bc90u); return;
}

void f_44f2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2658);
  /* 44f2a0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f2a6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f2a8 push 0x82aafc */ { uint32_t v = 0x82aafcu; esp -= 4; ST32(esp, v); }
  /* 44f2ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f2ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f2b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f2b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44f2b7 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 44f2bb test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f2bd mov esi, ecx */ esi = ecx;
  /* 44f2bf je 0x44f2ca */ if (zf) { goto L_44f2ca; }
  /* 44f2c1 cmp dword ptr [edi + 0x14], 0x127 */ { uint32_t A = (uint32_t)(edi + 0x14u); uint32_t a = LD32(A), b = 0x127u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f2c8 je 0x44f2f8 */ if (zf) { goto L_44f2f8; }
L_44f2ca:
  /* 44f2ca push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f2cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f2cd mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f2d3 mov eax, esp */ eax = esp;
  /* 44f2d5 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 44f2d9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f2db mov ecx, esi */ ecx = esi;
  /* 44f2dd mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 44f2e5 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f2eau); fi_6bd4c0(c); RC_CHECKRET(0x44f2eau, 0x6bd4c0u, 0x44f2eau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f2ea mov ecx, eax */ ecx = eax;
  /* 44f2ec call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f2f1u); f_6a3390(c); RC_CHECKRET(0x44f2f1u, 0x6a3390u, 0x44f2f1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f2f1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44f2f3 mov ecx, eax */ ecx = eax;
  /* 44f2f5 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44f2f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_44f2f8:
  /* 44f2f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44f2f9 mov ecx, esi */ ecx = esi;
  /* 44f2fb call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x44f300u); fi_6bd4a0(c); RC_CHECKRET(0x44f300u, 0x6bd4a0u, 0x44f300u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 44f300 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44f304 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44f305 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f30c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f30d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f310 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44f2a0u); RC_RETCHK(edi, 0x44f2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f320(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2659);
  /* 44f320 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f322 push 0x82ab1e */ { uint32_t v = 0x82ab1eu; esp -= 4; ST32(esp, v); }
  /* 44f327 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f32d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f32e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f335 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f338 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 44f33c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44f33d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44f33e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f33f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44f340 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f341 mov edi, ecx */ edi = ecx;
  /* 44f343 call 0x6a8050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17905)) { c->esp -= 4; ST32(c->esp, 0x44f348u); f_6a8050(c); RC_CHECKRET(0x44f348u, 0x6a8050u, 0x44f348u); } else rc_native(c, 0x6a8050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x44f343u); }
  /* 44f348 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f34a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f34b mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f351 mov ebp, eax */ ebp = eax;
  /* 44f353 mov eax, esp */ eax = esp;
  /* 44f355 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 44f359 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f35b or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44f35e mov ecx, edi */ ecx = edi;
  /* 44f360 mov dword ptr [esp + 0x44], ebx */ ST32((uint32_t)(esp + 0x44u), ebx);
  /* 44f364 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f369u); fi_6bd4c0(c); RC_CHECKRET(0x44f369u, 0x6bd4c0u, 0x44f369u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f364u); }
  /* 44f369 mov ecx, eax */ ecx = eax;
  /* 44f36b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f370u); f_6a3390(c); RC_CHECKRET(0x44f370u, 0x6a3390u, 0x44f370u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f36bu); }
  /* 44f370 mov edx, dword ptr [eax + 0x34] */ edx = LD32((uint32_t)(eax + 0x34u));
  /* 44f373 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44f377 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 44f37b call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44f380u); f_6016c0(c); RC_CHECKRET(0x44f380u, 0x6016c0u, 0x44f380u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44f37bu); }
  /* 44f380 mov esi, eax */ esi = eax;
  /* 44f382 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f384 je 0x44f4da */ if (zf) { goto L_44f4da; }
  /* 44f38a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f38c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f38d mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44f393 mov eax, esp */ eax = esp;
  /* 44f395 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 44f399 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f39b mov ecx, edi */ ecx = edi;
  /* 44f39d mov dword ptr [esp + 0x44], ebx */ ST32((uint32_t)(esp + 0x44u), ebx);
  /* 44f3a1 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f3a6u); fi_6bd4c0(c); RC_CHECKRET(0x44f3a6u, 0x6bd4c0u, 0x44f3a6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f3a1u); }
  /* 44f3a6 mov ecx, eax */ ecx = eax;
  /* 44f3a8 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f3adu); f_6a3390(c); RC_CHECKRET(0x44f3adu, 0x6a3390u, 0x44f3adu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f3a8u); }
  /* 44f3ad mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 44f3b0 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44f3b3 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f3b6 mov ebx, eax */ ebx = eax;
  /* 44f3b8 je 0x44f3c3 */ if (zf) { goto L_44f3c3; }
  /* 44f3ba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f3bc mov ecx, esi */ ecx = esi;
  /* 44f3be call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44f3c3u); f_4db590(c); RC_CHECKRET(0x44f3c3u, 0x4db590u, 0x44f3c3u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f3beu); }
L_44f3c3:
  /* 44f3c3 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 44f3c6 fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 44f3c9 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 44f3cf fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 44f3d3 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 44f3d6 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 44f3dc fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44f3e0 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 44f3e3 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44f3e6 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 44f3ec shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44f3ef test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f3f1 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 44f3f5 je 0x44f400 */ if (zf) { goto L_44f400; }
  /* 44f3f7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f3f9 mov ecx, esi */ ecx = esi;
  /* 44f3fb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44f400u); f_4db590(c); RC_CHECKRET(0x44f400u, 0x4db590u, 0x44f400u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f3fbu); }
L_44f400:
  /* 44f400 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 44f403 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 44f406 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44f409 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44f40d lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 44f411 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 44f414 fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 44f418 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 44f41a fsub dword ptr [esp + 0x28] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 44f41e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 44f422 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 44f426 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 44f42a call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44f42fu); fi_493bb0(c); RC_CHECKRET(0x44f42fu, 0x493bb0u, 0x44f42fu); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f42au); }
  /* 44f42f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44f432 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 44f435 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f438 mov dword ptr [esp + 0x3c], 2 */ ST32((uint32_t)(esp + 0x3cu), 0x2u);
  /* 44f440 je 0x44f44b */ if (zf) { goto L_44f44b; }
  /* 44f442 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f444 mov ecx, esi */ ecx = esi;
  /* 44f446 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44f44bu); f_4db590(c); RC_CHECKRET(0x44f44bu, 0x4db590u, 0x44f44bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f446u); }
L_44f44b:
  /* 44f44b mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 44f44e add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44f451 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f452 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 44f454 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 44f458 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44f45du); f_499690(c); RC_CHECKRET(0x44f45du, 0x499690u, 0x44f45du); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44f458u); }
  /* 44f45d mov ecx, edi */ ecx = edi;
  /* 44f45f call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f464u); fi_6bd4c0(c); RC_CHECKRET(0x44f464u, 0x6bd4c0u, 0x44f464u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f45fu); }
  /* 44f464 mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 44f467 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 44f46a shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44f46d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44f470 je 0x44f47b */ if (zf) { goto L_44f47b; }
  /* 44f472 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f474 mov ecx, esi */ ecx = esi;
  /* 44f476 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44f47bu); f_4db590(c); RC_CHECKRET(0x44f47bu, 0x4db590u, 0x44f47bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f476u); }
L_44f47b:
  /* 44f47b mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 44f47e add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44f481 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f482 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 44f484 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 44f488 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44f48du); f_499690(c); RC_CHECKRET(0x44f48du, 0x499690u, 0x44f48du); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44f488u); }
  /* 44f48d lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 44f491 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f492 push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 44f494 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 44f498 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44f49du); f_499690(c); RC_CHECKRET(0x44f49du, 0x499690u, 0x44f49du); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44f498u); }
  /* 44f49d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f49f mov ecx, ebx */ ecx = ebx;
  /* 44f4a1 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44f4a6u); f_689ba0(c); RC_CHECKRET(0x44f4a6u, 0x689ba0u, 0x44f4a6u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f4a1u); }
  /* 44f4a6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44f4a8 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 44f4ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f4ad mov ecx, eax */ ecx = eax;
  /* 44f4af call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44f4b2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44f4afu); }
  /* 44f4b2 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 44f4b6 mov dword ptr [esp + 0x3c], 0xffffffff */ ST32((uint32_t)(esp + 0x3cu), 0xffffffffu);
  /* 44f4be call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x44f4c3u); f_49fe60(c); RC_CHECKRET(0x44f4c3u, 0x49fe60u, 0x44f4c3u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44f4beu); }
  /* 44f4c3 mov eax, ebp */ eax = ebp;
  /* 44f4c5 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 44f4c9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f4d0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44f4d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f4d2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44f4d3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44f4d4 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f4d7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f320u); RC_RETCHK(ebp, 0x44f320u); RC_RETCHK(esi, 0x44f320u); RC_RETCHK(edi, 0x44f320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44f4da:
  /* 44f4da mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 44f4de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44f4df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f4e0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44f4e1 mov eax, 2 */ eax = 0x2u;
  /* 44f4e6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f4ed pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44f4ee add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f4f1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f320u); RC_RETCHK(ebp, 0x44f320u); RC_RETCHK(esi, 0x44f320u); RC_RETCHK(edi, 0x44f320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2660);
  /* 44f500 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f501 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44f505 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f506 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44f50bu); f_68bd20(c); RC_CHECKRET(0x44f50bu, 0x68bd20u, 0x44f50bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f50b mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f511 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f514 mov eax, esp */ eax = esp;
  /* 44f516 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f518 mov ecx, esi */ ecx = esi;
  /* 44f51a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44f51e mov dword ptr [eax + 4], 0x11c */ ST32((uint32_t)(eax + 0x4u), 0x11cu);
  /* 44f525 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44f52au); f_6d6e20(c); RC_CHECKRET(0x44f52au, 0x6d6e20u, 0x44f52au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f52a mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44f530 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f533 mov eax, esp */ eax = esp;
  /* 44f535 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f537 mov ecx, esi */ ecx = esi;
  /* 44f539 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44f53d mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44f544 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44f549u); f_6d6e20(c); RC_CHECKRET(0x44f549u, 0x6d6e20u, 0x44f549u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f549 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f54a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f500u); RC_RETCHK(ebp, 0x44f500u); RC_RETCHK(esi, 0x44f500u); RC_RETCHK(edi, 0x44f500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2661);
  /* 44f550 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f556 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 44f55a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f55c push 0x82ab30 */ { uint32_t v = 0x82ab30u; esp -= 4; ST32(esp, v); }
  /* 44f561 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f562 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44f566 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f56d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f56e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f56f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44f573 mov esi, ecx */ esi = ecx;
  /* 44f575 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 44f579 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f57a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 44f57e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44f57f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f580 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f581 mov ecx, esi */ ecx = esi;
  /* 44f583 call 0x68bc90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17033)) { c->esp -= 4; ST32(c->esp, 0x44f588u); f_68bc90(c); RC_CHECKRET(0x44f588u, 0x68bc90u, 0x44f588u); } else rc_native(c, 0x68bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f588 mov edx, dword ptr [0x9587dc] */ edx = LD32((uint32_t)(0x9587dcu));
  /* 44f58e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f590 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f591 mov eax, esp */ eax = esp;
  /* 44f593 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 44f597 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44f599 mov ecx, esi */ ecx = esi;
  /* 44f59b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 44f5a3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f5a8u); fi_6bd4c0(c); RC_CHECKRET(0x44f5a8u, 0x6bd4c0u, 0x44f5a8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f5a8 mov ecx, eax */ ecx = eax;
  /* 44f5aa call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f5afu); f_6a3390(c); RC_CHECKRET(0x44f5afu, 0x6a3390u, 0x44f5afu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f5af mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44f5b1 mov ecx, eax */ ecx = eax;
  /* 44f5b3 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44f5b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44f5b6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 44f5ba mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f5c1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f5c2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f5c5 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x44f550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2662);
  /* 44f5d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f5d1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44f5d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f5d6 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44f5dbu); f_68bd20(c); RC_CHECKRET(0x44f5dbu, 0x68bd20u, 0x44f5dbu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f5db mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f5e1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f5e4 mov eax, esp */ eax = esp;
  /* 44f5e6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f5e8 mov ecx, esi */ ecx = esi;
  /* 44f5ea mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44f5ee mov dword ptr [eax + 4], 0x11c */ ST32((uint32_t)(eax + 0x4u), 0x11cu);
  /* 44f5f5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44f5fau); f_6d6e20(c); RC_CHECKRET(0x44f5fau, 0x6d6e20u, 0x44f5fau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f5fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f5fb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f5d0u); RC_RETCHK(ebp, 0x44f5d0u); RC_RETCHK(esi, 0x44f5d0u); RC_RETCHK(edi, 0x44f5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2663);
  /* 44f600 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f602 push 0x82ab42 */ { uint32_t v = 0x82ab42u; esp -= 4; ST32(esp, v); }
  /* 44f607 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f60d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f60e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f615 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f616 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f617 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f619 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f61a mov esi, ecx */ esi = ecx;
  /* 44f61c mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f622 mov eax, esp */ eax = esp;
  /* 44f624 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44f628 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f62a mov ecx, esi */ ecx = esi;
  /* 44f62c mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 44f634 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f639u); fi_6bd4c0(c); RC_CHECKRET(0x44f639u, 0x6bd4c0u, 0x44f639u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f639 mov ecx, eax */ ecx = eax;
  /* 44f63b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f640u); f_6a3390(c); RC_CHECKRET(0x44f640u, 0x6a3390u, 0x44f640u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f640 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44f642 mov ecx, eax */ ecx = eax;
  /* 44f644 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44f647u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44f647 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 44f64b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f64c mov ecx, esi */ ecx = esi;
  /* 44f64e call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x44f653u); fi_6bd4a0(c); RC_CHECKRET(0x44f653u, 0x6bd4a0u, 0x44f653u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 44f653 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44f657 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f65e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f65f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f662 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44f600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2664);
  /* 44f670 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f671 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f673 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f675 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f677 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44f67b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44f680u); f_547a00(c); RC_CHECKRET(0x44f680u, 0x547a00u, 0x44f680u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f680 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44f684 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44f687 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44f68d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44f690 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44f697 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44f69e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44f69f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44f670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2665);
  /* 44f6b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f6b1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44f6b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f6b6 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44f6bbu); f_68bd20(c); RC_CHECKRET(0x44f6bbu, 0x68bd20u, 0x44f6bbu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f6bb mov ecx, dword ptr [0x9587dc] */ ecx = LD32((uint32_t)(0x9587dcu));
  /* 44f6c1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f6c4 mov eax, esp */ eax = esp;
  /* 44f6c6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f6c8 mov ecx, esi */ ecx = esi;
  /* 44f6ca mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44f6ce mov dword ptr [eax + 4], 0x11c */ ST32((uint32_t)(eax + 0x4u), 0x11cu);
  /* 44f6d5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44f6dau); f_6d6e20(c); RC_CHECKRET(0x44f6dau, 0x6d6e20u, 0x44f6dau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f6da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f6db ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f6b0u); RC_RETCHK(ebp, 0x44f6b0u); RC_RETCHK(esi, 0x44f6b0u); RC_RETCHK(edi, 0x44f6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2666);
  /* 44f6e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44f6e4 mov dword ptr [ecx + 0x1c], 1 */ ST32((uint32_t)(ecx + 0x1cu), 0x1u);
  /* 44f6eb mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 44f6ee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x44f6e0u); RC_RETCHK(edx, 0x44f6e0u); RC_RETCHK(ebx, 0x44f6e0u); RC_RETCHK(ebp, 0x44f6e0u); RC_RETCHK(esi, 0x44f6e0u); RC_RETCHK(edi, 0x44f6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44f700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2667);
  /* 44f700 mov dword ptr [ecx + 0x1c], 3 */ ST32((uint32_t)(ecx + 0x1cu), 0x3u);
  /* 44f707 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x44f700u); RC_RETCHK(ecx, 0x44f700u); RC_RETCHK(edx, 0x44f700u); RC_RETCHK(ebx, 0x44f700u); RC_RETCHK(ebp, 0x44f700u); RC_RETCHK(esi, 0x44f700u); RC_RETCHK(edi, 0x44f700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44f710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2668);
  /* 44f710 mov dword ptr [ecx + 0x1c], 2 */ ST32((uint32_t)(ecx + 0x1cu), 0x2u);
  /* 44f717 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x44f710u); RC_RETCHK(ecx, 0x44f710u); RC_RETCHK(edx, 0x44f710u); RC_RETCHK(ebx, 0x44f710u); RC_RETCHK(ebp, 0x44f710u); RC_RETCHK(esi, 0x44f710u); RC_RETCHK(edi, 0x44f710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44f720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2669);
  /* 44f720 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f721 mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 44f727 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f729 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f72a mov eax, esp */ eax = esp;
  /* 44f72c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44f72e mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44f731 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44f735 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f73au); f_6a3390(c); RC_CHECKRET(0x44f73au, 0x6a3390u, 0x44f73au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f73a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f73c je 0x44f748 */ if (zf) { goto L_44f748; }
  /* 44f73e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f741 mov ecx, eax */ ecx = eax;
  /* 44f743 jmp 0x68f5d0 */ SYNC_OUT; rc_tail(c, 0x68f5d0u); return;
L_44f748:
  /* 44f748 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44f749 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44f720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2670);
  /* 44f750 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f756 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 44f75a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f75c push 0x82ab54 */ { uint32_t v = 0x82ab54u; esp -= 4; ST32(esp, v); }
  /* 44f761 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f762 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44f766 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f76d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f76e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f76f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44f773 mov esi, ecx */ esi = ecx;
  /* 44f775 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 44f779 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f77a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 44f77e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44f77f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f780 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f781 mov ecx, esi */ ecx = esi;
  /* 44f783 call 0x688650 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16788)) { c->esp -= 4; ST32(c->esp, 0x44f788u); f_688650(c); RC_CHECKRET(0x44f788u, 0x688650u, 0x44f788u); } else rc_native(c, 0x688650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 44f788 mov edx, dword ptr [0x9585a4] */ edx = LD32((uint32_t)(0x9585a4u));
  /* 44f78e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f790 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f791 mov eax, esp */ eax = esp;
  /* 44f793 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 44f797 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44f799 mov ecx, esi */ ecx = esi;
  /* 44f79b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 44f7a3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f7a8u); fi_6bd4c0(c); RC_CHECKRET(0x44f7a8u, 0x6bd4c0u, 0x44f7a8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f7a8 mov ecx, eax */ ecx = eax;
  /* 44f7aa call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f7afu); f_6a3390(c); RC_CHECKRET(0x44f7afu, 0x6a3390u, 0x44f7afu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f7af mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 44f7b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f7b7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f7b8 mov ecx, esp */ ecx = esp;
  /* 44f7ba mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44f7bc mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 44f7bf mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 44f7c3 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f7c8u); f_6a3390(c); RC_CHECKRET(0x44f7c8u, 0x6a3390u, 0x44f7c8u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f7c8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f7ca je 0x44f7d5 */ if (zf) { goto L_44f7d5; }
  /* 44f7cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f7ce mov ecx, eax */ ecx = eax;
  /* 44f7d0 call 0x68f5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17318)) { c->esp -= 4; ST32(c->esp, 0x44f7d5u); fi_68f5d0(c); RC_CHECKRET(0x44f7d5u, 0x68f5d0u, 0x44f7d5u); } else rc_native(c, 0x68f5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_44f7d5:
  /* 44f7d5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f7d7 mov ecx, esi */ ecx = esi;
  /* 44f7d9 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f7deu); fi_6bd4c0(c); RC_CHECKRET(0x44f7deu, 0x6bd4c0u, 0x44f7deu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f7de mov ecx, eax */ ecx = eax;
  /* 44f7e0 call 0x687f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x44f7e5u); f_687f10(c); RC_CHECKRET(0x44f7e5u, 0x687f10u, 0x44f7e5u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 44f7e5 mov ecx, esi */ ecx = esi;
  /* 44f7e7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f7ecu); fi_6bd4c0(c); RC_CHECKRET(0x44f7ecu, 0x6bd4c0u, 0x44f7ecu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f7ec mov ecx, eax */ ecx = eax;
  /* 44f7ee call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x44f7f3u); f_6a3590(c); RC_CHECKRET(0x44f7f3u, 0x6a3590u, 0x44f7f3u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f7f3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 44f7f7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f7fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f7ff add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f802 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x44f750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2671);
  /* 44f810 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f816 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f818 push 0x82ab66 */ { uint32_t v = 0x82ab66u; esp -= 4; ST32(esp, v); }
  /* 44f81d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f81e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 44f822 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f829 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f82a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f82b mov esi, ecx */ esi = ecx;
  /* 44f82d call 0x69ee80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17718)) { c->esp -= 4; ST32(c->esp, 0x44f832u); f_69ee80(c); RC_CHECKRET(0x44f832u, 0x69ee80u, 0x44f832u); } else rc_native(c, 0x69ee80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f832 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f834 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f835 mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 44f83b mov eax, esp */ eax = esp;
  /* 44f83d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 44f841 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f843 mov ecx, esi */ ecx = esi;
  /* 44f845 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 44f84d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f852u); fi_6bd4c0(c); RC_CHECKRET(0x44f852u, 0x6bd4c0u, 0x44f852u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f852 mov ecx, eax */ ecx = eax;
  /* 44f854 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f859u); f_6a3390(c); RC_CHECKRET(0x44f859u, 0x6a3390u, 0x44f859u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f859 mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 44f85f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f861 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f862 mov ecx, esp */ ecx = esp;
  /* 44f864 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44f866 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 44f869 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 44f86d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f872u); f_6a3390(c); RC_CHECKRET(0x44f872u, 0x6a3390u, 0x44f872u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f872 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f874 je 0x44f87f */ if (zf) { goto L_44f87f; }
  /* 44f876 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f878 mov ecx, eax */ ecx = eax;
  /* 44f87a call 0x68f5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17318)) { c->esp -= 4; ST32(c->esp, 0x44f87fu); fi_68f5d0(c); RC_CHECKRET(0x44f87fu, 0x68f5d0u, 0x44f87fu); } else rc_native(c, 0x68f5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_44f87f:
  /* 44f87f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f881 mov ecx, esi */ ecx = esi;
  /* 44f883 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f888u); fi_6bd4c0(c); RC_CHECKRET(0x44f888u, 0x6bd4c0u, 0x44f888u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f888 mov ecx, eax */ ecx = eax;
  /* 44f88a call 0x687f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x44f88fu); f_687f10(c); RC_CHECKRET(0x44f88fu, 0x687f10u, 0x44f88fu); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 44f88f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 44f893 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f89a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f89b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f89e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44f810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2672);
  /* 44f8b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f8b1 mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 44f8b7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f8ba mov eax, esp */ eax = esp;
  /* 44f8bc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f8be mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44f8c2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44f8c6 mov dword ptr [eax + 4], 0x11d */ ST32((uint32_t)(eax + 0x4u), 0x11du);
  /* 44f8cd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44f8d2u); f_6d6e20(c); RC_CHECKRET(0x44f8d2u, 0x6d6e20u, 0x44f8d2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f8d2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44f8d3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f8b0u); RC_RETCHK(ebp, 0x44f8b0u); RC_RETCHK(esi, 0x44f8b0u); RC_RETCHK(edi, 0x44f8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2673);
  /* 44f8e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f8e2 push 0x82ab78 */ { uint32_t v = 0x82ab78u; esp -= 4; ST32(esp, v); }
  /* 44f8e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f8ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f8ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f8f5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f8f8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44f8f9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44f8fa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f8fb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44f8fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f8fe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f900 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 44f904 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44f906 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 44f90a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44f90fu); f_547a00(c); RC_CHECKRET(0x44f90fu, 0x547a00u, 0x44f90fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f90f mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 44f913 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f915 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f916 mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 44f91c mov eax, esp */ eax = esp;
  /* 44f91e mov esi, 3 */ esi = 0x3u;
  /* 44f923 mov ebx, 0x4b */ ebx = 0x4bu;
  /* 44f928 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 44f92a mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44f92e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f930 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 44f934 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 44f93c call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f941u); fi_6bd4c0(c); RC_CHECKRET(0x44f941u, 0x6bd4c0u, 0x44f941u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44f941 mov ecx, eax */ ecx = eax;
  /* 44f943 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44f948u); f_6a3390(c); RC_CHECKRET(0x44f948u, 0x6a3390u, 0x44f948u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44f948 cmp dword ptr [eax + 0x1c], 1 */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44f94c jne 0x44f956 */ if (!zf) { goto L_44f956; }
  /* 44f94e mov edi, dword ptr [0x9583a4] */ edi = LD32((uint32_t)(0x9583a4u));
  /* 44f954 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_44f956:
  /* 44f956 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 44f95a mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 44f95e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 44f960 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 44f963 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44f964 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44f965 mov dword ptr [eax + 0xc], ebp */ ST32((uint32_t)(eax + 0xcu), ebp);
  /* 44f968 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 44f96b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44f96c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44f973 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44f974 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f977 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x44f8e0u); RC_RETCHK(ebp, 0x44f8e0u); RC_RETCHK(esi, 0x44f8e0u); RC_RETCHK(edi, 0x44f8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2674);
  /* 44f980 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f981 mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 44f987 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f98a mov eax, esp */ eax = esp;
  /* 44f98c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f98e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44f992 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44f996 mov dword ptr [eax + 4], 0x11d */ ST32((uint32_t)(eax + 0x4u), 0x11du);
  /* 44f99d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44f9a2u); f_6d6e20(c); RC_CHECKRET(0x44f9a2u, 0x6d6e20u, 0x44f9a2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44f9a2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44f9a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f980u); RC_RETCHK(ebp, 0x44f980u); RC_RETCHK(esi, 0x44f980u); RC_RETCHK(edi, 0x44f980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44f9b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2675);
  /* 44f9b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44f9b2 push 0x82ab8a */ { uint32_t v = 0x82ab8au; esp -= 4; ST32(esp, v); }
  /* 44f9b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44f9bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f9be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44f9c5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44f9c8 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44f9cc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44f9cd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44f9ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44f9cf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44f9d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44f9d1 mov esi, ecx */ esi = ecx;
  /* 44f9d3 call 0x6a8050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17905)) { c->esp -= 4; ST32(c->esp, 0x44f9d8u); f_6a8050(c); RC_CHECKRET(0x44f9d8u, 0x6a8050u, 0x44f9d8u); } else rc_native(c, 0x6a8050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x44f9d3u); }
  /* 44f9d8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44f9da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44f9db mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 44f9e1 mov ebp, eax */ ebp = eax;
  /* 44f9e3 mov eax, esp */ eax = esp;
  /* 44f9e5 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 44f9e9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44f9eb mov ecx, esi */ ecx = esi;
  /* 44f9ed mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 44f9f5 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44f9fau); fi_6bd4c0(c); RC_CHECKRET(0x44f9fau, 0x6bd4c0u, 0x44f9fau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44f9f5u); }
  /* 44f9fa mov ecx, eax */ ecx = eax;
  /* 44f9fc call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44fa01u); f_6a3390(c); RC_CHECKRET(0x44fa01u, 0x6a3390u, 0x44fa01u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44f9fcu); }
  /* 44fa01 lea ecx, [eax + 0x20] */ ecx = (uint32_t)(eax + 0x20u);
  /* 44fa04 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44fa09u); f_6016c0(c); RC_CHECKRET(0x44fa09u, 0x6016c0u, 0x44fa09u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44fa04u); }
  /* 44fa09 mov edi, eax */ edi = eax;
  /* 44fa0b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44fa0d je 0x44fa84 */ if (zf) { goto L_44fa84; }
  /* 44fa0f mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44fa12 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44fa15 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44fa18 je 0x44fa23 */ if (zf) { goto L_44fa23; }
  /* 44fa1a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fa1c mov ecx, edi */ ecx = edi;
  /* 44fa1e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44fa23u); f_4db590(c); RC_CHECKRET(0x44fa23u, 0x4db590u, 0x44fa23u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fa1eu); }
L_44fa23:
  /* 44fa23 mov ecx, esi */ ecx = esi;
  /* 44fa25 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fa2au); fi_6bd4c0(c); RC_CHECKRET(0x44fa2au, 0x6bd4c0u, 0x44fa2au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fa25u); }
  /* 44fa2a mov ebx, dword ptr [eax + 0x64] */ ebx = LD32((uint32_t)(eax + 0x64u));
  /* 44fa2d mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 44fa30 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44fa33 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44fa35 je 0x44fa40 */ if (zf) { goto L_44fa40; }
  /* 44fa37 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fa39 mov ecx, ebx */ ecx = ebx;
  /* 44fa3b call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44fa40u); f_4db590(c); RC_CHECKRET(0x44fa40u, 0x4db590u, 0x44fa40u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fa3bu); }
L_44fa40:
  /* 44fa40 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 44fa43 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 44fa46 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44fa49 fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 44fa4c add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44fa4f fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 44fa52 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44fa55 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 44fa58 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 44fa5a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44fa5e fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 44fa60 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 44fa64 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44fa68 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44fa6c call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x44fa71u); f_4016c0(c); RC_CHECKRET(0x44fa71u, 0x4016c0u, 0x44fa71u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fa6cu); }
  /* 44fa71 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44fa75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fa76 mov ecx, esi */ ecx = esi;
  /* 44fa78 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fa7du); fi_6bd4c0(c); RC_CHECKRET(0x44fa7du, 0x6bd4c0u, 0x44fa7du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fa78u); }
  /* 44fa7d mov ecx, eax */ ecx = eax;
  /* 44fa7f call 0x6ae930 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(18002)) { c->esp -= 4; ST32(c->esp, 0x44fa84u); f_6ae930(c); RC_CHECKRET(0x44fa84u, 0x6ae930u, 0x44fa84u); } else rc_native(c, 0x6ae930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fa7fu); }
L_44fa84:
  /* 44fa84 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 44fa88 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44fa89 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44fa8a mov eax, ebp */ eax = ebp;
  /* 44fa8c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44fa8d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44fa94 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44fa95 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fa98 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44f9b0u); RC_RETCHK(ebp, 0x44f9b0u); RC_RETCHK(esi, 0x44f9b0u); RC_RETCHK(edi, 0x44f9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44faa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2676);
  /* 44faa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44faa2 push 0x82ab9c */ { uint32_t v = 0x82ab9cu; esp -= 4; ST32(esp, v); }
  /* 44faa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44faad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44faae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44fab5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fab6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44fab7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44fab8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44faba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fabb mov esi, ecx */ esi = ecx;
  /* 44fabd mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 44fac3 mov eax, esp */ eax = esp;
  /* 44fac5 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44fac9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44facb mov ecx, esi */ ecx = esi;
  /* 44facd mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 44fad5 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fadau); fi_6bd4c0(c); RC_CHECKRET(0x44fadau, 0x6bd4c0u, 0x44fadau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44fada mov ecx, eax */ ecx = eax;
  /* 44fadc call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44fae1u); f_6a3390(c); RC_CHECKRET(0x44fae1u, 0x6a3390u, 0x44fae1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44fae1 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 44fae4 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44fae7 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 44faeb jne 0x44fb11 */ if (!zf) { goto L_44fb11; }
  /* 44faed mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44faf1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44faf3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44faf5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44faf6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44faf7 mov ecx, esi */ ecx = esi;
  /* 44faf9 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44fafcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44fafc mov eax, edi */ eax = edi;
  /* 44fafe mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44fb02 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44fb09 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44fb0a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44fb0b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fb0e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x44faa0u); RC_RETCHK(edi, 0x44faa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44fb11:
  /* 44fb11 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44fb14 je 0x44fb3a */ if (zf) { goto L_44fb3a; }
  /* 44fb16 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 44fb1a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44fb1c push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 44fb1e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44fb1f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44fb20 mov ecx, esi */ ecx = esi;
  /* 44fb22 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44fb25u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44fb25 mov eax, edi */ eax = edi;
  /* 44fb27 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44fb2b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44fb32 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44fb33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44fb34 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fb37 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x44faa0u); RC_RETCHK(edi, 0x44faa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44fb3a:
  /* 44fb3a mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 44fb3e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fb3f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44fb40 mov ecx, esi */ ecx = esi;
  /* 44fb42 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x44fb47u); f_6bd600(c); RC_CHECKRET(0x44fb47u, 0x6bd600u, 0x44fb47u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44fb47 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44fb4b mov eax, edi */ eax = edi;
  /* 44fb4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44fb4e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44fb55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44fb56 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fb59 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x44faa0u); RC_RETCHK(edi, 0x44faa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44fb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2677);
  /* 44fb60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44fb61 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44fb65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44fb66 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44fb6bu); f_68bd20(c); RC_CHECKRET(0x44fb6bu, 0x68bd20u, 0x44fb6bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44fb6b mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 44fb71 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fb74 mov eax, esp */ eax = esp;
  /* 44fb76 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44fb78 mov ecx, esi */ ecx = esi;
  /* 44fb7a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44fb7e mov dword ptr [eax + 4], 0x11d */ ST32((uint32_t)(eax + 0x4u), 0x11du);
  /* 44fb85 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44fb8au); f_6d6e20(c); RC_CHECKRET(0x44fb8au, 0x6d6e20u, 0x44fb8au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44fb8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44fb8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44fb60u); RC_RETCHK(ebp, 0x44fb60u); RC_RETCHK(esi, 0x44fb60u); RC_RETCHK(edi, 0x44fb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44fb90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2678);
  /* 44fb90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44fb92 push 0x82abbe */ { uint32_t v = 0x82abbeu; esp -= 4; ST32(esp, v); }
  /* 44fb97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44fb9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44fb9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44fba5 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fba8 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 44fbac push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44fbad push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44fbae push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44fbaf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44fbb0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44fbb1 mov esi, ecx */ esi = ecx;
  /* 44fbb3 call 0x6b0db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18042)) { c->esp -= 4; ST32(c->esp, 0x44fbb8u); f_6b0db0(c); RC_CHECKRET(0x44fbb8u, 0x6b0db0u, 0x44fbb8u); } else rc_native(c, 0x6b0db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x44fbb3u); }
  /* 44fbb8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fbba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fbbb mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44fbc1 mov ebp, eax */ ebp = eax;
  /* 44fbc3 mov eax, esp */ eax = esp;
  /* 44fbc5 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44fbc9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44fbcb or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44fbce mov ecx, esi */ ecx = esi;
  /* 44fbd0 mov dword ptr [esp + 0x40], edi */ ST32((uint32_t)(esp + 0x40u), edi);
  /* 44fbd4 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fbd9u); fi_6bd4c0(c); RC_CHECKRET(0x44fbd9u, 0x6bd4c0u, 0x44fbd9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fbd4u); }
  /* 44fbd9 mov ecx, eax */ ecx = eax;
  /* 44fbdb call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44fbe0u); f_6a3390(c); RC_CHECKRET(0x44fbe0u, 0x6a3390u, 0x44fbe0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fbdbu); }
  /* 44fbe0 mov edx, dword ptr [0x9585a4] */ edx = LD32((uint32_t)(0x9585a4u));
  /* 44fbe6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fbe8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fbe9 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 44fbed mov eax, esp */ eax = esp;
  /* 44fbef mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 44fbf3 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44fbf5 mov ecx, esi */ ecx = esi;
  /* 44fbf7 mov dword ptr [esp + 0x40], edi */ ST32((uint32_t)(esp + 0x40u), edi);
  /* 44fbfb call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fc00u); fi_6bd4c0(c); RC_CHECKRET(0x44fc00u, 0x6bd4c0u, 0x44fc00u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fbfbu); }
  /* 44fc00 mov ecx, eax */ ecx = eax;
  /* 44fc02 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44fc07u); f_6a3390(c); RC_CHECKRET(0x44fc07u, 0x6a3390u, 0x44fc07u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fc02u); }
  /* 44fc07 lea ecx, [eax + 0x20] */ ecx = (uint32_t)(eax + 0x20u);
  /* 44fc0a call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44fc0fu); f_6016c0(c); RC_CHECKRET(0x44fc0fu, 0x6016c0u, 0x44fc0fu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44fc0au); }
  /* 44fc0f mov edi, eax */ edi = eax;
  /* 44fc11 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44fc13 je 0x44fdb2 */ if (zf) { goto L_44fdb2; }
  /* 44fc19 mov ecx, esi */ ecx = esi;
  /* 44fc1b call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fc20u); fi_6bd4c0(c); RC_CHECKRET(0x44fc20u, 0x6bd4c0u, 0x44fc20u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fc1bu); }
  /* 44fc20 mov ebx, dword ptr [eax + 0x64] */ ebx = LD32((uint32_t)(eax + 0x64u));
  /* 44fc23 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 44fc26 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44fc29 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44fc2b je 0x44fc36 */ if (zf) { goto L_44fc36; }
  /* 44fc2d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fc2f mov ecx, ebx */ ecx = ebx;
  /* 44fc31 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44fc36u); f_4db590(c); RC_CHECKRET(0x44fc36u, 0x4db590u, 0x44fc36u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fc31u); }
L_44fc36:
  /* 44fc36 mov ebx, dword ptr [ebx + 0x14] */ ebx = LD32((uint32_t)(ebx + 0x14u));
  /* 44fc39 add ebx, 0x20 */ { uint32_t a = ebx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44fc3c mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 44fc3e mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 44fc42 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 44fc45 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 44fc49 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 44fc4c mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 44fc4e mov ecx, edi */ ecx = edi;
  /* 44fc50 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 44fc54 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44fc57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44fc54u); }
  /* 44fc57 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 44fc5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44fc5f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fc60 mov ecx, esp */ ecx = esp;
  /* 44fc62 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44fc64 mov ecx, eax */ ecx = eax;
  /* 44fc66 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 44fc6a call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44fc6fu); f_6a3390(c); RC_CHECKRET(0x44fc6fu, 0x6a3390u, 0x44fc6fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fc6au); }
  /* 44fc6f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44fc71 je 0x44fd01 */ if (zf) { goto L_44fd01; }
  /* 44fc77 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44fc79 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 44fc7d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fc7e mov ecx, eax */ ecx = eax;
  /* 44fc80 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44fc83u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44fc80u); }
  /* 44fc83 mov ecx, eax */ ecx = eax;
  /* 44fc85 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44fc8au); f_6016c0(c); RC_CHECKRET(0x44fc8au, 0x6016c0u, 0x44fc8au); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44fc85u); }
  /* 44fc8a mov ebx, eax */ ebx = eax;
  /* 44fc8c test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44fc8e je 0x44fd01 */ if (zf) { goto L_44fd01; }
  /* 44fc90 mov ecx, esi */ ecx = esi;
  /* 44fc92 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fc97u); fi_6bd4c0(c); RC_CHECKRET(0x44fc97u, 0x6bd4c0u, 0x44fc97u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fc92u); }
  /* 44fc97 mov edi, dword ptr [eax + 0x64] */ edi = LD32((uint32_t)(eax + 0x64u));
  /* 44fc9a mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44fc9d shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44fca0 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44fca3 je 0x44fcae */ if (zf) { goto L_44fcae; }
  /* 44fca5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fca7 mov ecx, edi */ ecx = edi;
  /* 44fca9 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44fcaeu); f_4db590(c); RC_CHECKRET(0x44fcaeu, 0x4db590u, 0x44fcaeu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fca9u); }
L_44fcae:
  /* 44fcae mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 44fcb1 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44fcb4 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44fcb6 je 0x44fcc1 */ if (zf) { goto L_44fcc1; }
  /* 44fcb8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fcba mov ecx, ebx */ ecx = ebx;
  /* 44fcbc call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44fcc1u); f_4db590(c); RC_CHECKRET(0x44fcc1u, 0x4db590u, 0x44fcc1u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fcbcu); }
L_44fcc1:
  /* 44fcc1 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44fcc4 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 44fcc7 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 44fcca add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44fccd fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 44fcd0 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44fcd3 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 44fcd6 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 44fcd9 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 44fcdb fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 44fcdd fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 44fce1 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 44fce5 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 44fce9 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 44fced mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 44fcf1 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 44fcf5 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 44fcf9 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 44fcfd mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_44fd01:
  /* 44fd01 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44fd05 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x44fd0au); f_4016c0(c); RC_CHECKRET(0x44fd0au, 0x4016c0u, 0x44fd0au); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fd05u); }
  /* 44fd0a lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 44fd0e call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44fd13u); fi_493bb0(c); RC_CHECKRET(0x44fd13u, 0x493bb0u, 0x44fd13u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fd0eu); }
  /* 44fd13 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44fd17 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fd18 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 44fd1a lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 44fd1e mov dword ptr [esp + 0x40], 2 */ ST32((uint32_t)(esp + 0x40u), 0x2u);
  /* 44fd26 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44fd2bu); f_499690(c); RC_CHECKRET(0x44fd2bu, 0x499690u, 0x44fd2bu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44fd26u); }
  /* 44fd2b mov ecx, esi */ ecx = esi;
  /* 44fd2d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fd32u); fi_6bd4c0(c); RC_CHECKRET(0x44fd32u, 0x6bd4c0u, 0x44fd32u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fd2du); }
  /* 44fd32 mov edi, dword ptr [eax + 0x64] */ edi = LD32((uint32_t)(eax + 0x64u));
  /* 44fd35 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44fd38 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44fd3b test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44fd3e je 0x44fd49 */ if (zf) { goto L_44fd49; }
  /* 44fd40 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fd42 mov ecx, edi */ ecx = edi;
  /* 44fd44 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44fd49u); f_4db590(c); RC_CHECKRET(0x44fd49u, 0x4db590u, 0x44fd49u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fd44u); }
L_44fd49:
  /* 44fd49 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 44fd4c add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44fd4f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44fd50 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 44fd52 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 44fd56 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44fd5bu); f_499690(c); RC_CHECKRET(0x44fd5bu, 0x499690u, 0x44fd5bu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44fd56u); }
  /* 44fd5b mov ecx, esi */ ecx = esi;
  /* 44fd5d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fd62u); fi_6bd4c0(c); RC_CHECKRET(0x44fd62u, 0x6bd4c0u, 0x44fd62u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fd5du); }
  /* 44fd62 mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 44fd65 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44fd68 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44fd6b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44fd6d je 0x44fd78 */ if (zf) { goto L_44fd78; }
  /* 44fd6f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fd71 mov ecx, esi */ ecx = esi;
  /* 44fd73 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44fd78u); f_4db590(c); RC_CHECKRET(0x44fd78u, 0x4db590u, 0x44fd78u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fd73u); }
L_44fd78:
  /* 44fd78 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 44fd7b add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44fd7e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fd7f push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 44fd81 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 44fd85 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44fd8au); f_499690(c); RC_CHECKRET(0x44fd8au, 0x499690u, 0x44fd8au); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44fd85u); }
  /* 44fd8a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44fd8e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44fd90 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44fd95u); f_689ba0(c); RC_CHECKRET(0x44fd95u, 0x689ba0u, 0x44fd95u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fd90u); }
  /* 44fd95 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44fd97 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 44fd9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fd9c mov ecx, eax */ ecx = eax;
  /* 44fd9e call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44fda1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44fd9eu); }
  /* 44fda1 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 44fda5 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 44fdad call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x44fdb2u); f_49fe60(c); RC_CHECKRET(0x44fdb2u, 0x49fe60u, 0x44fdb2u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x44fdadu); }
L_44fdb2:
  /* 44fdb2 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 44fdb6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44fdb7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44fdb8 mov eax, ebp */ eax = ebp;
  /* 44fdba pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44fdbb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44fdc2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44fdc3 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fdc6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44fb90u); RC_RETCHK(ebp, 0x44fb90u); RC_RETCHK(esi, 0x44fb90u); RC_RETCHK(edi, 0x44fb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44fdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2679);
  /* 44fdd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44fdd1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44fdd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44fdd6 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44fddbu); f_68bd20(c); RC_CHECKRET(0x44fddbu, 0x68bd20u, 0x44fddbu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44fddb mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 44fde1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fde4 mov eax, esp */ eax = esp;
  /* 44fde6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44fde8 mov ecx, esi */ ecx = esi;
  /* 44fdea mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44fdee mov dword ptr [eax + 4], 0x11d */ ST32((uint32_t)(eax + 0x4u), 0x11du);
  /* 44fdf5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44fdfau); f_6d6e20(c); RC_CHECKRET(0x44fdfau, 0x6d6e20u, 0x44fdfau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44fdfa mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44fe00 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fe03 mov eax, esp */ eax = esp;
  /* 44fe05 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44fe07 mov ecx, esi */ ecx = esi;
  /* 44fe09 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44fe0d mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44fe14 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44fe19u); f_6d6e20(c); RC_CHECKRET(0x44fe19u, 0x6d6e20u, 0x44fe19u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44fe19 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44fe1a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44fdd0u); RC_RETCHK(ebp, 0x44fdd0u); RC_RETCHK(esi, 0x44fdd0u); RC_RETCHK(edi, 0x44fdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44fe20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2680);
  /* 44fe20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44fe22 push 0x82abe0 */ { uint32_t v = 0x82abe0u; esp -= 4; ST32(esp, v); }
  /* 44fe27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44fe2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44fe2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44fe35 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44fe38 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 44fe3c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44fe3d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44fe3e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44fe3f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44fe40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44fe41 mov esi, ecx */ esi = ecx;
  /* 44fe43 call 0x6a8050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17905)) { c->esp -= 4; ST32(c->esp, 0x44fe48u); f_6a8050(c); RC_CHECKRET(0x44fe48u, 0x6a8050u, 0x44fe48u); } else rc_native(c, 0x6a8050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x44fe43u); }
  /* 44fe48 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fe4a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fe4b mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44fe51 mov ebp, eax */ ebp = eax;
  /* 44fe53 mov eax, esp */ eax = esp;
  /* 44fe55 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44fe59 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44fe5b or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44fe5e mov ecx, esi */ ecx = esi;
  /* 44fe60 mov dword ptr [esp + 0x40], edi */ ST32((uint32_t)(esp + 0x40u), edi);
  /* 44fe64 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fe69u); fi_6bd4c0(c); RC_CHECKRET(0x44fe69u, 0x6bd4c0u, 0x44fe69u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fe64u); }
  /* 44fe69 mov ecx, eax */ ecx = eax;
  /* 44fe6b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44fe70u); f_6a3390(c); RC_CHECKRET(0x44fe70u, 0x6a3390u, 0x44fe70u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fe6bu); }
  /* 44fe70 mov edx, dword ptr [0x9585a4] */ edx = LD32((uint32_t)(0x9585a4u));
  /* 44fe76 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44fe78 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fe79 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 44fe7d mov eax, esp */ eax = esp;
  /* 44fe7f mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 44fe83 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44fe85 mov ecx, esi */ ecx = esi;
  /* 44fe87 mov dword ptr [esp + 0x40], edi */ ST32((uint32_t)(esp + 0x40u), edi);
  /* 44fe8b call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fe90u); fi_6bd4c0(c); RC_CHECKRET(0x44fe90u, 0x6bd4c0u, 0x44fe90u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44fe8bu); }
  /* 44fe90 mov ecx, eax */ ecx = eax;
  /* 44fe92 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44fe97u); f_6a3390(c); RC_CHECKRET(0x44fe97u, 0x6a3390u, 0x44fe97u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fe92u); }
  /* 44fe97 lea ecx, [eax + 0x20] */ ecx = (uint32_t)(eax + 0x20u);
  /* 44fe9a call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44fe9fu); f_6016c0(c); RC_CHECKRET(0x44fe9fu, 0x6016c0u, 0x44fe9fu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44fe9au); }
  /* 44fe9f mov edi, eax */ edi = eax;
  /* 44fea1 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44fea3 je 0x450042 */ if (zf) { goto L_450042; }
  /* 44fea9 mov ecx, esi */ ecx = esi;
  /* 44feab call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44feb0u); fi_6bd4c0(c); RC_CHECKRET(0x44feb0u, 0x6bd4c0u, 0x44feb0u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44feabu); }
  /* 44feb0 mov ebx, dword ptr [eax + 0x64] */ ebx = LD32((uint32_t)(eax + 0x64u));
  /* 44feb3 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 44feb6 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44feb9 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44febb je 0x44fec6 */ if (zf) { goto L_44fec6; }
  /* 44febd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44febf mov ecx, ebx */ ecx = ebx;
  /* 44fec1 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44fec6u); f_4db590(c); RC_CHECKRET(0x44fec6u, 0x4db590u, 0x44fec6u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fec1u); }
L_44fec6:
  /* 44fec6 mov ebx, dword ptr [ebx + 0x14] */ ebx = LD32((uint32_t)(ebx + 0x14u));
  /* 44fec9 add ebx, 0x20 */ { uint32_t a = ebx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44fecc mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 44fece mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 44fed2 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 44fed5 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 44fed9 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 44fedc mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 44fede mov ecx, edi */ ecx = edi;
  /* 44fee0 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 44fee4 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44fee7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44fee4u); }
  /* 44fee7 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 44feed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44feef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44fef0 mov ecx, esp */ ecx = esp;
  /* 44fef2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44fef4 mov ecx, eax */ ecx = eax;
  /* 44fef6 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 44fefa call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44feffu); f_6a3390(c); RC_CHECKRET(0x44feffu, 0x6a3390u, 0x44feffu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44fefau); }
  /* 44feff test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ff01 je 0x44ff91 */ if (zf) { goto L_44ff91; }
  /* 44ff07 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44ff09 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 44ff0d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ff0e mov ecx, eax */ ecx = eax;
  /* 44ff10 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44ff13u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44ff10u); }
  /* 44ff13 mov ecx, eax */ ecx = eax;
  /* 44ff15 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44ff1au); f_6016c0(c); RC_CHECKRET(0x44ff1au, 0x6016c0u, 0x44ff1au); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44ff15u); }
  /* 44ff1a mov ebx, eax */ ebx = eax;
  /* 44ff1c test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ff1e je 0x44ff91 */ if (zf) { goto L_44ff91; }
  /* 44ff20 mov ecx, esi */ ecx = esi;
  /* 44ff22 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44ff27u); fi_6bd4c0(c); RC_CHECKRET(0x44ff27u, 0x6bd4c0u, 0x44ff27u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44ff22u); }
  /* 44ff27 mov edi, dword ptr [eax + 0x64] */ edi = LD32((uint32_t)(eax + 0x64u));
  /* 44ff2a mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44ff2d shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44ff30 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ff33 je 0x44ff3e */ if (zf) { goto L_44ff3e; }
  /* 44ff35 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ff37 mov ecx, edi */ ecx = edi;
  /* 44ff39 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44ff3eu); f_4db590(c); RC_CHECKRET(0x44ff3eu, 0x4db590u, 0x44ff3eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44ff39u); }
L_44ff3e:
  /* 44ff3e mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 44ff41 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44ff44 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ff46 je 0x44ff51 */ if (zf) { goto L_44ff51; }
  /* 44ff48 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ff4a mov ecx, ebx */ ecx = ebx;
  /* 44ff4c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44ff51u); f_4db590(c); RC_CHECKRET(0x44ff51u, 0x4db590u, 0x44ff51u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44ff4cu); }
L_44ff51:
  /* 44ff51 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44ff54 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 44ff57 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 44ff5a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44ff5d fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 44ff60 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44ff63 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 44ff66 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 44ff69 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 44ff6b fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 44ff6d fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 44ff71 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 44ff75 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 44ff79 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 44ff7d mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 44ff81 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 44ff85 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 44ff89 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 44ff8d mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_44ff91:
  /* 44ff91 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44ff95 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x44ff9au); f_4016c0(c); RC_CHECKRET(0x44ff9au, 0x4016c0u, 0x44ff9au); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44ff95u); }
  /* 44ff9a lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 44ff9e call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44ffa3u); fi_493bb0(c); RC_CHECKRET(0x44ffa3u, 0x493bb0u, 0x44ffa3u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44ff9eu); }
  /* 44ffa3 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44ffa7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ffa8 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 44ffaa lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 44ffae mov dword ptr [esp + 0x40], 2 */ ST32((uint32_t)(esp + 0x40u), 0x2u);
  /* 44ffb6 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44ffbbu); f_499690(c); RC_CHECKRET(0x44ffbbu, 0x499690u, 0x44ffbbu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44ffb6u); }
  /* 44ffbb mov ecx, esi */ ecx = esi;
  /* 44ffbd call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44ffc2u); fi_6bd4c0(c); RC_CHECKRET(0x44ffc2u, 0x6bd4c0u, 0x44ffc2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44ffbdu); }
  /* 44ffc2 mov edi, dword ptr [eax + 0x64] */ edi = LD32((uint32_t)(eax + 0x64u));
  /* 44ffc5 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44ffc8 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44ffcb test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ffce je 0x44ffd9 */ if (zf) { goto L_44ffd9; }
  /* 44ffd0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ffd2 mov ecx, edi */ ecx = edi;
  /* 44ffd4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44ffd9u); f_4db590(c); RC_CHECKRET(0x44ffd9u, 0x4db590u, 0x44ffd9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44ffd4u); }
L_44ffd9:
  /* 44ffd9 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 44ffdc add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44ffdf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44ffe0 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 44ffe2 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 44ffe6 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x44ffebu); f_499690(c); RC_CHECKRET(0x44ffebu, 0x499690u, 0x44ffebu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44ffe6u); }
  /* 44ffeb mov ecx, esi */ ecx = esi;
  /* 44ffed call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44fff2u); fi_6bd4c0(c); RC_CHECKRET(0x44fff2u, 0x6bd4c0u, 0x44fff2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44ffedu); }
  /* 44fff2 mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 44fff5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44fff8 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44fffb test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44fffd je 0x450008 */ if (zf) { goto L_450008; }
  /* 44ffff push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450001 mov ecx, esi */ ecx = esi;
  /* 450003 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x450008u); f_4db590(c); RC_CHECKRET(0x450008u, 0x4db590u, 0x450008u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x450003u); }
L_450008:
  /* 450008 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 45000b add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 45000e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 45000f push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 450011 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 450015 call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x45001au); f_499690(c); RC_CHECKRET(0x45001au, 0x499690u, 0x45001au); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x450015u); }
  /* 45001a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 45001e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 450020 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x450025u); f_689ba0(c); RC_CHECKRET(0x450025u, 0x689ba0u, 0x450025u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x450020u); }
  /* 450025 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 450027 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 45002b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 45002c mov ecx, eax */ ecx = eax;
  /* 45002e call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450031u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x45002eu); }
  /* 450031 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 450035 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 45003d call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x450042u); f_49fe60(c); RC_CHECKRET(0x450042u, 0x49fe60u, 0x450042u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x45003du); }
L_450042:
  /* 450042 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 450046 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 450047 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450048 mov eax, ebp */ eax = ebp;
  /* 45004a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 45004b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 450052 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 450053 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450056 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44fe20u); RC_RETCHK(ebp, 0x44fe20u); RC_RETCHK(esi, 0x44fe20u); RC_RETCHK(edi, 0x44fe20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450053(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2681);
  /* 450053 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450056 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x450053u); RC_RETCHK(ecx, 0x450053u); RC_RETCHK(edx, 0x450053u); RC_RETCHK(ebx, 0x450053u); RC_RETCHK(ebp, 0x450053u); RC_RETCHK(esi, 0x450053u); RC_RETCHK(edi, 0x450053u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2682);
  /* 450060 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 450062 push 0x82abf2 */ { uint32_t v = 0x82abf2u; esp -= 4; ST32(esp, v); }
  /* 450067 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 45006d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45006e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 450075 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450076 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450077 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450078 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 45007a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 45007b mov esi, ecx */ esi = ecx;
  /* 45007d mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 450083 mov eax, esp */ eax = esp;
  /* 450085 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 450089 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 45008b mov ecx, esi */ ecx = esi;
  /* 45008d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 450095 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x45009au); fi_6bd4c0(c); RC_CHECKRET(0x45009au, 0x6bd4c0u, 0x45009au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 45009a mov ecx, eax */ ecx = eax;
  /* 45009c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4500a1u); f_6a3390(c); RC_CHECKRET(0x4500a1u, 0x6a3390u, 0x4500a1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4500a1 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 4500a4 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4500a7 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 4500ab jne 0x4500d1 */ if (!zf) { goto L_4500d1; }
  /* 4500ad mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 4500b1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4500b3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4500b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4500b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4500b7 mov ecx, esi */ ecx = esi;
  /* 4500b9 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4500bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4500bc mov eax, edi */ eax = edi;
  /* 4500be mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4500c2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4500c9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4500ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4500cb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4500ce ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x450060u); RC_RETCHK(edi, 0x450060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4500d1:
  /* 4500d1 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4500d4 je 0x4500fa */ if (zf) { goto L_4500fa; }
  /* 4500d6 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 4500da mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4500dc push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 4500de push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4500df push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4500e0 mov ecx, esi */ ecx = esi;
  /* 4500e2 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4500e5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4500e5 mov eax, edi */ eax = edi;
  /* 4500e7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4500eb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4500f2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4500f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4500f4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4500f7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x450060u); RC_RETCHK(edi, 0x450060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4500fa:
  /* 4500fa mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 4500fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4500ff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450100 mov ecx, esi */ ecx = esi;
  /* 450102 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x450107u); f_6bd600(c); RC_CHECKRET(0x450107u, 0x6bd600u, 0x450107u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450107 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 45010b mov eax, edi */ eax = edi;
  /* 45010d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 45010e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 450115 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450116 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450119 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x450060u); RC_RETCHK(edi, 0x450060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4500a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2683);
  /* 4500a5 clc  */ cf = 0;
  /* 4500a6 add ecx, dword ptr [ebx + 0x751c247c] */ { uint32_t a = ecx, b = LD32((uint32_t)(ebx + 0x751c247cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4500ac and al, 0x8b */ { uint32_t a = (eax & 0xffu), b = 0x8bu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4500ae inc esp */ { uint32_t a = esp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4500af and al, 0x20 */ { uint32_t a = (eax & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4500b1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4500b3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4500b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4500b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4500b7 mov ecx, esi */ ecx = esi;
  /* 4500b9 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4500bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4500bc mov eax, edi */ eax = edi;
  /* 4500be mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4500c2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4500c9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4500ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4500cb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4500ce ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4500a5u); RC_RETCHK(ebp, 0x4500a5u); RC_RETCHK(edi, 0x4500a5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_450120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2684);
  /* 450120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450121 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 450125 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450126 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x45012bu); f_68bd20(c); RC_CHECKRET(0x45012bu, 0x68bd20u, 0x45012bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45012b mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 450131 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450134 mov eax, esp */ eax = esp;
  /* 450136 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450138 mov ecx, esi */ ecx = esi;
  /* 45013a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 45013e mov dword ptr [eax + 4], 0x11d */ ST32((uint32_t)(eax + 0x4u), 0x11du);
  /* 450145 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x45014au); f_6d6e20(c); RC_CHECKRET(0x45014au, 0x6d6e20u, 0x45014au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45014a mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 450150 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450153 mov eax, esp */ eax = esp;
  /* 450155 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450157 mov ecx, esi */ ecx = esi;
  /* 450159 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 45015d mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 450164 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450169u); f_6d6e20(c); RC_CHECKRET(0x450169u, 0x6d6e20u, 0x450169u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450169 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45016a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450120u); RC_RETCHK(ebp, 0x450120u); RC_RETCHK(esi, 0x450120u); RC_RETCHK(edi, 0x450120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2685);
  /* 450170 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 450174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450175 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 450179 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45017a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 45017b call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x450180u); f_6bd600(c); RC_CHECKRET(0x450180u, 0x6bd600u, 0x450180u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450180 mov eax, esi */ eax = esi;
  /* 450182 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450183 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x450170u); RC_RETCHK(ebp, 0x450170u); RC_RETCHK(esi, 0x450170u); RC_RETCHK(edi, 0x450170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_450190(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2686);
  /* 450190 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 450192 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 450198 push 0x82ac04 */ { uint32_t v = 0x82ac04u; esp -= 4; ST32(esp, v); }
  /* 45019d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45019e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4501a2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4501a9 sub esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4501ac push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4501ad push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4501ae push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4501af push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4501b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4501b1 mov ebx, ecx */ ebx = ecx;
  /* 4501b3 call 0x6a8050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17905)) { c->esp -= 4; ST32(c->esp, 0x4501b8u); f_6a8050(c); RC_CHECKRET(0x4501b8u, 0x6a8050u, 0x4501b8u); } else rc_native(c, 0x6a8050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x4501b3u); }
  /* 4501b8 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 4501be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4501c0 mov ebp, eax */ ebp = eax;
  /* 4501c2 call 0x514a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x4501c7u); f_514a50(c); RC_CHECKRET(0x4501c7u, 0x514a50u, 0x4501c7u); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x4501c2u); }
  /* 4501c7 mov esi, eax */ esi = eax;
  /* 4501c9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4501cc shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4501cf test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4501d2 je 0x4501dd */ if (zf) { goto L_4501dd; }
  /* 4501d4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4501d6 mov ecx, esi */ ecx = esi;
  /* 4501d8 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4501ddu); f_4db590(c); RC_CHECKRET(0x4501ddu, 0x4db590u, 0x4501ddu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4501d8u); }
L_4501dd:
  /* 4501dd mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 4501e0 mov ecx, 0x10 */ ecx = 0x10u;
  /* 4501e5 lea edi, [esp + 0x1c] */ edi = (uint32_t)(esp + 0x1cu);
  /* 4501e9 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4501eb mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 4501ef mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 4501f3 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 4501f7 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4501fb mov ecx, ebx */ ecx = ebx;
  /* 4501fd mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 450201 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 450205 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x45020au); fi_6bd4c0(c); RC_CHECKRET(0x45020au, 0x6bd4c0u, 0x45020au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x450205u); }
  /* 45020a mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 45020d mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 450210 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 450213 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 450216 je 0x450221 */ if (zf) { goto L_450221; }
  /* 450218 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 45021a mov ecx, esi */ ecx = esi;
  /* 45021c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x450221u); f_4db590(c); RC_CHECKRET(0x450221u, 0x4db590u, 0x450221u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x45021cu); }
L_450221:
  /* 450221 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 450224 fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 450227 add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 45022a fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 45022e fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 450231 fsub dword ptr [esp + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 450235 fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 450237 fsub dword ptr [esp + 0x10] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 45023b fld st(0) */ s3 = (s2);
  /* 45023d fmul st(1) */ s3 = s3 * s2;
  /* 45023f fld st(2) */ s4 = (s1);
  /* 450241 fmul st(3) */ s4 = s4 * s1;
  /* 450243 faddp st(1) */ s3 = s3 + s4; ;
  /* 450245 fld st(3) */ s4 = (s0);
  /* 450247 fmul st(4) */ s4 = s4 * s0;
  /* 450249 faddp st(1) */ s3 = s3 + s4; ;
  /* 45024b fcomp dword ptr [0x87e980] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87e980u))); ;
  /* 450251 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 450253 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 450256 jp 0x45028a */ if (pf) { goto L_45028a; }
  /* 450258 fld dword ptr [esp + 0x3c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 45025c fmul st(1) */ s3 = s3 * s2;
  /* 45025e fld dword ptr [esp + 0x40] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 450262 fmul st(3) */ s4 = s4 * s1;
  /* 450264 faddp st(1) */ s3 = s3 + s4; ;
  /* 450266 fld dword ptr [esp + 0x44] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 45026a fmul st(4) */ s4 = s4 * s0;
  /* 45026c faddp st(1) */ s3 = s3 + s4; ;
  /* 45026e fstp st(3) */ s0 = s3; ;
  /* 450270 fstp st(0) */ s2 = s2; ;
  /* 450272 fstp st(0) */ s1 = s1; ;
  /* 450274 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 45027a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 45027c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 45027f jne 0x450290 */ if (!zf) { goto L_450290; }
  /* 450281 mov dword ptr [ebx + 0x34], 0 */ ST32((uint32_t)(ebx + 0x34u), 0x0u);
  /* 450288 jmp 0x45029a */ goto L_45029a;
L_45028a:
  /* 45028a fstp st(0) */ s2 = s2; ;
  /* 45028c fstp st(0) */ s1 = s1; ;
  /* 45028e fstp st(0) */ s0 = s0; ;
  goto L_450290;
L_450290:
  /* 450290 fld dword ptr [esp + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 450294 fadd dword ptr [ebx + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ebx + 0x34u));
  /* 450297 fstp dword ptr [ebx + 0x34] */ STF32((uint32_t)(ebx + 0x34u), s0); ;
  goto L_45029a;
L_45029a:
  /* 45029a fld dword ptr [ebx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x34u)));
  /* 45029d fcomp dword ptr [0x871bd8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871bd8u))); ;
  /* 4502a3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4502a5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4502a8 jne 0x4502eb */ if (!zf) { goto L_4502eb; }
  /* 4502aa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4502ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4502ad mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 4502b3 mov eax, esp */ eax = esp;
  /* 4502b5 mov dword ptr [esp + 0x74], esp */ ST32((uint32_t)(esp + 0x74u), esp);
  /* 4502b9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4502bb mov ecx, ebx */ ecx = ebx;
  /* 4502bd mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 4502c5 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4502cau); fi_6bd4c0(c); RC_CHECKRET(0x4502cau, 0x6bd4c0u, 0x4502cau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4502c5u); }
  /* 4502ca mov ecx, eax */ ecx = eax;
  /* 4502cc call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4502d1u); f_6a3390(c); RC_CHECKRET(0x4502d1u, 0x6a3390u, 0x4502d1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4502ccu); }
  /* 4502d1 mov eax, 1 */ eax = 0x1u;
  /* 4502d6 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 4502da mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4502e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4502e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4502e3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4502e4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4502e5 add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4502e8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450190u); RC_RETCHK(ebp, 0x450190u); RC_RETCHK(esi, 0x450190u); RC_RETCHK(edi, 0x450190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4502eb:
  /* 4502eb mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 4502ef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4502f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4502f1 mov eax, ebp */ eax = ebp;
  /* 4502f3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4502f4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4502fb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4502fc add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4502ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450190u); RC_RETCHK(ebp, 0x450190u); RC_RETCHK(esi, 0x450190u); RC_RETCHK(edi, 0x450190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2687);
  /* 450310 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450311 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 450315 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450316 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x45031bu); f_68bd20(c); RC_CHECKRET(0x45031bu, 0x68bd20u, 0x45031bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45031b mov ecx, dword ptr [0x9585a4] */ ecx = LD32((uint32_t)(0x9585a4u));
  /* 450321 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450324 mov eax, esp */ eax = esp;
  /* 450326 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450328 mov ecx, esi */ ecx = esi;
  /* 45032a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 45032e mov dword ptr [eax + 4], 0x11d */ ST32((uint32_t)(eax + 0x4u), 0x11du);
  /* 450335 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x45033au); f_6d6e20(c); RC_CHECKRET(0x45033au, 0x6d6e20u, 0x45033au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45033a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45033b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450310u); RC_RETCHK(ebp, 0x450310u); RC_RETCHK(esi, 0x450310u); RC_RETCHK(edi, 0x450310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2688);
  /* 450340 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_450350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2689);
  /* 450350 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_450360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2690);
  /* 450360 mov eax, 0x13b */ eax = 0x13bu;
  /* 450365 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450360u); RC_RETCHK(edx, 0x450360u); RC_RETCHK(ebx, 0x450360u); RC_RETCHK(ebp, 0x450360u); RC_RETCHK(esi, 0x450360u); RC_RETCHK(edi, 0x450360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2691);
  /* 450370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450374 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450375 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450376 mov esi, ecx */ esi = ecx;
  /* 450378 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x45037du); fi_6bd900(c); RC_CHECKRET(0x45037du, 0x6bd900u, 0x45037du); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 45037d mov dword ptr [esi], 0x8771e0 */ ST32((uint32_t)(esi), 0x8771e0u);
  /* 450383 mov eax, esi */ eax = esi;
  /* 450385 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450386 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x450370u); RC_RETCHK(ebx, 0x450370u); RC_RETCHK(ebp, 0x450370u); RC_RETCHK(esi, 0x450370u); RC_RETCHK(edi, 0x450370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_450390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2692);
  /* 450390 jmp 0x6bd920 */ goto L_6bd920;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x450390u); RC_RETCHK(ecx, 0x450390u); RC_RETCHK(edx, 0x450390u); RC_RETCHK(ebx, 0x450390u); RC_RETCHK(ebp, 0x450390u); RC_RETCHK(esi, 0x450390u); RC_RETCHK(edi, 0x450390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4503a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2693);
  /* 4503a0 jmp 0x6bd930 */ goto L_6bd930;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4503a0u); RC_RETCHK(ecx, 0x4503a0u); RC_RETCHK(edx, 0x4503a0u); RC_RETCHK(ebx, 0x4503a0u); RC_RETCHK(ebp, 0x4503a0u); RC_RETCHK(esi, 0x4503a0u); RC_RETCHK(edi, 0x4503a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4503b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2694);
  /* 4503b0 mov eax, 0x13c */ eax = 0x13cu;
  /* 4503b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4503b0u); RC_RETCHK(edx, 0x4503b0u); RC_RETCHK(ebx, 0x4503b0u); RC_RETCHK(ebp, 0x4503b0u); RC_RETCHK(esi, 0x4503b0u); RC_RETCHK(edi, 0x4503b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4503c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2695);
  /* 4503c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4503c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4503c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4503c6 mov esi, ecx */ esi = ecx;
  /* 4503c8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x4503cdu); fi_6bd970(c); RC_CHECKRET(0x4503cdu, 0x6bd970u, 0x4503cdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4503cd mov dword ptr [esi], 0x877218 */ ST32((uint32_t)(esi), 0x877218u);
  /* 4503d3 mov eax, esi */ eax = esi;
  /* 4503d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4503d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4503c0u); RC_RETCHK(ebx, 0x4503c0u); RC_RETCHK(ebp, 0x4503c0u); RC_RETCHK(esi, 0x4503c0u); RC_RETCHK(edi, 0x4503c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4503e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2696);
  /* 4503e0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_4503f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2697);
  /* 4503f0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_450400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2698);
  /* 450400 mov eax, 0x139 */ eax = 0x139u;
  /* 450405 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450400u); RC_RETCHK(edx, 0x450400u); RC_RETCHK(ebx, 0x450400u); RC_RETCHK(ebp, 0x450400u); RC_RETCHK(esi, 0x450400u); RC_RETCHK(edi, 0x450400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2699);
  /* 450410 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450414 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450415 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450416 mov esi, ecx */ esi = ecx;
  /* 450418 call 0x6882a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16770)) { c->esp -= 4; ST32(c->esp, 0x45041du); f_6882a0(c); RC_CHECKRET(0x45041du, 0x6882a0u, 0x45041du); } else rc_native(c, 0x6882a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 45041d mov dword ptr [esi], 0x877258 */ ST32((uint32_t)(esi), 0x877258u);
  /* 450423 mov eax, esi */ eax = esi;
  /* 450425 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450426 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x450410u); RC_RETCHK(ebx, 0x450410u); RC_RETCHK(ebp, 0x450410u); RC_RETCHK(esi, 0x450410u); RC_RETCHK(edi, 0x450410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_450430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2700);
  /* 450430 jmp 0x6882c0 */ goto L_6882c0;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_450440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2701);
  /* 450440 jmp 0x6882d0 */ goto L_6882d0;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_450450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2702);
  /* 450450 mov eax, 0x135 */ eax = 0x135u;
  /* 450455 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450450u); RC_RETCHK(edx, 0x450450u); RC_RETCHK(ebx, 0x450450u); RC_RETCHK(ebp, 0x450450u); RC_RETCHK(esi, 0x450450u); RC_RETCHK(edi, 0x450450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2703);
  /* 450460 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450464 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450465 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450466 mov esi, ecx */ esi = ecx;
  /* 450468 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x45046du); f_68bac0(c); RC_CHECKRET(0x45046du, 0x68bac0u, 0x45046du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 45046d mov dword ptr [esi], 0x877298 */ ST32((uint32_t)(esi), 0x877298u);
  /* 450473 mov eax, esi */ eax = esi;
  /* 450475 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450476 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x450460u); RC_RETCHK(ebx, 0x450460u); RC_RETCHK(ebp, 0x450460u); RC_RETCHK(esi, 0x450460u); RC_RETCHK(edi, 0x450460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_450480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2704);
  /* 450480 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_450490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2705);
  /* 450490 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_4504a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2706);
  /* 4504a0 mov eax, 0x133 */ eax = 0x133u;
  /* 4504a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4504a0u); RC_RETCHK(edx, 0x4504a0u); RC_RETCHK(ebx, 0x4504a0u); RC_RETCHK(ebp, 0x4504a0u); RC_RETCHK(esi, 0x4504a0u); RC_RETCHK(edi, 0x4504a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4504b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2707);
  /* 4504b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4504b2 push 0x82ac16 */ { uint32_t v = 0x82ac16u; esp -= 4; ST32(esp, v); }
  /* 4504b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4504bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4504be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4504c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4504c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4504c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4504c8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 4504cc mov esi, ecx */ esi = ecx;
  /* 4504ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4504cf mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 4504d3 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x4504d8u); f_6936e0(c); RC_CHECKRET(0x4504d8u, 0x6936e0u, 0x4504d8u); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4504d8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4504d9 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 4504dc mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 4504e4 mov dword ptr [esi], 0x8772e0 */ ST32((uint32_t)(esi), 0x8772e0u);
  /* 4504ea call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x4504efu); fi_54c170(c); RC_CHECKRET(0x4504efu, 0x54c170u, 0x4504efu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4504ef mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4504f3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4504f4 mov eax, esi */ eax = esi;
  /* 4504f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4504f7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4504fe add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450501 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4504b0u); RC_RETCHK(ebx, 0x4504b0u); RC_RETCHK(ebp, 0x4504b0u); RC_RETCHK(esi, 0x4504b0u); RC_RETCHK(edi, 0x4504b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_450510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2708);
  /* 450510 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450511 mov esi, ecx */ esi = ecx;
  /* 450513 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 450516 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x45051bu); fi_50db60(c); RC_CHECKRET(0x45051bu, 0x50db60u, 0x45051bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 45051b mov ecx, esi */ ecx = esi;
  /* 45051d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45051e jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_450530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2709);
  /* 450530 mov eax, 0x137 */ eax = 0x137u;
  /* 450535 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450530u); RC_RETCHK(edx, 0x450530u); RC_RETCHK(ebx, 0x450530u); RC_RETCHK(ebp, 0x450530u); RC_RETCHK(esi, 0x450530u); RC_RETCHK(edi, 0x450530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2710);
  /* 450540 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450545 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450546 mov esi, ecx */ esi = ecx;
  /* 450548 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x45054du); f_68bac0(c); RC_CHECKRET(0x45054du, 0x68bac0u, 0x45054du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 45054d mov dword ptr [esi], 0x877330 */ ST32((uint32_t)(esi), 0x877330u);
  /* 450553 mov eax, esi */ eax = esi;
  /* 450555 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450556 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x450540u); RC_RETCHK(ebx, 0x450540u); RC_RETCHK(ebp, 0x450540u); RC_RETCHK(esi, 0x450540u); RC_RETCHK(edi, 0x450540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_450560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2711);
  /* 450560 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_450570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2712);
  /* 450570 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_450580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2713);
  /* 450580 mov eax, 0x132 */ eax = 0x132u;
  /* 450585 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450580u); RC_RETCHK(edx, 0x450580u); RC_RETCHK(ebx, 0x450580u); RC_RETCHK(ebp, 0x450580u); RC_RETCHK(esi, 0x450580u); RC_RETCHK(edi, 0x450580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2714);
  /* 450590 mov eax, 0x136 */ eax = 0x136u;
  /* 450595 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450590u); RC_RETCHK(edx, 0x450590u); RC_RETCHK(ebx, 0x450590u); RC_RETCHK(ebp, 0x450590u); RC_RETCHK(esi, 0x450590u); RC_RETCHK(edi, 0x450590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4505a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2715);
  /* 4505a0 mov eax, 0x134 */ eax = 0x134u;
  /* 4505a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4505a0u); RC_RETCHK(edx, 0x4505a0u); RC_RETCHK(ebx, 0x4505a0u); RC_RETCHK(ebp, 0x4505a0u); RC_RETCHK(esi, 0x4505a0u); RC_RETCHK(edi, 0x4505a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4505b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2716);
  /* 4505b0 mov eax, 0x138 */ eax = 0x138u;
  /* 4505b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4505b0u); RC_RETCHK(edx, 0x4505b0u); RC_RETCHK(ebx, 0x4505b0u); RC_RETCHK(ebp, 0x4505b0u); RC_RETCHK(esi, 0x4505b0u); RC_RETCHK(edi, 0x4505b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4505c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2717);
  /* 4505c0 mov eax, 0x13a */ eax = 0x13au;
  /* 4505c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4505c0u); RC_RETCHK(edx, 0x4505c0u); RC_RETCHK(ebx, 0x4505c0u); RC_RETCHK(ebp, 0x4505c0u); RC_RETCHK(esi, 0x4505c0u); RC_RETCHK(edi, 0x4505c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4505d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2718);
  /* 4505d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4505d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4505d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4505d6 mov esi, ecx */ esi = ecx;
  /* 4505d8 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x4505ddu); fi_6bd3e0(c); RC_CHECKRET(0x4505ddu, 0x6bd3e0u, 0x4505ddu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4505dd mov byte ptr [esi + 0x1c], 0 */ ST8((uint32_t)(esi + 0x1cu), 0x0u);
  /* 4505e1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4505e2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4505d0u); RC_RETCHK(edx, 0x4505d0u); RC_RETCHK(ebx, 0x4505d0u); RC_RETCHK(ebp, 0x4505d0u); RC_RETCHK(esi, 0x4505d0u); RC_RETCHK(edi, 0x4505d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_4505f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2719);
  /* 4505f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4505f1 mov ecx, dword ptr [0x958e58] */ ecx = LD32((uint32_t)(0x958e58u));
  /* 4505f7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4505fa mov eax, esp */ eax = esp;
  /* 4505fc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4505fe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 450602 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 450606 mov dword ptr [eax + 4], 0x13b */ ST32((uint32_t)(eax + 0x4u), 0x13bu);
  /* 45060d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450612u); f_6d6e20(c); RC_CHECKRET(0x450612u, 0x6d6e20u, 0x450612u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450612 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 450613 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4505f0u); RC_RETCHK(ebp, 0x4505f0u); RC_RETCHK(esi, 0x4505f0u); RC_RETCHK(edi, 0x4505f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2720);
  /* 450620 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450621 mov esi, ecx */ esi = ecx;
  /* 450623 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x450628u); fi_6bd4c0(c); RC_CHECKRET(0x450628u, 0x6bd4c0u, 0x450628u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450628 mov ecx, eax */ ecx = eax;
  /* 45062a call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x45062fu); f_6a3590(c); RC_CHECKRET(0x45062fu, 0x6a3590u, 0x45062fu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 45062f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 450633 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450634 mov ecx, esi */ ecx = esi;
  /* 450636 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x45063bu); fi_6bd4a0(c); RC_CHECKRET(0x45063bu, 0x6bd4a0u, 0x45063bu); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 45063b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45063c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x450620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2721);
  /* 450640 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450641 mov ecx, dword ptr [0x958e58] */ ecx = LD32((uint32_t)(0x958e58u));
  /* 450647 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 45064a mov eax, esp */ eax = esp;
  /* 45064c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 45064e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 450652 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 450656 mov dword ptr [eax + 4], 0x13b */ ST32((uint32_t)(eax + 0x4u), 0x13bu);
  /* 45065d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450662u); f_6d6e20(c); RC_CHECKRET(0x450662u, 0x6d6e20u, 0x450662u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450662 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 450663 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450640u); RC_RETCHK(ebp, 0x450640u); RC_RETCHK(esi, 0x450640u); RC_RETCHK(edi, 0x450640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2722);
  /* 450670 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 450672 push 0x82ac30 */ { uint32_t v = 0x82ac30u; esp -= 4; ST32(esp, v); }
  /* 450677 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 45067d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45067e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 450685 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450688 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 450689 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 45068a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 45068b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 45068d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 45068e mov esi, ecx */ esi = ecx;
  /* 450690 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 450696 mov eax, esp */ eax = esp;
  /* 450698 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 45069c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 45069e mov ecx, esi */ ecx = esi;
  /* 4506a0 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 4506a8 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4506adu); fi_6bd4c0(c); RC_CHECKRET(0x4506adu, 0x6bd4c0u, 0x4506adu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4506ad mov ecx, eax */ ecx = eax;
  /* 4506af call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4506b4u); f_6a3390(c); RC_CHECKRET(0x4506b4u, 0x6a3390u, 0x4506b4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4506b4 mov ebx, eax */ ebx = eax;
  /* 4506b6 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4506b8 je 0x450784 */ if (zf) { goto L_450784; }
  /* 4506be lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4506c2 call 0x493bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x4506c7u); fi_493bb0(c); RC_CHECKRET(0x4506c7u, 0x493bb0u, 0x4506c7u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4506c7 mov ecx, esi */ ecx = esi;
  /* 4506c9 mov dword ptr [esp + 0x1c], 1 */ ST32((uint32_t)(esp + 0x1cu), 0x1u);
  /* 4506d1 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4506d6u); fi_6bd4c0(c); RC_CHECKRET(0x4506d6u, 0x6bd4c0u, 0x4506d6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4506d6 mov edi, dword ptr [eax + 0x64] */ edi = LD32((uint32_t)(eax + 0x64u));
  /* 4506d9 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 4506dc shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4506df test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4506e2 je 0x4506ed */ if (zf) { goto L_4506ed; }
  /* 4506e4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4506e6 mov ecx, edi */ ecx = edi;
  /* 4506e8 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4506edu); f_4db590(c); RC_CHECKRET(0x4506edu, 0x4db590u, 0x4506edu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_4506ed:
  /* 4506ed mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 4506f0 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4506f3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4506f4 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 4506f6 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4506fa call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x4506ffu); f_499690(c); RC_CHECKRET(0x4506ffu, 0x499690u, 0x4506ffu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4506ff mov ecx, esi */ ecx = esi;
  /* 450701 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x450706u); fi_6bd4c0(c); RC_CHECKRET(0x450706u, 0x6bd4c0u, 0x450706u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450706 mov edi, dword ptr [eax + 0x64] */ edi = LD32((uint32_t)(eax + 0x64u));
  /* 450709 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 45070c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 45070f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 450711 je 0x45071c */ if (zf) { goto L_45071c; }
  /* 450713 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450715 mov ecx, edi */ ecx = edi;
  /* 450717 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x45071cu); f_4db590(c); RC_CHECKRET(0x45071cu, 0x4db590u, 0x45071cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_45071c:
  /* 45071c mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 45071f add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 450722 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450723 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 450725 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 450729 call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x45072eu); f_499690(c); RC_CHECKRET(0x45072eu, 0x499690u, 0x45072eu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45072e mov ecx, esi */ ecx = esi;
  /* 450730 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x450735u); fi_6bd4c0(c); RC_CHECKRET(0x450735u, 0x6bd4c0u, 0x450735u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450735 mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 450738 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 45073b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 45073e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 450741 je 0x45074c */ if (zf) { goto L_45074c; }
  /* 450743 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450745 mov ecx, esi */ ecx = esi;
  /* 450747 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x45074cu); f_4db590(c); RC_CHECKRET(0x45074cu, 0x4db590u, 0x45074cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_45074c:
  /* 45074c mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 45074f add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 450752 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 450753 push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 450755 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 450759 call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x45075eu); f_499690(c); RC_CHECKRET(0x45075eu, 0x499690u, 0x45075eu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45075e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 450760 mov ecx, ebx */ ecx = ebx;
  /* 450762 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x450767u); f_689ba0(c); RC_CHECKRET(0x450767u, 0x689ba0u, 0x450767u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 450767 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 450769 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 45076d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 45076e mov ecx, eax */ ecx = eax;
  /* 450770 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450773u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 450773 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 450777 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 45077f call 0x49fe60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x450784u); f_49fe60(c); RC_CHECKRET(0x450784u, 0x49fe60u, 0x450784u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
L_450784:
  /* 450784 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 450788 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 450789 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45078a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 450791 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 450792 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450795 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x450670u); RC_RETCHK(esi, 0x450670u); RC_RETCHK(edi, 0x450670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4507a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2723);
  /* 4507a0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4507a6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4507a8 push 0x82ac42 */ { uint32_t v = 0x82ac42u; esp -= 4; ST32(esp, v); }
  /* 4507ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4507ae mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4507b2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4507b4 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4507bb jne 0x4507e2 */ if (!zf) { goto L_4507e2; }
  /* 4507bd mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 4507c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4507c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4507c6 mov eax, esp */ eax = esp;
  /* 4507c8 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 4507cc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4507ce mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 4507d6 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4507dbu); fi_6bd4c0(c); RC_CHECKRET(0x4507dbu, 0x6bd4c0u, 0x4507dbu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4507db mov ecx, eax */ ecx = eax;
  /* 4507dd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4507e2u); f_6a3390(c); RC_CHECKRET(0x4507e2u, 0x6a3390u, 0x4507e2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_4507e2:
  /* 4507e2 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 4507e5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4507ec add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4507ef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4507a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2724);
  /* 450800 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450801 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 450805 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450806 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x45080bu); f_68bd20(c); RC_CHECKRET(0x45080bu, 0x68bd20u, 0x45080bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45080b mov ecx, dword ptr [0x958e58] */ ecx = LD32((uint32_t)(0x958e58u));
  /* 450811 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450814 mov eax, esp */ eax = esp;
  /* 450816 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450818 mov ecx, esi */ ecx = esi;
  /* 45081a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 45081e mov dword ptr [eax + 4], 0x13b */ ST32((uint32_t)(eax + 0x4u), 0x13bu);
  /* 450825 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x45082au); f_6d6e20(c); RC_CHECKRET(0x45082au, 0x6d6e20u, 0x45082au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45082a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45082b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450800u); RC_RETCHK(ebp, 0x450800u); RC_RETCHK(esi, 0x450800u); RC_RETCHK(edi, 0x450800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2725);
  /* 450830 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450834 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450835 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450836 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450837 mov esi, ecx */ esi = ecx;
  /* 450839 call 0x6a8050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17905)) { c->esp -= 4; ST32(c->esp, 0x45083eu); f_6a8050(c); RC_CHECKRET(0x45083eu, 0x6a8050u, 0x45083eu); } else rc_native(c, 0x6a8050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 45083e mov edi, eax */ edi = eax;
  /* 450840 cmp edi, 0x4b */ { uint32_t a = edi, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 450843 jne 0x45084c */ if (!zf) { goto L_45084c; }
  /* 450845 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 450847 mov ecx, esi */ ecx = esi;
  /* 450849 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x45084cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_45084c:
  /* 45084c mov eax, edi */ eax = edi;
  /* 45084e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 45084f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450850 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x450830u); RC_RETCHK(esi, 0x450830u); RC_RETCHK(edi, 0x450830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2726);
  /* 450860 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 450862 push 0x82ac5c */ { uint32_t v = 0x82ac5cu; esp -= 4; ST32(esp, v); }
  /* 450867 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 45086d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45086e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 450875 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450878 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 450879 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 45087a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 45087b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 45087d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 45087e mov esi, ecx */ esi = ecx;
  /* 450880 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 450886 mov eax, esp */ eax = esp;
  /* 450888 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 45088c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 45088e mov ecx, esi */ ecx = esi;
  /* 450890 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 450898 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x45089du); fi_6bd4c0(c); RC_CHECKRET(0x45089du, 0x6bd4c0u, 0x45089du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 45089d mov ecx, eax */ ecx = eax;
  /* 45089f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4508a4u); f_6a3390(c); RC_CHECKRET(0x4508a4u, 0x6a3390u, 0x4508a4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4508a4 mov ebx, eax */ ebx = eax;
  /* 4508a6 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4508a8 je 0x450974 */ if (zf) { goto L_450974; }
  /* 4508ae lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4508b2 call 0x493bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x4508b7u); fi_493bb0(c); RC_CHECKRET(0x4508b7u, 0x493bb0u, 0x4508b7u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4508b7 mov ecx, esi */ ecx = esi;
  /* 4508b9 mov dword ptr [esp + 0x1c], 1 */ ST32((uint32_t)(esp + 0x1cu), 0x1u);
  /* 4508c1 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4508c6u); fi_6bd4c0(c); RC_CHECKRET(0x4508c6u, 0x6bd4c0u, 0x4508c6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4508c6 mov edi, dword ptr [eax + 0x64] */ edi = LD32((uint32_t)(eax + 0x64u));
  /* 4508c9 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 4508cc shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4508cf test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4508d2 je 0x4508dd */ if (zf) { goto L_4508dd; }
  /* 4508d4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4508d6 mov ecx, edi */ ecx = edi;
  /* 4508d8 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4508ddu); f_4db590(c); RC_CHECKRET(0x4508ddu, 0x4db590u, 0x4508ddu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_4508dd:
  /* 4508dd mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 4508e0 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4508e3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4508e4 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 4508e6 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4508ea call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x4508efu); f_499690(c); RC_CHECKRET(0x4508efu, 0x499690u, 0x4508efu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4508ef mov ecx, esi */ ecx = esi;
  /* 4508f1 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4508f6u); fi_6bd4c0(c); RC_CHECKRET(0x4508f6u, 0x6bd4c0u, 0x4508f6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4508f6 mov edi, dword ptr [eax + 0x64] */ edi = LD32((uint32_t)(eax + 0x64u));
  /* 4508f9 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 4508fc shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4508ff test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 450901 je 0x45090c */ if (zf) { goto L_45090c; }
  /* 450903 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450905 mov ecx, edi */ ecx = edi;
  /* 450907 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x45090cu); f_4db590(c); RC_CHECKRET(0x45090cu, 0x4db590u, 0x45090cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_45090c:
  /* 45090c mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 45090f add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 450912 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450913 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 450915 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 450919 call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x45091eu); f_499690(c); RC_CHECKRET(0x45091eu, 0x499690u, 0x45091eu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45091e mov ecx, esi */ ecx = esi;
  /* 450920 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x450925u); fi_6bd4c0(c); RC_CHECKRET(0x450925u, 0x6bd4c0u, 0x450925u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450925 mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 450928 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 45092b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 45092e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 450931 je 0x45093c */ if (zf) { goto L_45093c; }
  /* 450933 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450935 mov ecx, esi */ ecx = esi;
  /* 450937 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x45093cu); f_4db590(c); RC_CHECKRET(0x45093cu, 0x4db590u, 0x45093cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_45093c:
  /* 45093c mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 45093f add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 450942 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 450943 push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 450945 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 450949 call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x45094eu); f_499690(c); RC_CHECKRET(0x45094eu, 0x499690u, 0x45094eu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45094e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 450950 mov ecx, ebx */ ecx = ebx;
  /* 450952 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x450957u); f_689ba0(c); RC_CHECKRET(0x450957u, 0x689ba0u, 0x450957u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 450957 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 450959 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 45095d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 45095e mov ecx, eax */ ecx = eax;
  /* 450960 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450963u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 450963 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 450967 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 45096f call 0x49fe60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x450974u); f_49fe60(c); RC_CHECKRET(0x450974u, 0x49fe60u, 0x450974u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
L_450974:
  /* 450974 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 450978 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 450979 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45097a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 450981 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 450982 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450985 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x450860u); RC_RETCHK(esi, 0x450860u); RC_RETCHK(edi, 0x450860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2727);
  /* 450990 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 450996 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 450998 push 0x82ac6e */ { uint32_t v = 0x82ac6eu; esp -= 4; ST32(esp, v); }
  /* 45099d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45099e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4509a2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4509a4 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4509ab jne 0x4509d2 */ if (!zf) { goto L_4509d2; }
  /* 4509ad mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 4509b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4509b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4509b6 mov eax, esp */ eax = esp;
  /* 4509b8 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 4509bc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4509be mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 4509c6 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x4509cbu); fi_6bd4c0(c); RC_CHECKRET(0x4509cbu, 0x6bd4c0u, 0x4509cbu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4509cb mov ecx, eax */ ecx = eax;
  /* 4509cd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4509d2u); f_6a3390(c); RC_CHECKRET(0x4509d2u, 0x6a3390u, 0x4509d2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_4509d2:
  /* 4509d2 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 4509d5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4509dc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4509df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x450990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4509f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2728);
  /* 4509f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4509f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4509f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4509f6 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x4509fbu); f_68bd20(c); RC_CHECKRET(0x4509fbu, 0x68bd20u, 0x4509fbu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4509fb mov ecx, dword ptr [0x958e58] */ ecx = LD32((uint32_t)(0x958e58u));
  /* 450a01 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450a04 mov eax, esp */ eax = esp;
  /* 450a06 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450a08 mov ecx, esi */ ecx = esi;
  /* 450a0a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 450a0e mov dword ptr [eax + 4], 0x13b */ ST32((uint32_t)(eax + 0x4u), 0x13bu);
  /* 450a15 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450a1au); f_6d6e20(c); RC_CHECKRET(0x450a1au, 0x6d6e20u, 0x450a1au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450a1a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450a1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4509f0u); RC_RETCHK(ebp, 0x4509f0u); RC_RETCHK(esi, 0x4509f0u); RC_RETCHK(edi, 0x4509f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2729);
  /* 450a20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450a24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450a25 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450a26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450a27 mov esi, ecx */ esi = ecx;
  /* 450a29 call 0x6b0db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18042)) { c->esp -= 4; ST32(c->esp, 0x450a2eu); f_6b0db0(c); RC_CHECKRET(0x450a2eu, 0x6b0db0u, 0x450a2eu); } else rc_native(c, 0x6b0db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 450a2e mov edi, eax */ edi = eax;
  /* 450a30 cmp edi, 0x4b */ { uint32_t a = edi, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 450a33 jne 0x450a3c */ if (!zf) { goto L_450a3c; }
  /* 450a35 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 450a37 mov ecx, esi */ ecx = esi;
  /* 450a39 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450a3cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_450a3c:
  /* 450a3c mov eax, edi */ eax = edi;
  /* 450a3e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 450a3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450a40 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x450a20u); RC_RETCHK(esi, 0x450a20u); RC_RETCHK(edi, 0x450a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2730);
  /* 450a50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450a51 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 450a55 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450a56 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x450a5bu); f_68bd20(c); RC_CHECKRET(0x450a5bu, 0x68bd20u, 0x450a5bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450a5b mov ecx, dword ptr [0x958e58] */ ecx = LD32((uint32_t)(0x958e58u));
  /* 450a61 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450a64 mov eax, esp */ eax = esp;
  /* 450a66 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450a68 mov ecx, esi */ ecx = esi;
  /* 450a6a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 450a6e mov dword ptr [eax + 4], 0x13b */ ST32((uint32_t)(eax + 0x4u), 0x13bu);
  /* 450a75 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450a7au); f_6d6e20(c); RC_CHECKRET(0x450a7au, 0x6d6e20u, 0x450a7au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450a7a mov ecx, dword ptr [0x958e58] */ ecx = LD32((uint32_t)(0x958e58u));
  /* 450a80 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450a83 mov eax, esp */ eax = esp;
  /* 450a85 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450a87 mov ecx, esi */ ecx = esi;
  /* 450a89 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 450a8d mov dword ptr [eax + 4], 0x13b */ ST32((uint32_t)(eax + 0x4u), 0x13bu);
  /* 450a94 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450a99u); f_6d6e20(c); RC_CHECKRET(0x450a99u, 0x6d6e20u, 0x450a99u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450a99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450a9a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450a50u); RC_RETCHK(ebp, 0x450a50u); RC_RETCHK(esi, 0x450a50u); RC_RETCHK(edi, 0x450a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2731);
  /* 450aa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450aa1 mov esi, ecx */ esi = ecx;
  /* 450aa3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x450aa8u); fi_6bd950(c); RC_CHECKRET(0x450aa8u, 0x6bd950u, 0x450aa8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 450aa8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 450aaa mov dword ptr [esi], 0x876868 */ ST32((uint32_t)(esi), 0x876868u);
  /* 450ab0 mov byte ptr [esi + 0x3c], al */ ST8((uint32_t)(esi + 0x3cu), (eax & 0xffu));
  /* 450ab3 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 450ab6 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 450ab9 mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 450abc mov eax, esi */ eax = esi;
  /* 450abe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450abf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x450aa0u); RC_RETCHK(ebx, 0x450aa0u); RC_RETCHK(ebp, 0x450aa0u); RC_RETCHK(esi, 0x450aa0u); RC_RETCHK(edi, 0x450aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_450ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2732);
  /* 450ac0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450ac4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450ac5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450ac6 mov esi, ecx */ esi = ecx;
  /* 450ac8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x450acdu); fi_6bd970(c); RC_CHECKRET(0x450acdu, 0x6bd970u, 0x450acdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 450acd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 450acf mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 450ad2 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 450ad5 mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 450ad8 mov dword ptr [esi], 0x876868 */ ST32((uint32_t)(esi), 0x876868u);
  /* 450ade mov eax, esi */ eax = esi;
  /* 450ae0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450ae1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x450ac0u); RC_RETCHK(ebx, 0x450ac0u); RC_RETCHK(ebp, 0x450ac0u); RC_RETCHK(esi, 0x450ac0u); RC_RETCHK(edi, 0x450ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_450af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2733);
  /* 450af0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_450b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2734);
  /* 450b00 mov eax, 0x12b */ eax = 0x12bu;
  /* 450b05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450b00u); RC_RETCHK(edx, 0x450b00u); RC_RETCHK(ebx, 0x450b00u); RC_RETCHK(ebp, 0x450b00u); RC_RETCHK(esi, 0x450b00u); RC_RETCHK(edi, 0x450b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2735);
  /* 450b10 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_450b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2736);
  /* 450b20 mov eax, 0x12c */ eax = 0x12cu;
  /* 450b25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450b20u); RC_RETCHK(edx, 0x450b20u); RC_RETCHK(ebx, 0x450b20u); RC_RETCHK(ebp, 0x450b20u); RC_RETCHK(esi, 0x450b20u); RC_RETCHK(edi, 0x450b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2737);
  /* 450b30 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_450b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2738);
  /* 450b40 mov eax, 0x12d */ eax = 0x12du;
  /* 450b45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450b40u); RC_RETCHK(edx, 0x450b40u); RC_RETCHK(ebx, 0x450b40u); RC_RETCHK(ebp, 0x450b40u); RC_RETCHK(esi, 0x450b40u); RC_RETCHK(edi, 0x450b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2739);
  /* 450b50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450b54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450b55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450b56 mov esi, ecx */ esi = ecx;
  /* 450b58 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x450b5du); fi_6bd970(c); RC_CHECKRET(0x450b5du, 0x6bd970u, 0x450b5du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 450b5d mov dword ptr [esi], 0x876988 */ ST32((uint32_t)(esi), 0x876988u);
  /* 450b63 mov eax, esi */ eax = esi;
  /* 450b65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450b66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x450b50u); RC_RETCHK(ebx, 0x450b50u); RC_RETCHK(ebp, 0x450b50u); RC_RETCHK(esi, 0x450b50u); RC_RETCHK(edi, 0x450b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_450b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2740);
  /* 450b70 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_450b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2741);
  /* 450b80 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_450b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2742);
  /* 450b90 mov eax, 0x12e */ eax = 0x12eu;
  /* 450b95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450b90u); RC_RETCHK(edx, 0x450b90u); RC_RETCHK(ebx, 0x450b90u); RC_RETCHK(ebp, 0x450b90u); RC_RETCHK(esi, 0x450b90u); RC_RETCHK(edi, 0x450b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450ba0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2743);
  /* 450ba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450ba1 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 450ba5 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x450baau); f_601580(c); RC_CHECKRET(0x450baau, 0x601580u, 0x450baau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x450ba5u); }
  /* 450baa mov esi, eax */ esi = eax;
  /* 450bac test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 450bae je 0x450be1 */ if (zf) { goto L_450be1; }
  /* 450bb0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 450bb2 mov ecx, esi */ ecx = esi;
  /* 450bb4 call dword ptr [eax + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450bbau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x450bb4u); }
  /* 450bba test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 450bbc je 0x450be1 */ if (zf) { goto L_450be1; }
  /* 450bbe mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 450bc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450bc1 mov ecx, esi */ ecx = esi;
  /* 450bc3 call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450bc9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x450bc3u); }
  /* 450bc9 fld dword ptr [eax + 0x134] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x134u)));
  /* 450bcf mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 450bd3 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 450bd5 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x450bdau); f_822160(c); RC_CHECKRET(0x450bdau, 0x822160u, 0x450bdau); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x450bd5u); }
  /* 450bda push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450bdb mov ecx, esi */ ecx = esi;
  /* 450bdd call dword ptr [edi + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x450bddu); }
  /* 450be0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_450be1:
  /* 450be1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450be2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x450ba0u); RC_RETCHK(ebp, 0x450ba0u); RC_RETCHK(esi, 0x450ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_450bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2744);
  /* 450bf0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450bf1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 450bf7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450bf8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 450bfc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450bff mov eax, esp */ eax = esp;
  /* 450c01 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450c03 mov ecx, esi */ ecx = esi;
  /* 450c05 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 450c09 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 450c10 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450c15u); f_6d6e20(c); RC_CHECKRET(0x450c15u, 0x6d6e20u, 0x450c15u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450c15 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 450c1b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450c1e mov eax, esp */ eax = esp;
  /* 450c20 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450c22 mov ecx, esi */ ecx = esi;
  /* 450c24 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 450c28 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 450c2f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450c34u); f_6d6e20(c); RC_CHECKRET(0x450c34u, 0x6d6e20u, 0x450c34u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450c34 mov ecx, dword ptr [0x95852c] */ ecx = LD32((uint32_t)(0x95852cu));
  /* 450c3a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450c3d mov eax, esp */ eax = esp;
  /* 450c3f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450c41 mov ecx, esi */ ecx = esi;
  /* 450c43 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 450c47 mov dword ptr [eax + 4], 0x98 */ ST32((uint32_t)(eax + 0x4u), 0x98u);
  /* 450c4e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450c53u); f_6d6e20(c); RC_CHECKRET(0x450c53u, 0x6d6e20u, 0x450c53u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450c53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450c54 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 450c55 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450bf0u); RC_RETCHK(ebp, 0x450bf0u); RC_RETCHK(esi, 0x450bf0u); RC_RETCHK(edi, 0x450bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2745);
  /* 450c60 mov edx, dword ptr [ecx + 0x40] */ edx = LD32((uint32_t)(ecx + 0x40u));
  /* 450c63 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450c67 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 450c69 mov dword ptr [ecx + 0x40], edx */ ST32((uint32_t)(ecx + 0x40u), edx);
  /* 450c6c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x450c60u); RC_RETCHK(ebx, 0x450c60u); RC_RETCHK(ebp, 0x450c60u); RC_RETCHK(esi, 0x450c60u); RC_RETCHK(edi, 0x450c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_450c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2746);
  /* 450c70 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450c73 mov edx, dword ptr [0x9585b8] */ edx = LD32((uint32_t)(0x9585b8u));
  /* 450c79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 450c7b lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 450c7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450c80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450c81 mov eax, esp */ eax = esp;
  /* 450c83 mov dword ptr [esp + 0xc], 0x3f000000 */ ST32((uint32_t)(esp + 0xcu), 0x3f000000u);
  /* 450c8b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 450c8d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 450c90 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 450c94 call 0x6cdf10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x450c99u); f_6cdf10(c); RC_CHECKRET(0x450c99u, 0x6cdf10u, 0x450c99u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 450c99 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450c9c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x450c70u); RC_RETCHK(esi, 0x450c70u); RC_RETCHK(edi, 0x450c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2747);
  /* 450ca0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 450ca4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 450ca6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450ca7 mov esi, ecx */ esi = ecx;
  /* 450ca9 jne 0x450cd3 */ if (!zf) { goto L_450cd3; }
  /* 450cab mov eax, dword ptr [esi + 0x50] */ eax = LD32((uint32_t)(esi + 0x50u));
  /* 450cae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450caf call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x450cb4u); f_74a600(c); RC_CHECKRET(0x450cb4u, 0x74a600u, 0x450cb4u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 450cb4 mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 450cb7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450cba test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 450cbc je 0x450cc5 */ if (zf) { goto L_450cc5; }
  /* 450cbe mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 450cc0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450cc2 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450cc5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_450cc5:
  /* 450cc5 mov dword ptr [esi + 0x50], 0 */ ST32((uint32_t)(esi + 0x50u), 0x0u);
  /* 450ccc mov dword ptr [esi + 0x54], 0 */ ST32((uint32_t)(esi + 0x54u), 0x0u);
L_450cd3:
  /* 450cd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450cd4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x450ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2748);
  /* 450ce0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450ce1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 450ce7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450ce8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 450cec sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450cef mov eax, esp */ eax = esp;
  /* 450cf1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450cf3 mov ecx, esi */ ecx = esi;
  /* 450cf5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 450cf9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 450d00 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450d05u); f_6d6e20(c); RC_CHECKRET(0x450d05u, 0x6d6e20u, 0x450d05u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450d05 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 450d0b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450d0e mov eax, esp */ eax = esp;
  /* 450d10 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450d12 mov ecx, esi */ ecx = esi;
  /* 450d14 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 450d18 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 450d1f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450d24u); f_6d6e20(c); RC_CHECKRET(0x450d24u, 0x6d6e20u, 0x450d24u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450d24 mov ecx, dword ptr [0x95852c] */ ecx = LD32((uint32_t)(0x95852cu));
  /* 450d2a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450d2d mov eax, esp */ eax = esp;
  /* 450d2f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450d31 mov ecx, esi */ ecx = esi;
  /* 450d33 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 450d37 mov dword ptr [eax + 4], 0x97 */ ST32((uint32_t)(eax + 0x4u), 0x97u);
  /* 450d3e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450d43u); f_6d6e20(c); RC_CHECKRET(0x450d43u, 0x6d6e20u, 0x450d43u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450d43 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450d44 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 450d45 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450ce0u); RC_RETCHK(ebp, 0x450ce0u); RC_RETCHK(esi, 0x450ce0u); RC_RETCHK(edi, 0x450ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_450d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2749);
  /* 450d50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 450d52 push 0x82ac80 */ { uint32_t v = 0x82ac80u; esp -= 4; ST32(esp, v); }
  /* 450d57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 450d5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450d5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 450d65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450d66 mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 450d6c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450d6e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450d6f mov eax, esp */ eax = esp;
  /* 450d71 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 450d75 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 450d77 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 450d7f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x450d84u); fi_6bd4c0(c); RC_CHECKRET(0x450d84u, 0x6bd4c0u, 0x450d84u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450d84 mov ecx, eax */ ecx = eax;
  /* 450d86 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x450d8bu); f_6a3390(c); RC_CHECKRET(0x450d8bu, 0x6a3390u, 0x450d8bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 450d8b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 450d8f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 450d91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450d92 mov ecx, eax */ ecx = eax;
  /* 450d94 call dword ptr [edx + 0xe0] */ { uint32_t t = LD32((uint32_t)(edx + 0xe0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x450d9au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 450d9a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 450d9e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 450da5 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450da8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x450d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2750);
  /* 450db0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450db1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450db2 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 450db6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450db7 mov esi, ecx */ esi = ecx;
  /* 450db9 call 0x450d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(2749)) { c->esp -= 4; ST32(c->esp, 0x450dbeu); f_450d50(c); RC_CHECKRET(0x450dbeu, 0x450d50u, 0x450dbeu); } else rc_native(c, 0x450d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 450dbe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 450dc0 je 0x450dc6 */ if (zf) { goto L_450dc6; }
  /* 450dc2 add dword ptr [esi + 0x40], 0xa */ { uint32_t A = (uint32_t)(esi + 0x40u); uint32_t a = LD32(A), b = 0xau, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_450dc6:
  /* 450dc6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450dc7 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 450dcb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 450dcc mov ecx, esi */ ecx = esi;
  /* 450dce call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x450dd3u); f_6bd600(c); RC_CHECKRET(0x450dd3u, 0x6bd600u, 0x450dd3u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450dd3 mov eax, edi */ eax = edi;
  /* 450dd5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 450dd6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450dd7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x450db0u); RC_RETCHK(edi, 0x450db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2751);
  /* 450de0 mov byte ptr [ecx + 0x5c], 0 */ ST8((uint32_t)(ecx + 0x5cu), 0x0u);
  /* 450de4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x450de0u); RC_RETCHK(ecx, 0x450de0u); RC_RETCHK(edx, 0x450de0u); RC_RETCHK(ebx, 0x450de0u); RC_RETCHK(ebp, 0x450de0u); RC_RETCHK(esi, 0x450de0u); RC_RETCHK(edi, 0x450de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2752);
  /* 450df0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 450df4 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 450df8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450df9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450dfa mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 450dfe mov esi, ecx */ esi = ecx;
  /* 450e00 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 450e04 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450e05 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 450e09 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 450e0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450e0b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450e0c mov ecx, esi */ ecx = esi;
  /* 450e0e call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x450e13u); f_6ce1d0(c); RC_CHECKRET(0x450e13u, 0x6ce1d0u, 0x450e13u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450e13 mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 450e1a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450e1b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x450df0u); RC_RETCHK(ebp, 0x450df0u); RC_RETCHK(esi, 0x450df0u); RC_RETCHK(edi, 0x450df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2753);
  /* 450e20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450e21 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 450e27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450e28 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 450e2c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450e2f mov eax, esp */ eax = esp;
  /* 450e31 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450e33 mov ecx, esi */ ecx = esi;
  /* 450e35 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 450e39 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 450e40 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450e45u); f_6d6e20(c); RC_CHECKRET(0x450e45u, 0x6d6e20u, 0x450e45u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450e45 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 450e4b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 450e4e mov eax, esp */ eax = esp;
  /* 450e50 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450e52 mov ecx, esi */ ecx = esi;
  /* 450e54 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 450e58 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 450e5f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x450e64u); f_6d6e20(c); RC_CHECKRET(0x450e64u, 0x6d6e20u, 0x450e64u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450e64 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 450e65 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 450e66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x450e20u); RC_RETCHK(ebp, 0x450e20u); RC_RETCHK(esi, 0x450e20u); RC_RETCHK(edi, 0x450e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_450e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2754);
  /* 450e70 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_450e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2755);
  /* 450e80 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_450e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2756);
  /* 450e90 mov eax, 0x142 */ eax = 0x142u;
  /* 450e95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450e90u); RC_RETCHK(edx, 0x450e90u); RC_RETCHK(ebx, 0x450e90u); RC_RETCHK(ebp, 0x450e90u); RC_RETCHK(esi, 0x450e90u); RC_RETCHK(edi, 0x450e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2757);
  /* 450ea0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_450eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2758);
  /* 450eb0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_450ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2759);
  /* 450ec0 mov eax, 0x140 */ eax = 0x140u;
  /* 450ec5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450ec0u); RC_RETCHK(edx, 0x450ec0u); RC_RETCHK(ebx, 0x450ec0u); RC_RETCHK(ebp, 0x450ec0u); RC_RETCHK(esi, 0x450ec0u); RC_RETCHK(edi, 0x450ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2760);
  /* 450ed0 jmp 0x4c00b0 */ SYNC_OUT; rc_tail(c, 0x4c00b0u); return;
}

void f_450ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2761);
  /* 450ee0 jmp 0x4d1e50 */ SYNC_OUT; rc_tail(c, 0x4d1e50u); return;
}

void f_450ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2762);
  /* 450ef0 mov eax, 0x141 */ eax = 0x141u;
  /* 450ef5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x450ef0u); RC_RETCHK(edx, 0x450ef0u); RC_RETCHK(ebx, 0x450ef0u); RC_RETCHK(ebp, 0x450ef0u); RC_RETCHK(esi, 0x450ef0u); RC_RETCHK(edi, 0x450ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_450f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2763);
  /* 450f00 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 450f06 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 450f0a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 450f0c push 0x82aca2 */ { uint32_t v = 0x82aca2u; esp -= 4; ST32(esp, v); }
  /* 450f11 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450f12 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 450f16 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 450f1d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 450f1e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450f1f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 450f23 mov esi, ecx */ esi = ecx;
  /* 450f25 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 450f29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450f2a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 450f2e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 450f2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 450f30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450f31 mov ecx, esi */ ecx = esi;
  /* 450f33 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x450f38u); f_6ce1d0(c); RC_CHECKRET(0x450f38u, 0x6ce1d0u, 0x450f38u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 450f38 mov ecx, esi */ ecx = esi;
  /* 450f3a call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x450f3fu); fi_6bd4b0(c); RC_CHECKRET(0x450f3fu, 0x6bd4b0u, 0x450f3fu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450f3f mov eax, dword ptr [eax + 0x8c] */ eax = LD32((uint32_t)(eax + 0x8cu));
  /* 450f45 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 450f47 je 0x450f68 */ if (zf) { goto L_450f68; }
  /* 450f49 mov ecx, esi */ ecx = esi;
  /* 450f4b call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x450f50u); fi_6bd4b0(c); RC_CHECKRET(0x450f50u, 0x6bd4b0u, 0x450f50u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450f50 mov eax, dword ptr [eax + 0x8c] */ eax = LD32((uint32_t)(eax + 0x8cu));
  /* 450f56 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 450f59 cmp ecx, 0xd */ { uint32_t a = ecx, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 450f5c je 0x450f61 */ if (zf) { goto L_450f61; }
  /* 450f5e mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
L_450f61:
  /* 450f61 mov dword ptr [eax + 0xc], 0xd */ ST32((uint32_t)(eax + 0xcu), 0xdu);
L_450f68:
  /* 450f68 mov edx, dword ptr [0x96c158] */ edx = LD32((uint32_t)(0x96c158u));
  /* 450f6e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 450f70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450f71 mov eax, esp */ eax = esp;
  /* 450f73 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 450f77 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 450f79 mov ecx, esi */ ecx = esi;
  /* 450f7b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 450f83 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x450f88u); fi_6bd4c0(c); RC_CHECKRET(0x450f88u, 0x6bd4c0u, 0x450f88u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450f88 mov ecx, eax */ ecx = eax;
  /* 450f8a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x450f8fu); f_6a3390(c); RC_CHECKRET(0x450f8fu, 0x6a3390u, 0x450f8fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 450f8f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450f91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450f92 mov dword ptr [esi + 0x6c], eax */ ST32((uint32_t)(esi + 0x6cu), eax);
  /* 450f95 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 450f9b mov eax, esp */ eax = esp;
  /* 450f9d mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 450fa1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450fa3 mov ecx, esi */ ecx = esi;
  /* 450fa5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 450fad call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x450fb2u); fi_6bd4c0(c); RC_CHECKRET(0x450fb2u, 0x6bd4c0u, 0x450fb2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450fb2 mov ecx, eax */ ecx = eax;
  /* 450fb4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x450fb9u); f_6a3390(c); RC_CHECKRET(0x450fb9u, 0x6a3390u, 0x450fb9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 450fb9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 450fbb mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 450fbe mov edx, dword ptr [0x9583d4] */ edx = LD32((uint32_t)(0x9583d4u));
  /* 450fc4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 450fc5 mov eax, esp */ eax = esp;
  /* 450fc7 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 450fcb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 450fcd mov ecx, esi */ ecx = esi;
  /* 450fcf mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 450fd7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x450fdcu); fi_6bd4c0(c); RC_CHECKRET(0x450fdcu, 0x6bd4c0u, 0x450fdcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 450fdc mov ecx, eax */ ecx = eax;
  /* 450fde call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x450fe3u); f_6a3390(c); RC_CHECKRET(0x450fe3u, 0x6a3390u, 0x450fe3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 450fe3 mov dword ptr [esi + 0x74], eax */ ST32((uint32_t)(esi + 0x74u), eax);
  /* 450fe6 mov byte ptr [esi + 0x50], 1 */ ST8((uint32_t)(esi + 0x50u), 0x1u);
  /* 450fea mov dword ptr [esi + 0x78], 0 */ ST32((uint32_t)(esi + 0x78u), 0x0u);
  /* 450ff1 mov ecx, dword ptr [0x958080] */ ecx = LD32((uint32_t)(0x958080u));
  /* 450ff7 lea eax, [esi + 0x54] */ eax = (uint32_t)(esi + 0x54u);
  /* 450ffa mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 450ffc mov edx, dword ptr [0x958084] */ edx = LD32((uint32_t)(0x958084u));
  /* 451002 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 451005 mov ecx, dword ptr [0x958088] */ ecx = LD32((uint32_t)(0x958088u));
  /* 45100b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 45100e mov eax, dword ptr [0x958080] */ eax = LD32((uint32_t)(0x958080u));
  /* 451013 lea edx, [esi + 0x60] */ edx = (uint32_t)(esi + 0x60u);
  /* 451016 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 451018 mov ecx, dword ptr [0x958084] */ ecx = LD32((uint32_t)(0x958084u));
  /* 45101e mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 451021 mov eax, dword ptr [0x958088] */ eax = LD32((uint32_t)(0x958088u));
  /* 451026 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 45102a mov dword ptr [esi + 0x4c], 0 */ ST32((uint32_t)(esi + 0x4cu), 0x0u);
  /* 451031 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 451034 mov dword ptr [0x958020], 0 */ ST32((uint32_t)(0x958020u), 0x0u);
  /* 45103e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 451045 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451046 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451049 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x450f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2764);
  /* 451050 mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 451053 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451055 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x45105au); f_689ba0(c); RC_CHECKRET(0x45105au, 0x689ba0u, 0x45105au); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 45105a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 45105c mov ecx, eax */ ecx = eax;
  /* 45105e call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x451061u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 451061 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 451063 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451065 and eax, 0xffffffb6 */ { uint32_t a = eax, b = 0xffffffb6u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451068 add eax, 0x4b */ { uint32_t a = eax, b = 0x4bu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 45106b ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2765);
  /* 451070 mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 451073 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451075 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x45107au); f_689ba0(c); RC_CHECKRET(0x45107au, 0x689ba0u, 0x45107au); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 45107a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 45107c mov ecx, eax */ ecx = eax;
  /* 45107e call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x451081u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 451081 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 451083 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451085 and eax, 0xffffffb6 */ { uint32_t a = eax, b = 0xffffffb6u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451088 add eax, 0x4b */ { uint32_t a = eax, b = 0x4bu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 45108b ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2766);
  /* 451090 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 451094 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451096 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451098 jne 0x4510a0 */ if (!zf) { goto L_4510a0; }
  /* 45109a mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 45109d mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
L_4510a0:
  /* 4510a0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451090u); RC_RETCHK(ebx, 0x451090u); RC_RETCHK(ebp, 0x451090u); RC_RETCHK(esi, 0x451090u); RC_RETCHK(edi, 0x451090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4510b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2767);
  /* 4510b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4510b4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4510b8 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 4510bb mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4510bf mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 4510c2 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 4510c5 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x4510b0u); RC_RETCHK(ebx, 0x4510b0u); RC_RETCHK(ebp, 0x4510b0u); RC_RETCHK(esi, 0x4510b0u); RC_RETCHK(edi, 0x4510b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4510d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2768);
  /* 4510d0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4510d3 fld dword ptr [0x921e3c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x921e3cu)));
  /* 4510d9 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4510dd fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 4510e1 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 4510e5 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 4510e9 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 4510ec fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 4510f0 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 4510f4 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 4510f8 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 4510fc fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 451100 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 451104 fmul dword ptr [0x87e988] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e988u));
  /* 45110a fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 45110e fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 451112 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 451116 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 45111a fmul dword ptr [0x87e984] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e984u));
  /* 451120 fld st(0) */ s1 = (s0);
  /* 451122 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 451126 fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 45112a fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 45112e fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 451130 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 451134 fadd dword ptr [esp] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp));
  /* 451137 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 45113b fadd dword ptr [esp + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 45113f fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 451143 fadd dword ptr [esp + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 451147 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 45114b fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 45114d fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 451151 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 451153 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 451157 fadd st(1) */ s1 = s1 + s0;
  /* 451159 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 45115c fstp st(0) */ s0 = s0; ;
  /* 45115e fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 451162 fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 451166 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 451169 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 45116c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4510d0u); RC_RETCHK(edx, 0x4510d0u); RC_RETCHK(ebx, 0x4510d0u); RC_RETCHK(ebp, 0x4510d0u); RC_RETCHK(esi, 0x4510d0u); RC_RETCHK(edi, 0x4510d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2769);
  /* 451170 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451171 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 451175 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451177 je 0x4511a3 */ if (zf) { goto L_4511a3; }
  /* 451179 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 45117b mov ecx, esi */ ecx = esi;
  /* 45117d call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x451183u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 451183 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451185 je 0x4511a3 */ if (zf) { goto L_4511a3; }
  /* 451187 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 451189 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 45118a mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 45118e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 45118f mov ecx, esi */ ecx = esi;
  /* 451191 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x451197u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 451197 mov ecx, eax */ ecx = eax;
  /* 451199 call 0x4ca0d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6003)) { c->esp -= 4; ST32(c->esp, 0x45119eu); f_4ca0d0(c); RC_CHECKRET(0x45119eu, 0x4ca0d0u, 0x45119eu); } else rc_native(c, 0x4ca0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45119e mov eax, edi */ eax = edi;
  /* 4511a0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4511a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4511a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x451170u); RC_RETCHK(ebp, 0x451170u); RC_RETCHK(esi, 0x451170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4511a3:
  /* 4511a3 mov edx, dword ptr [0x958080] */ edx = LD32((uint32_t)(0x958080u));
  /* 4511a9 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4511ad mov ecx, eax */ ecx = eax;
  /* 4511af mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4511b1 mov edx, dword ptr [0x958084] */ edx = LD32((uint32_t)(0x958084u));
  /* 4511b7 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4511ba mov edx, dword ptr [0x958088] */ edx = LD32((uint32_t)(0x958088u));
  /* 4511c0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4511c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4511c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x451170u); RC_RETCHK(ebp, 0x451170u); RC_RETCHK(esi, 0x451170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4511d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2770);
  /* 4511d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4511d1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 4511d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4511d8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 4511dc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4511df mov eax, esp */ eax = esp;
  /* 4511e1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4511e3 mov ecx, esi */ ecx = esi;
  /* 4511e5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 4511e9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 4511f0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x4511f5u); f_6d6e20(c); RC_CHECKRET(0x4511f5u, 0x6d6e20u, 0x4511f5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4511f5 mov ecx, dword ptr [0x96c190] */ ecx = LD32((uint32_t)(0x96c190u));
  /* 4511fb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4511fe mov eax, esp */ eax = esp;
  /* 451200 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 451202 mov ecx, esi */ ecx = esi;
  /* 451204 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 451208 mov dword ptr [eax + 4], 0x193 */ ST32((uint32_t)(eax + 0x4u), 0x193u);
  /* 45120f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x451214u); f_6d6e20(c); RC_CHECKRET(0x451214u, 0x6d6e20u, 0x451214u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 451214 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 45121a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 45121d mov eax, esp */ eax = esp;
  /* 45121f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 451221 mov ecx, esi */ ecx = esi;
  /* 451223 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 451227 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 45122e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x451233u); f_6d6e20(c); RC_CHECKRET(0x451233u, 0x6d6e20u, 0x451233u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 451233 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451234 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 451235 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4511d0u); RC_RETCHK(ebp, 0x4511d0u); RC_RETCHK(esi, 0x4511d0u); RC_RETCHK(edi, 0x4511d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2771);
  /* 451240 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_451250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2772);
  /* 451250 mov eax, 0x94 */ eax = 0x94u;
  /* 451255 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451250u); RC_RETCHK(edx, 0x451250u); RC_RETCHK(ebx, 0x451250u); RC_RETCHK(ebp, 0x451250u); RC_RETCHK(esi, 0x451250u); RC_RETCHK(edi, 0x451250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2773);
  /* 451260 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_451270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2774);
  /* 451270 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_451280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2775);
  /* 451280 mov eax, 0x98 */ eax = 0x98u;
  /* 451285 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451280u); RC_RETCHK(edx, 0x451280u); RC_RETCHK(ebx, 0x451280u); RC_RETCHK(ebp, 0x451280u); RC_RETCHK(esi, 0x451280u); RC_RETCHK(edi, 0x451280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2776);
  /* 451290 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_4512a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2777);
  /* 4512a0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_4512b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2778);
  /* 4512b0 mov eax, 0x97 */ eax = 0x97u;
  /* 4512b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4512b0u); RC_RETCHK(edx, 0x4512b0u); RC_RETCHK(ebx, 0x4512b0u); RC_RETCHK(ebp, 0x4512b0u); RC_RETCHK(esi, 0x4512b0u); RC_RETCHK(edi, 0x4512b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4512c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2779);
  /* 4512c0 jmp 0x4940c0 */ goto L_4940c0;
L_4940c0:
  /* 4940c0 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4940c3 jmp 0x41f910 */ SYNC_OUT; rc_tail(c, 0x41f910u); return;
}

void f_4512d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2780);
  /* 4512d0 jmp 0x4a0310 */ goto L_4a0310;
L_4a0310:
  /* 4a0310 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 4a0314 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4a0317 jmp 0x41f920 */ SYNC_OUT; rc_tail(c, 0x41f920u); return;
}

void f_4512e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2781);
  /* 4512e0 mov eax, 0x95 */ eax = 0x95u;
  /* 4512e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4512e0u); RC_RETCHK(edx, 0x4512e0u); RC_RETCHK(ebx, 0x4512e0u); RC_RETCHK(ebp, 0x4512e0u); RC_RETCHK(esi, 0x4512e0u); RC_RETCHK(edi, 0x4512e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4512f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2782);
  /* 4512f0 jmp 0x4940c0 */ goto L_4940c0;
L_4940c0:
  /* 4940c0 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4940c3 jmp 0x41f910 */ SYNC_OUT; rc_tail(c, 0x41f910u); return;
}

void f_451300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2783);
  /* 451300 jmp 0x4a0310 */ goto L_4a0310;
L_4a0310:
  /* 4a0310 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 4a0314 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4a0317 jmp 0x41f920 */ SYNC_OUT; rc_tail(c, 0x41f920u); return;
}

void f_451310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2784);
  /* 451310 mov eax, 0x96 */ eax = 0x96u;
  /* 451315 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451310u); RC_RETCHK(edx, 0x451310u); RC_RETCHK(ebx, 0x451310u); RC_RETCHK(ebp, 0x451310u); RC_RETCHK(esi, 0x451310u); RC_RETCHK(edi, 0x451310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2785);
  /* 451320 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x451320u); RC_RETCHK(ecx, 0x451320u); RC_RETCHK(edx, 0x451320u); RC_RETCHK(ebx, 0x451320u); RC_RETCHK(ebp, 0x451320u); RC_RETCHK(esi, 0x451320u); RC_RETCHK(edi, 0x451320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2786);
  /* 451330 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451334 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 451337 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451330u); RC_RETCHK(edx, 0x451330u); RC_RETCHK(ebx, 0x451330u); RC_RETCHK(ebp, 0x451330u); RC_RETCHK(esi, 0x451330u); RC_RETCHK(edi, 0x451330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2787);
  /* 451340 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 451342 push 0x82acb4 */ { uint32_t v = 0x82acb4u; esp -= 4; ST32(esp, v); }
  /* 451347 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 45134d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45134e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 451355 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451358 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 45135c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 45135d mov esi, ecx */ esi = ecx;
  /* 45135f mov dword ptr [esp + 4], 0x873908 */ ST32((uint32_t)(esp + 0x4u), 0x873908u);
  /* 451367 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 45136b mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 45136e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451370 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 451371 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 451379 call 0x69d600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17679)) { c->esp -= 4; ST32(c->esp, 0x45137eu); f_69d600(c); RC_CHECKRET(0x45137eu, 0x69d600u, 0x45137eu); } else rc_native(c, 0x69d600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45137e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451380 je 0x45139a */ if (zf) { goto L_45139a; }
  /* 451382 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 451385 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 451388 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451389 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 45138d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 451394 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451397 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x451340u); RC_RETCHK(ebp, 0x451340u); RC_RETCHK(esi, 0x451340u); RC_RETCHK(edi, 0x451340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_45139a:
  /* 45139a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 45139e mov dword ptr [esi + 0x34], 0 */ ST32((uint32_t)(esi + 0x34u), 0x0u);
  /* 4513a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4513a6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4513ad add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4513b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x451340u); RC_RETCHK(ebp, 0x451340u); RC_RETCHK(esi, 0x451340u); RC_RETCHK(edi, 0x451340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4513c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2788);
  /* 4513c0 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 4513c3 mov ecx, dword ptr [ecx + 0x2c] */ ecx = LD32((uint32_t)(ecx + 0x2cu));
  /* 4513c6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4513c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4513c9 call 0x69d6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17680)) { c->esp -= 4; ST32(c->esp, 0x4513ceu); f_69d6a0(c); RC_CHECKRET(0x4513ceu, 0x69d6a0u, 0x4513ceu); } else rc_native(c, 0x69d6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 4513ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4513c0u); RC_RETCHK(esi, 0x4513c0u); RC_RETCHK(edi, 0x4513c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4513d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2789);
  /* 4513d0 mov ecx, dword ptr [ecx + 0x2c] */ ecx = LD32((uint32_t)(ecx + 0x2cu));
  /* 4513d3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4513d5 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 4513d7 call 0x69f2a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17730)) { c->esp -= 4; ST32(c->esp, 0x4513dcu); f_69f2a0(c); RC_CHECKRET(0x4513dcu, 0x69f2a0u, 0x4513dcu); } else rc_native(c, 0x69f2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 4513dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4513d0u); RC_RETCHK(esi, 0x4513d0u); RC_RETCHK(edi, 0x4513d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4513e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2790);
  /* 4513e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4513e1 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 4513e7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4513e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4513ea mov eax, esp */ eax = esp;
  /* 4513ec mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4513ee mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4513f1 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 4513f5 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4513fau); f_6a3390(c); RC_CHECKRET(0x4513fau, 0x6a3390u, 0x4513fau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4513fa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4513fc mov ecx, eax */ ecx = eax;
  /* 4513fe call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x451403u); f_689ba0(c); RC_CHECKRET(0x451403u, 0x689ba0u, 0x451403u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 451403 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 451405 mov ecx, eax */ ecx = eax;
  /* 451407 call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x45140au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 45140a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 45140b ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2791);
  /* 451410 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451414 mov eax, dword ptr [eax*4 + 0x91f4c0] */ eax = LD32((uint32_t)(eax*4 + 0x91f4c0u));
  /* 45141b and eax, dword ptr [ecx + 0x40] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x40u)), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 45141e neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451420 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451422 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451424 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451410u); RC_RETCHK(edx, 0x451410u); RC_RETCHK(ebx, 0x451410u); RC_RETCHK(ebp, 0x451410u); RC_RETCHK(esi, 0x451410u); RC_RETCHK(edi, 0x451410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2792);
  /* 451430 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451434 mov edx, dword ptr [eax*4 + 0x91f4c0] */ edx = LD32((uint32_t)(eax*4 + 0x91f4c0u));
  /* 45143b mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 45143e test edx, eax */ { uint32_t a = edx, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451440 jne 0x45144c */ if (!zf) { goto L_45144c; }
  /* 451442 or eax, edx */ { uint32_t a = eax, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451444 mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 451447 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 451449 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451430u); RC_RETCHK(ebx, 0x451430u); RC_RETCHK(ebp, 0x451430u); RC_RETCHK(esi, 0x451430u); RC_RETCHK(edi, 0x451430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_45144c:
  /* 45144c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 45144e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451430u); RC_RETCHK(ebx, 0x451430u); RC_RETCHK(ebp, 0x451430u); RC_RETCHK(esi, 0x451430u); RC_RETCHK(edi, 0x451430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_451460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2793);
  /* 451460 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451464 mov eax, dword ptr [eax*4 + 0x91f4c0] */ eax = LD32((uint32_t)(eax*4 + 0x91f4c0u));
  /* 45146b mov edx, dword ptr [ecx + 0x40] */ edx = LD32((uint32_t)(ecx + 0x40u));
  /* 45146e test eax, edx */ { uint32_t a = eax, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451470 je 0x45147e */ if (zf) { goto L_45147e; }
  /* 451472 not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 451474 and eax, edx */ { uint32_t a = eax, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451476 mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 451479 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 45147b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451460u); RC_RETCHK(ebx, 0x451460u); RC_RETCHK(ebp, 0x451460u); RC_RETCHK(esi, 0x451460u); RC_RETCHK(edi, 0x451460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_45147e:
  /* 45147e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 451480 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451460u); RC_RETCHK(ebx, 0x451460u); RC_RETCHK(ebp, 0x451460u); RC_RETCHK(esi, 0x451460u); RC_RETCHK(edi, 0x451460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_451490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2794);
  /* 451490 mov byte ptr [ecx + 0x48], 0 */ ST8((uint32_t)(ecx + 0x48u), 0x0u);
  /* 451494 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x451490u); RC_RETCHK(ecx, 0x451490u); RC_RETCHK(edx, 0x451490u); RC_RETCHK(ebx, 0x451490u); RC_RETCHK(ebp, 0x451490u); RC_RETCHK(esi, 0x451490u); RC_RETCHK(edi, 0x451490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4514a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2795);
  /* 4514a0 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 4514a3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4514a5 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4514a8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 4514ab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4514a0u); RC_RETCHK(ebx, 0x4514a0u); RC_RETCHK(ebp, 0x4514a0u); RC_RETCHK(esi, 0x4514a0u); RC_RETCHK(edi, 0x4514a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4514b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2796);
  /* 4514b0 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 4514b3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4514b5 cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4514b8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 4514bb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4514b0u); RC_RETCHK(ebx, 0x4514b0u); RC_RETCHK(ebp, 0x4514b0u); RC_RETCHK(esi, 0x4514b0u); RC_RETCHK(edi, 0x4514b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4514c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2797);
  /* 4514c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4514c1 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4514c4 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 4514c7 mov ecx, dword ptr [edx + 0x10] */ ecx = LD32((uint32_t)(edx + 0x10u));
  /* 4514ca lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 4514cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4514ce call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x4514d3u); f_6bd4d0(c); RC_CHECKRET(0x4514d3u, 0x6bd4d0u, 0x4514d3u); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4514d3 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 4514d6 cmp eax, dword ptr [0x96c3a4] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c3a4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4514dc sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 4514df pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4514e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4514c0u); RC_RETCHK(ebp, 0x4514c0u); RC_RETCHK(esi, 0x4514c0u); RC_RETCHK(edi, 0x4514c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4514f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2798);
  /* 4514f0 add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4514f3 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x4514f8u); f_6016c0(c); RC_CHECKRET(0x4514f8u, 0x6016c0u, 0x4514f8u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4514f8 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4514fa sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4514fc neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4514fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4514f0u); RC_RETCHK(ebp, 0x4514f0u); RC_RETCHK(esi, 0x4514f0u); RC_RETCHK(edi, 0x4514f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_451500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2799);
  /* 451500 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451501 lea esi, [ecx + 0x1c] */ esi = (uint32_t)(ecx + 0x1cu);
  /* 451504 mov ecx, esi */ ecx = esi;
  /* 451506 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x45150bu); f_6016c0(c); RC_CHECKRET(0x45150bu, 0x6016c0u, 0x45150bu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45150b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45150d je 0x451517 */ if (zf) { goto L_451517; }
  /* 45150f mov ecx, esi */ ecx = esi;
  /* 451511 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451512 jmp 0x6016c0 */ SYNC_OUT; rc_tail(c, 0x6016c0u); return;
L_451517:
  /* 451517 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451519 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45151a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x451500u); RC_RETCHK(ebp, 0x451500u); RC_RETCHK(esi, 0x451500u); RC_RETCHK(edi, 0x451500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_451520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2800);
  /* 451520 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 451523 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451520u); RC_RETCHK(edx, 0x451520u); RC_RETCHK(ebx, 0x451520u); RC_RETCHK(ebp, 0x451520u); RC_RETCHK(esi, 0x451520u); RC_RETCHK(edi, 0x451520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2801);
  /* 451530 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451534 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451536 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451537 mov esi, ecx */ esi = ecx;
  /* 451539 je 0x451548 */ if (zf) { goto L_451548; }
  /* 45153b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45153c mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 45153f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 451540 call 0x4e1100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x451545u); f_4e1100(c); RC_CHECKRET(0x451545u, 0x4e1100u, 0x451545u); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 451545 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_451548:
  /* 451548 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 45154b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 45154d call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x451553u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 451553 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451555 je 0x451569 */ if (zf) { goto L_451569; }
  /* 451557 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 45155a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 45155c call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x451562u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 451562 or dword ptr [eax + 0xc], 0x100 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x100u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_451569:
  /* 451569 add esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 45156c mov ecx, esi */ ecx = esi;
  /* 45156e call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x451573u); f_6016c0(c); RC_CHECKRET(0x451573u, 0x6016c0u, 0x451573u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 451573 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451575 je 0x451580 */ if (zf) { goto L_451580; }
  /* 451577 mov ecx, esi */ ecx = esi;
  /* 451579 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x45157eu); f_6016c0(c); RC_CHECKRET(0x45157eu, 0x6016c0u, 0x45157eu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45157e jmp 0x451582 */ goto L_451582;
L_451580:
  /* 451580 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_451582:
  /* 451582 test byte ptr [eax + 4], 4 */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451586 je 0x4515bf */ if (zf) { goto L_4515bf; }
  /* 451588 mov ecx, esi */ ecx = esi;
  /* 45158a call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x45158fu); f_6016c0(c); RC_CHECKRET(0x45158fu, 0x6016c0u, 0x45158fu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45158f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451591 je 0x4515bf */ if (zf) { goto L_4515bf; }
  /* 451593 mov ecx, esi */ ecx = esi;
  /* 451595 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x45159au); f_6016c0(c); RC_CHECKRET(0x45159au, 0x6016c0u, 0x45159au); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45159a mov esi, eax */ esi = eax;
  /* 45159c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45159e je 0x4515bf */ if (zf) { goto L_4515bf; }
  /* 4515a0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4515a2 mov ecx, esi */ ecx = esi;
  /* 4515a4 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4515aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4515aa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4515ac je 0x4515bf */ if (zf) { goto L_4515bf; }
  /* 4515ae mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4515b0 mov ecx, esi */ ecx = esi;
  /* 4515b2 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4515b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4515b8 or dword ptr [eax + 0xc], 0x100 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x100u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_4515bf:
  /* 4515bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4515c0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x451530u); RC_RETCHK(edi, 0x451530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4515d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2802);
  /* 4515d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4515d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4515d2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4515d3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4515d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4515d6 mov edi, ecx */ edi = ecx;
  /* 4515d8 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 4515de mov eax, esp */ eax = esp;
  /* 4515e0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4515e2 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 4515e5 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4515e9 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4515eeu); f_6a3390(c); RC_CHECKRET(0x4515eeu, 0x6a3390u, 0x4515eeu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4515ee mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4515f2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4515f3 mov ecx, eax */ ecx = eax;
  /* 4515f5 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x4515fau); f_689ba0(c); RC_CHECKRET(0x4515fau, 0x689ba0u, 0x4515fau); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4515fa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4515fc je 0x451647 */ if (zf) { goto L_451647; }
  /* 4515fe mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 451601 mov ecx, eax */ ecx = eax;
  /* 451603 call 0x493930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4130)) { c->esp -= 4; ST32(c->esp, 0x451608u); fi_493930(c); RC_CHECKRET(0x451608u, 0x493930u, 0x451608u); } else rc_native(c, 0x493930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 451608 test al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 45160a mov ecx, esi */ ecx = esi;
  /* 45160c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 45160e je 0x451627 */ if (zf) { goto L_451627; }
  /* 451610 push 0x95aa68 */ { uint32_t v = 0x95aa68u; esp -= 4; ST32(esp, v); }
  /* 451615 call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x45161au); f_4d0590(c); RC_CHECKRET(0x45161au, 0x4d0590u, 0x45161au); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 45161a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45161c jne 0x45164a */ if (!zf) { goto L_45164a; }
  /* 45161e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 451620 push 0x95a8a4 */ { uint32_t v = 0x95a8a4u; esp -= 4; ST32(esp, v); }
  /* 451625 jmp 0x45163c */ goto L_45163c;
L_451627:
  /* 451627 push 0x95aae0 */ { uint32_t v = 0x95aae0u; esp -= 4; ST32(esp, v); }
  /* 45162c call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x451631u); f_4d0590(c); RC_CHECKRET(0x451631u, 0x4d0590u, 0x451631u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 451631 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451633 jne 0x45164a */ if (!zf) { goto L_45164a; }
  /* 451635 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 451637 push 0x95ba20 */ { uint32_t v = 0x95ba20u; esp -= 4; ST32(esp, v); }
L_45163c:
  /* 45163c mov ecx, esi */ ecx = esi;
  /* 45163e call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x451643u); f_4d0590(c); RC_CHECKRET(0x451643u, 0x4d0590u, 0x451643u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 451643 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451645 jne 0x45164a */ if (!zf) { goto L_45164a; }
L_451647:
  /* 451647 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
L_45164a:
  /* 45164a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 45164b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45164c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 45164d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4515d0u); RC_RETCHK(edi, 0x4515d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2803);
  /* 451650 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451651 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 451652 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451653 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 451654 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 451656 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451657 mov esi, ecx */ esi = ecx;
  /* 451659 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 45165f mov eax, esp */ eax = esp;
  /* 451661 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 451663 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 451666 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 45166a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x45166fu); f_6a3390(c); RC_CHECKRET(0x45166fu, 0x6a3390u, 0x45166fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 45166f mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 451672 mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 451675 shr ebx, 0x1e */ { uint32_t a = ebx, n = 0x1eu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 451678 and bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 45167b mov edi, eax */ edi = eax;
  /* 45167d je 0x451689 */ if (zf) { goto L_451689; }
  /* 45167f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 451681 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 451683 call dword ptr [edx + 0x1bc] */ { uint32_t t = LD32((uint32_t)(edx + 0x1bcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x451689u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_451689:
  /* 451689 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 45168b mov ecx, edi */ ecx = edi;
  /* 45168d call 0x6937f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17465)) { c->esp -= 4; ST32(c->esp, 0x451692u); f_6937f0(c); RC_CHECKRET(0x451692u, 0x6937f0u, 0x451692u); } else rc_native(c, 0x6937f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 451692 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 451695 call 0x4c1ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5707)) { c->esp -= 4; ST32(c->esp, 0x45169au); fi_4c1ea0(c); RC_CHECKRET(0x45169au, 0x4c1ea0u, 0x45169au); } else rc_native(c, 0x4c1ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 45169a mov ecx, eax */ ecx = eax;
  /* 45169c call 0x498d00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4463)) { c->esp -= 4; ST32(c->esp, 0x4516a1u); f_498d00(c); RC_CHECKRET(0x4516a1u, 0x498d00u, 0x4516a1u); } else rc_native(c, 0x498d00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4516a1 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4516a3 je 0x4516b2 */ if (zf) { goto L_4516b2; }
  /* 4516a5 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4516a8 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4516aa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4516ac call dword ptr [eax + 0x1b8] */ { uint32_t t = LD32((uint32_t)(eax + 0x1b8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4516b2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4516b2:
  /* 4516b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4516b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4516b4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4516b5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4516b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x451650u); RC_RETCHK(esi, 0x451650u); RC_RETCHK(edi, 0x451650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4516c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2804);
  /* 4516c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4516c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4516c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4516c6 mov esi, ecx */ esi = ecx;
  /* 4516c8 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x4516cdu); fi_6bd3e0(c); RC_CHECKRET(0x4516cdu, 0x6bd3e0u, 0x4516cdu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4516cd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4516cf mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 4516d2 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 4516d5 mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 4516d8 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 4516db mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 4516de mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 4516e1 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4516e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4516e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4516c0u); RC_RETCHK(edx, 0x4516c0u); RC_RETCHK(ebx, 0x4516c0u); RC_RETCHK(ebp, 0x4516c0u); RC_RETCHK(esi, 0x4516c0u); RC_RETCHK(edi, 0x4516c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_4516f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2805);
  /* 4516f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4516f0u); RC_RETCHK(ecx, 0x4516f0u); RC_RETCHK(edx, 0x4516f0u); RC_RETCHK(ebx, 0x4516f0u); RC_RETCHK(ebp, 0x4516f0u); RC_RETCHK(esi, 0x4516f0u); RC_RETCHK(edi, 0x4516f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2806);
  /* 451700 mov byte ptr [ecx + 0x1c], 1 */ ST8((uint32_t)(ecx + 0x1cu), 0x1u);
  /* 451704 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451706 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451707 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 45170b cmp dword ptr [esi + 0x98], eax */ { uint32_t A = (uint32_t)(esi + 0x98u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451711 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 451714 mov byte ptr [ecx + 0x1d], dl */ ST8((uint32_t)(ecx + 0x1du), (edx & 0xffu));
  /* 451717 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 45171a mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 45171d mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 451720 mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 451723 mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 451726 mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 451729 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 45172c mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 45172f mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 451732 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 451734 mov dword ptr [ecx + 0x2c], esi */ ST32((uint32_t)(ecx + 0x2cu), esi);
  /* 451737 call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x45173au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 45173a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45173b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x451700u); RC_RETCHK(ebp, 0x451700u); RC_RETCHK(esi, 0x451700u); RC_RETCHK(edi, 0x451700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_451740(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2807);
  /* 451740 mov al, byte ptr [ecx + 0x1d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1du))) & 0xffu) << 0);
  /* 451743 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451745 je 0x45174c */ if (zf) { goto L_45174c; }
  /* 451747 fld dword ptr [ecx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 45174a jmp 0x45174f */ goto L_45174f;
L_45174c:
  /* 45174c fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  goto L_45174f;
L_45174f:
  /* 45174f fcomp dword ptr [0x87e63c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e63cu))); ;
  /* 451755 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 451757 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 45175a jne 0x451762 */ if (!zf) { goto L_451762; }
  /* 45175c mov eax, 1 */ eax = 0x1u;
  /* 451761 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451740u); RC_RETCHK(edx, 0x451740u); RC_RETCHK(ebx, 0x451740u); RC_RETCHK(ebp, 0x451740u); RC_RETCHK(esi, 0x451740u); RC_RETCHK(edi, 0x451740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_451762:
  /* 451762 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451764 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451740u); RC_RETCHK(edx, 0x451740u); RC_RETCHK(ebx, 0x451740u); RC_RETCHK(ebp, 0x451740u); RC_RETCHK(esi, 0x451740u); RC_RETCHK(edi, 0x451740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2808);
  /* 451770 mov edx, dword ptr [ecx + 0x4c] */ edx = LD32((uint32_t)(ecx + 0x4cu));
  /* 451773 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451775 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451778 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 45177b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451770u); RC_RETCHK(ebx, 0x451770u); RC_RETCHK(ebp, 0x451770u); RC_RETCHK(esi, 0x451770u); RC_RETCHK(edi, 0x451770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_451780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2809);
  /* 451780 mov al, byte ptr [ecx + 0x1d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1du))) & 0xffu) << 0);
  /* 451783 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451785 je 0x45178b */ if (zf) { goto L_45178b; }
  /* 451787 fld dword ptr [ecx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 45178a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451780u); RC_RETCHK(edx, 0x451780u); RC_RETCHK(ebx, 0x451780u); RC_RETCHK(ebp, 0x451780u); RC_RETCHK(esi, 0x451780u); RC_RETCHK(edi, 0x451780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_45178b:
  /* 45178b fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 45178e ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451780u); RC_RETCHK(edx, 0x451780u); RC_RETCHK(ebx, 0x451780u); RC_RETCHK(ebp, 0x451780u); RC_RETCHK(esi, 0x451780u); RC_RETCHK(edi, 0x451780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451790(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2810);
  /* 451790 fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 451793 fadd dword ptr [0x87e63c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 451799 fstp dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0); ;
  /* 45179c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x451790u); RC_RETCHK(ecx, 0x451790u); RC_RETCHK(edx, 0x451790u); RC_RETCHK(ebx, 0x451790u); RC_RETCHK(ebp, 0x451790u); RC_RETCHK(esi, 0x451790u); RC_RETCHK(edi, 0x451790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4517a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2811);
  /* 4517a0 fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 4517a3 fsub dword ptr [0x87e63c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 4517a9 fstp dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0); ;
  /* 4517ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4517a0u); RC_RETCHK(ecx, 0x4517a0u); RC_RETCHK(edx, 0x4517a0u); RC_RETCHK(ebx, 0x4517a0u); RC_RETCHK(ebp, 0x4517a0u); RC_RETCHK(esi, 0x4517a0u); RC_RETCHK(edi, 0x4517a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4517b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2812);
  /* 4517b0 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 4517b3 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4517b7 fmul dword ptr [eax + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x34u));
  /* 4517ba fmul dword ptr [0x87e98c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e98cu));
  /* 4517c0 fadd dword ptr [ecx + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 4517c3 fstp dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0); ;
  /* 4517c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4517b0u); RC_RETCHK(edx, 0x4517b0u); RC_RETCHK(ebx, 0x4517b0u); RC_RETCHK(ebp, 0x4517b0u); RC_RETCHK(esi, 0x4517b0u); RC_RETCHK(edi, 0x4517b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4517d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2813);
  /* 4517d0 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 4517d3 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 4517d9 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 4517dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4517dd call 0x60e340 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13754)) { c->esp -= 4; ST32(c->esp, 0x4517e2u); f_60e340(c); RC_CHECKRET(0x4517e2u, 0x60e340u, 0x4517e2u); } else rc_native(c, 0x60e340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4517e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4517d0u); RC_RETCHK(ebx, 0x4517d0u); RC_RETCHK(ebp, 0x4517d0u); RC_RETCHK(esi, 0x4517d0u); RC_RETCHK(edi, 0x4517d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4517f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2814);
  /* 4517f0 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 4517f5 mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 4517f8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4517fa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4517fc call 0x61b4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14157)) { c->esp -= 4; ST32(c->esp, 0x451801u); f_61b4c0(c); RC_CHECKRET(0x451801u, 0x61b4c0u, 0x451801u); } else rc_native(c, 0x61b4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 451801 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4517f0u); RC_RETCHK(ebp, 0x4517f0u); RC_RETCHK(esi, 0x4517f0u); RC_RETCHK(edi, 0x4517f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451810(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2815);
  /* 451810 fld dword ptr [0x9591c4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9591c4u)));
  /* 451816 fadd dword ptr [esp + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 45181a fstp dword ptr [0x9591c4] */ STF32((uint32_t)(0x9591c4u), s0); ;
  /* 451820 fld dword ptr [0x91f6ac] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f6acu)));
  /* 451826 fmul dword ptr [0x9591c4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x9591c4u));
  /* 45182c fsin  */ s0 = rc_fsin(s0);
  /* 45182e fmul dword ptr [0x91f6a8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91f6a8u));
  /* 451834 fadd dword ptr [0x91f6a4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x91f6a4u));
  /* 45183a fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 45183e ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x451810u); RC_RETCHK(ecx, 0x451810u); RC_RETCHK(edx, 0x451810u); RC_RETCHK(ebx, 0x451810u); RC_RETCHK(ebp, 0x451810u); RC_RETCHK(esi, 0x451810u); RC_RETCHK(edi, 0x451810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2816);
  /* 451850 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x451850u); RC_RETCHK(ecx, 0x451850u); RC_RETCHK(edx, 0x451850u); RC_RETCHK(ebx, 0x451850u); RC_RETCHK(ebp, 0x451850u); RC_RETCHK(esi, 0x451850u); RC_RETCHK(edi, 0x451850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2817);
  /* 451860 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x451860u); RC_RETCHK(ecx, 0x451860u); RC_RETCHK(edx, 0x451860u); RC_RETCHK(ebx, 0x451860u); RC_RETCHK(ebp, 0x451860u); RC_RETCHK(esi, 0x451860u); RC_RETCHK(edi, 0x451860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2818);
  /* 451870 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x451870u); RC_RETCHK(ecx, 0x451870u); RC_RETCHK(edx, 0x451870u); RC_RETCHK(ebx, 0x451870u); RC_RETCHK(ebp, 0x451870u); RC_RETCHK(esi, 0x451870u); RC_RETCHK(edi, 0x451870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2819);
  /* 451880 mov dword ptr [ecx + 0x28], 0 */ ST32((uint32_t)(ecx + 0x28u), 0x0u);
  /* 451887 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x451880u); RC_RETCHK(ecx, 0x451880u); RC_RETCHK(edx, 0x451880u); RC_RETCHK(ebx, 0x451880u); RC_RETCHK(ebp, 0x451880u); RC_RETCHK(esi, 0x451880u); RC_RETCHK(edi, 0x451880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2820);
  /* 451890 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 451893 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451895 je 0x45189e */ if (zf) { goto L_45189e; }
  /* 451897 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 45189a and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 45189d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451890u); RC_RETCHK(edx, 0x451890u); RC_RETCHK(ebx, 0x451890u); RC_RETCHK(ebp, 0x451890u); RC_RETCHK(esi, 0x451890u); RC_RETCHK(edi, 0x451890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_45189e:
  /* 45189e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4518a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451890u); RC_RETCHK(edx, 0x451890u); RC_RETCHK(ebx, 0x451890u); RC_RETCHK(ebp, 0x451890u); RC_RETCHK(esi, 0x451890u); RC_RETCHK(edi, 0x451890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4518b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2821);
  /* 4518b0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4518b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4518b5 je 0x4518c2 */ if (zf) { goto L_4518c2; }
  /* 4518b7 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 4518ba shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4518bc not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 4518be and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4518c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4518b0u); RC_RETCHK(edx, 0x4518b0u); RC_RETCHK(ebx, 0x4518b0u); RC_RETCHK(ebp, 0x4518b0u); RC_RETCHK(esi, 0x4518b0u); RC_RETCHK(edi, 0x4518b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4518c2:
  /* 4518c2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4518c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4518b0u); RC_RETCHK(edx, 0x4518b0u); RC_RETCHK(ebx, 0x4518b0u); RC_RETCHK(ebp, 0x4518b0u); RC_RETCHK(esi, 0x4518b0u); RC_RETCHK(edi, 0x4518b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4518d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2822);
  /* 4518d0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4518d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4518d5 je 0x4518db */ if (zf) { goto L_4518db; }
  /* 4518d7 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 4518da ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4518d0u); RC_RETCHK(edx, 0x4518d0u); RC_RETCHK(ebx, 0x4518d0u); RC_RETCHK(ebp, 0x4518d0u); RC_RETCHK(esi, 0x4518d0u); RC_RETCHK(edi, 0x4518d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4518db:
  /* 4518db fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 4518e1 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4518d0u); RC_RETCHK(edx, 0x4518d0u); RC_RETCHK(ebx, 0x4518d0u); RC_RETCHK(ebp, 0x4518d0u); RC_RETCHK(esi, 0x4518d0u); RC_RETCHK(edi, 0x4518d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4518f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2823);
  /* 4518f0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4518f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4518f5 je 0x4518fb */ if (zf) { goto L_4518fb; }
  /* 4518f7 mov eax, dword ptr [eax + 0x30] */ eax = LD32((uint32_t)(eax + 0x30u));
  /* 4518fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4518f0u); RC_RETCHK(edx, 0x4518f0u); RC_RETCHK(ebx, 0x4518f0u); RC_RETCHK(ebp, 0x4518f0u); RC_RETCHK(esi, 0x4518f0u); RC_RETCHK(edi, 0x4518f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4518fb:
  /* 4518fb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4518fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4518f0u); RC_RETCHK(edx, 0x4518f0u); RC_RETCHK(ebx, 0x4518f0u); RC_RETCHK(ebp, 0x4518f0u); RC_RETCHK(esi, 0x4518f0u); RC_RETCHK(edi, 0x4518f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2824);
  /* 451900 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 451903 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 451907 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 451909 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 45190a call dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x45190du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 45190d ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x451900u); RC_RETCHK(ebp, 0x451900u); RC_RETCHK(esi, 0x451900u); RC_RETCHK(edi, 0x451900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_451910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2825);
  /* 451910 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451911 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 451912 mov edi, ecx */ edi = ecx;
  /* 451914 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 451918 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 45191a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x45191du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 45191d mov esi, eax */ esi = eax;
  /* 45191f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451921 je 0x451957 */ if (zf) { goto L_451957; }
  /* 451923 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 451925 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451926 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 45192a mov ecx, esp */ ecx = esp;
  /* 45192c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 45192e push 0x87e990 */ { uint32_t v = 0x87e990u; esp -= 4; ST32(esp, v); }
  /* 451933 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451935 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x45193au); f_547a00(c); RC_CHECKRET(0x45193au, 0x547a00u, 0x45193au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 45193a mov ecx, esi */ ecx = esi;
  /* 45193c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x451941u); f_6a3390(c); RC_CHECKRET(0x451941u, 0x6a3390u, 0x451941u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 451941 mov ecx, dword ptr [eax + 0x34] */ ecx = LD32((uint32_t)(eax + 0x34u));
  /* 451944 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 451946 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451947 mov ecx, dword ptr [eax + 0x2c] */ ecx = LD32((uint32_t)(eax + 0x2cu));
  /* 45194a call 0x69d6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17680)) { c->esp -= 4; ST32(c->esp, 0x45194fu); f_69d6a0(c); RC_CHECKRET(0x45194fu, 0x69d6a0u, 0x45194fu); } else rc_native(c, 0x69d6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 45194f mov dword ptr [edi + 0x28], eax */ ST32((uint32_t)(edi + 0x28u), eax);
  /* 451952 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 451953 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451954 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x451910u); RC_RETCHK(edi, 0x451910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_451957:
  /* 451957 mov dword ptr [edi + 0x28], 0 */ ST32((uint32_t)(edi + 0x28u), 0x0u);
  /* 45195e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 45195f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451960 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x451910u); RC_RETCHK(edi, 0x451910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2826);
  /* 451970 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 451974 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451976 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451978 mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 45197b mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 45197e jne 0x451986 */ if (!zf) { goto L_451986; }
  /* 451980 mov byte ptr [ecx + 0x30], al */ ST8((uint32_t)(ecx + 0x30u), (eax & 0xffu));
  /* 451983 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
L_451986:
  /* 451986 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451970u); RC_RETCHK(ebx, 0x451970u); RC_RETCHK(ebp, 0x451970u); RC_RETCHK(esi, 0x451970u); RC_RETCHK(edi, 0x451970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_451990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2827);
  /* 451990 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 451993 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451995 je 0x45199e */ if (zf) { goto L_45199e; }
  /* 451997 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 45199a and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 45199d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451990u); RC_RETCHK(edx, 0x451990u); RC_RETCHK(ebx, 0x451990u); RC_RETCHK(ebp, 0x451990u); RC_RETCHK(esi, 0x451990u); RC_RETCHK(edi, 0x451990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_45199e:
  /* 45199e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4519a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x451990u); RC_RETCHK(edx, 0x451990u); RC_RETCHK(ebx, 0x451990u); RC_RETCHK(ebp, 0x451990u); RC_RETCHK(esi, 0x451990u); RC_RETCHK(edi, 0x451990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4519b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2828);
  /* 4519b0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4519b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4519b5 je 0x4519c2 */ if (zf) { goto L_4519c2; }
  /* 4519b7 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 4519ba shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4519bc not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 4519be and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4519c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4519b0u); RC_RETCHK(edx, 0x4519b0u); RC_RETCHK(ebx, 0x4519b0u); RC_RETCHK(ebp, 0x4519b0u); RC_RETCHK(esi, 0x4519b0u); RC_RETCHK(edi, 0x4519b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4519c2:
  /* 4519c2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4519c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4519b0u); RC_RETCHK(edx, 0x4519b0u); RC_RETCHK(ebx, 0x4519b0u); RC_RETCHK(ebp, 0x4519b0u); RC_RETCHK(esi, 0x4519b0u); RC_RETCHK(edi, 0x4519b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4519d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2829);
  /* 4519d0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4519d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4519d5 je 0x4519db */ if (zf) { goto L_4519db; }
  /* 4519d7 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 4519da ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4519d0u); RC_RETCHK(edx, 0x4519d0u); RC_RETCHK(ebx, 0x4519d0u); RC_RETCHK(ebp, 0x4519d0u); RC_RETCHK(esi, 0x4519d0u); RC_RETCHK(edi, 0x4519d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4519db:
  /* 4519db fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 4519e1 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4519d0u); RC_RETCHK(edx, 0x4519d0u); RC_RETCHK(ebx, 0x4519d0u); RC_RETCHK(ebp, 0x4519d0u); RC_RETCHK(esi, 0x4519d0u); RC_RETCHK(edi, 0x4519d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4519f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2830);
  /* 4519f0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4519f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4519f5 je 0x4519fb */ if (zf) { goto L_4519fb; }
  /* 4519f7 mov eax, dword ptr [eax + 0x30] */ eax = LD32((uint32_t)(eax + 0x30u));
  /* 4519fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4519f0u); RC_RETCHK(edx, 0x4519f0u); RC_RETCHK(ebx, 0x4519f0u); RC_RETCHK(ebp, 0x4519f0u); RC_RETCHK(esi, 0x4519f0u); RC_RETCHK(edi, 0x4519f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4519fb:
  /* 4519fb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4519fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4519f0u); RC_RETCHK(edx, 0x4519f0u); RC_RETCHK(ebx, 0x4519f0u); RC_RETCHK(ebp, 0x4519f0u); RC_RETCHK(esi, 0x4519f0u); RC_RETCHK(edi, 0x4519f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2831);
  /* 451a00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 451a02 push 0x82acc9 */ { uint32_t v = 0x82acc9u; esp -= 4; ST32(esp, v); }
  /* 451a07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 451a0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 451a0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 451a15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451a16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451a17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451a19 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 451a1b push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 451a1d mov esi, ecx */ esi = ecx;
  /* 451a1f call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x451a24u); f_74a5c0(c); RC_CHECKRET(0x451a24u, 0x74a5c0u, 0x451a24u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 451a24 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451a27 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 451a2b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451a2d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 451a35 je 0x451a61 */ if (zf) { goto L_451a61; }
  /* 451a37 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 451a3a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 451a3e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451a3f mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 451a42 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 451a43 mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 451a46 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451a47 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 451a48 mov ecx, eax */ ecx = eax;
  /* 451a4a call 0x48ba70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3802)) { c->esp -= 4; ST32(c->esp, 0x451a4fu); f_48ba70(c); RC_CHECKRET(0x451a4fu, 0x48ba70u, 0x451a4fu); } else rc_native(c, 0x48ba70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 451a4f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451a50 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 451a54 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 451a5b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451a5e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x451a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_451a61:
  /* 451a61 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 451a65 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451a67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451a68 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 451a6f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451a72 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x451a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2832);
  /* 451a80 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 451a81 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451a82 mov esi, ecx */ esi = ecx;
  /* 451a84 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 451a88 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 451a8a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 451a8b call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x451a8eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 451a8e mov ebp, eax */ ebp = eax;
  /* 451a90 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451a92 je 0x451af4 */ if (zf) { goto L_451af4; }
  /* 451a94 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 451a96 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451a97 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 451a9b mov ecx, esp */ ecx = esp;
  /* 451a9d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451a9f push 0x87e990 */ { uint32_t v = 0x87e990u; esp -= 4; ST32(esp, v); }
  /* 451aa4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451aa6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x451aabu); f_547a00(c); RC_CHECKRET(0x451aabu, 0x547a00u, 0x451aabu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 451aab mov ecx, ebp */ ecx = ebp;
  /* 451aad call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x451ab2u); f_6a3390(c); RC_CHECKRET(0x451ab2u, 0x6a3390u, 0x451ab2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 451ab2 mov edi, eax */ edi = eax;
  /* 451ab4 mov al, byte ptr [esi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 451ab7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451ab9 je 0x451acb */ if (zf) { goto L_451acb; }
  /* 451abb mov ecx, dword ptr [edi + 0x2c] */ ecx = LD32((uint32_t)(edi + 0x2cu));
  /* 451abe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451ac0 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 451ac2 call 0x69f2a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17730)) { c->esp -= 4; ST32(c->esp, 0x451ac7u); f_69f2a0(c); RC_CHECKRET(0x451ac7u, 0x69f2a0u, 0x451ac7u); } else rc_native(c, 0x69f2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 451ac7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 451ac9 jmp 0x451adb */ goto L_451adb;
L_451acb:
  /* 451acb mov ecx, dword ptr [edi + 0x34] */ ecx = LD32((uint32_t)(edi + 0x34u));
  /* 451ace push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 451ad0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451ad1 mov ecx, dword ptr [edi + 0x2c] */ ecx = LD32((uint32_t)(edi + 0x2cu));
  /* 451ad4 call 0x69d6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17680)) { c->esp -= 4; ST32(c->esp, 0x451ad9u); f_69d6a0(c); RC_CHECKRET(0x451ad9u, 0x69d6a0u, 0x451ad9u); } else rc_native(c, 0x69d6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 451ad9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  goto L_451adb;
L_451adb:
  /* 451adb mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 451ade mov ecx, dword ptr [edi + 0x2c] */ ecx = LD32((uint32_t)(edi + 0x2cu));
  /* 451ae1 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 451ae3 call 0x69f2a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17730)) { c->esp -= 4; ST32(c->esp, 0x451ae8u); f_69f2a0(c); RC_CHECKRET(0x451ae8u, 0x69f2a0u, 0x451ae8u); } else rc_native(c, 0x69f2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 451ae8 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 451aeb mov dword ptr [esi + 0x34], ebp */ ST32((uint32_t)(esi + 0x34u), ebp);
  /* 451aee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 451aef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451af0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 451af1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x451a80u); RC_RETCHK(esi, 0x451a80u); RC_RETCHK(edi, 0x451a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_451af4:
  /* 451af4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 451af5 mov dword ptr [esi + 0x28], 0 */ ST32((uint32_t)(esi + 0x28u), 0x0u);
  /* 451afc mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
  /* 451b03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451b04 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 451b05 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x451a80u); RC_RETCHK(esi, 0x451a80u); RC_RETCHK(edi, 0x451a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2833);
  /* 451b10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x451b10u); RC_RETCHK(ecx, 0x451b10u); RC_RETCHK(edx, 0x451b10u); RC_RETCHK(ebx, 0x451b10u); RC_RETCHK(ebp, 0x451b10u); RC_RETCHK(esi, 0x451b10u); RC_RETCHK(edi, 0x451b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2834);
  /* 451b20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x451b20u); RC_RETCHK(ecx, 0x451b20u); RC_RETCHK(edx, 0x451b20u); RC_RETCHK(ebx, 0x451b20u); RC_RETCHK(ebp, 0x451b20u); RC_RETCHK(esi, 0x451b20u); RC_RETCHK(edi, 0x451b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2835);
  /* 451b30 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x451b35u); f_601660(c); RC_CHECKRET(0x451b35u, 0x601660u, 0x451b35u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 451b35 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451b37 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451b39 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451b3b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x451b30u); RC_RETCHK(ebp, 0x451b30u); RC_RETCHK(esi, 0x451b30u); RC_RETCHK(edi, 0x451b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_451b40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2836);
  /* 451b40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 451b42 push 0x82acdb */ { uint32_t v = 0x82acdbu; esp -= 4; ST32(esp, v); }
  /* 451b47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 451b4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 451b4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 451b55 sub esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451b58 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 451b5c call 0x52edd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x451b61u); f_52edd0(c); RC_CHECKRET(0x451b61u, 0x52edd0u, 0x451b61u); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x451b5cu); }
  /* 451b61 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 451b64 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 451b67 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 451b69 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 451b6d fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 451b71 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 451b74 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 451b78 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 451b7c mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 451b80 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 451b83 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 451b87 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 451b8b fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 451b8f mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 451b93 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 451b97 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 451b99 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 451b9d mov dword ptr [esp + 0x70], 0 */ ST32((uint32_t)(esp + 0x70u), 0x0u);
  /* 451ba5 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 451ba8 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 451bac fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 451bb0 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 451bb3 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 451bb7 fld st(2) */ s3 = (s0);
  /* 451bb9 fmul st(3) */ s3 = s3 * s0;
  /* 451bbb fld dword ptr [esp] */ s4 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 451bbe fmul dword ptr [esp] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp));
  /* 451bc1 faddp st(1) */ s3 = s3 + s4; ;
  /* 451bc3 fld dword ptr [esp + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 451bc7 fmul dword ptr [esp + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 451bcb faddp st(1) */ s3 = s3 + s4; ;
  /* 451bcd fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3);
  /* 451bd1 fcomp dword ptr [0x86f854] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f854u))); ;
  /* 451bd7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 451bd9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451bdc jne 0x451c03 */ if (!zf) { goto L_451c03; }
  /* 451bde fstp st(0) */ s2 = s2; ;
  /* 451be0 fstp st(0) */ s1 = s1; ;
  /* 451be2 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 451be6 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 451be8 fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 451bee fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 451bf2 fmulp st(1) */ s0 = s0 * s1; ;
  /* 451bf4 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 451bf7 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 451bfb fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 451bff fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
L_451c03:
  /* 451c03 fmul dword ptr [0x870f1c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x870f1cu));
  /* 451c09 mov eax, dword ptr [esp + 0x7c] */ eax = LD32((uint32_t)(esp + 0x7cu));
  /* 451c0d mov edx, dword ptr [esp + 0x78] */ edx = LD32((uint32_t)(esp + 0x78u));
  /* 451c11 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 451c12 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 451c16 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 451c17 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 451c1b fmul dword ptr [0x870f1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870f1cu));
  /* 451c21 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 451c22 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 451c24 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 451c25 fmul dword ptr [0x870f1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870f1cu));
  /* 451c2b fadd dword ptr [esp + 0x28] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 451c2f fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 451c33 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 451c37 fadd st(1) */ s1 = s1 + s0;
  /* 451c39 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 451c3d fstp st(0) */ s0 = s0; ;
  /* 451c3f fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 451c43 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 451c47 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 451c4b call 0x5338a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8793)) { c->esp -= 4; ST32(c->esp, 0x451c50u); f_5338a0(c); RC_CHECKRET(0x451c50u, 0x5338a0u, 0x451c50u); } else rc_native(c, 0x5338a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x451c4bu); }
  /* 451c50 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451c53 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451c55 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 451c59 sete bl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 451c5c mov dword ptr [esp + 0x74], 0xffffffff */ ST32((uint32_t)(esp + 0x74u), 0xffffffffu);
  /* 451c64 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x451c69u); f_52ee00(c); RC_CHECKRET(0x451c69u, 0x52ee00u, 0x451c69u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x451c64u); }
  /* 451c69 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 451c6d mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 451c6f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 451c70 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 451c77 add esp, 0x74 */ { uint32_t a = esp, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451c7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x451b40u); RC_RETCHK(esi, 0x451b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_451c80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2837);
  /* 451c80 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 451c84 mov eax, ecx */ eax = ecx;
  /* 451c86 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 451c88 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 451c8c mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 451c90 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 451c92 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 451c96 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 451c99 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 451c9d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 451ca0 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 451ca4 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 451ca7 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 451cab mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 451cae mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 451cb1 fstp dword ptr [eax + 0x14] */ STF32((uint32_t)(eax + 0x14u), s0); ;
  /* 451cb4 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 451cb8 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 451cba fstp dword ptr [eax + 0x18] */ STF32((uint32_t)(eax + 0x18u), s0); ;
  /* 451cbd fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 451cc1 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 451cc3 fstp dword ptr [eax + 0x20] */ STF32((uint32_t)(eax + 0x20u), s0); ;
  /* 451cc6 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x451c80u); RC_RETCHK(ebp, 0x451c80u); RC_RETCHK(esi, 0x451c80u); RC_RETCHK(edi, 0x451c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_451cd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2838);
  /* 451cd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451cd4 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 451cd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 451cdb fcomp dword ptr [ecx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x24u))); ;
  /* 451cde fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 451ce0 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451ce3 jp 0x451ceb */ if (pf) { goto L_451ceb; }
  /* 451ce5 mov eax, 1 */ eax = 0x1u;
  /* 451cea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x451cd0u); RC_RETCHK(ebx, 0x451cd0u); RC_RETCHK(ebp, 0x451cd0u); RC_RETCHK(esi, 0x451cd0u); RC_RETCHK(edi, 0x451cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_451ceb:
  /* 451ceb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451ced ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x451cd0u); RC_RETCHK(ebx, 0x451cd0u); RC_RETCHK(ebp, 0x451cd0u); RC_RETCHK(esi, 0x451cd0u); RC_RETCHK(edi, 0x451cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_451cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2839);
  /* 451cf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x451cf0u); RC_RETCHK(ecx, 0x451cf0u); RC_RETCHK(edx, 0x451cf0u); RC_RETCHK(ebx, 0x451cf0u); RC_RETCHK(ebp, 0x451cf0u); RC_RETCHK(esi, 0x451cf0u); RC_RETCHK(edi, 0x451cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2840);
  /* 451d00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451d04 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 451d07 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451d00u); RC_RETCHK(edx, 0x451d00u); RC_RETCHK(ebx, 0x451d00u); RC_RETCHK(ebp, 0x451d00u); RC_RETCHK(esi, 0x451d00u); RC_RETCHK(edi, 0x451d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2841);
  /* 451d10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x451d10u); RC_RETCHK(ecx, 0x451d10u); RC_RETCHK(edx, 0x451d10u); RC_RETCHK(ebx, 0x451d10u); RC_RETCHK(ebp, 0x451d10u); RC_RETCHK(esi, 0x451d10u); RC_RETCHK(edi, 0x451d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451d20(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2842);
  /* 451d20 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451d23 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 451d27 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 451d28 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451d29 mov esi, ecx */ esi = ecx;
  /* 451d2b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 451d2d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 451d30 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 451d33 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 451d37 fld dword ptr [esp + 0x10] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 451d3b fmul dword ptr [esp + 0x10] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 451d3f mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 451d43 fld dword ptr [esp + 8] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x8u)));
  /* 451d47 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 451d48 fmul dword ptr [esp + 0xc] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 451d4c mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 451d50 faddp st(1) */ s0 = s0 + s1; ;
  /* 451d52 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 451d54 fcom dword ptr [0x871bd4] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871bd4u)));
  /* 451d5a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 451d5c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451d5f jp 0x451d83 */ if (pf) { goto L_451d83; }
  /* 451d61 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 451d65 fstp st(0) */ s0 = s0; ;
  /* 451d67 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 451d69 fld dword ptr [0x871780] */ s0 = ((f80)LDF32((uint32_t)(0x871780u)));
  /* 451d6f mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 451d72 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 451d75 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 451d79 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 451d7d mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 451d81 jmp 0x451db3 */ goto L_451db3;
L_451d83:
  /* 451d83 fld dword ptr [0x86f840] */ s1 = ((f80)LDF32((uint32_t)(0x86f840u)));
  /* 451d89 fdiv st(1) */ s1 = s1 / s0;
  /* 451d8b fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1); ;
  /* 451d8f fstp st(0) */ s0 = s0; ;
  /* 451d91 fld dword ptr [esp + 0x40] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x40u)));
  /* 451d95 fmul dword ptr [esp + 0xc] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 451d99 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 451d9d fld dword ptr [esp + 0x40] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x40u)));
  /* 451da1 fmul dword ptr [0x871780] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871780u));
  /* 451da7 fld dword ptr [esp + 0x14] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 451dab fmul dword ptr [esp + 0x40] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x40u));
  /* 451daf fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
L_451db3:
  /* 451db3 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 451db7 fld dword ptr [eax + 4] */ s1 = ((f80)LDF32((uint32_t)(eax + 0x4u)));
  /* 451dba lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 451dbd fld dword ptr [0x91f4e8] */ s2 = ((f80)LDF32((uint32_t)(0x91f4e8u)));
  /* 451dc3 mov edx, ecx */ edx = ecx;
  /* 451dc5 fmul st(1) */ s2 = s2 * s1;
  /* 451dc7 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 451dcb fld dword ptr [0x91f4ec] */ s2 = ((f80)LDF32((uint32_t)(0x91f4ecu)));
  /* 451dd1 fmul st(1) */ s2 = s2 * s1;
  /* 451dd3 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 451dd7 fmul dword ptr [0x91f4f0] */ s1 = s1 * (f80)LDF32((uint32_t)(0x91f4f0u));
  /* 451ddd fld dword ptr [eax] */ s2 = ((f80)LDF32((uint32_t)(eax)));
  /* 451ddf fld dword ptr [esp + 0xc] */ s3 = ((f80)LDF32((uint32_t)(esp + 0xcu)));
  /* 451de3 fmul st(1) */ s3 = s3 * s2;
  /* 451de5 fld st(1) */ s4 = (s2);
  /* 451de7 fmul st(4) */ s4 = s4 * s0;
  /* 451de9 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s4); ;
  /* 451ded fld dword ptr [esp + 0x14] */ s4 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 451df1 fmul st(2) */ s4 = s4 * s2;
  /* 451df3 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s4); ;
  /* 451df7 fadd dword ptr [esp + 0x18] */ s3 = s3 + (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 451dfb fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s3); ;
  /* 451dff mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 451e03 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 451e05 fstp st(0) */ s2 = s2; ;
  /* 451e07 fld dword ptr [esp + 0x28] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 451e0b fadd dword ptr [esp + 0x1c] */ s2 = s2 + (f80)LDF32((uint32_t)(esp + 0x1cu));
  /* 451e0f fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 451e13 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 451e17 fld dword ptr [esp + 0x2c] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x2cu)));
  /* 451e1b mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 451e1e fadd st(1) */ s2 = s2 + s1;
  /* 451e20 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 451e24 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 451e28 mov dword ptr [edx + 8], edi */ ST32((uint32_t)(edx + 0x8u), edi);
  /* 451e2b fstp st(0) */ s1 = s1; ;
  /* 451e2d mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 451e31 fstp st(0) */ s0 = s0; ;
  /* 451e33 fld dword ptr [eax + 8] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x8u)));
  /* 451e36 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 451e3a fld st(0) */ s1 = (s0);
  /* 451e3c fmul dword ptr [ecx] */ s1 = s1 * (f80)LDF32((uint32_t)(ecx));
  /* 451e3e fld st(1) */ s2 = (s0);
  /* 451e40 fmul dword ptr [ecx + 4] */ s2 = s2 * (f80)LDF32((uint32_t)(ecx + 0x4u));
  /* 451e43 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 451e47 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 451e49 fmul dword ptr [ecx + 8] */ s1 = s1 * (f80)LDF32((uint32_t)(ecx + 0x8u));
  /* 451e4c fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 451e50 fadd dword ptr [eax] */ s0 = s0 + (f80)LDF32((uint32_t)(eax));
  /* 451e52 fld dword ptr [esp + 0x28] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 451e56 fadd dword ptr [eax + 4] */ s1 = s1 + (f80)LDF32((uint32_t)(eax + 0x4u));
  /* 451e59 fld dword ptr [esp + 0x2c] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x2cu)));
  /* 451e5d fadd dword ptr [eax + 8] */ s2 = s2 + (f80)LDF32((uint32_t)(eax + 0x8u));
  /* 451e60 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 451e64 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 451e66 fadd dword ptr [edx] */ s1 = s1 + (f80)LDF32((uint32_t)(edx));
  /* 451e68 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 451e6c mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 451e70 fadd dword ptr [edx + 4] */ s0 = s0 + (f80)LDF32((uint32_t)(edx + 0x4u));
  /* 451e73 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 451e77 fld dword ptr [esp + 0x2c] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x2cu)));
  /* 451e7b fadd dword ptr [edx + 8] */ s0 = s0 + (f80)LDF32((uint32_t)(edx + 0x8u));
  /* 451e7e lea edx, [esi + 0x18] */ edx = (uint32_t)(esi + 0x18u);
  /* 451e81 mov edi, edx */ edi = edx;
  /* 451e83 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 451e85 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 451e89 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 451e8d mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 451e90 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 451e94 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 451e97 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 451e99 mov edi, esi */ edi = esi;
  /* 451e9b mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 451e9d mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 451ea0 mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 451ea3 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 451ea6 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 451ea9 fld dword ptr [edx] */ s0 = ((f80)LDF32((uint32_t)(edx)));
  /* 451eab fsub dword ptr [esi] */ s0 = s0 - (f80)LDF32((uint32_t)(esi));
  /* 451ead fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 451eb1 fld dword ptr [edx + 4] */ s0 = ((f80)LDF32((uint32_t)(edx + 0x4u)));
  /* 451eb4 fsub dword ptr [esi + 4] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x4u));
  /* 451eb7 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 451ebb fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 451ebf fld dword ptr [edx + 8] */ s0 = ((f80)LDF32((uint32_t)(edx + 0x8u)));
  /* 451ec2 mov edx, ecx */ edx = ecx;
  /* 451ec4 fsub dword ptr [esi + 8] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x8u));
  /* 451ec7 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 451ec9 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 451ecd mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 451ed0 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 451ed4 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 451ed8 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 451edb call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x451ee0u); f_4016c0(c); RC_CHECKRET(0x451ee0u, 0x4016c0u, 0x451ee0u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x451edbu); }
  /* 451ee0 fld qword ptr [0x87e9a8] */ s0 = ((f80)LDF64((uint32_t)(0x87e9a8u)));
  /* 451ee6 fcos  */ s0 = rc_fcos(s0);
  /* 451ee8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 451ee9 mov eax, esi */ eax = esi;
  /* 451eeb fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s0); ;
  /* 451eee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451eef pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 451ef0 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 451ef3 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x451d20u); RC_RETCHK(ebp, 0x451d20u); RC_RETCHK(esi, 0x451d20u); RC_RETCHK(edi, 0x451d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_451f00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2843);
  /* 451f00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451f04 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 451f06 fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 451f08 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 451f0b fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 451f0e fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 451f11 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 451f14 fld st(0) */ s3 = (s2);
  /* 451f16 fmul st(1) */ s3 = s3 * s2;
  /* 451f18 fld st(2) */ s4 = (s1);
  /* 451f1a fmul st(3) */ s4 = s4 * s1;
  /* 451f1c faddp st(1) */ s3 = s3 + s4; ;
  /* 451f1e fld st(3) */ s4 = (s0);
  /* 451f20 fmul st(4) */ s4 = s4 * s0;
  /* 451f22 faddp st(1) */ s3 = s3 + s4; ;
  /* 451f24 fcom dword ptr [0x86f854] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 451f2a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(4)) & 0xffffu) << 0);
  /* 451f2c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451f2f jne 0x451f49 */ if (!zf) { goto L_451f49; }
  /* 451f31 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 451f33 fdivr dword ptr [0x86f840] */ s3 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s3;
  /* 451f39 fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 451f3b fmul st(3) */ s3 = s3 * s0;
  /* 451f3d fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 451f3f fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 451f41 fmul st(2) */ s3 = s3 * s1;
  /* 451f43 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 451f45 fmulp st(1) */ s2 = s2 * s3; ;
  /* 451f47 jmp 0x451f4b */ goto L_451f4b;
L_451f49:
  /* 451f49 fstp st(0) */ s3 = s3; ;
L_451f4b:
  /* 451f4b fmul dword ptr [ecx + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 451f4e fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 451f50 fmul dword ptr [ecx + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 451f53 faddp st(1) */ s1 = s1 + s2; ;
  /* 451f55 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 451f57 fmul dword ptr [ecx + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 451f5a faddp st(1) */ s0 = s0 + s1; ;
  /* 451f5c fcomp dword ptr [ecx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x24u))); ;
  /* 451f5f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 451f61 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 451f64 jne 0x451f6e */ if (!zf) { goto L_451f6e; }
  /* 451f66 mov eax, 1 */ eax = 0x1u;
  /* 451f6b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451f00u); RC_RETCHK(edx, 0x451f00u); RC_RETCHK(ebx, 0x451f00u); RC_RETCHK(ebp, 0x451f00u); RC_RETCHK(esi, 0x451f00u); RC_RETCHK(edi, 0x451f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_451f6e:
  /* 451f6e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451f70 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x451f00u); RC_RETCHK(edx, 0x451f00u); RC_RETCHK(ebx, 0x451f00u); RC_RETCHK(ebp, 0x451f00u); RC_RETCHK(esi, 0x451f00u); RC_RETCHK(edi, 0x451f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_451f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2844);
  /* 451f80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451f84 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 451f86 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451f88 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 451f8b jge 0x451f8f */ if ((sf==of)) { goto L_451f8f; }
  /* 451f8d neg ecx */ { uint32_t a = ecx, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_451f8f:
  /* 451f8f test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451f91 jge 0x451f95 */ if ((sf==of)) { goto L_451f95; }
  /* 451f93 neg edx */ { uint32_t a = edx, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_451f95:
  /* 451f95 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451f97 jge 0x451f9f */ if ((sf==of)) { goto L_451f9f; }
  /* 451f99 mov eax, ecx */ eax = ecx;
  /* 451f9b mov ecx, edx */ ecx = edx;
  /* 451f9d jmp 0x451fa1 */ goto L_451fa1;
L_451f9f:
  /* 451f9f mov eax, edx */ eax = edx;
L_451fa1:
  /* 451fa1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 451fa2 mov esi, eax */ esi = eax;
  /* 451fa4 mov edx, ecx */ edx = ecx;
  /* 451fa6 imul esi, esi, 0x1b9 */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)0x1b9u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 451fac imul edx, edx, 0x3ef */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x3efu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 451fb2 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 451fb4 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 451fb7 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451fb9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 451fba jae 0x451fc1 */ if (!cf) { goto L_451fc1; }
  /* 451fbc imul ecx, ecx, -0x28 */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0xffffffd8u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 451fbf add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_451fc1:
  /* 451fc1 lea eax, [edx + 0x200] */ eax = (uint32_t)(edx + 0x200u);
  /* 451fc7 shr eax, 0xa */ { uint32_t a = eax, n = 0xau & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 451fca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x451f80u); RC_RETCHK(ebp, 0x451f80u); RC_RETCHK(edi, 0x451f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_451fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2845);
  /* 451fd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451fd4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 451fd8 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 451fd9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 451fdb jl 0x451fdf */ if ((sf!=of)) { goto L_451fdf; }
  /* 451fdd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_451fdf:
  /* 451fdf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x451fd0u); RC_RETCHK(ebx, 0x451fd0u); RC_RETCHK(ebp, 0x451fd0u); RC_RETCHK(esi, 0x451fd0u); RC_RETCHK(edi, 0x451fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_451fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2846);
  /* 451fe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 451fe4 mov ecx, dword ptr [ecx + eax*4 + 0x30] */ ecx = LD32((uint32_t)(ecx + eax*4 + 0x30u));
  /* 451fe8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 451fec mov eax, dword ptr [ecx + edx*4] */ eax = LD32((uint32_t)(ecx + edx*4));
  /* 451fef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x451fe0u); RC_RETCHK(ebp, 0x451fe0u); RC_RETCHK(esi, 0x451fe0u); RC_RETCHK(edi, 0x451fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_452000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2847);
  /* 452000 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 452004 lea eax, [edx + 1] */ eax = (uint32_t)(edx + 0x1u);
  /* 452007 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45200a jl 0x45200e */ if ((sf!=of)) { goto L_45200e; }
  /* 45200c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_45200e:
  /* 45200e lea edx, [edx + edx*2] */ edx = (uint32_t)(edx + edx*2);
  /* 452011 lea edx, [ecx + edx*4] */ edx = (uint32_t)(ecx + edx*4);
  /* 452014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 452015 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 452019 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 45201a mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 45201c mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 45201e mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 452021 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 452024 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 452027 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 45202a mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 45202e lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 452031 lea ecx, [ecx + eax*4] */ ecx = (uint32_t)(ecx + eax*4);
  /* 452034 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 452036 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 452038 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 45203b mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 45203e mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 452041 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 452042 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 452045 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 452046 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x452000u); RC_RETCHK(ebp, 0x452000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_452050(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2848);
  /* 452050 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 452054 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 452055 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 452056 mov edx, ecx */ edx = ecx;
  /* 452058 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 45205a mov esi, eax */ esi = eax;
  /* 45205c mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 45205e mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 452061 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 452064 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 452067 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 45206a fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 45206d fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 45206f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 452070 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 452071 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 452073 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 452076 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 452079 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 45207c fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 45207f fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 452082 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 452085 fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 452088 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 45208a fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 45208c fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 45208f fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 452092 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 452095 fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 452098 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 45209b fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 45209e fld dword ptr [ecx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 4520a1 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 4520a3 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 4520a5 fld dword ptr [ecx + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x28u)));
  /* 4520a8 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 4520ab fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 4520ae fld dword ptr [ecx + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x2cu)));
  /* 4520b1 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4520b4 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 4520b7 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 4520b9 fmul dword ptr [0x87e6f0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 4520bf fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 4520c1 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4520c4 fmul dword ptr [0x87e6f0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 4520ca fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 4520cd fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 4520d0 fmul dword ptr [0x87e6f0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 4520d6 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 4520d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x452050u); RC_RETCHK(ebx, 0x452050u); RC_RETCHK(ebp, 0x452050u); RC_RETCHK(esi, 0x452050u); RC_RETCHK(edi, 0x452050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4520e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2849);
  /* 4520e0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4520e1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4520e2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4520e3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4520e4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4520e6 lea ebp, [ecx + 0x30] */ ebp = (uint32_t)(ecx + 0x30u);
  /* 4520e9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_4520f0:
  /* 4520f0 mov bl, byte ptr [ecx + eax + 0x40] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + eax + 0x40u))) & 0xffu) << 0);
  /* 4520f4 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4520f6 jbe 0x452114 */ if ((cf|zf)) { goto L_452114; }
  /* 4520f8 movzx edi, bl */ edi = ((ebx & 0xffu) & 0xffffffffu);
  /* 4520fb xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4520fd test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4520ff jle 0x452114 */ if ((zf|(sf!=of))) { goto L_452114; }
  /* 452101 mov esi, dword ptr [ebp] */ esi = LD32((uint32_t)(ebp));
L_452104:
  /* 452104 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 452108 cmp dword ptr [esi], ebx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45210a je 0x452120 */ if (zf) { goto L_452120; }
  /* 45210c inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 45210d add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 452110 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 452112 jl 0x452104 */ if ((sf!=of)) { BARRIER; goto L_452104; }
L_452114:
  /* 452114 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 452115 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 452118 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45211b jl 0x4520f0 */ if ((sf!=of)) { BARRIER; goto L_4520f0; }
  /* 45211d or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_452120:
  /* 452120 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 452121 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 452122 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 452123 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 452124 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4520e0u); RC_RETCHK(ebx, 0x4520e0u); RC_RETCHK(ebp, 0x4520e0u); RC_RETCHK(esi, 0x4520e0u); RC_RETCHK(edi, 0x4520e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_452130(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2850);
  /* 452130 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 452134 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 452137 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 45213a cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45213d jl 0x452141 */ if ((sf!=of)) { goto L_452141; }
  /* 45213f xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_452141:
  /* 452141 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 452144 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 452147 lea edx, [edx + edx*2] */ edx = (uint32_t)(edx + edx*2);
  /* 45214a fld dword ptr [ecx + edx*4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4)));
  /* 45214d lea ecx, [ecx + edx*4] */ ecx = (uint32_t)(ecx + edx*4);
  /* 452150 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 452152 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 452156 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 452157 lea esi, [esp + edx*4 + 0x10] */ esi = (uint32_t)(esp + edx*4 + 0x10u);
  /* 45215b fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 45215f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 452160 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 452163 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 452167 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 45216a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 45216e fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 452171 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 452175 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 452178 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 45217c fld dword ptr [esp + ecx*4 + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + ecx*4 + 0x8u)));
  /* 452180 fchs  */ s0 = -s0;
  /* 452182 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 452184 fld dword ptr [esp + edx*4 + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + edx*4 + 0x8u)));
  /* 452188 fst dword ptr [esp + ecx*4 + 0x14] */ STF32((uint32_t)(esp + ecx*4 + 0x14u), s0);
  /* 45218c fld dword ptr [edi] */ s1 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 45218e fsub dword ptr [eax] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax));
  /* 452190 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 452194 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 452197 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 45219a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 45219e fld dword ptr [edi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 4521a1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4521a2 fsub dword ptr [eax + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4521a5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 4521a9 fmul dword ptr [esp + ecx*4 + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + ecx*4 + 0x4u));
  /* 4521ad fld dword ptr [esp + edx*4 + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + edx*4 + 0x4u)));
  /* 4521b1 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 4521b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4521b4 faddp st(1) */ s0 = s0 + s1; ;
  /* 4521b6 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4521bc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4521be test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4521c1 jp 0x4521cb */ if (pf) { goto L_4521cb; }
  /* 4521c3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4521c5 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4521c8 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x452130u); RC_RETCHK(ebp, 0x452130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4521cb:
  /* 4521cb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4521cd add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4521d0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x452130u); RC_RETCHK(ebp, 0x452130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4521e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2851);
  /* 4521e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4521e1 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4521e5 fld dword ptr [0x87e9b4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e9b4u)));
  /* 4521eb fld dword ptr [ecx + edx*4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4)));
  /* 4521ee mov dword ptr [esp], 0xff7fffff */ ST32((uint32_t)(esp), 0xff7fffffu);
  /* 4521f5 fcomp dword ptr [0x87e9b0] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x87e9b0u))); ;
  /* 4521fb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4521fd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 452200 jne 0x452208 */ if (!zf) { goto L_452208; }
  /* 452202 fld dword ptr [ecx + edx*4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4)));
  /* 452205 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
L_452208:
  /* 452208 fld dword ptr [ecx + edx*4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4)));
  /* 45220b fcomp dword ptr [0x87e9b4] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x87e9b4u))); ;
  /* 452211 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 452213 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 452216 jp 0x45221d */ if (pf) { goto L_45221d; }
  /* 452218 fstp st(0) */ s0 = s0; ;
  /* 45221a fld dword ptr [ecx + edx*4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4)));
L_45221d:
  /* 45221d fld dword ptr [ecx + edx*4 + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0xcu)));
  /* 452221 fcomp dword ptr [esp] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp))); ;
  /* 452224 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 452226 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 452229 jne 0x452232 */ if (!zf) { goto L_452232; }
  /* 45222b fld dword ptr [ecx + edx*4 + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0xcu)));
  /* 45222f fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
L_452232:
  /* 452232 fcom dword ptr [ecx + edx*4 + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0xcu)));
  /* 452236 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 452238 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 45223b jne 0x452243 */ if (!zf) { goto L_452243; }
  /* 45223d fstp st(0) */ s0 = s0; ;
  /* 45223f fld dword ptr [ecx + edx*4 + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0xcu)));
L_452243:
  /* 452243 fld dword ptr [ecx + edx*4 + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x18u)));
  /* 452247 fcomp dword ptr [esp] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp))); ;
  /* 45224a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 45224c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 45224f jne 0x452258 */ if (!zf) { goto L_452258; }
  /* 452251 fld dword ptr [ecx + edx*4 + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x18u)));
  /* 452255 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
L_452258:
  /* 452258 fcom dword ptr [ecx + edx*4 + 0x18] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x18u)));
  /* 45225c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 45225e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 452261 jne 0x452269 */ if (!zf) { goto L_452269; }
  /* 452263 fstp st(0) */ s0 = s0; ;
  /* 452265 fld dword ptr [ecx + edx*4 + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x18u)));
L_452269:
  /* 452269 fld dword ptr [ecx + edx*4 + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x24u)));
  /* 45226d fcomp dword ptr [esp] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp))); ;
  /* 452270 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 452272 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 452275 jne 0x45227e */ if (!zf) { goto L_45227e; }
  /* 452277 fld dword ptr [ecx + edx*4 + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x24u)));
  /* 45227b fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
L_45227e:
  /* 45227e fcom dword ptr [ecx + edx*4 + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x24u)));
  /* 452282 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 452284 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 452287 jne 0x45228f */ if (!zf) { goto L_45228f; }
  /* 452289 fstp st(0) */ s0 = s0; ;
  /* 45228b fld dword ptr [ecx + edx*4 + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x24u)));
L_45228f:
  /* 45228f fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 452293 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 452297 fsubr st(1) */ s1 = s0 - s1;
  /* 452299 fld dword ptr [ecx + edx*4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4)));
  /* 45229c fcompp  */ FCMP(s2, s1); ; ;
  /* 45229e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4522a0 fstp st(0) */ s0 = s0; ;
  /* 4522a2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4522a5 jne 0x4522c1 */ if (!zf) { goto L_4522c1; }
  /* 4522a7 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 4522aa fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4522ae fcomp dword ptr [ecx + edx*4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + edx*4))); ;
  /* 4522b1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4522b3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4522b6 jne 0x4522c1 */ if (!zf) { goto L_4522c1; }
  /* 4522b8 mov eax, 1 */ eax = 0x1u;
  /* 4522bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4522be ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4521e0u); RC_RETCHK(ebp, 0x4521e0u); RC_RETCHK(esi, 0x4521e0u); RC_RETCHK(edi, 0x4521e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4522c1:
  /* 4522c1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4522c3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4522c4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4521e0u); RC_RETCHK(ebp, 0x4521e0u); RC_RETCHK(esi, 0x4521e0u); RC_RETCHK(edi, 0x4521e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4522d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2852);
  /* 4522d0 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4522d3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4522d4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4522d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4522d6 mov ebx, ecx */ ebx = ecx;
  /* 4522d8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4522d9 mov dword ptr [esp + 0x10], 0x7f7fffff */ ST32((uint32_t)(esp + 0x10u), 0x7f7fffffu);
  /* 4522e1 mov esi, 1 */ esi = 0x1u;
  /* 4522e6 mov edi, ebx */ edi = ebx;
  /* 4522e8 mov ebp, 4 */ ebp = 0x4u;
  /* 4522ed lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_4522f0:
  /* 4522f0 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4522f3 mov eax, esi */ eax = esi;
  /* 4522f5 jl 0x4522f9 */ if ((sf!=of)) { goto L_4522f9; }
  /* 4522f7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4522f9:
  /* 4522f9 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 4522fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4522fe mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 452302 lea edx, [eax + eax*2] */ edx = (uint32_t)(eax + eax*2);
  /* 452305 lea eax, [ebx + edx*4] */ eax = (uint32_t)(ebx + edx*4);
  /* 452308 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 452309 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 45230a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 45230b call 0x5b98c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11519)) { c->esp -= 4; ST32(c->esp, 0x452310u); f_5b98c0(c); RC_CHECKRET(0x452310u, 0x5b98c0u, 0x452310u); } else rc_native(c, 0x5b98c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x45230bu); s0 = ST(0); FPOP(); }
  /* 452310 fcom dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 452314 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452317 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 452319 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 45231c jp 0x45233c */ if (pf) { goto L_45233c; }
  /* 45231e mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 452322 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 452326 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 45232a mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 45232e mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 452332 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 452336 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 45233a jmp 0x45233e */ goto L_45233e;
L_45233c:
  /* 45233c fstp st(0) */ s0 = s0; ;
L_45233e:
  /* 45233e inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 45233f add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 452342 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 452343 jne 0x4522f0 */ if (!zf) { BARRIER; goto L_4522f0; }
  /* 452345 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 452349 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 45234d mov edx, eax */ edx = eax;
  /* 45234f mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 452351 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 452355 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 452356 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 452357 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 45235a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 45235e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 45235f mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 452362 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 452363 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452366 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4522d0u); RC_RETCHK(ebp, 0x4522d0u); RC_RETCHK(esi, 0x4522d0u); RC_RETCHK(edi, 0x4522d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_452370(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2853);
  /* 452370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 452374 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452377 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 452379 jne 0x452387 */ if (!zf) { goto L_452387; }
  /* 45237b fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 452381 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452384 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x452370u); RC_RETCHK(edx, 0x452370u); RC_RETCHK(ebx, 0x452370u); RC_RETCHK(ebp, 0x452370u); RC_RETCHK(esi, 0x452370u); RC_RETCHK(edi, 0x452370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_452387:
  /* 452387 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 45238a fadd dword ptr [ecx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 45238c fld dword ptr [ecx + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 45238f fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 452392 fld dword ptr [ecx + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 452395 fadd dword ptr [ecx + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 452398 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 45239c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 45239e fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4523a4 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 4523a8 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4523ae fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 4523b2 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4523b8 fld dword ptr [eax + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 4523bb fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 4523bd fld dword ptr [eax + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 4523c0 fadd dword ptr [eax + 4] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 4523c3 fld dword ptr [eax + 0x14] */ s4 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 4523c6 fadd dword ptr [eax + 8] */ s4 = s4 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4523c9 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s4); ;
  /* 4523cd fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 4523cf fmul dword ptr [0x870d44] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4523d5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s3); ;
  /* 4523d9 fmul dword ptr [0x870d44] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4523df fld dword ptr [esp + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4523e3 fmul dword ptr [0x870d44] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4523e9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 4523ed fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4523f1 fsub dword ptr [esp + 0x18] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 4523f5 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s3); ;
  /* 4523f8 fsub st(2) */ s2 = s2 - s0;
  /* 4523fa fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 4523fe fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 452402 fsub st(1) */ s2 = s2 - s1;
  /* 452404 fstp st(2) */ s0 = s2; ;
  /* 452406 fstp st(0) */ s1 = s1; ;
  /* 452408 fld st(0) */ s1 = (s0);
  /* 45240a fmulp st(1) */ s0 = s0 * s1; ;
  /* 45240c fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 452410 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 452414 faddp st(1) */ s0 = s0 + s1; ;
  /* 452416 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 452419 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 45241c faddp st(1) */ s0 = s0 + s1; ;
  /* 45241e fsqrt  */ s0 = rc_fsqrt(s0);
  /* 452420 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 452426 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 452428 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 45242b jp 0x452435 */ if (pf) { goto L_452435; }
  /* 45242d fstp st(0) */ s0 = s0; ;
  /* 45242f fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_452435:
  /* 452435 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452438 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x452370u); RC_RETCHK(edx, 0x452370u); RC_RETCHK(ebx, 0x452370u); RC_RETCHK(ebp, 0x452370u); RC_RETCHK(esi, 0x452370u); RC_RETCHK(edi, 0x452370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_452440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2854);
  /* 452440 movzx edx, word ptr [ecx + 0x28] */ edx = (LD16((uint32_t)(ecx + 0x28u)) & 0xffffffffu);
  /* 452444 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 452445 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 452447 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 452449 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 45244a jle 0x452462 */ if ((zf|(sf!=of))) { goto L_452462; }
  /* 45244c mov ecx, dword ptr [ecx + 0x20] */ ecx = LD32((uint32_t)(ecx + 0x20u));
  /* 45244f mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
L_452453:
  /* 452453 movzx edi, word ptr [ecx] */ edi = (LD16((uint32_t)(ecx)) & 0xffffffffu);
  /* 452456 cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 452458 je 0x452469 */ if (zf) { goto L_452469; }
  /* 45245a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 45245b add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 45245e cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 452460 jl 0x452453 */ if ((sf!=of)) { BARRIER; goto L_452453; }
L_452462:
  /* 452462 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 452463 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 452465 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 452466 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x452440u); RC_RETCHK(ebp, 0x452440u); RC_RETCHK(esi, 0x452440u); RC_RETCHK(edi, 0x452440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_452469:
  /* 452469 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 45246a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 45246c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45246d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x452440u); RC_RETCHK(ebp, 0x452440u); RC_RETCHK(esi, 0x452440u); RC_RETCHK(edi, 0x452440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_452470(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2855);
  /* 452470 sub esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452473 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 452474 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 452475 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 452476 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 452478 mov esi, ecx */ esi = ecx;
  /* 45247a xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 45247c cmp word ptr [esi + 0x28], di */ { uint32_t A = (uint32_t)(esi + 0x28u); uint32_t a = LD16(A), b = (edi & 0xffffu), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 452480 mov dword ptr [esp + 0xc], 0x7f7fffff */ ST32((uint32_t)(esp + 0xcu), 0x7f7fffffu);
  /* 452488 mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 45248c jbe 0x4525ef */ if ((cf|zf)) { goto L_4525ef; }
  /* 452492 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_452493:
  /* 452493 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 452496 movzx edx, word ptr [eax + edi] */ edx = (LD16((uint32_t)(eax + edi)) & 0xffffffffu);
  /* 45249a mov ebp, dword ptr [esp + 0x4c] */ ebp = LD32((uint32_t)(esp + 0x4cu));
  /* 45249e mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 4524a2 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4524a4 cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4524a6 jne 0x45259a */ if (!zf) { goto L_45259a; }
  /* 4524ac cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4524af je 0x4524bd */ if (zf) { goto L_4524bd; }
  /* 4524b1 movzx eax, word ptr [eax + 2] */ eax = (LD16((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 4524b5 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4524b7 jne 0x45259a */ if (!zf) { goto L_45259a; }
L_4524bd:
  /* 4524bd mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 4524c0 movzx edx, word ptr [edi + ecx + 6] */ edx = (LD16((uint32_t)(edi + ecx + 0x6u)) & 0xffffffffu);
  /* 4524c5 lea eax, [edi + ecx] */ eax = (uint32_t)(edi + ecx);
  /* 4524c8 movzx eax, word ptr [eax + 4] */ eax = (LD16((uint32_t)(eax + 0x4u)) & 0xffffffffu);
  /* 4524cc mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 4524cf lea eax, [eax + eax*4] */ eax = (uint32_t)(eax + eax*4);
  /* 4524d2 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4524d5 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4524d7 lea ecx, [edx + 1] */ ecx = (uint32_t)(edx + 0x1u);
  /* 4524da cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4524dd jl 0x4524e1 */ if ((sf!=of)) { goto L_4524e1; }
  /* 4524df xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_4524e1:
  /* 4524e1 lea edx, [edx + edx*2] */ edx = (uint32_t)(edx + edx*2);
  /* 4524e4 lea edx, [eax + edx*4] */ edx = (uint32_t)(eax + edx*4);
  /* 4524e7 mov ebp, dword ptr [edx] */ ebp = LD32((uint32_t)(edx));
  /* 4524e9 mov dword ptr [esp + 0x3c], ebp */ ST32((uint32_t)(esp + 0x3cu), ebp);
  /* 4524ed mov ebp, dword ptr [edx + 4] */ ebp = LD32((uint32_t)(edx + 0x4u));
  /* 4524f0 mov dword ptr [esp + 0x40], ebp */ ST32((uint32_t)(esp + 0x40u), ebp);
  /* 4524f4 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4524f7 mov ebp, dword ptr [esp + 0x54] */ ebp = LD32((uint32_t)(esp + 0x54u));
  /* 4524fb mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 4524ff lea ecx, [ecx + ecx*2] */ ecx = (uint32_t)(ecx + ecx*2);
  /* 452502 lea edx, [eax + ecx*4] */ edx = (uint32_t)(eax + ecx*4);
  /* 452505 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 452507 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 45250b mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 45250e mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 452512 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 452515 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 452519 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 45251a lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 45251e mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 452522 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 452523 lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 452527 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 452528 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 452529 call 0x5b99f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11520)) { c->esp -= 4; ST32(c->esp, 0x45252eu); f_5b99f0(c); RC_CHECKRET(0x45252eu, 0x5b99f0u, 0x45252eu); } else rc_native(c, 0x5b99f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x452529u); }
  /* 45252e fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 452532 fsub dword ptr [ebp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 452535 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452538 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 45253c fsub dword ptr [ebp + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp + 0x4u));
  /* 45253f fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 452543 fsub dword ptr [ebp + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebp + 0x8u));
  /* 452546 fld st(0) */ s3 = (s2);
  /* 452548 fmul st(1) */ s3 = s3 * s2;
  /* 45254a fld st(2) */ s4 = (s1);
  /* 45254c fmul st(3) */ s4 = s4 * s1;
  /* 45254e faddp st(1) */ s3 = s3 + s4; ;
  /* 452550 fld st(3) */ s4 = (s0);
  /* 452552 fmul st(4) */ s4 = s4 * s0;
  /* 452554 faddp st(1) */ s3 = s3 + s4; ;
  /* 452556 fstp st(3) */ s0 = s3; ;
  /* 452558 fstp st(0) */ s2 = s2; ;
  /* 45255a fstp st(0) */ s1 = s1; ;
  /* 45255c fcom dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 452560 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 452562 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 452565 jp 0x452598 */ if (pf) { goto L_452598; }
  /* 452567 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 45256b fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 45256f mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 452573 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 452577 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 45257b mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 45257e movzx eax, word ptr [edi + eax + 4] */ eax = (LD16((uint32_t)(edi + eax + 0x4u)) & 0xffffffffu);
  /* 452583 lea ebx, [eax + eax*4] */ ebx = (uint32_t)(eax + eax*4);
  /* 452586 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 452589 shl ebx, 4 */ { uint32_t a = ebx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 45258c mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 452590 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 452594 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 452596 jmp 0x45259a */ goto L_45259a;
L_452598:
  /* 452598 fstp st(0) */ s0 = s0; ;
L_45259a:
  /* 45259a mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 45259e movzx ecx, word ptr [esi + 0x28] */ ecx = (LD16((uint32_t)(esi + 0x28u)) & 0xffffffffu);
  /* 4525a2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4525a3 add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4525a6 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4525a8 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 4525ac jl 0x452493 */ if ((sf!=of)) { BARRIER; goto L_452493; }
  /* 4525b2 fld dword ptr [0x87e9b4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e9b4u)));
  /* 4525b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4525b9 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4525bd fucompp  */ FCMP(s1, s0); ; ;
  /* 4525bf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4525c1 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4525c4 jnp 0x4525ef */ if (!pf) { goto L_4525ef; }
  /* 4525c6 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 4525ca mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 4525ce mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 4525d2 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 4525d4 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 4525d8 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4525db mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 4525df pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4525e0 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 4525e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4525e4 mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 4525e6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4525e8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4525e9 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4525ec ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x452470u); RC_RETCHK(esi, 0x452470u); RC_RETCHK(edi, 0x452470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4525ef:
  /* 4525ef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4525f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4525f1 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4525f3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4525f4 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4525f7 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x452470u); RC_RETCHK(esi, 0x452470u); RC_RETCHK(edi, 0x452470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_452600(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2856);
  /* 452600 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452603 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 452604 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 452606 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 452607 mov edi, ecx */ edi = ecx;
  /* 452609 cmp word ptr [edi + 0x28], ax */ { uint32_t A = (uint32_t)(edi + 0x28u); uint32_t a = LD16(A), b = (eax & 0xffffu), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 45260d mov dword ptr [esp + 0xc], 0x7f7fffff */ ST32((uint32_t)(esp + 0xcu), 0x7f7fffffu);
  /* 452615 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 452619 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 45261d jbe 0x45277a */ if ((cf|zf)) { goto L_45277a; }
  /* 452623 mov ebp, dword ptr [esp + 0x54] */ ebp = LD32((uint32_t)(esp + 0x54u));
  /* 452627 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 452628 mov ebx, dword ptr [esp + 0x54] */ ebx = LD32((uint32_t)(esp + 0x54u));
  /* 45262c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 45262d mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
L_452631:
  /* 452631 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 452635 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 452638 mov dx, word ptr [eax + ecx] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax + ecx))) & 0xffffu) << 0);
  /* 45263c add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 45263e mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 452642 cmp dx, word ptr [ecx + 0x1c] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(ecx + 0x1cu)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 452646 jne 0x452724 */ if (!zf) { goto L_452724; }
  /* 45264c mov dx, word ptr [eax + 2] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax + 0x2u))) & 0xffffu) << 0);
  /* 452650 cmp dx, word ptr [ecx + 0x1e] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(ecx + 0x1eu)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 452654 jne 0x452724 */ if (!zf) { goto L_452724; }
  /* 45265a movzx ecx, word ptr [eax + 4] */ ecx = (LD16((uint32_t)(eax + 0x4u)) & 0xffffffffu);
  /* 45265e mov edx, dword ptr [edi + 0x24] */ edx = LD32((uint32_t)(edi + 0x24u));
  /* 452661 lea esi, [ecx + ecx*4] */ esi = (uint32_t)(ecx + ecx*4);
  /* 452664 shl esi, 4 */ { uint32_t a = esi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 452667 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 452669 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45266b je 0x452724 */ if (zf) { goto L_452724; }
  /* 452671 movzx ecx, word ptr [eax + 6] */ ecx = (LD16((uint32_t)(eax + 0x6u)) & 0xffffffffu);
  /* 452675 lea eax, [ecx + 1] */ eax = (uint32_t)(ecx + 0x1u);
  /* 452678 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45267b jl 0x45267f */ if ((sf!=of)) { goto L_45267f; }
  /* 45267d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_45267f:
  /* 45267f lea ecx, [ecx + ecx*2] */ ecx = (uint32_t)(ecx + ecx*2);
  /* 452682 lea edx, [esi + ecx*4] */ edx = (uint32_t)(esi + ecx*4);
  /* 452685 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 452687 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 45268b mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 45268e mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 452692 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 452695 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 452698 lea ecx, [esi + eax*4] */ ecx = (uint32_t)(esi + eax*4);
  /* 45269b mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 45269f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4526a1 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 4526a5 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4526a8 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 4526ac mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4526af lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 4526b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4526b4 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 4526b8 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 4526bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4526bd lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 4526c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4526c2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4526c3 call 0x5b99f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11520)) { c->esp -= 4; ST32(c->esp, 0x4526c8u); f_5b99f0(c); RC_CHECKRET(0x4526c8u, 0x5b99f0u, 0x4526c8u); } else rc_native(c, 0x5b99f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4526c3u); }
  /* 4526c8 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 4526cc fsub dword ptr [ebx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 4526ce add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4526d1 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 4526d5 fsub dword ptr [ebx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 4526d8 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 4526dc fsub dword ptr [ebx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 4526df fld st(0) */ s3 = (s2);
  /* 4526e1 fmul st(1) */ s3 = s3 * s2;
  /* 4526e3 fld st(2) */ s4 = (s1);
  /* 4526e5 fmul st(3) */ s4 = s4 * s1;
  /* 4526e7 faddp st(1) */ s3 = s3 + s4; ;
  /* 4526e9 fld st(3) */ s4 = (s0);
  /* 4526eb fmul st(4) */ s4 = s4 * s0;
  /* 4526ed faddp st(1) */ s3 = s3 + s4; ;
  /* 4526ef fstp st(3) */ s0 = s3; ;
  /* 4526f1 fstp st(0) */ s2 = s2; ;
  /* 4526f3 fstp st(0) */ s1 = s1; ;
  /* 4526f5 fcom dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 4526f9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4526fb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4526fe jp 0x452722 */ if (pf) { goto L_452722; }
  /* 452700 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 452704 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 452708 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 45270c mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 452710 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 452714 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 452718 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 45271c mov dword ptr [esp + 0x1c], esi */ ST32((uint32_t)(esp + 0x1cu), esi);
  /* 452720 jmp 0x452724 */ goto L_452724;
L_452722:
  /* 452722 fstp st(0) */ s0 = s0; ;
L_452724:
  /* 452724 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 452728 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 45272c add edx, 0xc */ { uint32_t a = edx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 45272f mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 452733 movzx edx, word ptr [edi + 0x28] */ edx = (LD16((uint32_t)(edi + 0x28u)) & 0xffffffffu);
  /* 452737 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 452738 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 45273a mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 45273e jl 0x452631 */ if ((sf!=of)) { BARRIER; goto L_452631; }
  /* 452744 fld dword ptr [0x87e9b4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e9b4u)));
  /* 45274a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 45274b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 45274f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 452750 fucompp  */ FCMP(s1, s0); ; ;
  /* 452752 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 452754 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 452757 jnp 0x45277a */ if (!pf) { goto L_45277a; }
  /* 452759 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 45275d mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 452761 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 452765 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 452768 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 45276c mov dword ptr [ebp + 4], ecx */ ST32((uint32_t)(ebp + 0x4u), ecx);
  /* 45276f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 452770 mov dword ptr [ebp + 8], edx */ ST32((uint32_t)(ebp + 0x8u), edx);
  /* 452773 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 452774 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452777 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x452600u); RC_RETCHK(edi, 0x452600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_45277a:
  /* 45277a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 45277b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 45277d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 45277e add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 452781 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x452600u); RC_RETCHK(edi, 0x452600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_452790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2857);
  /* 452790 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 452794 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 452798 mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 45279b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 45279d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x452790u); RC_RETCHK(ebx, 0x452790u); RC_RETCHK(ebp, 0x452790u); RC_RETCHK(esi, 0x452790u); RC_RETCHK(edi, 0x452790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4527a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2858);
  /* 4527a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4527a4 mov eax, dword ptr [eax + 0x2c] */ eax = LD32((uint32_t)(eax + 0x2cu));
  /* 4527a7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4527a0u); RC_RETCHK(edx, 0x4527a0u); RC_RETCHK(ebx, 0x4527a0u); RC_RETCHK(ebp, 0x4527a0u); RC_RETCHK(esi, 0x4527a0u); RC_RETCHK(edi, 0x4527a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4527b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2859);
  /* 4527b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4527b4 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4527b7 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 4527bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4527b0u); RC_RETCHK(edx, 0x4527b0u); RC_RETCHK(ebx, 0x4527b0u); RC_RETCHK(ebp, 0x4527b0u); RC_RETCHK(esi, 0x4527b0u); RC_RETCHK(edi, 0x4527b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

