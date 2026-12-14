#include "recomp.h"
#include "leaves.h"

void f_48ae40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3740);
  /* 48ae40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ae41 mov esi, ecx */ esi = ecx;
  /* 48ae43 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48ae46 shr eax, 0xd */ { uint32_t a = eax, n = 0xdu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48ae49 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ae4b jne 0x48ae56 */ if (!zf) { goto L_48ae56; }
  /* 48ae4d call 0x4c0760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x48ae52u); f_4c0760(c); RC_CHECKRET(0x48ae52u, 0x4c0760u, 0x48ae52u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48ae52 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ae54 jne 0x48ae68 */ if (!zf) { goto L_48ae68; }
L_48ae56:
  /* 48ae56 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48ae59 shr ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48ae5c test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ae5f jne 0x48ae68 */ if (!zf) { goto L_48ae68; }
  /* 48ae61 mov eax, 1 */ eax = 0x1u;
  /* 48ae66 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ae67 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48ae40u); RC_RETCHK(ebp, 0x48ae40u); RC_RETCHK(esi, 0x48ae40u); RC_RETCHK(edi, 0x48ae40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_48ae68:
  /* 48ae68 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ae6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ae6b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48ae40u); RC_RETCHK(ebp, 0x48ae40u); RC_RETCHK(esi, 0x48ae40u); RC_RETCHK(edi, 0x48ae40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_48ae70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3741);
  /* 48ae70 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ae73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ae74 mov esi, ecx */ esi = ecx;
  /* 48ae76 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ae77 mov edi, dword ptr [esp + 0x38] */ edi = LD32((uint32_t)(esp + 0x38u));
  /* 48ae7b lea eax, [esi + 0x10] */ eax = (uint32_t)(esi + 0x10u);
  /* 48ae7e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ae7f lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 48ae83 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ae84 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48ae85 call 0x48a8a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3719)) { c->esp -= 4; ST32(c->esp, 0x48ae8au); f_48a8a0(c); RC_CHECKRET(0x48ae8au, 0x48a8a0u, 0x48ae8au); } else rc_native(c, 0x48a8a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48ae8a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48ae8c mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 48ae8f mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 48ae93 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48ae96 lea eax, [esi + 0x1c] */ eax = (uint32_t)(esi + 0x1cu);
  /* 48ae99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ae9a mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 48ae9e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 48aea2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48aea3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48aea4 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 48aea8 call 0x48a8a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3719)) { c->esp -= 4; ST32(c->esp, 0x48aeadu); f_48a8a0(c); RC_CHECKRET(0x48aeadu, 0x48a8a0u, 0x48aeadu); } else rc_native(c, 0x48a8a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48aead mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48aeaf mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 48aeb2 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 48aeb6 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48aeb9 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 48aebc mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 48aec0 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 48aec4 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 48aec8 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48aecb mov ecx, 7 */ ecx = 0x7u;
  /* 48aed0 lea esi, [esp + 0x14] */ esi = (uint32_t)(esp + 0x14u);
  /* 48aed4 mov edi, eax */ edi = eax;
  /* 48aed6 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 48aeda rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48aedc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48aedd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48aede add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48aee1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48ae70u); RC_RETCHK(ebp, 0x48ae70u); RC_RETCHK(esi, 0x48ae70u); RC_RETCHK(edi, 0x48ae70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48aef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3742);
  /* 48aef0 jmp 0x50ef00 */ SYNC_OUT; rc_tail(c, 0x50ef00u); return;
}

void f_48af00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3743);
  /* 48af00 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 48af03 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48af07 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48af09 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48af00u); RC_RETCHK(ebx, 0x48af00u); RC_RETCHK(ebp, 0x48af00u); RC_RETCHK(esi, 0x48af00u); RC_RETCHK(edi, 0x48af00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48af10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3744);
  /* 48af10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48af11 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 48af18 cmp dword ptr [ecx + 0x88], -1 */ { uint32_t A = (uint32_t)(ecx + 0x88u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48af1f je 0x48af33 */ if (zf) { goto L_48af33; }
  /* 48af21 lea eax, [ecx + 0x90] */ eax = (uint32_t)(ecx + 0x90u);
  /* 48af27 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48af29 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48af2d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48af2f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48af30 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48af10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48af33:
  /* 48af33 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48af35 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48af37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48af39 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 48af3d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x48af42u); f_547a00(c); RC_CHECKRET(0x48af42u, 0x547a00u, 0x48af42u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48af42 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 48af45 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48af47 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48af4b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48af4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48af4e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48af10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48af60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3745);
  /* 48af60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48af61 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 48af68 cmp dword ptr [ecx + 0x8c], -1 */ { uint32_t A = (uint32_t)(ecx + 0x8cu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48af6f je 0x48af83 */ if (zf) { goto L_48af83; }
  /* 48af71 lea eax, [ecx + 0x94] */ eax = (uint32_t)(ecx + 0x94u);
  /* 48af77 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48af79 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48af7d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48af7f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48af80 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48af60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48af83:
  /* 48af83 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48af85 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48af87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48af89 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 48af8d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x48af92u); f_547a00(c); RC_CHECKRET(0x48af92u, 0x547a00u, 0x48af92u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48af92 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 48af95 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48af97 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48af9b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48af9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48af9e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48af60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48afb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3746);
  /* 48afb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48afb4 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48afb7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48afb9 je 0x48afc4 */ if (zf) { goto L_48afc4; }
  /* 48afbb mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 48afbe mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 48afc2 jmp 0x48afcc */ goto L_48afcc;
L_48afc4:
  /* 48afc4 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
L_48afcc:
  /* 48afcc lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 48afd0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48afd2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48afd4 mov edx, dword ptr [0x958080] */ edx = LD32((uint32_t)(0x958080u));
  /* 48afda lea eax, [ecx + 0x10] */ eax = (uint32_t)(ecx + 0x10u);
  /* 48afdd mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48afdf mov edx, dword ptr [0x958084] */ edx = LD32((uint32_t)(0x958084u));
  /* 48afe5 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 48afe8 mov edx, dword ptr [0x958088] */ edx = LD32((uint32_t)(0x958088u));
  /* 48afee mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 48aff1 mov edx, dword ptr [0x958080] */ edx = LD32((uint32_t)(0x958080u));
  /* 48aff7 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 48affa mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48affc mov edx, dword ptr [0x958084] */ edx = LD32((uint32_t)(0x958084u));
  /* 48b002 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 48b005 mov edx, dword ptr [0x958088] */ edx = LD32((uint32_t)(0x958088u));
  /* 48b00b mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 48b00e lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 48b011 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b012 call 0x4df780 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6575)) { c->esp -= 4; ST32(c->esp, 0x48b017u); f_4df780(c); RC_CHECKRET(0x48b017u, 0x4df780u, 0x48b017u); } else rc_native(c, 0x4df780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48b017 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b01a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48afb0u); RC_RETCHK(edi, 0x48afb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48b020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3747);
  /* 48b020 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b024 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b025 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 48b02b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48b02c lea edx, [ecx + 0x10] */ edx = (uint32_t)(ecx + 0x10u);
  /* 48b02f mov esi, eax */ esi = eax;
  /* 48b031 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 48b033 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 48b035 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 48b038 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 48b03b mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 48b03e mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48b041 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48b043 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48b046 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48b048 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48b04b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48b04e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 48b051 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48b052 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 48b055 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b056 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48b020u); RC_RETCHK(ebp, 0x48b020u); RC_RETCHK(esi, 0x48b020u); RC_RETCHK(edi, 0x48b020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48b060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3748);
  /* 48b060 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 48b064 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b066 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 48b069 je 0x48b076 */ if (zf) { goto L_48b076; }
  /* 48b06b or eax, 0x100 */ { uint32_t a = eax, b = 0x100u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b070 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 48b073 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b060u); RC_RETCHK(edx, 0x48b060u); RC_RETCHK(ebx, 0x48b060u); RC_RETCHK(ebp, 0x48b060u); RC_RETCHK(esi, 0x48b060u); RC_RETCHK(edi, 0x48b060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48b076:
  /* 48b076 and eax, 0xfffffeff */ { uint32_t a = eax, b = 0xfffffeffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b07b mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 48b07e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b060u); RC_RETCHK(edx, 0x48b060u); RC_RETCHK(ebx, 0x48b060u); RC_RETCHK(ebp, 0x48b060u); RC_RETCHK(esi, 0x48b060u); RC_RETCHK(edi, 0x48b060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3749);
  /* 48b090 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b091 mov esi, dword ptr [ecx + 0x14] */ esi = LD32((uint32_t)(ecx + 0x14u));
  /* 48b094 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b096 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48b098 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b09a jle 0x48b0d6 */ if ((zf|(sf!=of))) { goto L_48b0d6; }
  /* 48b09c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48b09d mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 48b0a1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48b0a2 lea edi, [ecx + 0x40] */ edi = (uint32_t)(ecx + 0x40u);
  /* 48b0a5 lea esi, [edi + 0x1c] */ esi = (uint32_t)(edi + 0x1cu);
  /* 48b0a8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48b0a9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_48b0b0:
  /* 48b0b0 mov dword ptr [ecx + 0x10], edi */ ST32((uint32_t)(ecx + 0x10u), edi);
  /* 48b0b3 cmp dword ptr [esi], ebx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b0b5 je 0x48b0c9 */ if (zf) { goto L_48b0c9; }
  /* 48b0b7 mov ebp, dword ptr [ecx + 0x14] */ ebp = LD32((uint32_t)(ecx + 0x14u));
  /* 48b0ba inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48b0bb add esi, 0x34 */ { uint32_t a = esi, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48b0be cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b0c0 jl 0x48b0b0 */ if ((sf!=of)) { BARRIER; goto L_48b0b0; }
  /* 48b0c2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48b0c3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48b0c4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48b0c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b0c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b090u); RC_RETCHK(esi, 0x48b090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48b0c9:
  /* 48b0c9 imul edx, edx, 0x34 */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x34u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48b0cc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48b0cd add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48b0cf mov dword ptr [ecx + 0x10], edi */ ST32((uint32_t)(ecx + 0x10u), edi);
  /* 48b0d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48b0d3 mov eax, edx */ eax = edx;
  /* 48b0d5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48b0d6:
  /* 48b0d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b0d7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b090u); RC_RETCHK(esi, 0x48b090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48b0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3750);
  /* 48b0e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b0e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b0e5 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x48b0eau); f_689ba0(c); RC_CHECKRET(0x48b0eau, 0x689ba0u, 0x48b0eau); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48b0ea mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48b0ec mov ecx, eax */ ecx = eax;
  /* 48b0ee call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48b0f1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48b0f1 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48b100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3751);
  /* 48b100 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48b104 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b105 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b106 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x48b10bu); f_689ba0(c); RC_CHECKRET(0x48b10bu, 0x689ba0u, 0x48b10bu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48b10b mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 48b10f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48b111 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b112 mov ecx, eax */ ecx = eax;
  /* 48b114 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48b117u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48b117 mov eax, esi */ eax = esi;
  /* 48b119 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b11a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x48b100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48b120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3752);
  /* 48b120 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48b124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b125 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b126 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x48b12bu); f_689ba0(c); RC_CHECKRET(0x48b12bu, 0x689ba0u, 0x48b12bu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48b12b mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 48b12f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48b131 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b132 mov ecx, eax */ ecx = eax;
  /* 48b134 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48b136u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48b136 mov eax, esi */ eax = esi;
  /* 48b138 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b139 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x48b120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48b140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3753);
  /* 48b140 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48b142 push 0x82a788 */ { uint32_t v = 0x82a788u; esp -= 4; ST32(esp, v); }
  /* 48b147 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48b14d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b14e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48b155 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48b156 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 48b15a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48b15b mov eax, esp */ eax = esp;
  /* 48b15d mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 48b161 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48b163 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48b167 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b168 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 48b170 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x48b175u); f_689ba0(c); RC_CHECKRET(0x48b175u, 0x689ba0u, 0x48b175u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48b175 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48b177 mov ecx, eax */ ecx = eax;
  /* 48b179 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 48b181 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48b184u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48b184 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48b188 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48b18f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b192 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48b1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3754);
  /* 48b1a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48b1a2 push 0x82a788 */ { uint32_t v = 0x82a788u; esp -= 4; ST32(esp, v); }
  /* 48b1a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48b1ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b1ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48b1b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48b1b6 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 48b1ba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48b1bb mov eax, esp */ eax = esp;
  /* 48b1bd mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 48b1c1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48b1c3 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48b1c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b1c8 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 48b1d0 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x48b1d5u); f_689ba0(c); RC_CHECKRET(0x48b1d5u, 0x689ba0u, 0x48b1d5u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48b1d5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48b1d7 mov ecx, eax */ ecx = eax;
  /* 48b1d9 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 48b1e1 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48b1e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48b1e4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48b1e8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48b1ef add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b1f2 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48b200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3755);
  /* 48b200 mov edx, dword ptr [0x958080] */ edx = LD32((uint32_t)(0x958080u));
  /* 48b206 mov eax, ecx */ eax = ecx;
  /* 48b208 lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 48b20b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48b20d mov edx, dword ptr [0x958084] */ edx = LD32((uint32_t)(0x958084u));
  /* 48b213 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48b216 mov edx, dword ptr [0x958088] */ edx = LD32((uint32_t)(0x958088u));
  /* 48b21c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48b21f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b220 mov esi, dword ptr [0x958080] */ esi = LD32((uint32_t)(0x958080u));
  /* 48b226 lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 48b229 mov edx, ecx */ edx = ecx;
  /* 48b22b mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48b22d mov esi, dword ptr [0x958084] */ esi = LD32((uint32_t)(0x958084u));
  /* 48b233 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48b236 mov esi, dword ptr [0x958088] */ esi = LD32((uint32_t)(0x958088u));
  /* 48b23c mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48b23f mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 48b241 mov edx, eax */ edx = eax;
  /* 48b243 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48b245 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 48b248 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 48b24b mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48b24e mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 48b251 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48b253 mov ecx, 0xbf800000 */ ecx = 0xbf800000u;
  /* 48b258 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 48b25b mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 48b25e mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 48b261 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 48b264 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b265 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48b200u); RC_RETCHK(ebp, 0x48b200u); RC_RETCHK(esi, 0x48b200u); RC_RETCHK(edi, 0x48b200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_48b270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3756);
  /* 48b270 movsx eax, word ptr [ecx + 0x32] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(ecx + 0x32u)) & 0xffffffffu);
  /* 48b274 mov ecx, eax */ ecx = eax;
  /* 48b276 shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48b279 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b27c je 0x48b281 */ if (zf) { goto L_48b281; }
  /* 48b27e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48b280 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48b270u); RC_RETCHK(ebx, 0x48b270u); RC_RETCHK(ebp, 0x48b270u); RC_RETCHK(esi, 0x48b270u); RC_RETCHK(edi, 0x48b270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_48b281:
  /* 48b281 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b284 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48b270u); RC_RETCHK(ebx, 0x48b270u); RC_RETCHK(ebp, 0x48b270u); RC_RETCHK(esi, 0x48b270u); RC_RETCHK(edi, 0x48b270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48b290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3757);
  /* 48b290 movsx eax, word ptr [ecx + 0x32] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(ecx + 0x32u)) & 0xffffffffu);
  /* 48b294 mov ecx, eax */ ecx = eax;
  /* 48b296 shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48b299 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b29c je 0x48b2a1 */ if (zf) { goto L_48b2a1; }
  /* 48b29e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48b2a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48b290u); RC_RETCHK(ebx, 0x48b290u); RC_RETCHK(ebp, 0x48b290u); RC_RETCHK(esi, 0x48b290u); RC_RETCHK(edi, 0x48b290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_48b2a1:
  /* 48b2a1 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48b2a3 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48b2a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48b290u); RC_RETCHK(ebx, 0x48b290u); RC_RETCHK(ebp, 0x48b290u); RC_RETCHK(esi, 0x48b290u); RC_RETCHK(edi, 0x48b290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_48b2b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3758);
  /* 48b2b0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b2b3 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 48b2b7 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 48b2bb fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 48b2be fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 48b2c1 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48b2c3 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 48b2c5 faddp st(1) */ s0 = s0 + s1; ;
  /* 48b2c7 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 48b2ca fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 48b2cd faddp st(1) */ s0 = s0 + s1; ;
  /* 48b2cf fld st(0) */ s1 = (s0);
  /* 48b2d1 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 48b2d3 fld st(1) */ s2 = (s0);
  /* 48b2d5 fmul dword ptr [ecx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 48b2d8 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 48b2dc fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 48b2de fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 48b2e1 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 48b2e5 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48b2e7 fsub st(1) */ s1 = s1 - s0;
  /* 48b2e9 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 48b2ec fstp st(0) */ s0 = s0; ;
  /* 48b2ee fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 48b2f1 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 48b2f5 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 48b2f9 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 48b2fc fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 48b300 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0);
  /* 48b304 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 48b308 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 48b30c fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 48b310 faddp st(1) */ s0 = s0 + s1; ;
  /* 48b312 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 48b315 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 48b318 faddp st(1) */ s0 = s0 + s1; ;
  /* 48b31a fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 48b320 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 48b322 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b325 jne 0x48b34b */ if (!zf) { goto L_48b34b; }
  /* 48b327 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 48b329 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 48b32f fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 48b332 fmul st(1) */ s1 = s1 * s0;
  /* 48b334 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 48b337 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 48b33b fmul st(1) */ s1 = s1 * s0;
  /* 48b33d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 48b341 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 48b345 fmul st(1) */ s1 = s1 * s0;
  /* 48b347 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_48b34b:
  /* 48b34b mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48b34f fstp st(0) */ s0 = s0; ;
  /* 48b351 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 48b354 mov ecx, eax */ ecx = eax;
  /* 48b356 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48b358 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48b35c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48b35f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48b363 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48b366 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b369 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48b2b0u); RC_RETCHK(ebp, 0x48b2b0u); RC_RETCHK(esi, 0x48b2b0u); RC_RETCHK(edi, 0x48b2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48b370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3759);
  /* 48b370 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b373 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b374 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48b376 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48b378 mov esi, ecx */ esi = ecx;
  /* 48b37a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48b37c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 48b380 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x48b385u); f_547a00(c); RC_CHECKRET(0x48b385u, 0x547a00u, 0x48b385u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48b385 mov ecx, esi */ ecx = esi;
  /* 48b387 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x48b38cu); fi_50db50(c); RC_CHECKRET(0x48b38cu, 0x50db50u, 0x48b38cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48b38c push 0x40 */ { uint32_t v = 0x40u; esp -= 4; ST32(esp, v); }
  /* 48b38e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48b38f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48b393 mov eax, esp */ eax = esp;
  /* 48b395 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48b397 mov ecx, esi */ ecx = esi;
  /* 48b399 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 48b39d call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x48b3a2u); fi_4201e0(c); RC_CHECKRET(0x48b3a2u, 0x4201e0u, 0x48b3a2u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48b3a2 mov eax, esi */ eax = esi;
  /* 48b3a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b3a5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b3a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48b370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48b3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3760);
  /* 48b3b0 mov al, byte ptr [ecx + 0x3c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x3cu))) & 0xffu) << 0);
  /* 48b3b3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b3b5 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 48b3b9 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 48b3bc cmp dl, al */ { uint32_t a = (edx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b3be setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 48b3c1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b3c3 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 48b3c6 mov byte ptr [ecx + 0x3d], dl */ ST8((uint32_t)(ecx + 0x3du), (edx & 0xffu));
  /* 48b3c9 mov byte ptr [ecx + 0x3c], al */ ST8((uint32_t)(ecx + 0x3cu), (eax & 0xffu));
  /* 48b3cc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b3b0u); RC_RETCHK(ebx, 0x48b3b0u); RC_RETCHK(ebp, 0x48b3b0u); RC_RETCHK(esi, 0x48b3b0u); RC_RETCHK(edi, 0x48b3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_48b3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3761);
  /* 48b3d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b3d1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 48b3d5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48b3d8 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48b3db test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b3dd je 0x48b3e8 */ if (zf) { goto L_48b3e8; }
  /* 48b3df push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48b3e1 mov ecx, esi */ ecx = esi;
  /* 48b3e3 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x48b3e8u); f_4db590(c); RC_CHECKRET(0x48b3e8u, 0x4db590u, 0x48b3e8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48b3e8:
  /* 48b3e8 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 48b3ec mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 48b3f0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48b3f4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48b3f5 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 48b3f8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48b3f9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b3fa add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48b3fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48b3fe call 0x4decd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edi)); if (RC_ON(6568)) { c->esp -= 4; ST32(c->esp, 0x48b403u); f_4decd0(c); RC_CHECKRET(0x48b403u, 0x4decd0u, 0x48b403u); } else rc_native(c, 0x4decd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 48b403 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b406 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b407 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48b3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48b410(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3762);
  /* 48b410 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b413 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b414 mov esi, ecx */ esi = ecx;
  /* 48b416 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 48b419 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48b41a fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 48b41c lea edi, [esi + 0xc] */ edi = (uint32_t)(esi + 0xcu);
  /* 48b41f fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48b423 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 48b426 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 48b429 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 48b42d fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 48b430 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 48b433 fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0);
  /* 48b437 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 48b43b fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 48b43f fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 48b443 faddp st(1) */ s0 = s0 + s1; ;
  /* 48b445 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 48b449 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 48b44d faddp st(1) */ s0 = s0 + s1; ;
  /* 48b44f fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 48b453 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 48b457 fcompp  */ FCMP(s1, s0); ; ;
  /* 48b459 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48b45b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b45e jp 0x48b4a2 */ if (pf) { goto L_48b4a2; }
  /* 48b460 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 48b464 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b465 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 48b469 call 0x48a850 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3718)) { c->esp -= 4; ST32(c->esp, 0x48b46eu); f_48a850(c); RC_CHECKRET(0x48b46eu, 0x48a850u, 0x48b46eu); } else rc_native(c, 0x48a850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x48b469u); }
  /* 48b46e fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 48b472 fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 48b474 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 48b478 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 48b47c fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 48b480 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 48b482 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 48b485 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 48b489 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 48b48d fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 48b491 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 48b494 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 48b497 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 48b49b mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48b49f mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
L_48b4a2:
  /* 48b4a2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48b4a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b4a4 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b4a7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48b410u); RC_RETCHK(ebp, 0x48b410u); RC_RETCHK(esi, 0x48b410u); RC_RETCHK(edi, 0x48b410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48b4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3763);
  /* 48b4b0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b4b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b4b4 mov esi, ecx */ esi = ecx;
  /* 48b4b6 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48b4b9 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48b4bc test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b4be je 0x48b4c7 */ if (zf) { goto L_48b4c7; }
  /* 48b4c0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48b4c2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x48b4c7u); f_4db590(c); RC_CHECKRET(0x48b4c7u, 0x4db590u, 0x48b4c7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48b4c7:
  /* 48b4c7 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 48b4cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48b4cc mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 48b4cf lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 48b4d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48b4d4 call 0x48aac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3727)) { c->esp -= 4; ST32(c->esp, 0x48b4d9u); f_48aac0(c); RC_CHECKRET(0x48b4d9u, 0x48aac0u, 0x48b4d9u); } else rc_native(c, 0x48aac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48b4d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48b4da mov ecx, esi */ ecx = esi;
  /* 48b4dc call 0x5ada40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11180)) { c->esp -= 4; ST32(c->esp, 0x48b4e1u); f_5ada40(c); RC_CHECKRET(0x48b4e1u, 0x5ada40u, 0x48b4e1u); } else rc_native(c, 0x5ada40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48b4e1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b4e2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b4e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48b4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48b4f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3764);
  /* 48b4f0 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 48b4f4 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b4f7 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 48b4fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b4fe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48b500 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b503 jp 0x48b524 */ if (pf) { goto L_48b524; }
  /* 48b505 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 48b509 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 48b50b mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 48b50f mov edx, eax */ edx = eax;
  /* 48b511 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48b513 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 48b516 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48b519 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 48b51c mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 48b51f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b520 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b523 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48b4f0u); RC_RETCHK(ebp, 0x48b4f0u); RC_RETCHK(esi, 0x48b4f0u); RC_RETCHK(edi, 0x48b4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_48b524:
  /* 48b524 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 48b528 fcomp dword ptr [0x87e69c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e69cu))); ;
  /* 48b52e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48b530 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b533 jne 0x48b554 */ if (!zf) { goto L_48b554; }
  /* 48b535 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 48b539 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 48b53b mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 48b53f mov ecx, eax */ ecx = eax;
  /* 48b541 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 48b543 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 48b546 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 48b549 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 48b54c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48b54f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b550 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b553 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48b4f0u); RC_RETCHK(ebp, 0x48b4f0u); RC_RETCHK(esi, 0x48b4f0u); RC_RETCHK(edi, 0x48b4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_48b554:
  /* 48b554 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 48b558 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 48b55c fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48b55e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b55f fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 48b561 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 48b564 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 48b567 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 48b56a fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 48b56d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 48b571 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 48b573 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 48b577 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 48b57a fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 48b57e fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 48b582 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 48b586 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 48b58a fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 48b58d fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 48b591 fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 48b594 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 48b597 fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 48b599 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48b59d fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 48b59f fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 48b5a2 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 48b5a5 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b5a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48b4f0u); RC_RETCHK(ebp, 0x48b4f0u); RC_RETCHK(esi, 0x48b4f0u); RC_RETCHK(edi, 0x48b4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_48b5b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3765);
  /* 48b5b0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b5b3 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 48b5b7 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 48b5bb fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48b5bd fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 48b5bf fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 48b5c2 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 48b5c5 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 48b5c8 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 48b5cb fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 48b5cf fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 48b5d1 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 48b5d5 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 48b5d8 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 48b5dc fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 48b5e0 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 48b5e4 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 48b5e8 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 48b5eb fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 48b5ef fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 48b5f2 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 48b5f5 fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 48b5f7 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48b5fb fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 48b5fd fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 48b600 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 48b603 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b606 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48b5b0u); RC_RETCHK(ebx, 0x48b5b0u); RC_RETCHK(ebp, 0x48b5b0u); RC_RETCHK(esi, 0x48b5b0u); RC_RETCHK(edi, 0x48b5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48b610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3766);
  /* 48b610 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 48b613 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48b617 mov edx, dword ptr [eax + ecx*4] */ edx = LD32((uint32_t)(eax + ecx*4));
  /* 48b61a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b61e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48b620 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48b610u); RC_RETCHK(ebp, 0x48b610u); RC_RETCHK(esi, 0x48b610u); RC_RETCHK(edi, 0x48b610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_48b630(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3767);
  /* 48b630 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b633 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b634 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48b635 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 48b639 mov esi, ecx */ esi = ecx;
  /* 48b63b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48b63c lea ecx, [esi + 0x208] */ ecx = (uint32_t)(esi + 0x208u);
  /* 48b642 call 0x51a0c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8140)) { c->esp -= 4; ST32(c->esp, 0x48b647u); f_51a0c0(c); RC_CHECKRET(0x48b647u, 0x51a0c0u, 0x48b647u); } else rc_native(c, 0x51a0c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x48b642u); s0 = ST(0); FPOP(); }
  /* 48b647 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48b64b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48b64c lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 48b652 call 0x51a0c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8140)) { c->esp -= 4; ST32(c->esp, 0x48b657u); f_51a0c0(c); RC_CHECKRET(0x48b657u, 0x51a0c0u, 0x48b657u); } else rc_native(c, 0x51a0c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x48b652u); s0 = ST(0); FPOP(); }
  /* 48b657 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 48b65b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48b65c mov ecx, esi */ ecx = esi;
  /* 48b65e call 0x51a0c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8140)) { c->esp -= 4; ST32(c->esp, 0x48b663u); f_51a0c0(c); RC_CHECKRET(0x48b663u, 0x51a0c0u, 0x48b663u); } else rc_native(c, 0x51a0c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x48b65eu); s0 = ST(0); FPOP(); }
  /* 48b663 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 48b667 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 48b66b mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 48b66f fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 48b673 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48b677 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 48b67b mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 48b67f fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 48b683 add esi, 0x30c */ { uint32_t a = esi, b = 0x30cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48b689 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 48b68d faddp st(1) */ s0 = s0 + s1; ;
  /* 48b68f fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 48b693 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 48b697 faddp st(1) */ s0 = s0 + s1; ;
  /* 48b699 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 48b69f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48b6a1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b6a4 jne 0x48b6d2 */ if (!zf) { goto L_48b6d2; }
  /* 48b6a6 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48b6aa mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 48b6ae mov eax, esi */ eax = esi;
  /* 48b6b0 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 48b6b4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48b6b6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 48b6b9 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 48b6bc mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48b6c0 mov edi, eax */ edi = eax;
  /* 48b6c2 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 48b6c4 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 48b6c7 mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 48b6ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48b6cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b6cc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b6cf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48b630u); RC_RETCHK(ebp, 0x48b630u); RC_RETCHK(esi, 0x48b630u); RC_RETCHK(edi, 0x48b630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_48b6d2:
  /* 48b6d2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 48b6d4 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48b6d8 mov ecx, eax */ ecx = eax;
  /* 48b6da mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48b6dc mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 48b6df mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48b6e2 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 48b6e5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48b6e6 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48b6e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b6ea add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48b6ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48b630u); RC_RETCHK(ebp, 0x48b630u); RC_RETCHK(esi, 0x48b630u); RC_RETCHK(edi, 0x48b630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48b6f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3768);
  /* 48b6f0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 48b6f4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b6f6 je 0x48b6fe */ if (zf) { goto L_48b6fe; }
  /* 48b6f8 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 48b6fb ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b6f0u); RC_RETCHK(edx, 0x48b6f0u); RC_RETCHK(ebx, 0x48b6f0u); RC_RETCHK(ebp, 0x48b6f0u); RC_RETCHK(esi, 0x48b6f0u); RC_RETCHK(edi, 0x48b6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48b6fe:
  /* 48b6fe fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48b700 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b6f0u); RC_RETCHK(edx, 0x48b6f0u); RC_RETCHK(ebx, 0x48b6f0u); RC_RETCHK(ebp, 0x48b6f0u); RC_RETCHK(esi, 0x48b6f0u); RC_RETCHK(edi, 0x48b6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b710(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3769);
  /* 48b710 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 48b714 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b716 je 0x48b71e */ if (zf) { goto L_48b71e; }
  /* 48b718 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 48b71b ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b710u); RC_RETCHK(edx, 0x48b710u); RC_RETCHK(ebx, 0x48b710u); RC_RETCHK(ebp, 0x48b710u); RC_RETCHK(esi, 0x48b710u); RC_RETCHK(edi, 0x48b710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48b71e:
  /* 48b71e fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 48b721 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b710u); RC_RETCHK(edx, 0x48b710u); RC_RETCHK(ebx, 0x48b710u); RC_RETCHK(ebp, 0x48b710u); RC_RETCHK(esi, 0x48b710u); RC_RETCHK(edi, 0x48b710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_48b730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3770);
  /* 48b730 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 48b733 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b735 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b737 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 48b73a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b730u); RC_RETCHK(ebx, 0x48b730u); RC_RETCHK(ebp, 0x48b730u); RC_RETCHK(esi, 0x48b730u); RC_RETCHK(edi, 0x48b730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_48b740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3771);
  /* 48b740 mov eax, dword ptr [ecx + 0x38] */ eax = LD32((uint32_t)(ecx + 0x38u));
  /* 48b743 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b740u); RC_RETCHK(edx, 0x48b740u); RC_RETCHK(ebx, 0x48b740u); RC_RETCHK(ebp, 0x48b740u); RC_RETCHK(esi, 0x48b740u); RC_RETCHK(edi, 0x48b740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3772);
  /* 48b750 mov edx, dword ptr [0x958080] */ edx = LD32((uint32_t)(0x958080u));
  /* 48b756 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b75a mov ecx, eax */ ecx = eax;
  /* 48b75c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48b75e mov edx, dword ptr [0x958084] */ edx = LD32((uint32_t)(0x958084u));
  /* 48b764 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48b767 mov edx, dword ptr [0x958088] */ edx = LD32((uint32_t)(0x958088u));
  /* 48b76d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48b770 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48b750u); RC_RETCHK(ebp, 0x48b750u); RC_RETCHK(esi, 0x48b750u); RC_RETCHK(edi, 0x48b750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48b780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3773);
  /* 48b780 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 48b784 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b786 je 0x48b797 */ if (zf) { goto L_48b797; }
  /* 48b788 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 48b78b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b78f or edx, eax */ { uint32_t a = edx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48b791 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48b794 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x48b780u); RC_RETCHK(ebx, 0x48b780u); RC_RETCHK(ebp, 0x48b780u); RC_RETCHK(esi, 0x48b780u); RC_RETCHK(edi, 0x48b780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_48b797:
  /* 48b797 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48b79b mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48b79e not edx */ { uint32_t a = edx, r; r = ~a & 0xffffffffu; edx = r; }
  /* 48b7a0 and eax, edx */ { uint32_t a = eax, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b7a2 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48b7a5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x48b780u); RC_RETCHK(ebx, 0x48b780u); RC_RETCHK(ebp, 0x48b780u); RC_RETCHK(esi, 0x48b780u); RC_RETCHK(edi, 0x48b780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_48b7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3774);
  /* 48b7b0 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 48b7b4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b7b6 je 0x48b7c7 */ if (zf) { goto L_48b7c7; }
  /* 48b7b8 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48b7bb mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b7bf or edx, eax */ { uint32_t a = edx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48b7c1 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48b7c4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x48b7b0u); RC_RETCHK(ebx, 0x48b7b0u); RC_RETCHK(ebp, 0x48b7b0u); RC_RETCHK(esi, 0x48b7b0u); RC_RETCHK(edi, 0x48b7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_48b7c7:
  /* 48b7c7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48b7cb mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48b7ce not edx */ { uint32_t a = edx, r; r = ~a & 0xffffffffu; edx = r; }
  /* 48b7d0 and eax, edx */ { uint32_t a = eax, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b7d2 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 48b7d5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x48b7b0u); RC_RETCHK(ebx, 0x48b7b0u); RC_RETCHK(ebp, 0x48b7b0u); RC_RETCHK(esi, 0x48b7b0u); RC_RETCHK(edi, 0x48b7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_48b7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3775);
  /* 48b7e0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 48b7e4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b7e6 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48b7e9 je 0x48b7f6 */ if (zf) { goto L_48b7f6; }
  /* 48b7eb or eax, 0x2000 */ { uint32_t a = eax, b = 0x2000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b7f0 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48b7f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b7e0u); RC_RETCHK(edx, 0x48b7e0u); RC_RETCHK(ebx, 0x48b7e0u); RC_RETCHK(ebp, 0x48b7e0u); RC_RETCHK(esi, 0x48b7e0u); RC_RETCHK(edi, 0x48b7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48b7f6:
  /* 48b7f6 and eax, 0xffffdfff */ { uint32_t a = eax, b = 0xffffdfffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b7fb mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48b7fe ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b7e0u); RC_RETCHK(edx, 0x48b7e0u); RC_RETCHK(ebx, 0x48b7e0u); RC_RETCHK(ebp, 0x48b7e0u); RC_RETCHK(esi, 0x48b7e0u); RC_RETCHK(edi, 0x48b7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_48b810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3776);
  /* 48b810 mov edx, dword ptr [ecx + 0x58] */ edx = LD32((uint32_t)(ecx + 0x58u));
  /* 48b813 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b815 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b817 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 48b81a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b810u); RC_RETCHK(ebx, 0x48b810u); RC_RETCHK(ebp, 0x48b810u); RC_RETCHK(esi, 0x48b810u); RC_RETCHK(edi, 0x48b810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_48b820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3777);
  /* 48b820 mov eax, dword ptr [ecx + 0x58] */ eax = LD32((uint32_t)(ecx + 0x58u));
  /* 48b823 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b820u); RC_RETCHK(edx, 0x48b820u); RC_RETCHK(ebx, 0x48b820u); RC_RETCHK(ebp, 0x48b820u); RC_RETCHK(esi, 0x48b820u); RC_RETCHK(edi, 0x48b820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3778);
  /* 48b830 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b834 mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 48b837 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b830u); RC_RETCHK(edx, 0x48b830u); RC_RETCHK(ebx, 0x48b830u); RC_RETCHK(ebp, 0x48b830u); RC_RETCHK(esi, 0x48b830u); RC_RETCHK(edi, 0x48b830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3779);
  /* 48b840 or dword ptr [ecx + 4], 0x10000000 */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = 0x10000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 48b847 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x48b840u); RC_RETCHK(ecx, 0x48b840u); RC_RETCHK(edx, 0x48b840u); RC_RETCHK(ebx, 0x48b840u); RC_RETCHK(ebp, 0x48b840u); RC_RETCHK(esi, 0x48b840u); RC_RETCHK(edi, 0x48b840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3780);
  /* 48b850 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48b853 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48b856 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48b858 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b850u); RC_RETCHK(edx, 0x48b850u); RC_RETCHK(ebx, 0x48b850u); RC_RETCHK(ebp, 0x48b850u); RC_RETCHK(esi, 0x48b850u); RC_RETCHK(edi, 0x48b850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_48b860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3781);
  /* 48b860 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b864 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 48b869 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48b86b mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 48b86e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 48b871 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48b860u); RC_RETCHK(ebx, 0x48b860u); RC_RETCHK(ebp, 0x48b860u); RC_RETCHK(esi, 0x48b860u); RC_RETCHK(edi, 0x48b860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48b880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3782);
  /* 48b880 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 48b884 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b886 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48b889 je 0x48b894 */ if (zf) { goto L_48b894; }
  /* 48b88b or eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b88e mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48b891 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b880u); RC_RETCHK(edx, 0x48b880u); RC_RETCHK(ebx, 0x48b880u); RC_RETCHK(ebp, 0x48b880u); RC_RETCHK(esi, 0x48b880u); RC_RETCHK(edi, 0x48b880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48b894:
  /* 48b894 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b897 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48b89a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b880u); RC_RETCHK(edx, 0x48b880u); RC_RETCHK(ebx, 0x48b880u); RC_RETCHK(ebp, 0x48b880u); RC_RETCHK(esi, 0x48b880u); RC_RETCHK(edi, 0x48b880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3783);
  /* 48b8a0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 48b8a4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48b8a6 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48b8a9 je 0x48b8b4 */ if (zf) { goto L_48b8b4; }
  /* 48b8ab or eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b8ae mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48b8b1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b8a0u); RC_RETCHK(edx, 0x48b8a0u); RC_RETCHK(ebx, 0x48b8a0u); RC_RETCHK(ebp, 0x48b8a0u); RC_RETCHK(esi, 0x48b8a0u); RC_RETCHK(edi, 0x48b8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48b8b4:
  /* 48b8b4 and eax, 0xffffffdf */ { uint32_t a = eax, b = 0xffffffdfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b8b7 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48b8ba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b8a0u); RC_RETCHK(edx, 0x48b8a0u); RC_RETCHK(ebx, 0x48b8a0u); RC_RETCHK(ebp, 0x48b8a0u); RC_RETCHK(esi, 0x48b8a0u); RC_RETCHK(edi, 0x48b8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3784);
  /* 48b8c0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48b8c2 jmp dword ptr [eax + 0x204] */ { uint32_t t = LD32((uint32_t)(eax + 0x204u)); SYNC_OUT; rc_jmp(c, t, 0x48b8c2u); return; }
}

void f_48b8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3785);
  /* 48b8d0 mov eax, 0x11 */ eax = 0x11u;
  /* 48b8d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b8d0u); RC_RETCHK(edx, 0x48b8d0u); RC_RETCHK(ebx, 0x48b8d0u); RC_RETCHK(ebp, 0x48b8d0u); RC_RETCHK(esi, 0x48b8d0u); RC_RETCHK(edi, 0x48b8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3786);
  /* 48b8e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b8e4 mov dword ptr [ecx + 0x128], eax */ ST32((uint32_t)(ecx + 0x128u), eax);
  /* 48b8ea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b8e0u); RC_RETCHK(edx, 0x48b8e0u); RC_RETCHK(ebx, 0x48b8e0u); RC_RETCHK(ebp, 0x48b8e0u); RC_RETCHK(esi, 0x48b8e0u); RC_RETCHK(edi, 0x48b8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3787);
  /* 48b8f0 mov ecx, dword ptr [ecx + 0x128] */ ecx = LD32((uint32_t)(ecx + 0x128u));
  /* 48b8f6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b8fa mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48b8fc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48b8f0u); RC_RETCHK(ebx, 0x48b8f0u); RC_RETCHK(ebp, 0x48b8f0u); RC_RETCHK(esi, 0x48b8f0u); RC_RETCHK(edi, 0x48b8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48b900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3788);
  /* 48b900 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b904 mov dword ptr [ecx + 0x134], eax */ ST32((uint32_t)(ecx + 0x134u), eax);
  /* 48b90a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b900u); RC_RETCHK(edx, 0x48b900u); RC_RETCHK(ebx, 0x48b900u); RC_RETCHK(ebp, 0x48b900u); RC_RETCHK(esi, 0x48b900u); RC_RETCHK(edi, 0x48b900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b910(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3789);
  /* 48b910 fld dword ptr [ecx + 0x134] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x134u)));
  /* 48b916 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x48b910u); RC_RETCHK(ecx, 0x48b910u); RC_RETCHK(edx, 0x48b910u); RC_RETCHK(ebx, 0x48b910u); RC_RETCHK(ebp, 0x48b910u); RC_RETCHK(esi, 0x48b910u); RC_RETCHK(edi, 0x48b910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3790);
  /* 48b920 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b924 mov dword ptr [ecx + 0x138], eax */ ST32((uint32_t)(ecx + 0x138u), eax);
  /* 48b92a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b920u); RC_RETCHK(edx, 0x48b920u); RC_RETCHK(ebx, 0x48b920u); RC_RETCHK(ebp, 0x48b920u); RC_RETCHK(esi, 0x48b920u); RC_RETCHK(edi, 0x48b920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_48b930(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3791);
  /* 48b930 fld dword ptr [ecx + 0x138] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x138u)));
  /* 48b936 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x48b930u); RC_RETCHK(ecx, 0x48b930u); RC_RETCHK(edx, 0x48b930u); RC_RETCHK(ebx, 0x48b930u); RC_RETCHK(ebp, 0x48b930u); RC_RETCHK(esi, 0x48b930u); RC_RETCHK(edi, 0x48b930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3792);
  /* 48b940 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b944 mov dword ptr [ecx + 0x13c], eax */ ST32((uint32_t)(ecx + 0x13cu), eax);
  /* 48b94a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b940u); RC_RETCHK(edx, 0x48b940u); RC_RETCHK(ebx, 0x48b940u); RC_RETCHK(ebp, 0x48b940u); RC_RETCHK(esi, 0x48b940u); RC_RETCHK(edi, 0x48b940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b950(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3793);
  /* 48b950 fld dword ptr [ecx + 0x13c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x13cu)));
  /* 48b956 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x48b950u); RC_RETCHK(ecx, 0x48b950u); RC_RETCHK(edx, 0x48b950u); RC_RETCHK(ebx, 0x48b950u); RC_RETCHK(ebp, 0x48b950u); RC_RETCHK(esi, 0x48b950u); RC_RETCHK(edi, 0x48b950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3794);
  /* 48b960 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48b964 mov dword ptr [ecx + 0x12c], eax */ ST32((uint32_t)(ecx + 0x12cu), eax);
  /* 48b96a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48b960u); RC_RETCHK(edx, 0x48b960u); RC_RETCHK(ebx, 0x48b960u); RC_RETCHK(ebp, 0x48b960u); RC_RETCHK(esi, 0x48b960u); RC_RETCHK(edi, 0x48b960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b970(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3795);
  /* 48b970 fld dword ptr [ecx + 0x12c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x12cu)));
  /* 48b976 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x48b970u); RC_RETCHK(ecx, 0x48b970u); RC_RETCHK(edx, 0x48b970u); RC_RETCHK(ebx, 0x48b970u); RC_RETCHK(ebp, 0x48b970u); RC_RETCHK(esi, 0x48b970u); RC_RETCHK(edi, 0x48b970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3796);
  /* 48b980 mov ax, word ptr [ecx + 0x140] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x140u))) & 0xffffu) << 0);
  /* 48b987 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b980u); RC_RETCHK(edx, 0x48b980u); RC_RETCHK(ebx, 0x48b980u); RC_RETCHK(ebp, 0x48b980u); RC_RETCHK(esi, 0x48b980u); RC_RETCHK(edi, 0x48b980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3797);
  /* 48b990 mov eax, 0x178 */ eax = 0x178u;
  /* 48b995 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b990u); RC_RETCHK(edx, 0x48b990u); RC_RETCHK(ebx, 0x48b990u); RC_RETCHK(ebp, 0x48b990u); RC_RETCHK(esi, 0x48b990u); RC_RETCHK(edi, 0x48b990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3798);
  /* 48b9a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48b9a1 mov esi, ecx */ esi = ecx;
  /* 48b9a3 call 0x527010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8583)) { c->esp -= 4; ST32(c->esp, 0x48b9a8u); f_527010(c); RC_CHECKRET(0x48b9a8u, 0x527010u, 0x48b9a8u); } else rc_native(c, 0x527010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48b9a8 lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 48b9ae call 0x527010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8583)) { c->esp -= 4; ST32(c->esp, 0x48b9b3u); f_527010(c); RC_CHECKRET(0x48b9b3u, 0x527010u, 0x48b9b3u); } else rc_native(c, 0x527010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48b9b3 lea ecx, [esi + 0x208] */ ecx = (uint32_t)(esi + 0x208u);
  /* 48b9b9 call 0x527010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8583)) { c->esp -= 4; ST32(c->esp, 0x48b9beu); f_527010(c); RC_CHECKRET(0x48b9beu, 0x527010u, 0x48b9beu); } else rc_native(c, 0x527010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48b9be mov eax, esi */ eax = esi;
  /* 48b9c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48b9c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48b9a0u); RC_RETCHK(ebp, 0x48b9a0u); RC_RETCHK(esi, 0x48b9a0u); RC_RETCHK(edi, 0x48b9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_48b9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3799);
  /* 48b9d0 mov eax, dword ptr [ecx + 0x15c] */ eax = LD32((uint32_t)(ecx + 0x15cu));
  /* 48b9d6 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b9d9 je 0x48b9e3 */ if (zf) { goto L_48b9e3; }
  /* 48b9db cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b9de je 0x48b9e3 */ if (zf) { goto L_48b9e3; }
  /* 48b9e0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48b9e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b9d0u); RC_RETCHK(edx, 0x48b9d0u); RC_RETCHK(ebx, 0x48b9d0u); RC_RETCHK(ebp, 0x48b9d0u); RC_RETCHK(esi, 0x48b9d0u); RC_RETCHK(edi, 0x48b9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48b9e3:
  /* 48b9e3 mov eax, 1 */ eax = 0x1u;
  /* 48b9e8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b9d0u); RC_RETCHK(edx, 0x48b9d0u); RC_RETCHK(ebx, 0x48b9d0u); RC_RETCHK(ebp, 0x48b9d0u); RC_RETCHK(esi, 0x48b9d0u); RC_RETCHK(edi, 0x48b9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48b9f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3800);
  /* 48b9f0 mov eax, dword ptr [ecx + 0x15c] */ eax = LD32((uint32_t)(ecx + 0x15cu));
  /* 48b9f6 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b9f9 je 0x48ba00 */ if (zf) { goto L_48ba00; }
  /* 48b9fb cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48b9fe jne 0x48ba19 */ if (!zf) { goto L_48ba19; }
L_48ba00:
  /* 48ba00 fld dword ptr [ecx + 0xd4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xd4u)));
  /* 48ba06 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 48ba0c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ba0e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ba11 jp 0x48ba19 */ if (pf) { goto L_48ba19; }
  /* 48ba13 mov eax, 1 */ eax = 0x1u;
  /* 48ba18 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b9f0u); RC_RETCHK(edx, 0x48b9f0u); RC_RETCHK(ebx, 0x48b9f0u); RC_RETCHK(ebp, 0x48b9f0u); RC_RETCHK(esi, 0x48b9f0u); RC_RETCHK(edi, 0x48b9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48ba19:
  /* 48ba19 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ba1b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48b9f0u); RC_RETCHK(edx, 0x48b9f0u); RC_RETCHK(ebx, 0x48b9f0u); RC_RETCHK(ebp, 0x48b9f0u); RC_RETCHK(esi, 0x48b9f0u); RC_RETCHK(edi, 0x48b9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48ba20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3801);
  /* 48ba20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ba21 mov esi, ecx */ esi = ecx;
  /* 48ba23 mov eax, dword ptr [esi + 0x15c] */ eax = LD32((uint32_t)(esi + 0x15cu));
  /* 48ba29 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ba2c je 0x48ba33 */ if (zf) { goto L_48ba33; }
  /* 48ba2e cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ba31 jne 0x48ba65 */ if (!zf) { goto L_48ba65; }
L_48ba33:
  /* 48ba33 fld dword ptr [esi + 0xd4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xd4u)));
  /* 48ba39 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 48ba3f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ba41 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ba44 jp 0x48ba65 */ if (pf) { goto L_48ba65; }
  /* 48ba46 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ba47 mov ecx, esi */ ecx = esi;
  /* 48ba49 call 0x6c3f50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18611)) { c->esp -= 4; ST32(c->esp, 0x48ba4eu); f_6c3f50(c); RC_CHECKRET(0x48ba4eu, 0x6c3f50u, 0x48ba4eu); } else rc_native(c, 0x6c3f50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x48ba49u); }
  /* 48ba4e mov ecx, esi */ ecx = esi;
  /* 48ba50 mov edi, eax */ edi = eax;
  /* 48ba52 call 0x6c3e60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18609)) { c->esp -= 4; ST32(c->esp, 0x48ba57u); f_6c3e60(c); RC_CHECKRET(0x48ba57u, 0x6c3e60u, 0x48ba57u); } else rc_native(c, 0x6c3e60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x48ba52u); }
  /* 48ba57 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ba59 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ba5b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48ba5c jg 0x48ba65 */ if (!(zf|(sf!=of))) { goto L_48ba65; }
  /* 48ba5e mov eax, 1 */ eax = 0x1u;
  /* 48ba63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ba64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48ba20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48ba65:
  /* 48ba65 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ba67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ba68 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48ba20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48ba70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3802);
  /* 48ba70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48ba72 push 0x82ca88 */ { uint32_t v = 0x82ca88u; esp -= 4; ST32(esp, v); }
  /* 48ba77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48ba7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ba7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48ba85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48ba86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ba87 mov esi, ecx */ esi = ecx;
  /* 48ba89 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 48ba8d mov dword ptr [esi], 0x87e688 */ ST32((uint32_t)(esi), 0x87e688u);
  /* 48ba93 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 48ba96 fst dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0);
  /* 48ba99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ba9a fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 48baa0 mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 48baa4 fld st(1) */ s2 = (s0);
  /* 48baa6 fucompp  */ FCMP(s2, s1); ; ;
  /* 48baa8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 48baaa test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48baad jnp 0x48bab7 */ if (!pf) { goto L_48bab7; }
  /* 48baaf fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 48bab5 jmp 0x48babf */ goto L_48babf;
L_48bab7:
  /* 48bab7 fstp st(0) */ s0 = s0; ;
  /* 48bab9 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_48babf:
  /* 48babf mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 48bac3 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 48bac6 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bac8 cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48baca mov eax, edi */ eax = edi;
  /* 48bacc jne 0x48bad1 */ if (!zf) { goto L_48bad1; }
  /* 48bace mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
L_48bad1:
  /* 48bad1 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 48bad4 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 48bad7 inc dword ptr [ecx + 0x3c] */ { uint32_t A = (uint32_t)(ecx + 0x3cu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 48bada mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 48bade mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 48bae2 mov dword ptr [esi], 0x87e99c */ ST32((uint32_t)(esi), 0x87e99cu);
  /* 48bae8 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 48baeb mov dword ptr [esi + 0x20], edx */ ST32((uint32_t)(esi + 0x20u), edx);
  /* 48baee mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48baf0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48baf1 call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48baf4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x48baf1u); }
  /* 48baf4 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 48baf8 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 48bafb mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48bafd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48bafe call dword ptr [eax + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48bb01u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x48bafeu); }
  /* 48bb01 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48bb05 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 48bb08 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48bb09 mov eax, esi */ eax = esi;
  /* 48bb0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bb0c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48bb13 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48bb16 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x48ba70u); RC_RETCHK(ebp, 0x48ba70u); RC_RETCHK(esi, 0x48ba70u); RC_RETCHK(edi, 0x48ba70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48bb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3803);
  /* 48bb20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48bb21 mov esi, ecx */ esi = ecx;
  /* 48bb23 call 0x48bb40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3804)) { c->esp -= 4; ST32(c->esp, 0x48bb28u); f_48bb40(c); RC_CHECKRET(0x48bb28u, 0x48bb40u, 0x48bb28u); } else rc_native(c, 0x48bb40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48bb28 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48bb2d je 0x48bb38 */ if (zf) { goto L_48bb38; }
  /* 48bb2f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48bb30 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x48bb35u); f_74a600(c); RC_CHECKRET(0x48bb35u, 0x74a600u, 0x48bb35u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48bb35 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48bb38:
  /* 48bb38 mov eax, esi */ eax = esi;
  /* 48bb3a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bb3b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48bb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48bb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3804);
  /* 48bb40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48bb42 push 0x82ca88 */ { uint32_t v = 0x82ca88u; esp -= 4; ST32(esp, v); }
  /* 48bb47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48bb4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48bb4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48bb55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48bb56 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48bb57 mov esi, ecx */ esi = ecx;
  /* 48bb59 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 48bb5d mov dword ptr [esi], 0x87e99c */ ST32((uint32_t)(esi), 0x87e99cu);
  /* 48bb63 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 48bb66 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48bb68 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 48bb70 je 0x48bb78 */ if (zf) { goto L_48bb78; }
  /* 48bb72 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48bb74 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48bb76 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48bb78u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_48bb78:
  /* 48bb78 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 48bb7b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48bb7d je 0x48bb85 */ if (zf) { goto L_48bb85; }
  /* 48bb7f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48bb81 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48bb83 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48bb85u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_48bb85:
  /* 48bb85 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48bb89 mov dword ptr [esi], 0x87e688 */ ST32((uint32_t)(esi), 0x87e688u);
  /* 48bb8f mov esi, dword ptr [esi + 0x10] */ esi = LD32((uint32_t)(esi + 0x10u));
  /* 48bb92 dec dword ptr [esi + 0x3c] */ { uint32_t A = (uint32_t)(esi + 0x3cu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 48bb95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bb96 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48bb9d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48bba0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48bb40u); RC_RETCHK(ebp, 0x48bb40u); RC_RETCHK(esi, 0x48bb40u); RC_RETCHK(edi, 0x48bb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_48bbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3805);
  /* 48bbb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48bbb1 mov eax, ecx */ eax = ecx;
  /* 48bbb3 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48bbb5 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 48bbb8 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 48bbbb mov esi, dword ptr [0x958080] */ esi = LD32((uint32_t)(0x958080u));
  /* 48bbc1 mov edx, eax */ edx = eax;
  /* 48bbc3 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48bbc5 mov esi, dword ptr [0x958084] */ esi = LD32((uint32_t)(0x958084u));
  /* 48bbcb mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48bbce mov esi, dword ptr [0x958088] */ esi = LD32((uint32_t)(0x958088u));
  /* 48bbd4 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48bbd7 mov esi, dword ptr [0x958080] */ esi = LD32((uint32_t)(0x958080u));
  /* 48bbdd lea edx, [eax + 0xc] */ edx = (uint32_t)(eax + 0xcu);
  /* 48bbe0 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48bbe2 mov esi, dword ptr [0x958084] */ esi = LD32((uint32_t)(0x958084u));
  /* 48bbe8 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48bbeb mov esi, dword ptr [0x958088] */ esi = LD32((uint32_t)(0x958088u));
  /* 48bbf1 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48bbf4 mov esi, dword ptr [0x958080] */ esi = LD32((uint32_t)(0x958080u));
  /* 48bbfa lea edx, [eax + 0x18] */ edx = (uint32_t)(eax + 0x18u);
  /* 48bbfd mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48bbff mov esi, dword ptr [0x958084] */ esi = LD32((uint32_t)(0x958084u));
  /* 48bc05 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48bc08 mov esi, dword ptr [0x958088] */ esi = LD32((uint32_t)(0x958088u));
  /* 48bc0e mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48bc11 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 48bc14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bc15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48bbb0u); RC_RETCHK(ebp, 0x48bbb0u); RC_RETCHK(esi, 0x48bbb0u); RC_RETCHK(edi, 0x48bbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_48bc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3806);
  /* 48bc20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48bc21 mov esi, ecx */ esi = ecx;
  /* 48bc23 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 48bc26 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48bc28 je 0x48bc3b */ if (zf) { goto L_48bc3b; }
  /* 48bc2a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48bc2c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48bc2e call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48bc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48bc30 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48bc34 mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
  /* 48bc37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bc38 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48bc20u); RC_RETCHK(ebp, 0x48bc20u); RC_RETCHK(esi, 0x48bc20u); RC_RETCHK(edi, 0x48bc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_48bc3b:
  /* 48bc3b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48bc3f mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
  /* 48bc42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bc43 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48bc20u); RC_RETCHK(ebp, 0x48bc20u); RC_RETCHK(esi, 0x48bc20u); RC_RETCHK(edi, 0x48bc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_48bc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3807);
  /* 48bc50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48bc51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48bc52 mov eax, ecx */ eax = ecx;
  /* 48bc54 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48bc55 lea edx, [eax + 0x28] */ edx = (uint32_t)(eax + 0x28u);
  /* 48bc58 mov esi, 0x64 */ esi = 0x64u;
  /* 48bc5d xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48bc5f nop  */ 
L_48bc60:
  /* 48bc60 mov dword ptr [edx - 4], edi */ ST32((uint32_t)(edx + 0xfffffffcu), edi);
  /* 48bc63 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 48bc65 mov ebx, dword ptr [0x958080] */ ebx = LD32((uint32_t)(0x958080u));
  /* 48bc6b lea ecx, [edx - 0x28] */ ecx = (uint32_t)(edx + 0xffffffd8u);
  /* 48bc6e mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 48bc70 mov ebx, dword ptr [0x958084] */ ebx = LD32((uint32_t)(0x958084u));
  /* 48bc76 mov dword ptr [ecx + 4], ebx */ ST32((uint32_t)(ecx + 0x4u), ebx);
  /* 48bc79 mov ebx, dword ptr [0x958088] */ ebx = LD32((uint32_t)(0x958088u));
  /* 48bc7f mov dword ptr [ecx + 8], ebx */ ST32((uint32_t)(ecx + 0x8u), ebx);
  /* 48bc82 mov ebx, dword ptr [0x958080] */ ebx = LD32((uint32_t)(0x958080u));
  /* 48bc88 lea ecx, [edx - 0x1c] */ ecx = (uint32_t)(edx + 0xffffffe4u);
  /* 48bc8b mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 48bc8d mov ebx, dword ptr [0x958084] */ ebx = LD32((uint32_t)(0x958084u));
  /* 48bc93 mov dword ptr [ecx + 4], ebx */ ST32((uint32_t)(ecx + 0x4u), ebx);
  /* 48bc96 mov ebx, dword ptr [0x958088] */ ebx = LD32((uint32_t)(0x958088u));
  /* 48bc9c mov dword ptr [ecx + 8], ebx */ ST32((uint32_t)(ecx + 0x8u), ebx);
  /* 48bc9f mov ebx, dword ptr [0x958080] */ ebx = LD32((uint32_t)(0x958080u));
  /* 48bca5 lea ecx, [edx - 0x10] */ ecx = (uint32_t)(edx + 0xfffffff0u);
  /* 48bca8 mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 48bcaa mov ebx, dword ptr [0x958084] */ ebx = LD32((uint32_t)(0x958084u));
  /* 48bcb0 mov dword ptr [ecx + 4], ebx */ ST32((uint32_t)(ecx + 0x4u), ebx);
  /* 48bcb3 mov ebx, dword ptr [0x958088] */ ebx = LD32((uint32_t)(0x958088u));
  /* 48bcb9 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 48bcbc add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bcbf dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48bcc0 mov dword ptr [ecx + 8], ebx */ ST32((uint32_t)(ecx + 0x8u), ebx);
  /* 48bcc3 jne 0x48bc60 */ if (!zf) { BARRIER; goto L_48bc60; }
  /* 48bcc5 mov dword ptr [eax + 0x12c0], edi */ ST32((uint32_t)(eax + 0x12c0u), edi);
  /* 48bccb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48bccc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bccd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48bcce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48bc50u); RC_RETCHK(ebp, 0x48bc50u); RC_RETCHK(esi, 0x48bc50u); RC_RETCHK(edi, 0x48bc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_48bcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3808);
  /* 48bcd0 mov eax, ecx */ eax = ecx;
  /* 48bcd2 mov edx, dword ptr [eax + 0x12c0] */ edx = LD32((uint32_t)(eax + 0x12c0u));
  /* 48bcd8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48bcdc cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48bcde jb 0x48bce9 */ if (cf) { goto L_48bce9; }
  /* 48bce0 mov dword ptr [eax + 0x12c0], ecx */ ST32((uint32_t)(eax + 0x12c0u), ecx);
  /* 48bce6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x48bcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_48bce9:
  /* 48bce9 jge 0x48bd2a */ if ((sf==of)) { goto L_48bd2a; }
  /* 48bceb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48bcec mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 48bcf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48bcf1 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48bcf3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48bcf4 mov edx, ecx */ edx = ecx;
  /* 48bcf6 jmp 0x48bd00 */ goto L_48bd00;
L_48bd00:
  /* 48bd00 mov ecx, dword ptr [eax + 0x12c0] */ ecx = LD32((uint32_t)(eax + 0x12c0u));
  /* 48bd06 lea edi, [ecx + ecx*2] */ edi = (uint32_t)(ecx + ecx*2);
  /* 48bd09 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48bd0c add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48bd0e mov ecx, 0xc */ ecx = 0xcu;
  /* 48bd13 mov esi, ebx */ esi = ebx;
  /* 48bd15 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48bd17 mov esi, dword ptr [eax + 0x12c0] */ esi = LD32((uint32_t)(eax + 0x12c0u));
  /* 48bd1d inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48bd1e dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd1f mov dword ptr [eax + 0x12c0], esi */ ST32((uint32_t)(eax + 0x12c0u), esi);
  /* 48bd25 jne 0x48bd00 */ if (!zf) { BARRIER; goto L_48bd00; }
  /* 48bd27 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48bd28 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bd29 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48bd2a:
  /* 48bd2a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x48bcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_48bd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3809);
  /* 48bd30 mov eax, ecx */ eax = ecx;
  /* 48bd32 lea edx, [eax + 0x14] */ edx = (uint32_t)(eax + 0x14u);
  /* 48bd35 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd38 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48bd39 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48bd3b mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 48bd3d mov dword ptr [edx - 0x14], ebx */ ST32((uint32_t)(edx + 0xffffffecu), ebx);
  /* 48bd40 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 48bd43 mov dword ptr [edx - 0x10], ebx */ ST32((uint32_t)(edx + 0xfffffff0u), ebx);
  /* 48bd46 mov byte ptr [eax + 0xc], bl */ ST8((uint32_t)(eax + 0xcu), (ebx & 0xffu));
  /* 48bd49 mov byte ptr [edx - 8], bl */ ST8((uint32_t)(edx + 0xfffffff8u), (ebx & 0xffu));
  /* 48bd4c mov dword ptr [eax + 0x10], ebx */ ST32((uint32_t)(eax + 0x10u), ebx);
  /* 48bd4f mov dword ptr [edx - 4], ebx */ ST32((uint32_t)(edx + 0xfffffffcu), ebx);
  /* 48bd52 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 48bd55 mov dword ptr [edx - 0xc], ebx */ ST32((uint32_t)(edx + 0xfffffff4u), ebx);
  /* 48bd58 mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd5a mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bd5d mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bd60 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bd63 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bd66 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd69 mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd6b mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bd6e mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bd71 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bd74 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bd77 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd7a mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd7c mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bd7f mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bd82 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bd85 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bd88 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd8b mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd8d mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bd90 mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bd93 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bd96 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bd99 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd9c mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd9e mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bda1 mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bda4 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bda7 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bdaa mov dword ptr [eax + 0x8c], ebx */ ST32((uint32_t)(eax + 0x8cu), ebx);
  /* 48bdb0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48bdb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48bd30u); RC_RETCHK(ebx, 0x48bd30u); RC_RETCHK(ebp, 0x48bd30u); RC_RETCHK(esi, 0x48bd30u); RC_RETCHK(edi, 0x48bd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx); return;
}

void f_48bdc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3810);
  /* 48bdc0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48bdc3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48bdc5 jne 0x48bdc8 */ if (!zf) { goto L_48bdc8; }
  /* 48bdc7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48bdc0u); RC_RETCHK(ebp, 0x48bdc0u); RC_RETCHK(esi, 0x48bdc0u); RC_RETCHK(edi, 0x48bdc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_48bdc8:
  /* 48bdc8 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 48bdcb sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48bdcd mov eax, 0x88888889 */ eax = 0x88888889u;
  /* 48bdd2 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48bdd4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bdd6 sar edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48bdd9 mov eax, edx */ eax = edx;
  /* 48bddb shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48bdde add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48bde0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48bdc0u); RC_RETCHK(ebp, 0x48bdc0u); RC_RETCHK(esi, 0x48bdc0u); RC_RETCHK(edi, 0x48bdc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48bdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3811);
  /* 48bdf0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48bdf2 push 0x82cb32 */ { uint32_t v = 0x82cb32u; esp -= 4; ST32(esp, v); }
  /* 48bdf7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48bdfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48bdfe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48be05 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48be08 push 0x87ea08 */ { uint32_t v = 0x87ea08u; esp -= 4; ST32(esp, v); }
  /* 48be0d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 48be11 call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x48be17u); SYNC_IN; }
  /* 48be17 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 48be1b mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 48be23 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x48be29u); SYNC_IN; }
  /* 48be29 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 48be2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48be2d lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 48be31 mov byte ptr [esp + 0x50], 1 */ ST8((uint32_t)(esp + 0x50u), 0x1u);
  /* 48be36 mov dword ptr [esp + 0x20], 0x86f844 */ ST32((uint32_t)(esp + 0x20u), 0x86f844u);
  /* 48be3e call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x48be44u); SYNC_IN; }
  /* 48be44 push 0x8f3f40 */ { uint32_t v = 0x8f3f40u; esp -= 4; ST32(esp, v); }
  /* 48be49 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 48be4d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48be4e mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 48be53 mov dword ptr [esp + 0x24], 0x87e680 */ ST32((uint32_t)(esp + 0x24u), 0x87e680u);
  /* 48be5b call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x48be60u); f_8221d6(c); RC_CHECKRET(0x48be60u, 0x8221d6u, 0x48be60u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48be60;
L_48be60:
  /* 48be60 int3  */ SYNC_OUT; rc_trap(c, 0x48be60u, "int3"); return;
}

void f_48be70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3812);
  /* 48be70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48be74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48be75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48be76 mov esi, ecx */ esi = ecx;
  /* 48be78 call 0x413e10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(436)) { c->esp -= 4; ST32(c->esp, 0x48be7du); f_413e10(c); RC_CHECKRET(0x48be7du, 0x413e10u, 0x48be7du); } else rc_native(c, 0x413e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48be7d mov dword ptr [esi], 0x87e680 */ ST32((uint32_t)(esi), 0x87e680u);
  /* 48be83 mov eax, esi */ eax = esi;
  /* 48be85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48be86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48be70u); RC_RETCHK(edi, 0x48be70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48be90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3813);
  /* 48be90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48be92 push 0x82cb32 */ { uint32_t v = 0x82cb32u; esp -= 4; ST32(esp, v); }
  /* 48be97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48be9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48be9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48bea5 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48bea8 push 0x879434 */ { uint32_t v = 0x879434u; esp -= 4; ST32(esp, v); }
  /* 48bead lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 48beb1 call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x48beb7u); SYNC_IN; }
  /* 48beb7 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 48bebb mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 48bec3 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x48bec9u); SYNC_IN; }
  /* 48bec9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 48becc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48becd lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 48bed1 mov byte ptr [esp + 0x50], 1 */ ST8((uint32_t)(esp + 0x50u), 0x1u);
  /* 48bed6 mov dword ptr [esp + 0x20], 0x86f844 */ ST32((uint32_t)(esp + 0x20u), 0x86f844u);
  /* 48bede call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x48bee4u); SYNC_IN; }
  /* 48bee4 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 48bee9 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 48beed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48beee mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 48bef3 mov dword ptr [esp + 0x24], 0x86f84c */ ST32((uint32_t)(esp + 0x24u), 0x86f84cu);
  /* 48befb call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x48bf00u); f_8221d6(c); RC_CHECKRET(0x48bf00u, 0x8221d6u, 0x48bf00u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48bf00;
L_48bf00:
  /* 48bf00 int3  */ SYNC_OUT; rc_trap(c, 0x48bf00u, "int3"); return;
}

void __attribute__((hot)) f_48bf10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3814);
  /* 48bf10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48bf14 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48bf16 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 48bf1a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48bf1c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48bf1f jp 0x48bf27 */ if (pf) { goto L_48bf27; }
  /* 48bf21 mov eax, 1 */ eax = 0x1u;
  /* 48bf26 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48bf10u); RC_RETCHK(edx, 0x48bf10u); RC_RETCHK(ebx, 0x48bf10u); RC_RETCHK(ebp, 0x48bf10u); RC_RETCHK(esi, 0x48bf10u); RC_RETCHK(edi, 0x48bf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48bf27:
  /* 48bf27 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48bf29 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48bf10u); RC_RETCHK(edx, 0x48bf10u); RC_RETCHK(ebx, 0x48bf10u); RC_RETCHK(ebp, 0x48bf10u); RC_RETCHK(esi, 0x48bf10u); RC_RETCHK(edi, 0x48bf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48bf30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3815);
  /* 48bf30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48bf31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48bf32 mov esi, ecx */ esi = ecx;
  /* 48bf34 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x48bf3au); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x48bf34u); }
  /* 48bf3a mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 48bf3e fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 48bf42 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 48bf48 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 48bf4a fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 48bf50 fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 48bf53 fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 48bf55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48bf56 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48bf57 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48bf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48bf60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3816);
  /* 48bf60 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48bf63 mov eax, ecx */ eax = ecx;
  /* 48bf65 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 48bf69 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48bf6b fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 48bf6d fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 48bf70 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 48bf73 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 48bf76 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 48bf79 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 48bf7d fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 48bf80 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 48bf83 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48bf87 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 48bf8a mov ecx, eax */ ecx = eax;
  /* 48bf8c fmul dword ptr [eax + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 48bf8f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48bf91 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48bf95 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48bf98 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48bf9c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 48bfa0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48bfa3 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48bfa7 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 48bfaa add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48bfad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48bf60u); RC_RETCHK(ebp, 0x48bf60u); RC_RETCHK(esi, 0x48bf60u); RC_RETCHK(edi, 0x48bf60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48bfb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3817);
  /* 48bfb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48bfb4 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48bfb6 fst dword ptr [ecx] */ STF32((uint32_t)(ecx), s0);
  /* 48bfb8 fcomp dword ptr [ecx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x8u))); ;
  /* 48bfbb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48bfbd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48bfc0 jne 0x48bfc7 */ if (!zf) { goto L_48bfc7; }
  /* 48bfc2 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48bfc5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_48bfc7:
  /* 48bfc7 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48bfc9 fcomp dword ptr [ecx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x4u))); ;
  /* 48bfcc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48bfce test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48bfd1 jp 0x48bfd8 */ if (pf) { goto L_48bfd8; }
  /* 48bfd3 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48bfd6 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_48bfd8:
  /* 48bfd8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48bfb0u); RC_RETCHK(ebx, 0x48bfb0u); RC_RETCHK(ebp, 0x48bfb0u); RC_RETCHK(esi, 0x48bfb0u); RC_RETCHK(edi, 0x48bfb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_48bfe0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3818);
  /* 48bfe0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48bfe4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48bfe8 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48bfea fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 48bfec fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48bfee test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48bff1 mov eax, edx */ eax = edx;
  /* 48bff3 jnp 0x48bff7 */ if (!pf) { goto L_48bff7; }
  /* 48bff5 mov eax, ecx */ eax = ecx;
L_48bff7:
  /* 48bff7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48bfe0u); RC_RETCHK(ebp, 0x48bfe0u); RC_RETCHK(esi, 0x48bfe0u); RC_RETCHK(edi, 0x48bfe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_48c000(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3819);
  /* 48c000 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c003 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 48c007 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 48c00b fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 48c00f fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 48c013 fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 48c017 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 48c01b fsub dword ptr [esp + 0x1c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 48c01f fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 48c023 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 48c025 fmul dword ptr [esp + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 48c029 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 48c02c fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 48c030 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 48c034 fmul dword ptr [esp + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 48c038 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 48c03b fadd dword ptr [esp + 0x14] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 48c03f fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 48c041 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 48c043 fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 48c047 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 48c04a fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 48c04e fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 48c051 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c054 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c000u); RC_RETCHK(edx, 0x48c000u); RC_RETCHK(ebx, 0x48c000u); RC_RETCHK(ebp, 0x48c000u); RC_RETCHK(esi, 0x48c000u); RC_RETCHK(edi, 0x48c000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48c060(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3820);
  /* 48c060 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48c064 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48c066 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48c06a fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 48c06c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c06e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c071 mov eax, ecx */ eax = ecx;
  /* 48c073 jnp 0x48c077 */ if (!pf) { goto L_48c077; }
  /* 48c075 mov eax, edx */ eax = edx;
L_48c077:
  /* 48c077 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c060u); RC_RETCHK(ebp, 0x48c060u); RC_RETCHK(esi, 0x48c060u); RC_RETCHK(edi, 0x48c060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48c080(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3821);
  /* 48c080 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 48c084 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 48c088 fucompp  */ FCMP(s1, s0); ; ;
  /* 48c08a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c08c test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c08f jp 0x48c0b9 */ if (pf) { goto L_48c0b9; }
  /* 48c091 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 48c095 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 48c099 fucompp  */ FCMP(s1, s0); ; ;
  /* 48c09b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c09d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c0a0 jp 0x48c0b9 */ if (pf) { goto L_48c0b9; }
  /* 48c0a2 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 48c0a6 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 48c0aa fucompp  */ FCMP(s1, s0); ; ;
  /* 48c0ac fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c0ae test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c0b1 jp 0x48c0b9 */ if (pf) { goto L_48c0b9; }
  /* 48c0b3 mov eax, 1 */ eax = 0x1u;
  /* 48c0b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c080u); RC_RETCHK(edx, 0x48c080u); RC_RETCHK(ebx, 0x48c080u); RC_RETCHK(ebp, 0x48c080u); RC_RETCHK(esi, 0x48c080u); RC_RETCHK(edi, 0x48c080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48c0b9:
  /* 48c0b9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c0bb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c080u); RC_RETCHK(edx, 0x48c080u); RC_RETCHK(ebx, 0x48c080u); RC_RETCHK(ebp, 0x48c080u); RC_RETCHK(esi, 0x48c080u); RC_RETCHK(edi, 0x48c080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48c0c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3822);
  /* 48c0c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c0c1 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 48c0c5 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 48c0c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c0c8 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 48c0cc fld dword ptr [edi] */ s1 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 48c0ce fucompp  */ FCMP(s1, s0); ; ;
  /* 48c0d0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c0d2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c0d5 jp 0x48c0e0 */ if (pf) { goto L_48c0e0; }
  /* 48c0d7 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48c0db fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48c0dd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c0de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c0df ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c0c0u); RC_RETCHK(ebp, 0x48c0c0u); RC_RETCHK(esi, 0x48c0c0u); RC_RETCHK(edi, 0x48c0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_48c0e0:
  /* 48c0e0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48c0e4 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48c0e6 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 48c0ea fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 48c0ec mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 48c0f0 fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 48c0f2 fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 48c0f4 fmulp st(1) */ s0 = s0 * s1; ;
  /* 48c0f6 fld dword ptr [edi] */ s1 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 48c0f8 fsub dword ptr [esi] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi));
  /* 48c0fa fdivp st(1) */ s0 = s0 / s1; ;
  /* 48c0fc fadd dword ptr [ecx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 48c0fe fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 48c102 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48c104 fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 48c106 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c108 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c10b jne 0x48c117 */ if (!zf) { goto L_48c117; }
  /* 48c10d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48c10f fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 48c111 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 48c115 jmp 0x48c11f */ goto L_48c11f;
L_48c117:
  /* 48c117 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 48c119 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48c11b mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
L_48c11f:
  /* 48c11f fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 48c123 fcomp st(1) */ FCMP(s1, s0); ;
  /* 48c125 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 48c127 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c12a jnp 0x48c148 */ if (!pf) { goto L_48c148; }
  /* 48c12c fstp st(0) */ s0 = s0; ;
  /* 48c12e fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 48c132 fcomp dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 48c136 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c138 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c13b jne 0x48c144 */ if (!zf) { goto L_48c144; }
  /* 48c13d fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 48c141 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c142 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c143 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c0c0u); RC_RETCHK(ebp, 0x48c0c0u); RC_RETCHK(esi, 0x48c0c0u); RC_RETCHK(edi, 0x48c0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_48c144:
  /* 48c144 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
L_48c148:
  /* 48c148 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c149 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c14a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c0c0u); RC_RETCHK(ebp, 0x48c0c0u); RC_RETCHK(esi, 0x48c0c0u); RC_RETCHK(edi, 0x48c0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48c150(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3823);
  /* 48c150 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48c154 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48c156 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48c15a fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 48c15c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c15e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c161 jp 0x48c16a */ if (pf) { goto L_48c16a; }
  /* 48c163 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 48c165 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 48c167 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 48c169 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c150u); RC_RETCHK(ebp, 0x48c150u); RC_RETCHK(esi, 0x48c150u); RC_RETCHK(edi, 0x48c150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_48c16a:
  /* 48c16a fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48c16c mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48c170 fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 48c172 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c174 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c177 jne 0x48c180 */ if (!zf) { goto L_48c180; }
  /* 48c179 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 48c17b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48c17d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 48c17f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c150u); RC_RETCHK(ebp, 0x48c150u); RC_RETCHK(esi, 0x48c150u); RC_RETCHK(edi, 0x48c150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_48c180:
  /* 48c180 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48c182 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c150u); RC_RETCHK(ebp, 0x48c150u); RC_RETCHK(esi, 0x48c150u); RC_RETCHK(edi, 0x48c150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48c190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3824);
  /* 48c190 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48c194 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48c198 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c19a je 0x48c1c1 */ if (zf) { goto L_48c1c1; }
  /* 48c19c mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48c1a0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48c1a1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c1a2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_48c1a3:
  /* 48c1a3 mov esi, edx */ esi = edx;
  /* 48c1a5 mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 48c1a7 mov edi, eax */ edi = eax;
  /* 48c1a9 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 48c1ab mov ebx, dword ptr [esi + 4] */ ebx = LD32((uint32_t)(esi + 0x4u));
  /* 48c1ae mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 48c1b1 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 48c1b4 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c1b7 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c1b9 mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 48c1bc jne 0x48c1a3 */ if (!zf) { BARRIER; goto L_48c1a3; }
  /* 48c1be pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c1bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c1c0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48c1c1:
  /* 48c1c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x48c190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48c1d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3825);
  /* 48c1d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48c1d4 fld dword ptr [eax + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 48c1d7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48c1d9 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 48c1dc fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 48c1df mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48c1e3 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s2); ;
  /* 48c1e6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48c1e8 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s1); ;
  /* 48c1eb fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), s0); ;
  /* 48c1ee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48c1d0u); RC_RETCHK(ebx, 0x48c1d0u); RC_RETCHK(ebp, 0x48c1d0u); RC_RETCHK(esi, 0x48c1d0u); RC_RETCHK(edi, 0x48c1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_48c1f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3826);
  /* 48c1f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48c1f4 fld dword ptr [eax + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 48c1f7 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 48c1fa fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 48c1fd fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48c1ff mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48c203 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s2); ;
  /* 48c206 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48c208 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s1); ;
  /* 48c20b fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), s0); ;
  /* 48c20e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48c1f0u); RC_RETCHK(ebx, 0x48c1f0u); RC_RETCHK(ebp, 0x48c1f0u); RC_RETCHK(esi, 0x48c1f0u); RC_RETCHK(edi, 0x48c1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48c210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3827);
  /* 48c210 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48c212 push 0x82cacb */ { uint32_t v = 0x82cacbu; esp -= 4; ST32(esp, v); }
  /* 48c217 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48c21d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48c21e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48c225 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48c226 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48c227 mov ebx, ecx */ ebx = ecx;
  /* 48c229 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 48c22c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c22d mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 48c231 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c233 jle 0x48c2b9 */ if ((zf|(sf!=of))) { goto L_48c2b9; }
  /* 48c239 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48c23a mov eax, edi */ eax = edi;
  /* 48c23c shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48c23f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c240 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48c241 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x48c246u); f_82206b(c); RC_CHECKRET(0x48c246u, 0x82206bu, 0x48c246u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48c246 mov esi, eax */ esi = eax;
  /* 48c248 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c24b mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 48c24f xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48c251 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c253 mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 48c257 je 0x48c269 */ if (zf) { goto L_48c269; }
  /* 48c259 push 0x41f6e0 */ { uint32_t v = 0x41f6e0u; esp -= 4; ST32(esp, v); }
  /* 48c25e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c25f push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 48c261 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c262 call 0x40fcd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(219)) { c->esp -= 4; ST32(c->esp, 0x48c267u); f_40fcd0(c); RC_CHECKRET(0x48c267u, 0x40fcd0u, 0x48c267u); } else rc_native(c, 0x40fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48c267 mov ebp, esi */ ebp = esi;
L_48c269:
  /* 48c269 mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 48c26c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c26e mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 48c276 je 0x48c2b1 */ if (zf) { goto L_48c2b1; }
  /* 48c278 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 48c27b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c27d jle 0x48c296 */ if ((zf|(sf!=of))) { goto L_48c296; }
  /* 48c27f shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48c282 mov edx, ecx */ edx = ecx;
  /* 48c284 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48c287 mov edi, ebp */ edi = ebp;
  /* 48c289 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48c28b mov ecx, edx */ ecx = edx;
  /* 48c28d and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48c290 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 48c292 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
L_48c296:
  /* 48c296 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 48c299 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48c29a mov ecx, ebx */ ecx = ebx;
  /* 48c29c call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x48c2a1u); fi_41f8b0(c); RC_CHECKRET(0x48c2a1u, 0x41f8b0u, 0x48c2a1u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48c2a1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c2a3 jne 0x48c2b1 */ if (!zf) { goto L_48c2b1; }
  /* 48c2a5 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 48c2a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48c2a9 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x48c2aeu); f_82209a(c); RC_CHECKRET(0x48c2aeu, 0x82209au, 0x48c2aeu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48c2ae add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48c2b1:
  /* 48c2b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c2b2 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 48c2b5 mov dword ptr [ebx + 0xc], edi */ ST32((uint32_t)(ebx + 0xcu), edi);
  /* 48c2b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_48c2b9:
  /* 48c2b9 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48c2bd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c2be pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48c2bf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48c2c6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c2c9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48c210u); RC_RETCHK(edi, 0x48c210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48c2d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3828);
  /* 48c2d0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48c2d4 lea eax, [ecx - 1] */ eax = (uint32_t)(ecx + 0xffffffffu);
  /* 48c2d7 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48c2d8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48c2d9 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 48c2dd sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c2df push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48c2e0 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 48c2e4 mov edx, eax */ edx = eax;
  /* 48c2e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c2e7 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48c2e9 cmp ebp, ecx */ { uint32_t a = ebp, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c2eb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c2ec jge 0x48c327 */ if ((sf==of)) { goto L_48c327; }
  /* 48c2ee mov edi, edi */ edi = edi;
L_48c2f0:
  /* 48c2f0 lea eax, [edx + edx*2] */ eax = (uint32_t)(edx + edx*2);
  /* 48c2f3 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48c2f6 fld dword ptr [eax + ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + ebx + 0x24u)));
  /* 48c2fa lea esi, [eax + ebx] */ esi = (uint32_t)(eax + ebx);
  /* 48c2fd fcomp dword ptr [esp + 0x44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x44u))); ;
  /* 48c301 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c303 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c306 jp 0x48c327 */ if (pf) { goto L_48c327; }
  /* 48c308 lea edi, [ecx + ecx*2] */ edi = (uint32_t)(ecx + ecx*2);
  /* 48c30b shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48c30e add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48c310 mov ecx, 0xc */ ecx = 0xcu;
  /* 48c315 lea eax, [edx - 1] */ eax = (uint32_t)(edx + 0xffffffffu);
  /* 48c318 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48c31a mov ecx, edx */ ecx = edx;
  /* 48c31c cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48c31d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c31f sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48c321 cmp ebp, ecx */ { uint32_t a = ebp, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c323 mov edx, eax */ edx = eax;
  /* 48c325 jl 0x48c2f0 */ if ((sf!=of)) { BARRIER; goto L_48c2f0; }
L_48c327:
  /* 48c327 lea edi, [ecx + ecx*2] */ edi = (uint32_t)(ecx + ecx*2);
  /* 48c32a shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48c32d add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48c32f mov ecx, 0xc */ ecx = 0xcu;
  /* 48c334 lea esi, [esp + 0x20] */ esi = (uint32_t)(esp + 0x20u);
  /* 48c338 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48c33a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c33b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c33c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48c33d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48c33e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c2d0u); RC_RETCHK(ebp, 0x48c2d0u); RC_RETCHK(esi, 0x48c2d0u); RC_RETCHK(edi, 0x48c2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48c340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3829);
  /* 48c340 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48c344 sub esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c347 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48c348 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c349 mov esi, dword ptr [esp + 0x48] */ esi = LD32((uint32_t)(esp + 0x48u));
  /* 48c34d sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48c34f mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48c354 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48c356 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 48c35a sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48c35d mov ebp, edx */ ebp = edx;
  /* 48c35f sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48c361 shr ebp, 0x1f */ { uint32_t a = ebp, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 48c364 add ebp, edx */ { uint32_t a = ebp, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48c366 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48c36b imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48c36d sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48c370 mov ecx, edx */ ecx = edx;
  /* 48c372 shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48c375 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48c377 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c379 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c37a mov esi, ecx */ esi = ecx;
  /* 48c37c mov edi, ebp */ edi = ebp;
  /* 48c37e je 0x48c38d */ if (zf) { goto L_48c38d; }
L_48c380:
  /* 48c380 mov eax, esi */ eax = esi;
  /* 48c382 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48c383 idiv edi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)edi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 48c385 mov esi, edi */ esi = edi;
  /* 48c387 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c389 mov edi, edx */ edi = edx;
  /* 48c38b jne 0x48c380 */ if (!zf) { BARRIER; goto L_48c380; }
L_48c38d:
  /* 48c38d cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c38f jge 0x48c459 */ if ((sf==of)) { goto L_48c459; }
  /* 48c395 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c397 jle 0x48c459 */ if ((zf|(sf!=of))) { goto L_48c459; }
  /* 48c39d mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 48c3a1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48c3a2 lea edx, [esi + esi*2] */ edx = (uint32_t)(esi + esi*2);
  /* 48c3a5 lea ebx, [ebp + ebp*2] */ ebx = (uint32_t)(ebp + ebp*2);
  /* 48c3a9 shl ebx, 4 */ { uint32_t a = ebx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 48c3ac shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48c3af add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48c3b1 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 48c3b5 mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 48c3b9 mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 48c3bd jmp 0x48c3c3 */ goto L_48c3c3;
L_48c3bf:
  /* 48c3bf mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
L_48c3c3:
  /* 48c3c3 mov ecx, 0xc */ ecx = 0xcu;
  /* 48c3c8 mov esi, edx */ esi = edx;
  /* 48c3ca lea edi, [esp + 0x1c] */ edi = (uint32_t)(esp + 0x1cu);
  /* 48c3ce rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48c3d0 mov esi, dword ptr [esp + 0x58] */ esi = LD32((uint32_t)(esp + 0x58u));
  /* 48c3d4 lea ecx, [edx + ebx] */ ecx = (uint32_t)(edx + ebx);
  /* 48c3d7 cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c3d9 mov ebx, dword ptr [esp + 0x50] */ ebx = LD32((uint32_t)(esp + 0x50u));
  /* 48c3dd mov eax, edx */ eax = edx;
  /* 48c3df je 0x48c3e3 */ if (zf) { goto L_48c3e3; }
  /* 48c3e1 mov ebx, ecx */ ebx = ecx;
L_48c3e3:
  /* 48c3e3 cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c3e5 je 0x48c435 */ if (zf) { goto L_48c435; }
L_48c3e7:
  /* 48c3e7 mov edi, eax */ edi = eax;
  /* 48c3e9 mov ecx, 0xc */ ecx = 0xcu;
  /* 48c3ee mov esi, ebx */ esi = ebx;
  /* 48c3f0 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48c3f2 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 48c3f6 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48c3f8 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48c3fd imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48c3ff sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48c402 mov eax, edx */ eax = edx;
  /* 48c404 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48c407 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c409 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c40b mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 48c40f jge 0x48c417 */ if ((sf==of)) { goto L_48c417; }
  /* 48c411 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 48c415 jmp 0x48c425 */ goto L_48c425;
L_48c417:
  /* 48c417 mov ecx, ebp */ ecx = ebp;
  /* 48c419 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48c41b mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 48c41f lea ebx, [ecx + ecx*2] */ ebx = (uint32_t)(ecx + ecx*2);
  /* 48c422 shl ebx, 4 */ { uint32_t a = ebx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
L_48c425:
  /* 48c425 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48c427 cmp ebx, dword ptr [esp + 0x54] */ { uint32_t a = ebx, b = LD32((uint32_t)(esp + 0x54u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c42b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 48c42f jne 0x48c3e7 */ if (!zf) { BARRIER; goto L_48c3e7; }
  /* 48c431 mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
L_48c435:
  /* 48c435 mov edi, eax */ edi = eax;
  /* 48c437 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48c43b sub edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48c43e mov ecx, 0xc */ ecx = 0xcu;
  /* 48c443 lea esi, [esp + 0x1c] */ esi = (uint32_t)(esp + 0x1cu);
  /* 48c447 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c448 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48c44a mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 48c44e mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 48c452 jne 0x48c3bf */ if (!zf) { BARRIER; goto L_48c3bf; }
  /* 48c458 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48c459:
  /* 48c459 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c45a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c45b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48c45c add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c45f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x48c340u); RC_RETCHK(esi, 0x48c340u); RC_RETCHK(edi, 0x48c340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48c460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3830);
  /* 48c460 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c463 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c464 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 48c468 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 48c46b fld dword ptr [esi + 8] */ FPUSH((f80)LDF32((uint32_t)(esi + 0x8u)));
  /* 48c46e sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c471 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 48c474 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 48c478 call dword ptr [0x86f2c4] */ { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x48c47eu); SYNC_IN; }
  /* 48c47e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), ST(0)); FPOP();
  /* 48c482 fld dword ptr [esi + 4] */ FPUSH((f80)LDF32((uint32_t)(esi + 0x4u)));
  /* 48c485 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 48c488 call dword ptr [0x86f2c4] */ { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x48c48eu); SYNC_IN; }
  /* 48c48e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), ST(0)); FPOP();
  /* 48c492 fld dword ptr [esi] */ FPUSH((f80)LDF32((uint32_t)(esi)));
  /* 48c494 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 48c497 call dword ptr [0x86f2c4] */ { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x48c49du); SYNC_IN; }
  /* 48c49d fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), ST(0)); FPOP();
  /* 48c4a1 fld dword ptr [esp + 0x20] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 48c4a5 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 48c4a8 call dword ptr [0x86f2c4] */ { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x48c4aeu); SYNC_IN; }
  /* 48c4ae mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48c4b2 fld dword ptr [esp + 0xc] */ FPUSH((f80)LDF32((uint32_t)(esp + 0xcu)));
  /* 48c4b6 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 48c4ba fstp dword ptr [eax] */ STF32((uint32_t)(eax), ST(0)); FPOP();
  /* 48c4bc mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 48c4c0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c4c3 fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), ST(0)); FPOP();
  /* 48c4c6 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 48c4c9 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 48c4cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c4cd add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c4d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48c460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48c4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3831);
  /* 48c4e0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c4e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c4e4 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 48c4e8 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 48c4eb fld dword ptr [esi + 8] */ FPUSH((f80)LDF32((uint32_t)(esi + 0x8u)));
  /* 48c4ee sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c4f1 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 48c4f4 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 48c4f8 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x48c4feu); SYNC_IN; }
  /* 48c4fe fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), ST(0)); FPOP();
  /* 48c502 fld dword ptr [esi + 4] */ FPUSH((f80)LDF32((uint32_t)(esi + 0x4u)));
  /* 48c505 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 48c508 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x48c50eu); SYNC_IN; }
  /* 48c50e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), ST(0)); FPOP();
  /* 48c512 fld dword ptr [esi] */ FPUSH((f80)LDF32((uint32_t)(esi)));
  /* 48c514 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 48c517 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x48c51du); SYNC_IN; }
  /* 48c51d fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), ST(0)); FPOP();
  /* 48c521 fld dword ptr [esp + 0x20] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 48c525 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 48c528 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x48c52eu); SYNC_IN; }
  /* 48c52e mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48c532 fld dword ptr [esp + 0xc] */ FPUSH((f80)LDF32((uint32_t)(esp + 0xcu)));
  /* 48c536 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 48c53a fstp dword ptr [eax] */ STF32((uint32_t)(eax), ST(0)); FPOP();
  /* 48c53c mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 48c540 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c543 fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), ST(0)); FPOP();
  /* 48c546 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 48c549 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 48c54c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c54d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c550 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48c4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48c560(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3832);
  /* 48c560 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 48c564 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 48c568 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 48c56c fsub dword ptr [esp + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 48c570 fdivp st(1) */ s0 = s0 / s1; ;
  /* 48c572 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 48c578 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 48c57a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c57d jp 0x48c596 */ if (pf) { goto L_48c596; }
  /* 48c57f fstp st(0) */ s0 = s0; ;
  /* 48c581 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 48c587 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 48c58b fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 48c58f fmulp st(1) */ s0 = s0 * s1; ;
  /* 48c591 fadd dword ptr [esp + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 48c595 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c560u); RC_RETCHK(edx, 0x48c560u); RC_RETCHK(ebx, 0x48c560u); RC_RETCHK(ebp, 0x48c560u); RC_RETCHK(esi, 0x48c560u); RC_RETCHK(edi, 0x48c560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48c596:
  /* 48c596 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 48c59c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 48c59e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c5a1 jne 0x48c5ab */ if (!zf) { goto L_48c5ab; }
  /* 48c5a3 fstp st(0) */ s0 = s0; ;
  /* 48c5a5 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_48c5ab:
  /* 48c5ab fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 48c5af fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 48c5b3 fmulp st(1) */ s0 = s0 * s1; ;
  /* 48c5b5 fadd dword ptr [esp + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 48c5b9 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c560u); RC_RETCHK(edx, 0x48c560u); RC_RETCHK(ebx, 0x48c560u); RC_RETCHK(ebp, 0x48c560u); RC_RETCHK(esi, 0x48c560u); RC_RETCHK(edi, 0x48c560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_48c5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3833);
  /* 48c5c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48c5c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c5c2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 48c5c6 mov ebx, ecx */ ebx = ecx;
  /* 48c5c8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c5c9 mov edi, dword ptr [ebx + 0xc] */ edi = LD32((uint32_t)(ebx + 0xcu));
  /* 48c5cc mov ecx, 0x10 */ ecx = 0x10u;
  /* 48c5d1 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48c5d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48c5d5 mov ecx, ebx */ ecx = ebx;
  /* 48c5d7 call 0x4bfed0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5567)) { c->esp -= 4; ST32(c->esp, 0x48c5dcu); f_4bfed0(c); RC_CHECKRET(0x48c5dcu, 0x4bfed0u, 0x48c5dcu); } else rc_native(c, 0x4bfed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 48c5dc mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 48c5df test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c5e1 js 0x48c5e7 */ if (sf) { goto L_48c5e7; }
  /* 48c5e3 test al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c5e5 je 0x48c5ee */ if (zf) { goto L_48c5ee; }
L_48c5e7:
  /* 48c5e7 mov ecx, ebx */ ecx = ebx;
  /* 48c5e9 call 0x4bff20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(5568)) { c->esp -= 4; ST32(c->esp, 0x48c5eeu); f_4bff20(c); RC_CHECKRET(0x48c5eeu, 0x4bff20u, 0x48c5eeu); } else rc_native(c, 0x4bff20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, esi = c->esi);
L_48c5ee:
  /* 48c5ee mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 48c5f0 mov ecx, ebx */ ecx = ebx;
  /* 48c5f2 call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48c5f5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48c5f5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c5f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c5f7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48c5f8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48c5c0u); RC_RETCHK(ebp, 0x48c5c0u); RC_RETCHK(esi, 0x48c5c0u); RC_RETCHK(edi, 0x48c5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48c600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3834);
  /* 48c600 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c601 mov esi, ecx */ esi = ecx;
  /* 48c603 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48c606 shr eax, 0x1b */ { uint32_t a = eax, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48c609 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c60b je 0x48c612 */ if (zf) { goto L_48c612; }
  /* 48c60d call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x48c612u); f_4d6050(c); RC_CHECKRET(0x48c612u, 0x4d6050u, 0x48c612u); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_48c612:
  /* 48c612 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48c616 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48c618 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 48c61b mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 48c61e mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 48c621 mov dword ptr [eax + 0x34], edx */ ST32((uint32_t)(eax + 0x34u), edx);
  /* 48c624 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 48c627 mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 48c62a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48c62c mov ecx, esi */ ecx = esi;
  /* 48c62e call 0x4bfed0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5567)) { c->esp -= 4; ST32(c->esp, 0x48c633u); f_4bfed0(c); RC_CHECKRET(0x48c633u, 0x4bfed0u, 0x48c633u); } else rc_native(c, 0x4bfed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 48c633 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48c636 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c638 js 0x48c63e */ if (sf) { goto L_48c63e; }
  /* 48c63a test al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c63c je 0x48c645 */ if (zf) { goto L_48c645; }
L_48c63e:
  /* 48c63e mov ecx, esi */ ecx = esi;
  /* 48c640 call 0x4bff20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(5568)) { c->esp -= 4; ST32(c->esp, 0x48c645u); f_4bff20(c); RC_CHECKRET(0x48c645u, 0x4bff20u, 0x48c645u); } else rc_native(c, 0x4bff20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, esi = c->esi);
L_48c645:
  /* 48c645 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 48c647 mov ecx, esi */ ecx = esi;
  /* 48c649 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48c64cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48c64c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c64d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48c600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48c650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3835);
  /* 48c650 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c651 mov esi, ecx */ esi = ecx;
  /* 48c653 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48c656 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48c659 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c65b je 0x48c664 */ if (zf) { goto L_48c664; }
  /* 48c65d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48c65f call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x48c664u); f_4db590(c); RC_CHECKRET(0x48c664u, 0x4db590u, 0x48c664u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48c664:
  /* 48c664 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 48c667 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48c66b add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48c66e mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 48c670 mov edx, eax */ edx = eax;
  /* 48c672 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48c674 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 48c677 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48c67a mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 48c67d mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 48c680 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c681 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48c650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48c690(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3836);
  /* 48c690 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c691 mov esi, ecx */ esi = ecx;
  /* 48c693 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48c696 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48c699 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c69b je 0x48c6a4 */ if (zf) { goto L_48c6a4; }
  /* 48c69d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48c69f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x48c6a4u); f_4db590(c); RC_CHECKRET(0x48c6a4u, 0x4db590u, 0x48c6a4u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x48c69fu); }
L_48c6a4:
  /* 48c6a4 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 48c6a7 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 48c6aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c6ab fcomp dword ptr [0x87e72c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e72cu))); ;
  /* 48c6b1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c6b3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c6b6 jne 0x48c6be */ if (!zf) { goto L_48c6be; }
  /* 48c6b8 mov eax, 1 */ eax = 0x1u;
  /* 48c6bd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48c6be:
  /* 48c6be xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c6c0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48c6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3837);
  /* 48c6d0 mov eax, dword ptr [ecx + 0x50] */ eax = LD32((uint32_t)(ecx + 0x50u));
  /* 48c6d3 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c6d6 jne 0x48c6e2 */ if (!zf) { goto L_48c6e2; }
  /* 48c6d8 shr eax, 0x12 */ { uint32_t a = eax, n = 0x12u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48c6db test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c6dd jne 0x48c6e2 */ if (!zf) { goto L_48c6e2; }
  /* 48c6df xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c6e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c6d0u); RC_RETCHK(edx, 0x48c6d0u); RC_RETCHK(ebx, 0x48c6d0u); RC_RETCHK(ebp, 0x48c6d0u); RC_RETCHK(esi, 0x48c6d0u); RC_RETCHK(edi, 0x48c6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48c6e2:
  /* 48c6e2 mov eax, 1 */ eax = 0x1u;
  /* 48c6e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c6d0u); RC_RETCHK(edx, 0x48c6d0u); RC_RETCHK(ebx, 0x48c6d0u); RC_RETCHK(ebp, 0x48c6d0u); RC_RETCHK(esi, 0x48c6d0u); RC_RETCHK(edi, 0x48c6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_48c6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3838);
  /* 48c6f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c6f1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c6f2 mov edi, ecx */ edi = ecx;
  /* 48c6f4 mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 48c6f7 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c6f9 je 0x48c729 */ if (zf) { goto L_48c729; }
  /* 48c6fb mov ecx, esi */ ecx = esi;
  /* 48c6fd call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x48c702u); f_48c6f0(c); RC_CHECKRET(0x48c702u, 0x48c6f0u, 0x48c702u); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48c702 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48c707u); fi_439820(c); RC_CHECKRET(0x48c707u, 0x439820u, 0x48c707u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48c707 cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c70a jae 0x48c717 */ if (!cf) { goto L_48c717; }
  /* 48c70c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c70d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48c712u); f_82207c(c); RC_CHECKRET(0x48c712u, 0x82207cu, 0x48c712u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48c712;
L_48c717:
  /* 48c717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48c719 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c71a call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48c71fu); f_59dca0(c); RC_CHECKRET(0x48c71fu, 0x59dca0u, 0x48c71fu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48c71f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48c722:
  /* 48c722 mov dword ptr [edi + 0xc], 0 */ ST32((uint32_t)(edi + 0xcu), 0x0u);
L_48c729:
  /* 48c729 mov esi, dword ptr [edi + 0x10] */ esi = LD32((uint32_t)(edi + 0x10u));
  /* 48c72c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c72e je 0x48c766 */ if (zf) { goto L_48c766; }
  /* 48c730 mov ecx, esi */ ecx = esi;
  /* 48c732 call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x48c737u); f_48c6f0(c); RC_CHECKRET(0x48c737u, 0x48c6f0u, 0x48c737u); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48c737 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48c73cu); fi_439820(c); RC_CHECKRET(0x48c73cu, 0x439820u, 0x48c73cu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48c73c cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c73f jae 0x48c754 */ if (!cf) { goto L_48c754; }
  /* 48c741 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c742 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48c747u); f_82207c(c); RC_CHECKRET(0x48c747u, 0x82207cu, 0x48c747u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48c747;
L_48c754:
  /* 48c754 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48c756 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c757 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48c75cu); f_59dca0(c); RC_CHECKRET(0x48c75cu, 0x59dca0u, 0x48c75cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48c75c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c75f mov dword ptr [edi + 0x10], 0 */ ST32((uint32_t)(edi + 0x10u), 0x0u);
L_48c766:
  /* 48c766 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c767 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c768 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48c6f0u); RC_RETCHK(edi, 0x48c6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48c712:
  /* 48c712 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c715 jmp 0x48c722 */ goto L_48c722;
L_48c747:
  /* 48c747 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c74a mov dword ptr [edi + 0x10], 0 */ ST32((uint32_t)(edi + 0x10u), 0x0u);
  /* 48c751 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c752 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c753 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48c6f0u); RC_RETCHK(edi, 0x48c6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48c770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3839);
  /* 48c770 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c771 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c772 mov edi, ecx */ edi = ecx;
  /* 48c774 mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 48c777 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c779 je 0x48c7a9 */ if (zf) { goto L_48c7a9; }
  /* 48c77b mov ecx, esi */ ecx = esi;
  /* 48c77d call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x48c782u); f_48c6f0(c); RC_CHECKRET(0x48c782u, 0x48c6f0u, 0x48c782u); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48c782 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48c787u); fi_439820(c); RC_CHECKRET(0x48c787u, 0x439820u, 0x48c787u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48c787 cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c78a jae 0x48c797 */ if (!cf) { goto L_48c797; }
  /* 48c78c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c78d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48c792u); f_82207c(c); RC_CHECKRET(0x48c792u, 0x82207cu, 0x48c792u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48c792;
L_48c797:
  /* 48c797 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48c799 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c79a call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48c79fu); f_59dca0(c); RC_CHECKRET(0x48c79fu, 0x59dca0u, 0x48c79fu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48c79f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48c7a2:
  /* 48c7a2 mov dword ptr [edi + 0xc], 0 */ ST32((uint32_t)(edi + 0xcu), 0x0u);
L_48c7a9:
  /* 48c7a9 mov esi, dword ptr [edi + 0x10] */ esi = LD32((uint32_t)(edi + 0x10u));
  /* 48c7ac test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c7ae je 0x48c7de */ if (zf) { goto L_48c7de; }
  /* 48c7b0 mov ecx, esi */ ecx = esi;
  /* 48c7b2 call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x48c7b7u); f_48c6f0(c); RC_CHECKRET(0x48c7b7u, 0x48c6f0u, 0x48c7b7u); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48c7b7 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48c7bcu); fi_439820(c); RC_CHECKRET(0x48c7bcu, 0x439820u, 0x48c7bcu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48c7bc cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c7bf jae 0x48c7cc */ if (!cf) { goto L_48c7cc; }
  /* 48c7c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c7c2 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48c7c7u); f_82207c(c); RC_CHECKRET(0x48c7c7u, 0x82207cu, 0x48c7c7u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48c7c7;
L_48c7cc:
  /* 48c7cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48c7ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c7cf call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48c7d4u); f_59dca0(c); RC_CHECKRET(0x48c7d4u, 0x59dca0u, 0x48c7d4u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48c7d4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48c7d7:
  /* 48c7d7 mov dword ptr [edi + 0x10], 0 */ ST32((uint32_t)(edi + 0x10u), 0x0u);
L_48c7de:
  /* 48c7de mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48c7e2 mov ecx, edi */ ecx = edi;
  /* 48c7e4 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 48c7e7 call 0x50b610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7432)) { c->esp -= 4; ST32(c->esp, 0x48c7ecu); fi_50b610(c); RC_CHECKRET(0x48c7ecu, 0x50b610u, 0x48c7ecu); } else rc_native(c, 0x50b610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48c7ec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c7ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c7ee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48c770u); RC_RETCHK(edi, 0x48c770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48c792:
  /* 48c792 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c795 jmp 0x48c7a2 */ goto L_48c7a2;
L_48c7c7:
  /* 48c7c7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c7ca jmp 0x48c7d7 */ goto L_48c7d7;
}

void __attribute__((hot)) f_48c800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3840);
  /* 48c800 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c801 mov esi, ecx */ esi = ecx;
  /* 48c803 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c804 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 48c807 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c809 je 0x48c839 */ if (zf) { goto L_48c839; }
  /* 48c80b mov ecx, edi */ ecx = edi;
  /* 48c80d call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x48c812u); f_48c6f0(c); RC_CHECKRET(0x48c812u, 0x48c6f0u, 0x48c812u); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48c812 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48c817u); fi_439820(c); RC_CHECKRET(0x48c817u, 0x439820u, 0x48c817u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48c817 cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c81a jae 0x48c827 */ if (!cf) { goto L_48c827; }
  /* 48c81c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c81d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48c822u); f_82207c(c); RC_CHECKRET(0x48c822u, 0x82207cu, 0x48c822u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48c822;
L_48c827:
  /* 48c827 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48c829 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c82a call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48c82fu); f_59dca0(c); RC_CHECKRET(0x48c82fu, 0x59dca0u, 0x48c82fu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48c82f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48c832:
  /* 48c832 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
L_48c839:
  /* 48c839 mov edi, dword ptr [esi + 0x10] */ edi = LD32((uint32_t)(esi + 0x10u));
  /* 48c83c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c83e je 0x48c86e */ if (zf) { goto L_48c86e; }
  /* 48c840 mov ecx, edi */ ecx = edi;
  /* 48c842 call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x48c847u); f_48c6f0(c); RC_CHECKRET(0x48c847u, 0x48c6f0u, 0x48c847u); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48c847 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48c84cu); fi_439820(c); RC_CHECKRET(0x48c84cu, 0x439820u, 0x48c84cu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48c84c cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c84f jae 0x48c85c */ if (!cf) { goto L_48c85c; }
  /* 48c851 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c852 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48c857u); f_82207c(c); RC_CHECKRET(0x48c857u, 0x82207cu, 0x48c857u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48c857;
L_48c85c:
  /* 48c85c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48c85e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c85f call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48c864u); f_59dca0(c); RC_CHECKRET(0x48c864u, 0x59dca0u, 0x48c864u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48c864 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48c867:
  /* 48c867 mov dword ptr [esi + 0x10], 0 */ ST32((uint32_t)(esi + 0x10u), 0x0u);
L_48c86e:
  /* 48c86e mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 48c872 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48c874 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 48c876 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 48c879 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 48c87c mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 48c87f mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 48c882 mov ax, word ptr [edi + 0x30] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(edi + 0x30u))) & 0xffffu) << 0);
  /* 48c886 mov word ptr [esi + 0x30], ax */ ST16((uint32_t)(esi + 0x30u), (eax & 0xffffu));
  /* 48c88a mov cx, word ptr [edi + 0x32] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(edi + 0x32u))) & 0xffffu) << 0);
  /* 48c88e mov word ptr [esi + 0x32], cx */ ST16((uint32_t)(esi + 0x32u), (ecx & 0xffffu));
  /* 48c892 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 48c895 mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
  /* 48c898 mov eax, dword ptr [edi + 0x18] */ eax = LD32((uint32_t)(edi + 0x18u));
  /* 48c89b mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 48c89e mov ecx, dword ptr [edi + 0x1c] */ ecx = LD32((uint32_t)(edi + 0x1cu));
  /* 48c8a1 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 48c8a4 mov edx, dword ptr [edi + 0x20] */ edx = LD32((uint32_t)(edi + 0x20u));
  /* 48c8a7 mov dword ptr [esi + 0x20], edx */ ST32((uint32_t)(esi + 0x20u), edx);
  /* 48c8aa mov eax, dword ptr [edi + 0x24] */ eax = LD32((uint32_t)(edi + 0x24u));
  /* 48c8ad mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 48c8b0 mov ecx, dword ptr [edi + 0x2c] */ ecx = LD32((uint32_t)(edi + 0x2cu));
  /* 48c8b3 mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 48c8b6 mov edx, dword ptr [edi + 0x28] */ edx = LD32((uint32_t)(edi + 0x28u));
  /* 48c8b9 mov dword ptr [esi + 0x28], edx */ ST32((uint32_t)(esi + 0x28u), edx);
  /* 48c8bc mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 48c8bf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c8c1 je 0x48c8cb */ if (zf) { goto L_48c8cb; }
  /* 48c8c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48c8c4 mov ecx, esi */ ecx = esi;
  /* 48c8c6 call 0x51d310 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8363)) { c->esp -= 4; ST32(c->esp, 0x48c8cbu); f_51d310(c); RC_CHECKRET(0x48c8cbu, 0x51d310u, 0x48c8cbu); } else rc_native(c, 0x51d310u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_48c8cb:
  /* 48c8cb mov edi, dword ptr [edi + 0x10] */ edi = LD32((uint32_t)(edi + 0x10u));
  /* 48c8ce test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48c8d0 je 0x48c8da */ if (zf) { goto L_48c8da; }
  /* 48c8d2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48c8d3 mov ecx, esi */ ecx = esi;
  /* 48c8d5 call 0x51d410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8364)) { c->esp -= 4; ST32(c->esp, 0x48c8dau); f_51d410(c); RC_CHECKRET(0x48c8dau, 0x51d410u, 0x48c8dau); } else rc_native(c, 0x51d410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_48c8da:
  /* 48c8da pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48c8db mov eax, esi */ eax = esi;
  /* 48c8dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48c8de ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48c800u); RC_RETCHK(edi, 0x48c800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48c822:
  /* 48c822 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c825 jmp 0x48c832 */ goto L_48c832;
L_48c857:
  /* 48c857 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48c85a jmp 0x48c867 */ goto L_48c867;
}

void f_48c8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3841);
  /* 48c8f0 mov eax, ecx */ eax = ecx;
  /* 48c8f2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48c8f6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48c8f8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48c8fa mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 48c8fd mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 48c900 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48c903 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 48c906 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 48c909 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 48c90c mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 48c90f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48c910 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 48c913 mov bl, byte ptr [eax + 0x2d] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 48c916 mov dl, byte ptr [ecx + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2du))) & 0xffu) << 0);
  /* 48c919 cmp dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c91b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48c91c je 0x48c921 */ if (zf) { goto L_48c921; }
  /* 48c91e mov byte ptr [eax + 0x2d], dl */ ST8((uint32_t)(eax + 0x2du), (edx & 0xffu));
L_48c921:
  /* 48c921 mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 48c924 mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 48c927 mov edx, dword ptr [ecx + 0x20] */ edx = LD32((uint32_t)(ecx + 0x20u));
  /* 48c92a mov dword ptr [eax + 0x20], edx */ ST32((uint32_t)(eax + 0x20u), edx);
  /* 48c92d mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 48c930 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 48c933 mov edx, dword ptr [ecx + 0x1c] */ edx = LD32((uint32_t)(ecx + 0x1cu));
  /* 48c936 mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 48c939 mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 48c93c mov dword ptr [eax + 0x28], edx */ ST32((uint32_t)(eax + 0x28u), edx);
  /* 48c93f mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 48c942 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 48c945 mov cl, byte ptr [ecx + 0x2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2cu))) & 0xffu) << 0);
  /* 48c948 cmp cl, byte ptr [eax + 0x2c] */ { uint32_t a = (ecx & 0xffu), b = LD8((uint32_t)(eax + 0x2cu)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c94b je 0x48c950 */ if (zf) { goto L_48c950; }
  /* 48c94d mov byte ptr [eax + 0x2c], cl */ ST8((uint32_t)(eax + 0x2cu), (ecx & 0xffu));
L_48c950:
  /* 48c950 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x48c8f0u); RC_RETCHK(esi, 0x48c8f0u); RC_RETCHK(edi, 0x48c8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
}

void f_48c960(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3842);
  /* 48c960 fld dword ptr [ecx + 0x1fc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1fcu)));
  /* 48c966 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 48c96c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c96e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c971 jne 0x48c979 */ if (!zf) { goto L_48c979; }
  /* 48c973 mov eax, 1 */ eax = 0x1u;
  /* 48c978 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c960u); RC_RETCHK(edx, 0x48c960u); RC_RETCHK(ebx, 0x48c960u); RC_RETCHK(ebp, 0x48c960u); RC_RETCHK(esi, 0x48c960u); RC_RETCHK(edi, 0x48c960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_48c979:
  /* 48c979 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c97b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48c960u); RC_RETCHK(edx, 0x48c960u); RC_RETCHK(ebx, 0x48c960u); RC_RETCHK(ebp, 0x48c960u); RC_RETCHK(esi, 0x48c960u); RC_RETCHK(edi, 0x48c960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48c980(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3843);
  /* 48c980 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 48c984 fst dword ptr [ecx + 0x1fc] */ STF32((uint32_t)(ecx + 0x1fcu), s0);
  /* 48c98a fcomp dword ptr [ecx + 0x204] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x204u))); ;
  /* 48c990 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c992 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c995 jne 0x48c9a3 */ if (!zf) { goto L_48c9a3; }
  /* 48c997 mov eax, dword ptr [ecx + 0x204] */ eax = LD32((uint32_t)(ecx + 0x204u));
  /* 48c99d mov dword ptr [ecx + 0x1fc], eax */ ST32((uint32_t)(ecx + 0x1fcu), eax);
L_48c9a3:
  /* 48c9a3 fld dword ptr [ecx + 0x1fc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1fcu)));
  /* 48c9a9 fcomp dword ptr [ecx + 0x200] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x200u))); ;
  /* 48c9af fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48c9b1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48c9b4 jp 0x48c9c2 */ if (pf) { goto L_48c9c2; }
  /* 48c9b6 mov edx, dword ptr [ecx + 0x200] */ edx = LD32((uint32_t)(ecx + 0x200u));
  /* 48c9bc mov dword ptr [ecx + 0x1fc], edx */ ST32((uint32_t)(ecx + 0x1fcu), edx);
L_48c9c2:
  /* 48c9c2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48c980u); RC_RETCHK(ebx, 0x48c980u); RC_RETCHK(ebp, 0x48c980u); RC_RETCHK(esi, 0x48c980u); RC_RETCHK(edi, 0x48c980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_48c9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3844);
  /* 48c9d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48c9d1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48c9d3 mov byte ptr [ecx + 0x58], al */ ST8((uint32_t)(ecx + 0x58u), (eax & 0xffu));
  /* 48c9d6 mov byte ptr [ecx + 0x59], al */ ST8((uint32_t)(ecx + 0x59u), (eax & 0xffu));
  /* 48c9d9 mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 48c9dc mov esi, dword ptr [0x91f4f4] */ esi = LD32((uint32_t)(0x91f4f4u));
  /* 48c9e2 lea edx, [ecx + 0x24] */ edx = (uint32_t)(ecx + 0x24u);
  /* 48c9e5 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48c9e7 mov esi, dword ptr [0x91f4f8] */ esi = LD32((uint32_t)(0x91f4f8u));
  /* 48c9ed mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48c9f0 mov esi, dword ptr [0x91f4fc] */ esi = LD32((uint32_t)(0x91f4fcu));
  /* 48c9f6 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48c9f9 mov esi, dword ptr [0x958080] */ esi = LD32((uint32_t)(0x958080u));
  /* 48c9ff lea edx, [ecx + 0x18] */ edx = (uint32_t)(ecx + 0x18u);
  /* 48ca02 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48ca04 mov esi, dword ptr [0x958084] */ esi = LD32((uint32_t)(0x958084u));
  /* 48ca0a mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48ca0d mov esi, dword ptr [0x958088] */ esi = LD32((uint32_t)(0x958088u));
  /* 48ca13 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48ca16 mov esi, dword ptr [0x958080] */ esi = LD32((uint32_t)(0x958080u));
  /* 48ca1c lea edx, [ecx + 0x30] */ edx = (uint32_t)(ecx + 0x30u);
  /* 48ca1f mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48ca21 mov esi, dword ptr [0x958084] */ esi = LD32((uint32_t)(0x958084u));
  /* 48ca27 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48ca2a mov esi, dword ptr [0x958088] */ esi = LD32((uint32_t)(0x958088u));
  /* 48ca30 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48ca33 mov esi, dword ptr [0x91f4f4] */ esi = LD32((uint32_t)(0x91f4f4u));
  /* 48ca39 lea edx, [ecx + 0x3c] */ edx = (uint32_t)(ecx + 0x3cu);
  /* 48ca3c mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 48ca3e mov esi, dword ptr [0x91f4f8] */ esi = LD32((uint32_t)(0x91f4f8u));
  /* 48ca44 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 48ca47 mov esi, dword ptr [0x91f4fc] */ esi = LD32((uint32_t)(0x91f4fcu));
  /* 48ca4d mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 48ca50 cmp byte ptr [ecx + 0x5a], al */ { uint32_t A = (uint32_t)(ecx + 0x5au); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ca53 mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 48ca56 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ca57 je 0x48ca5e */ if (zf) { goto L_48ca5e; }
  /* 48ca59 jmp 0x526ed0 */ goto L_526ed0;
L_48ca5e:
  /* 48ca5e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c9d0u); RC_RETCHK(ebp, 0x48c9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_526ed0:
  /* 526ed0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 526ed1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 526ed2 mov esi, ecx */ esi = ecx;
  /* 526ed4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 526ed6 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 526eda push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 526edb mov ecx, 0x9223f8 */ ecx = 0x9223f8u;
  /* 526ee0 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 526ee4 call 0x560c80 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(9477)) { c->esp -= 4; ST32(c->esp, 0x526ee9u); f_560c80(c); RC_CHECKRET(0x526ee9u, 0x560c80u, 0x526ee9u); } else rc_native(c, 0x560c80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 526ee9 mov byte ptr [esi + 0x5a], 0 */ ST8((uint32_t)(esi + 0x5au), 0x0u);
  /* 526eed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 526eee pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 526eef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48c9d0u); RC_RETCHK(ebp, 0x48c9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48ca60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3845);
  /* 48ca60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ca61 mov esi, ecx */ esi = ecx;
  /* 48ca63 call 0x48c9d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(3844)) { c->esp -= 4; ST32(c->esp, 0x48ca68u); f_48c9d0(c); RC_CHECKRET(0x48ca68u, 0x48c9d0u, 0x48ca68u); } else rc_native(c, 0x48c9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 48ca68 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48ca6c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48ca6e mov ecx, esi */ ecx = esi;
  /* 48ca70 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48ca72 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48ca75 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48ca78 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 48ca7b mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 48ca7e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48ca82 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48ca84 add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48ca87 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 48ca89 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48ca8c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48ca8f mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 48ca92 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48ca95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ca96 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48ca60u); RC_RETCHK(ebp, 0x48ca60u); RC_RETCHK(esi, 0x48ca60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48caa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3846);
  /* 48caa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48caa1 mov esi, ecx */ esi = ecx;
  /* 48caa3 call 0x48cac0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3847)) { c->esp -= 4; ST32(c->esp, 0x48caa8u); f_48cac0(c); RC_CHECKRET(0x48caa8u, 0x48cac0u, 0x48caa8u); } else rc_native(c, 0x48cac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48caa8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48caad je 0x48cab8 */ if (zf) { goto L_48cab8; }
  /* 48caaf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cab0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48cab5u); f_82207c(c); RC_CHECKRET(0x48cab5u, 0x82207cu, 0x48cab5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48cab5;
L_48cab8:
  /* 48cab8 mov eax, esi */ eax = esi;
  /* 48caba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48cabb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48caa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48cab5:
  /* 48cab5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48cab8;
}

void f_48cac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3847);
  /* 48cac0 jmp 0x402b60 */ SYNC_OUT; rc_tail(c, 0x402b60u); return;
}

void f_48cad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3848);
  /* 48cad0 mov eax, dword ptr [ecx + 0x84] */ eax = LD32((uint32_t)(ecx + 0x84u));
  /* 48cad6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cad8 jne 0x48cadb */ if (!zf) { goto L_48cadb; }
  /* 48cada ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48cad0u); RC_RETCHK(ebp, 0x48cad0u); RC_RETCHK(esi, 0x48cad0u); RC_RETCHK(edi, 0x48cad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_48cadb:
  /* 48cadb mov ecx, dword ptr [ecx + 0x88] */ ecx = LD32((uint32_t)(ecx + 0x88u));
  /* 48cae1 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48cae3 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48cae8 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48caea sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48caec mov eax, edx */ eax = edx;
  /* 48caee shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48caf1 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48caf3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48cad0u); RC_RETCHK(ebp, 0x48cad0u); RC_RETCHK(esi, 0x48cad0u); RC_RETCHK(edi, 0x48cad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48cb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3849);
  /* 48cb00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cb01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48cb02 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 48cb06 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 48cb09 mov esi, ecx */ esi = ecx;
  /* 48cb0b mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48cb0e mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 48cb11 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48cb14 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 48cb17 lea eax, [edi + 0x10] */ eax = (uint32_t)(edi + 0x10u);
  /* 48cb1a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cb1b lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 48cb1e mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 48cb21 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x48cb26u); f_41fe10(c); RC_CHECKRET(0x48cb26u, 0x41fe10u, 0x48cb26u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 48cb26 mov ecx, dword ptr [edi + 0x20] */ ecx = LD32((uint32_t)(edi + 0x20u));
  /* 48cb29 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
  /* 48cb2c mov edx, dword ptr [edi + 0x24] */ edx = LD32((uint32_t)(edi + 0x24u));
  /* 48cb2f mov dword ptr [esi + 0x24], edx */ ST32((uint32_t)(esi + 0x24u), edx);
  /* 48cb32 mov eax, dword ptr [edi + 0x28] */ eax = LD32((uint32_t)(edi + 0x28u));
  /* 48cb35 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 48cb38 mov ecx, dword ptr [edi + 0x2c] */ ecx = LD32((uint32_t)(edi + 0x2cu));
  /* 48cb3b mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 48cb3e mov edx, dword ptr [edi + 0x30] */ edx = LD32((uint32_t)(edi + 0x30u));
  /* 48cb41 mov dword ptr [esi + 0x30], edx */ ST32((uint32_t)(esi + 0x30u), edx);
  /* 48cb44 mov eax, dword ptr [edi + 0x34] */ eax = LD32((uint32_t)(edi + 0x34u));
  /* 48cb47 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 48cb4a mov ecx, dword ptr [edi + 0x38] */ ecx = LD32((uint32_t)(edi + 0x38u));
  /* 48cb4d mov dword ptr [esi + 0x38], ecx */ ST32((uint32_t)(esi + 0x38u), ecx);
  /* 48cb50 mov edx, dword ptr [edi + 0x3c] */ edx = LD32((uint32_t)(edi + 0x3cu));
  /* 48cb53 mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 48cb56 mov eax, dword ptr [edi + 0x44] */ eax = LD32((uint32_t)(edi + 0x44u));
  /* 48cb59 mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 48cb5c mov ecx, dword ptr [edi + 0x48] */ ecx = LD32((uint32_t)(edi + 0x48u));
  /* 48cb5f mov dword ptr [esi + 0x48], ecx */ ST32((uint32_t)(esi + 0x48u), ecx);
  /* 48cb62 mov edx, dword ptr [edi + 0x4c] */ edx = LD32((uint32_t)(edi + 0x4cu));
  /* 48cb65 mov dword ptr [esi + 0x4c], edx */ ST32((uint32_t)(esi + 0x4cu), edx);
  /* 48cb68 mov eax, dword ptr [edi + 0x50] */ eax = LD32((uint32_t)(edi + 0x50u));
  /* 48cb6b mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 48cb6e mov ecx, dword ptr [edi + 0x58] */ ecx = LD32((uint32_t)(edi + 0x58u));
  /* 48cb71 mov dword ptr [esi + 0x58], ecx */ ST32((uint32_t)(esi + 0x58u), ecx);
  /* 48cb74 mov edx, dword ptr [edi + 0x5c] */ edx = LD32((uint32_t)(edi + 0x5cu));
  /* 48cb77 mov dword ptr [esi + 0x5c], edx */ ST32((uint32_t)(esi + 0x5cu), edx);
  /* 48cb7a mov eax, dword ptr [edi + 0x60] */ eax = LD32((uint32_t)(edi + 0x60u));
  /* 48cb7d mov dword ptr [esi + 0x60], eax */ ST32((uint32_t)(esi + 0x60u), eax);
  /* 48cb80 mov ecx, dword ptr [edi + 0x64] */ ecx = LD32((uint32_t)(edi + 0x64u));
  /* 48cb83 mov dword ptr [esi + 0x64], ecx */ ST32((uint32_t)(esi + 0x64u), ecx);
  /* 48cb86 mov al, byte ptr [edi + 0x68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x68u))) & 0xffu) << 0);
  /* 48cb89 cmp al, byte ptr [esi + 0x68] */ { uint32_t a = (eax & 0xffu), b = LD8((uint32_t)(esi + 0x68u)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48cb8c je 0x48cb91 */ if (zf) { goto L_48cb91; }
  /* 48cb8e mov byte ptr [esi + 0x68], al */ ST8((uint32_t)(esi + 0x68u), (eax & 0xffu));
L_48cb91:
  /* 48cb91 mov edx, dword ptr [edi + 0x6c] */ edx = LD32((uint32_t)(edi + 0x6cu));
  /* 48cb94 mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 48cb97 mov eax, dword ptr [edi + 0x70] */ eax = LD32((uint32_t)(edi + 0x70u));
  /* 48cb9a mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 48cb9d mov ecx, dword ptr [edi + 0x74] */ ecx = LD32((uint32_t)(edi + 0x74u));
  /* 48cba0 mov dword ptr [esi + 0x74], ecx */ ST32((uint32_t)(esi + 0x74u), ecx);
  /* 48cba3 mov edx, dword ptr [edi + 0x78] */ edx = LD32((uint32_t)(edi + 0x78u));
  /* 48cba6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48cba7 mov dword ptr [esi + 0x78], edx */ ST32((uint32_t)(esi + 0x78u), edx);
  /* 48cbaa mov eax, esi */ eax = esi;
  /* 48cbac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48cbad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48cb00u); RC_RETCHK(ebp, 0x48cb00u); RC_RETCHK(esi, 0x48cb00u); RC_RETCHK(edi, 0x48cb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48cbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3850);
  /* 48cbb0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48cbb2 push 0x82caa8 */ { uint32_t v = 0x82caa8u; esp -= 4; ST32(esp, v); }
  /* 48cbb7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48cbbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cbbe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48cbc5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48cbc6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cbc7 mov esi, ecx */ esi = ecx;
  /* 48cbc9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48cbca mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 48cbce mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 48cbd2 mov dword ptr [esi], 0x879fc0 */ ST32((uint32_t)(esi), 0x879fc0u);
  /* 48cbd8 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 48cbdb mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48cbde mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 48cbe1 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48cbe4 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 48cbe7 lea eax, [edi + 0x10] */ eax = (uint32_t)(edi + 0x10u);
  /* 48cbea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cbeb lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 48cbee mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 48cbf6 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 48cbf9 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x48cbfeu); f_421220(c); RC_CHECKRET(0x48cbfeu, 0x421220u, 0x48cbfeu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 48cbfe mov ecx, dword ptr [edi + 0x20] */ ecx = LD32((uint32_t)(edi + 0x20u));
  /* 48cc01 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
  /* 48cc04 mov edx, dword ptr [edi + 0x24] */ edx = LD32((uint32_t)(edi + 0x24u));
  /* 48cc07 mov dword ptr [esi + 0x24], edx */ ST32((uint32_t)(esi + 0x24u), edx);
  /* 48cc0a mov eax, dword ptr [edi + 0x28] */ eax = LD32((uint32_t)(edi + 0x28u));
  /* 48cc0d mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 48cc10 mov ecx, dword ptr [edi + 0x2c] */ ecx = LD32((uint32_t)(edi + 0x2cu));
  /* 48cc13 mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 48cc16 mov edx, dword ptr [edi + 0x30] */ edx = LD32((uint32_t)(edi + 0x30u));
  /* 48cc19 mov dword ptr [esi + 0x30], edx */ ST32((uint32_t)(esi + 0x30u), edx);
  /* 48cc1c mov eax, dword ptr [edi + 0x34] */ eax = LD32((uint32_t)(edi + 0x34u));
  /* 48cc1f mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 48cc22 mov ecx, dword ptr [edi + 0x38] */ ecx = LD32((uint32_t)(edi + 0x38u));
  /* 48cc25 mov dword ptr [esi + 0x38], ecx */ ST32((uint32_t)(esi + 0x38u), ecx);
  /* 48cc28 mov edx, dword ptr [edi + 0x3c] */ edx = LD32((uint32_t)(edi + 0x3cu));
  /* 48cc2b mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 48cc2e mov eax, 0x873734 */ eax = 0x873734u;
  /* 48cc33 mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 48cc36 mov ecx, dword ptr [edi + 0x44] */ ecx = LD32((uint32_t)(edi + 0x44u));
  /* 48cc39 mov dword ptr [esi + 0x44], ecx */ ST32((uint32_t)(esi + 0x44u), ecx);
  /* 48cc3c mov edx, dword ptr [edi + 0x48] */ edx = LD32((uint32_t)(edi + 0x48u));
  /* 48cc3f mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 48cc42 mov ecx, dword ptr [edi + 0x4c] */ ecx = LD32((uint32_t)(edi + 0x4cu));
  /* 48cc45 mov dword ptr [esi + 0x4c], ecx */ ST32((uint32_t)(esi + 0x4cu), ecx);
  /* 48cc48 mov edx, dword ptr [edi + 0x50] */ edx = LD32((uint32_t)(edi + 0x50u));
  /* 48cc4b mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 48cc4e mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 48cc51 mov eax, dword ptr [edi + 0x58] */ eax = LD32((uint32_t)(edi + 0x58u));
  /* 48cc54 mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 48cc57 mov ecx, dword ptr [edi + 0x5c] */ ecx = LD32((uint32_t)(edi + 0x5cu));
  /* 48cc5a mov dword ptr [esi + 0x5c], ecx */ ST32((uint32_t)(esi + 0x5cu), ecx);
  /* 48cc5d mov edx, dword ptr [edi + 0x60] */ edx = LD32((uint32_t)(edi + 0x60u));
  /* 48cc60 mov dword ptr [esi + 0x60], edx */ ST32((uint32_t)(esi + 0x60u), edx);
  /* 48cc63 mov eax, dword ptr [edi + 0x64] */ eax = LD32((uint32_t)(edi + 0x64u));
  /* 48cc66 mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 48cc69 mov cl, byte ptr [edi + 0x68] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x68u))) & 0xffu) << 0);
  /* 48cc6c mov byte ptr [esi + 0x68], cl */ ST8((uint32_t)(esi + 0x68u), (ecx & 0xffu));
  /* 48cc6f mov edx, dword ptr [edi + 0x6c] */ edx = LD32((uint32_t)(edi + 0x6cu));
  /* 48cc72 mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 48cc75 mov eax, dword ptr [edi + 0x70] */ eax = LD32((uint32_t)(edi + 0x70u));
  /* 48cc78 mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 48cc7b mov ecx, dword ptr [edi + 0x74] */ ecx = LD32((uint32_t)(edi + 0x74u));
  /* 48cc7e mov dword ptr [esi + 0x74], ecx */ ST32((uint32_t)(esi + 0x74u), ecx);
  /* 48cc81 mov edx, dword ptr [edi + 0x78] */ edx = LD32((uint32_t)(edi + 0x78u));
  /* 48cc84 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48cc88 mov dword ptr [esi + 0x78], edx */ ST32((uint32_t)(esi + 0x78u), edx);
  /* 48cc8b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48cc8c mov eax, esi */ eax = esi;
  /* 48cc8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48cc8f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48cc96 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cc99 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48cbb0u); RC_RETCHK(ebp, 0x48cbb0u); RC_RETCHK(esi, 0x48cbb0u); RC_RETCHK(edi, 0x48cbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48cca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3851);
  /* 48cca0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48cca2 push 0x82a768 */ { uint32_t v = 0x82a768u; esp -= 4; ST32(esp, v); }
  /* 48cca7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48ccad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ccae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48ccb5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ccb8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ccb9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ccba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48ccbb mov esi, ecx */ esi = ecx;
  /* 48ccbd mov ecx, dword ptr [0x95aac0] */ ecx = LD32((uint32_t)(0x95aac0u));
  /* 48ccc3 mov eax, esp */ eax = esp;
  /* 48ccc5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48ccc7 mov ecx, esi */ ecx = esi;
  /* 48ccc9 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 48cccd mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 48ccd1 call 0x48aba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3731)) { c->esp -= 4; ST32(c->esp, 0x48ccd6u); f_48aba0(c); RC_CHECKRET(0x48ccd6u, 0x48aba0u, 0x48ccd6u); } else rc_native(c, 0x48aba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48ccd6 lea edi, [esi + 0xc] */ edi = (uint32_t)(esi + 0xcu);
  /* 48ccd9 mov ecx, edi */ ecx = edi;
  /* 48ccdb mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 48cce3 mov dword ptr [esi], 0x873c84 */ ST32((uint32_t)(esi), 0x873c84u);
  /* 48cce9 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x48cceeu); fi_50db50(c); RC_CHECKRET(0x48cceeu, 0x50db50u, 0x48cceeu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48ccee mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 48ccf2 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 48ccf6 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 48ccfa mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
  /* 48cd01 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 48cd04 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 48cd08 mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 48cd0a mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 48cd0d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48cd0e mov eax, esi */ eax = esi;
  /* 48cd10 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48cd17 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48cd18 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cd1b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x48cca0u); RC_RETCHK(ebp, 0x48cca0u); RC_RETCHK(esi, 0x48cca0u); RC_RETCHK(edi, 0x48cca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48cd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3852);
  /* 48cd20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cd21 mov esi, ecx */ esi = ecx;
  /* 48cd23 call 0x48cd60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3853)) { c->esp -= 4; ST32(c->esp, 0x48cd28u); f_48cd60(c); RC_CHECKRET(0x48cd28u, 0x48cd60u, 0x48cd28u); } else rc_native(c, 0x48cd60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 48cd28 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48cd2d je 0x48cd55 */ if (zf) { goto L_48cd55; }
  /* 48cd2f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48cd34u); fi_439820(c); RC_CHECKRET(0x48cd34u, 0x439820u, 0x48cd34u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48cd34 cmp eax, 0x17c */ { uint32_t a = eax, b = 0x17cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cd39 jae 0x48cd4a */ if (!cf) { goto L_48cd4a; }
  /* 48cd3b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cd3c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48cd41u); f_82207c(c); RC_CHECKRET(0x48cd41u, 0x82207cu, 0x48cd41u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48cd41;
L_48cd4a:
  /* 48cd4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48cd4c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cd4d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48cd52u); f_59dca0(c); RC_CHECKRET(0x48cd52u, 0x59dca0u, 0x48cd52u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48cd52 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48cd55:
  /* 48cd55 mov eax, esi */ eax = esi;
  /* 48cd57 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48cd58 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48cd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48cd41:
  /* 48cd41 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cd44 mov eax, esi */ eax = esi;
  /* 48cd46 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48cd47 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48cd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48cd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3853);
  /* 48cd60 jmp 0x5a5860 */ SYNC_OUT; rc_tail(c, 0x5a5860u); return;
}

void f_48cd70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3854);
  /* 48cd70 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cd73 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 48cd77 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48cd79 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cd7a fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 48cd7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48cd7d fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 48cd80 lea esi, [ecx + 0x40] */ esi = (uint32_t)(ecx + 0x40u);
  /* 48cd83 fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 48cd86 lea edi, [ecx + 0x50] */ edi = (uint32_t)(ecx + 0x50u);
  /* 48cd89 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 48cd8c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cd8d fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 48cd90 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48cd91 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 48cd95 fld dword ptr [eax + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 48cd98 fsub dword ptr [ecx + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 48cd9b fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 48cd9f fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 48cda1 fmul dword ptr [ecx + 0x30] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 48cda4 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 48cda8 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 48cdac mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 48cdb0 fmul dword ptr [ecx + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 48cdb3 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 48cdb7 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 48cdbb fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 48cdbf mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 48cdc3 fmul dword ptr [ecx + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x38u));
  /* 48cdc6 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 48cdca mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 48cdce fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 48cdd2 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 48cdd6 fmul dword ptr [ecx + 0x3c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x3cu));
  /* 48cdd9 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 48cddd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cdde lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 48cde2 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 48cde6 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 48cdea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48cdeb mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 48cdef call 0x48c460 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3830)) { c->esp -= 4; ST32(c->esp, 0x48cdf4u); f_48c460(c); RC_CHECKRET(0x48cdf4u, 0x48c460u, 0x48cdf4u); } else rc_native(c, 0x48c460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x48cdefu); }
  /* 48cdf4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cdf7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cdf8 lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 48cdfc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48cdfd call 0x4012f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19)) { c->esp -= 4; ST32(c->esp, 0x48ce02u); f_4012f0(c); RC_CHECKRET(0x48ce02u, 0x4012f0u, 0x48ce02u); } else rc_native(c, 0x4012f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48cdfdu); }
  /* 48ce02 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ce05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ce06 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 48ce0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ce0b call 0x401270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18)) { c->esp -= 4; ST32(c->esp, 0x48ce10u); f_401270(c); RC_CHECKRET(0x48ce10u, 0x401270u, 0x48ce10u); } else rc_native(c, 0x401270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48ce0bu); }
  /* 48ce10 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ce13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ce14 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ce15 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 48ce19 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48ce1a lea edx, [esp + 0x54] */ edx = (uint32_t)(esp + 0x54u);
  /* 48ce1e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48ce1f call 0x48c4e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3831)) { c->esp -= 4; ST32(c->esp, 0x48ce24u); f_48c4e0(c); RC_CHECKRET(0x48ce24u, 0x48c4e0u, 0x48ce24u); } else rc_native(c, 0x48c4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x48ce1fu); }
  /* 48ce24 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ce27 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ce28 lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 48ce2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ce2d call 0x4012f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19)) { c->esp -= 4; ST32(c->esp, 0x48ce32u); f_4012f0(c); RC_CHECKRET(0x48ce32u, 0x4012f0u, 0x48ce32u); } else rc_native(c, 0x4012f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48ce2du); }
  /* 48ce32 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ce35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ce36 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 48ce3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48ce3b call 0x401270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18)) { c->esp -= 4; ST32(c->esp, 0x48ce40u); f_401270(c); RC_CHECKRET(0x48ce40u, 0x401270u, 0x48ce40u); } else rc_native(c, 0x401270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48ce3bu); }
  /* 48ce40 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 48ce44 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ce47 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x48ce4cu); f_822160(c); RC_CHECKRET(0x48ce4cu, 0x822160u, 0x48ce4cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x48ce47u); }
  /* 48ce4c fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 48ce50 mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
  /* 48ce54 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 48ce56 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x48ce5bu); f_822160(c); RC_CHECKRET(0x48ce5bu, 0x822160u, 0x48ce5bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x48ce56u); }
  /* 48ce5b fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 48ce5f mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 48ce63 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 48ce65 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x48ce6au); f_822160(c); RC_CHECKRET(0x48ce6au, 0x822160u, 0x48ce6au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x48ce65u); }
  /* 48ce6a mov edx, dword ptr [esp + 0x68] */ edx = LD32((uint32_t)(esp + 0x68u));
  /* 48ce6e fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 48ce72 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 48ce74 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x48ce79u); f_822160(c); RC_CHECKRET(0x48ce79u, 0x822160u, 0x48ce79u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x48ce74u); }
  /* 48ce79 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 48ce7d mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 48ce81 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 48ce83 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x48ce88u); f_822160(c); RC_CHECKRET(0x48ce88u, 0x822160u, 0x48ce88u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x48ce83u); }
  /* 48ce88 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 48ce8c mov edx, dword ptr [esp + 0x70] */ edx = LD32((uint32_t)(esp + 0x70u));
  /* 48ce90 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 48ce92 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x48ce97u); f_822160(c); RC_CHECKRET(0x48ce97u, 0x822160u, 0x48ce97u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x48ce92u); }
  /* 48ce97 mov ecx, dword ptr [esp + 0x74] */ ecx = LD32((uint32_t)(esp + 0x74u));
  /* 48ce9b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48ce9c mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 48ce9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ce9f add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cea2 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(esi, 0x48cd70u); RC_RETCHK(edi, 0x48cd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48ceb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3855);
  /* 48ceb0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ceb3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48ceb4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48ceb5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ceb6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ceb7 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 48cebb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cebc lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 48cec0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48cec1 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 48cec5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cec6 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 48ceca push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48cecb lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 48cecf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ced0 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 48ced4 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 48ced8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48ced9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ceda mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 48cede call 0x48cd70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3854)) { c->esp -= 4; ST32(c->esp, 0x48cee3u); f_48cd70(c); RC_CHECKRET(0x48cee3u, 0x48cd70u, 0x48cee3u); } else rc_native(c, 0x48cd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48cee3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 48cee7 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48ceeb mov esi, 1 */ esi = 0x1u;
  /* 48cef0 shl esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 48cef2 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 48cef6 mov edx, 1 */ edx = 0x1u;
  /* 48cefb shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48cefd mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 48cf01 mov ebp, eax */ ebp = eax;
  /* 48cf03 or esi, edx */ { uint32_t a = esi, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48cf05 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cf07 jg 0x48cf41 */ if (!(zf|(sf!=of))) { goto L_48cf41; }
  /* 48cf09 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 48cf0d mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
L_48cf11:
  /* 48cf11 mov eax, ebp */ eax = ebp;
  /* 48cf13 shl eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48cf16 cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cf18 mov edx, ebx */ edx = ebx;
  /* 48cf1a jg 0x48cf38 */ if (!(zf|(sf!=of))) { goto L_48cf38; }
  /* 48cf1c mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 48cf20 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48cf22 lea ecx, [ecx + eax*4 + 0x60] */ ecx = (uint32_t)(ecx + eax*4 + 0x60u);
L_48cf26:
  /* 48cf26 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48cf28 test esi, eax */ { uint32_t a = esi, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cf2a jne 0x48cf4d */ if (!zf) { goto L_48cf4d; }
  /* 48cf2c or eax, esi */ { uint32_t a = eax, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48cf2e mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 48cf30 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48cf31 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48cf34 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cf36 jle 0x48cf26 */ if ((zf|(sf!=of))) { BARRIER; goto L_48cf26; }
L_48cf38:
  /* 48cf38 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 48cf3c inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48cf3d cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cf3f jle 0x48cf11 */ if ((zf|(sf!=of))) { BARRIER; goto L_48cf11; }
L_48cf41:
  /* 48cf41 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48cf42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48cf43 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48cf44 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48cf46 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48cf47 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cf4a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48ceb0u); RC_RETCHK(ebp, 0x48ceb0u); RC_RETCHK(esi, 0x48ceb0u); RC_RETCHK(edi, 0x48ceb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48cf4d:
  /* 48cf4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48cf4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48cf4f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48cf50 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 48cf52 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48cf53 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cf56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48ceb0u); RC_RETCHK(ebp, 0x48ceb0u); RC_RETCHK(esi, 0x48ceb0u); RC_RETCHK(edi, 0x48ceb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48cf60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3856);
  /* 48cf60 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 48cf63 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48cf66 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cf67 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48cf68 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48cf6c call 0x52c440 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(8670)) { c->esp -= 4; ST32(c->esp, 0x48cf71u); f_52c440(c); RC_CHECKRET(0x48cf71u, 0x52c440u, 0x48cf71u); } else rc_native(c, 0x52c440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48cf71 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x48cf60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48cf80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3857);
  /* 48cf80 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48cf84 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48cf88 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48cf8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48cf8d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48cf8e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48cf8f call 0x48cfa0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3858)) { c->esp -= 4; ST32(c->esp, 0x48cf94u); f_48cfa0(c); RC_CHECKRET(0x48cf94u, 0x48cfa0u, 0x48cf94u); } else rc_native(c, 0x48cfa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 48cf94 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48cf97 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x48cf80u); RC_RETCHK(ebp, 0x48cf80u); RC_RETCHK(esi, 0x48cf80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48cfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3858);
  /* 48cfa0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48cfa1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48cfa2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 48cfa6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 48cfa8 mov ecx, esi */ ecx = esi;
  /* 48cfaa xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48cfac call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48cfafu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48cfaf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cfb1 je 0x48cfc2 */ if (zf) { goto L_48cfc2; }
  /* 48cfb3 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48cfb6 shr ecx, 0xb */ { uint32_t a = ecx, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48cfb9 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48cfbc jne 0x48cfc2 */ if (!zf) { goto L_48cfc2; }
  /* 48cfbe mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 48cfc0 jmp 0x48cfef */ goto L_48cfef;
L_48cfc2:
  /* 48cfc2 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48cfc5 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48cfc7 js 0x48cfcd */ if (sf) { goto L_48cfcd; }
  /* 48cfc9 test al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48cfcb je 0x48cfef */ if (zf) { goto L_48cfef; }
L_48cfcd:
  /* 48cfcd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48cfce mov ecx, esi */ ecx = esi;
  /* 48cfd0 call 0x502b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7047)) { c->esp -= 4; ST32(c->esp, 0x48cfd5u); f_502b50(c); RC_CHECKRET(0x48cfd5u, 0x502b50u, 0x48cfd5u); } else rc_native(c, 0x502b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48cfd5 mov edi, eax */ edi = eax;
  /* 48cfd7 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 48cfd9 mov ecx, edi */ ecx = edi;
  /* 48cfdb call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48cfdeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48cfde test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48cfe0 je 0x48cfee */ if (zf) { goto L_48cfee; }
  /* 48cfe2 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 48cfe5 shr eax, 0xb */ { uint32_t a = eax, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48cfe8 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48cfea jne 0x48cfee */ if (!zf) { goto L_48cfee; }
  /* 48cfec mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_48cfee:
  /* 48cfee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_48cfef:
  /* 48cfef mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48cff2 shr ecx, 0x14 */ { uint32_t a = ecx, n = 0x14u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48cff5 not cl */ { uint32_t a = (ecx & 0xffu), r; r = ~a & 0xffu; ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48cff7 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48cffa je 0x48d008 */ if (zf) { goto L_48d008; }
  /* 48cffc test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48cffe jne 0x48d008 */ if (!zf) { goto L_48d008; }
  /* 48d000 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d001 mov eax, 1 */ eax = 0x1u;
  /* 48d006 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d007 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48cfa0u); RC_RETCHK(ebp, 0x48cfa0u); RC_RETCHK(esi, 0x48cfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_48d008:
  /* 48d008 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d009 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d00b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d00c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48cfa0u); RC_RETCHK(ebp, 0x48cfa0u); RC_RETCHK(esi, 0x48cfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48d010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3859);
  /* 48d010 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d013 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48d015 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 48d018 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 48d01b mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48d01e mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 48d022 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 48d025 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 48d029 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 48d02d mov ecx, eax */ ecx = eax;
  /* 48d02f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48d031 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48d035 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48d038 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48d03c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48d03f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48d043 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 48d046 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d049 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48d010u); RC_RETCHK(ebp, 0x48d010u); RC_RETCHK(esi, 0x48d010u); RC_RETCHK(edi, 0x48d010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48d050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3860);
  /* 48d050 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48d053 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d055 je 0x48d066 */ if (zf) { goto L_48d066; }
  /* 48d057 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 48d05a lea ecx, [eax + ecx*4] */ ecx = (uint32_t)(eax + ecx*4);
  /* 48d05d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48d061 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48d063 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48d050u); RC_RETCHK(ebx, 0x48d050u); RC_RETCHK(ebp, 0x48d050u); RC_RETCHK(esi, 0x48d050u); RC_RETCHK(edi, 0x48d050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_48d066:
  /* 48d066 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48d06a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d06c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48d06e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48d050u); RC_RETCHK(ebx, 0x48d050u); RC_RETCHK(ebp, 0x48d050u); RC_RETCHK(esi, 0x48d050u); RC_RETCHK(edi, 0x48d050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48d080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3861);
  /* 48d080 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d081 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 48d085 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d086 mov esi, ecx */ esi = ecx;
  /* 48d088 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48d08b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d08d mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 48d08f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d090 lea edx, [ecx + 4] */ edx = (uint32_t)(ecx + 0x4u);
  /* 48d093 je 0x48d09d */ if (zf) { goto L_48d09d; }
  /* 48d095 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 48d098 lea edi, [eax + edi*4] */ edi = (uint32_t)(eax + edi*4);
  /* 48d09b jmp 0x48d09f */ goto L_48d09f;
L_48d09d:
  /* 48d09d xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_48d09f:
  /* 48d09f cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d0a1 je 0x48d0c5 */ if (zf) { goto L_48d0c5; }
  /* 48d0a3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d0a5 je 0x48d0af */ if (zf) { goto L_48d0af; }
  /* 48d0a7 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 48d0aa lea eax, [eax + edi*4] */ eax = (uint32_t)(eax + edi*4);
  /* 48d0ad jmp 0x48d0b1 */ goto L_48d0b1;
L_48d0af:
  /* 48d0af xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48d0b1:
  /* 48d0b1 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d0b3 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48d0b6 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48d0b9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d0ba push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48d0bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48d0bc call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x48d0c2u); SYNC_IN; }
  /* 48d0c2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48d0c5:
  /* 48d0c5 dec dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 48d0c8 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 48d0ca mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 48d0ce pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d0cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d0d0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48d0d2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d0d3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48d080u); RC_RETCHK(esi, 0x48d080u); RC_RETCHK(edi, 0x48d080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48d0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3862);
  /* 48d0e0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48d0e2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d0e4 je 0x48d0f6 */ if (zf) { goto L_48d0f6; }
  /* 48d0e6 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 48d0ea lea ecx, [eax + ecx*4] */ ecx = (uint32_t)(eax + ecx*4);
  /* 48d0ed mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48d0f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48d0f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48d0e0u); RC_RETCHK(ebx, 0x48d0e0u); RC_RETCHK(ebp, 0x48d0e0u); RC_RETCHK(esi, 0x48d0e0u); RC_RETCHK(edi, 0x48d0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_48d0f6:
  /* 48d0f6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48d0fa xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d0fc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48d0fe ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48d0e0u); RC_RETCHK(ebx, 0x48d0e0u); RC_RETCHK(ebp, 0x48d0e0u); RC_RETCHK(esi, 0x48d0e0u); RC_RETCHK(edi, 0x48d0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48d110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3863);
  /* 48d110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d111 mov esi, ecx */ esi = ecx;
  /* 48d113 mov al, byte ptr [esi + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x7u))) & 0xffu) << 0);
  /* 48d116 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d118 jne 0x48d129 */ if (!zf) { goto L_48d129; }
  /* 48d11a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 48d11c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d11e je 0x48d129 */ if (zf) { goto L_48d129; }
  /* 48d120 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d121 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x48d126u); f_82209a(c); RC_CHECKRET(0x48d126u, 0x82209au, 0x48d126u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48d126 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48d129:
  /* 48d129 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48d12d mov word ptr [esi + 4], ax */ ST16((uint32_t)(esi + 0x4u), (eax & 0xffffu));
  /* 48d131 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 48d134 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 48d137 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48d13a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d13b mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 48d141 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x48d146u); f_82206b(c); RC_CHECKRET(0x48d146u, 0x82206bu, 0x48d146u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48d146 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 48d148 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d14a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d14d cmp word ptr [esi + 4], ax */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD16(A), b = (eax & 0xffffu), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 48d151 jbe 0x48d185 */ if ((cf|zf)) { goto L_48d185; }
  /* 48d153 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48d157 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d158 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48d159 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d15b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d15c lea esp, [esp] */ esp = (uint32_t)(esp);
L_48d160:
  /* 48d160 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 48d162 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48d164 mov ebx, edx */ ebx = edx;
  /* 48d166 mov ebp, dword ptr [ebx] */ ebp = LD32((uint32_t)(ebx));
  /* 48d168 mov dword ptr [edi], ebp */ ST32((uint32_t)(edi), ebp);
  /* 48d16a mov ebp, dword ptr [ebx + 4] */ ebp = LD32((uint32_t)(ebx + 0x4u));
  /* 48d16d mov dword ptr [edi + 4], ebp */ ST32((uint32_t)(edi + 0x4u), ebp);
  /* 48d170 mov ebx, dword ptr [ebx + 8] */ ebx = LD32((uint32_t)(ebx + 0x8u));
  /* 48d173 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 48d176 movzx edi, word ptr [esi + 4] */ edi = (LD16((uint32_t)(esi + 0x4u)) & 0xffffffffu);
  /* 48d17a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d17b add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d17e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d180 jl 0x48d160 */ if ((sf!=of)) { BARRIER; goto L_48d160; }
  /* 48d182 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d183 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48d184 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48d185:
  /* 48d185 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d186 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x48d110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48d190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3864);
  /* 48d190 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48d194 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d196 je 0x48d1de */ if (zf) { goto L_48d1de; }
  /* 48d198 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48d19b cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d19d jne 0x48d1de */ if (!zf) { goto L_48d1de; }
  /* 48d19f mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 48d1a2 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d1a4 je 0x48d1ac */ if (zf) { goto L_48d1ac; }
  /* 48d1a6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48d1a8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48d1aa jmp 0x48d1b0 */ goto L_48d1b0;
L_48d1ac:
  /* 48d1ac mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48d1ae mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
L_48d1b0:
  /* 48d1b0 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48d1b2 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d1b4 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48d1b7 jne 0x48d1bc */ if (!zf) { goto L_48d1bc; }
  /* 48d1b9 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
L_48d1bc:
  /* 48d1bc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48d1bf mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 48d1c2 dec dword ptr [ecx + 8] */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 48d1c5 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 48d1cb mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 48d1d2 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 48d1d9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 48d1db ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48d190u); RC_RETCHK(ebp, 0x48d190u); RC_RETCHK(esi, 0x48d190u); RC_RETCHK(edi, 0x48d190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_48d1de:
  /* 48d1de xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48d1e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48d190u); RC_RETCHK(ebp, 0x48d190u); RC_RETCHK(esi, 0x48d190u); RC_RETCHK(edi, 0x48d190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48d1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3865);
  /* 48d1f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48d1f4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d1f6 je 0x48d248 */ if (zf) { goto L_48d248; }
  /* 48d1f8 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 48d1fb cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d1fd jne 0x48d248 */ if (!zf) { goto L_48d248; }
  /* 48d1ff mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 48d202 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d204 je 0x48d20e */ if (zf) { goto L_48d20e; }
  /* 48d206 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48d209 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48d20c jmp 0x48d213 */ goto L_48d213;
L_48d20e:
  /* 48d20e mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 48d211 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
L_48d213:
  /* 48d213 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 48d216 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d218 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48d21b je 0x48d222 */ if (zf) { goto L_48d222; }
  /* 48d21d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48d220 jmp 0x48d228 */ goto L_48d228;
L_48d222:
  /* 48d222 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 48d225 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
L_48d228:
  /* 48d228 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 48d22b dec dword ptr [ecx + 8] */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 48d22e mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 48d235 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 48d23c mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 48d243 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 48d245 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48d1f0u); RC_RETCHK(ebp, 0x48d1f0u); RC_RETCHK(esi, 0x48d1f0u); RC_RETCHK(edi, 0x48d1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_48d248:
  /* 48d248 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48d24a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48d1f0u); RC_RETCHK(ebp, 0x48d1f0u); RC_RETCHK(esi, 0x48d1f0u); RC_RETCHK(edi, 0x48d1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48d250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3866);
  /* 48d250 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 48d253 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d255 jne 0x48d263 */ if (!zf) { goto L_48d263; }
  /* 48d257 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d259 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d25b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d25d sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 48d260 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 48d262 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d250u); RC_RETCHK(ebp, 0x48d250u); RC_RETCHK(esi, 0x48d250u); RC_RETCHK(edi, 0x48d250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_48d263:
  /* 48d263 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48d266 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d268 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48d26b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d26d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d26f sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 48d272 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 48d274 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d250u); RC_RETCHK(ebp, 0x48d250u); RC_RETCHK(esi, 0x48d250u); RC_RETCHK(edi, 0x48d250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48d280(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3867);
  /* 48d280 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48d284 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48d286 fcom dword ptr [ecx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 48d289 fst dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0);
  /* 48d28c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 48d28e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d291 jp 0x48d29e */ if (pf) { goto L_48d29e; }
  /* 48d293 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 48d296 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  /* 48d299 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48d29c jmp 0x48d2a0 */ goto L_48d2a0;
L_48d29e:
  /* 48d29e fstp st(0) */ s0 = s0; ;
L_48d2a0:
  /* 48d2a0 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48d2a2 fcomp dword ptr [ecx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x8u))); ;
  /* 48d2a5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d2a7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d2aa jne 0x48d2b1 */ if (!zf) { goto L_48d2b1; }
  /* 48d2ac mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48d2af mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_48d2b1:
  /* 48d2b1 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48d2b3 fcomp dword ptr [ecx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x4u))); ;
  /* 48d2b6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d2b8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d2bb jp 0x48d2c2 */ if (pf) { goto L_48d2c2; }
  /* 48d2bd mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 48d2c0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_48d2c2:
  /* 48d2c2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48d280u); RC_RETCHK(ebx, 0x48d280u); RC_RETCHK(ebp, 0x48d280u); RC_RETCHK(esi, 0x48d280u); RC_RETCHK(edi, 0x48d280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_48d2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3868);
  /* 48d2d0 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48d2d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d2d4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d2d5 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 48d2d9 mov esi, edx */ esi = edx;
  /* 48d2db jmp 0x48d2e0 */ goto L_48d2e0;
L_48d2e0:
  /* 48d2e0 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d2e2 je 0x48d2ec */ if (zf) { goto L_48d2ec; }
  /* 48d2e4 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48d2e7 lea eax, [edx + eax*4] */ eax = (uint32_t)(edx + eax*4);
  /* 48d2ea jmp 0x48d2ee */ goto L_48d2ee;
L_48d2ec:
  /* 48d2ec xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48d2ee:
  /* 48d2ee cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d2f0 je 0x48d308 */ if (zf) { goto L_48d308; }
  /* 48d2f2 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48d2f4 cmp eax, dword ptr [esi] */ { uint32_t a = eax, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d2f6 je 0x48d2fd */ if (zf) { goto L_48d2fd; }
  /* 48d2f8 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48d2fb jmp 0x48d2e0 */ BARRIER; goto L_48d2e0;
L_48d2fd:
  /* 48d2fd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48d301 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d302 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 48d304 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d305 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48d2d0u); RC_RETCHK(ebp, 0x48d2d0u); RC_RETCHK(esi, 0x48d2d0u); RC_RETCHK(edi, 0x48d2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_48d308:
  /* 48d308 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d30a je 0x48d31d */ if (zf) { goto L_48d31d; }
  /* 48d30c mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 48d30f mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48d313 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d314 lea ecx, [edx + ecx*4] */ ecx = (uint32_t)(edx + ecx*4);
  /* 48d317 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d318 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48d31a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48d2d0u); RC_RETCHK(ebp, 0x48d2d0u); RC_RETCHK(esi, 0x48d2d0u); RC_RETCHK(edi, 0x48d2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_48d31d:
  /* 48d31d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48d321 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d322 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d324 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d325 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48d327 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48d2d0u); RC_RETCHK(ebp, 0x48d2d0u); RC_RETCHK(esi, 0x48d2d0u); RC_RETCHK(edi, 0x48d2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48d330(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3869);
  /* 48d330 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48d334 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48d336 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48d33a fcomp dword ptr [edx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx))); ;
  /* 48d33c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d33e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d341 jp 0x48d36c */ if (pf) { goto L_48d36c; }
  /* 48d343 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 48d346 fcomp dword ptr [edx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x4u))); ;
  /* 48d349 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d34b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d34e jp 0x48d36c */ if (pf) { goto L_48d36c; }
  /* 48d350 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 48d353 fcomp dword ptr [edx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x8u))); ;
  /* 48d356 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d358 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d35b jp 0x48d36c */ if (pf) { goto L_48d36c; }
  /* 48d35d mov eax, 1 */ eax = 0x1u;
  /* 48d362 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d364 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d366 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 48d369 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 48d36b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d330u); RC_RETCHK(ebp, 0x48d330u); RC_RETCHK(esi, 0x48d330u); RC_RETCHK(edi, 0x48d330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_48d36c:
  /* 48d36c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d36e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d370 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d372 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 48d375 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 48d377 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d330u); RC_RETCHK(ebp, 0x48d330u); RC_RETCHK(esi, 0x48d330u); RC_RETCHK(edi, 0x48d330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48d380(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3870);
  /* 48d380 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d383 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 48d387 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 48d38a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48d38c fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 48d38f mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 48d392 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 48d396 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 48d398 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 48d39b mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 48d39f mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 48d3a3 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 48d3a9 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 48d3ac mov ecx, eax */ ecx = eax;
  /* 48d3ae mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48d3b0 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 48d3b4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48d3b8 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 48d3bc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48d3bf fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 48d3c5 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48d3c9 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48d3cd fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 48d3d1 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48d3d4 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 48d3da fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 48d3de mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48d3e2 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 48d3e5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d3e8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d380u); RC_RETCHK(ebp, 0x48d380u); RC_RETCHK(esi, 0x48d380u); RC_RETCHK(edi, 0x48d380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48d3f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3871);
  /* 48d3f0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d3f3 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 48d3f7 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 48d3fa mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 48d3fd fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48d3ff mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 48d402 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 48d406 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 48d408 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 48d40b mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 48d40f mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 48d413 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 48d419 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 48d41c mov ecx, eax */ ecx = eax;
  /* 48d41e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48d420 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 48d424 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48d428 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 48d42c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48d42f fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 48d435 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48d439 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48d43d fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 48d441 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48d444 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 48d44a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 48d44e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48d452 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 48d455 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d458 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d3f0u); RC_RETCHK(ebp, 0x48d3f0u); RC_RETCHK(esi, 0x48d3f0u); RC_RETCHK(edi, 0x48d3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_48d460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3872);
  /* 48d460 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48d464 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48d468 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d46a sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48d46d shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48d470 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d471 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48d472 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 48d476 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48d478 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48d479 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x48d47fu); SYNC_IN; }
  /* 48d47f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d482 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48d490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3873);
  /* 48d490 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 48d493 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d495 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d497 jle 0x48d4c7 */ if ((zf|(sf!=of))) { goto L_48d4c7; }
  /* 48d499 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d49a xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48d49c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d49d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_48d4a0:
  /* 48d4a0 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 48d4a3 cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d4a6 jge 0x48d4c5 */ if ((sf==of)) { goto L_48d4c5; }
  /* 48d4a8 mov edi, dword ptr [ecx + 0xc] */ edi = LD32((uint32_t)(ecx + 0xcu));
  /* 48d4ab mov edi, dword ptr [esi + edi] */ edi = LD32((uint32_t)(esi + edi));
  /* 48d4ae test dword ptr [ecx + 8], edi */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d4b1 jne 0x48d4ba */ if (!zf) { goto L_48d4ba; }
  /* 48d4b3 mov dword ptr [ecx + edx*4 + 0x18], eax */ ST32((uint32_t)(ecx + edx*4 + 0x18u), eax);
  /* 48d4b7 inc dword ptr [ecx + 0x38] */ { uint32_t A = (uint32_t)(ecx + 0x38u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_48d4ba:
  /* 48d4ba mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 48d4bd inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d4be add esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48d4c1 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d4c3 jl 0x48d4a0 */ if ((sf!=of)) { BARRIER; goto L_48d4a0; }
L_48d4c5:
  /* 48d4c5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d4c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_48d4c7:
  /* 48d4c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d490u); RC_RETCHK(ebp, 0x48d490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48d4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3874);
  /* 48d4d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48d4d2 push 0x82cacb */ { uint32_t v = 0x82cacbu; esp -= 4; ST32(esp, v); }
  /* 48d4d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48d4dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d4de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48d4e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48d4e6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d4e7 mov ebx, ecx */ ebx = ecx;
  /* 48d4e9 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 48d4ec push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d4ed mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 48d4f1 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d4f3 jle 0x48d568 */ if ((zf|(sf!=of))) { goto L_48d568; }
  /* 48d4f5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48d4f6 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 48d4fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d4fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d4ff call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x48d504u); f_82206b(c); RC_CHECKRET(0x48d504u, 0x82206bu, 0x48d504u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48d504 mov esi, eax */ esi = eax;
  /* 48d506 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d509 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 48d50d xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48d50f cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d511 mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 48d515 je 0x48d527 */ if (zf) { goto L_48d527; }
  /* 48d517 push 0x43bd80 */ { uint32_t v = 0x43bd80u; esp -= 4; ST32(esp, v); }
  /* 48d51c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d51d push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48d51f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d520 call 0x40fcd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(219)) { c->esp -= 4; ST32(c->esp, 0x48d525u); f_40fcd0(c); RC_CHECKRET(0x48d525u, 0x40fcd0u, 0x48d525u); } else rc_native(c, 0x40fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48d525 mov ebp, esi */ ebp = esi;
L_48d527:
  /* 48d527 mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 48d52a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d52c mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 48d534 je 0x48d560 */ if (zf) { goto L_48d560; }
  /* 48d536 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 48d539 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d53b jle 0x48d545 */ if ((zf|(sf!=of))) { goto L_48d545; }
  /* 48d53d mov edi, ebp */ edi = ebp;
  /* 48d53f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d541 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
L_48d545:
  /* 48d545 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 48d548 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48d549 mov ecx, ebx */ ecx = ebx;
  /* 48d54b call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x48d550u); fi_41f8b0(c); RC_CHECKRET(0x48d550u, 0x41f8b0u, 0x48d550u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48d550 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d552 jne 0x48d560 */ if (!zf) { goto L_48d560; }
  /* 48d554 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 48d557 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48d558 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x48d55du); f_82209a(c); RC_CHECKRET(0x48d55du, 0x82209au, 0x48d55du); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48d55d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48d560:
  /* 48d560 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d561 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 48d564 mov dword ptr [ebx + 0xc], edi */ ST32((uint32_t)(ebx + 0xcu), edi);
  /* 48d567 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_48d568:
  /* 48d568 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48d56c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d56d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d56e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48d575 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d578 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48d4d0u); RC_RETCHK(edi, 0x48d4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48d580(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3875);
  /* 48d580 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d581 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 48d585 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48d586 mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 48d58a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d58b mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 48d58f lea eax, [esi - 1] */ eax = (uint32_t)(esi + 0xffffffffu);
  /* 48d592 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48d593 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d595 mov ecx, eax */ ecx = eax;
  /* 48d597 sar ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48d599 cmp ebx, esi */ { uint32_t a = ebx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d59b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d59c mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 48d5a0 jge 0x48d5c8 */ if ((sf==of)) { goto L_48d5c8; }
L_48d5a2:
  /* 48d5a2 mov eax, dword ptr [edi + ecx*4] */ eax = LD32((uint32_t)(edi + ecx*4));
  /* 48d5a5 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 48d5a8 fcomp dword ptr [ebp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebp + 0x10u))); ;
  /* 48d5ab fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d5ad test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d5b0 jne 0x48d5c8 */ if (!zf) { goto L_48d5c8; }
  /* 48d5b2 mov edx, dword ptr [edi + ecx*4] */ edx = LD32((uint32_t)(edi + ecx*4));
  /* 48d5b5 lea eax, [ecx - 1] */ eax = (uint32_t)(ecx + 0xffffffffu);
  /* 48d5b8 mov dword ptr [edi + esi*4], edx */ ST32((uint32_t)(edi + esi*4), edx);
  /* 48d5bb cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48d5bc sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d5be mov esi, ecx */ esi = ecx;
  /* 48d5c0 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48d5c2 cmp ebx, esi */ { uint32_t a = ebx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d5c4 mov ecx, eax */ ecx = eax;
  /* 48d5c6 jl 0x48d5a2 */ if ((sf!=of)) { BARRIER; goto L_48d5a2; }
L_48d5c8:
  /* 48d5c8 mov dword ptr [edi + esi*4], ebp */ ST32((uint32_t)(edi + esi*4), ebp);
  /* 48d5cb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d5cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d5cd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48d5ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d5cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d580u); RC_RETCHK(ebp, 0x48d580u); RC_RETCHK(esi, 0x48d580u); RC_RETCHK(edi, 0x48d580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48d5d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3876);
  /* 48d5d0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48d5d4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d5d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d5d6 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 48d5da push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d5db mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 48d5df lea ecx, [edx + edx + 2] */ ecx = (uint32_t)(edx + edx + 0x2u);
  /* 48d5e3 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d5e5 mov ebx, edx */ ebx = edx;
  /* 48d5e7 jge 0x48d616 */ if ((sf==of)) { goto L_48d616; }
  /* 48d5e9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48d5ea lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_48d5f0:
  /* 48d5f0 mov eax, dword ptr [esi + ecx*4] */ eax = LD32((uint32_t)(esi + ecx*4));
  /* 48d5f3 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 48d5f6 mov ebp, dword ptr [esi + ecx*4 - 4] */ ebp = LD32((uint32_t)(esi + ecx*4 + 0xfffffffcu));
  /* 48d5fa fcomp dword ptr [ebp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebp + 0x10u))); ;
  /* 48d5fd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d5ff test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d602 jne 0x48d605 */ if (!zf) { goto L_48d605; }
  /* 48d604 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_48d605:
  /* 48d605 mov eax, dword ptr [esi + ecx*4] */ eax = LD32((uint32_t)(esi + ecx*4));
  /* 48d608 mov dword ptr [esi + edx*4], eax */ ST32((uint32_t)(esi + edx*4), eax);
  /* 48d60b mov edx, ecx */ edx = ecx;
  /* 48d60d lea ecx, [ecx + ecx + 2] */ ecx = (uint32_t)(ecx + ecx + 0x2u);
  /* 48d611 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d613 jl 0x48d5f0 */ if ((sf!=of)) { BARRIER; goto L_48d5f0; }
  /* 48d615 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_48d616:
  /* 48d616 jne 0x48d622 */ if (!zf) { goto L_48d622; }
  /* 48d618 mov ecx, dword ptr [esi + edi*4 - 4] */ ecx = LD32((uint32_t)(esi + edi*4 + 0xfffffffcu));
  /* 48d61c mov dword ptr [esi + edx*4], ecx */ ST32((uint32_t)(esi + edx*4), ecx);
  /* 48d61f lea edx, [edi - 1] */ edx = (uint32_t)(edi + 0xffffffffu);
L_48d622:
  /* 48d622 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 48d626 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 48d62a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d62b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48d62c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d62d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48d62e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d62f call 0x48d580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3875)) { c->esp -= 4; ST32(c->esp, 0x48d634u); f_48d580(c); RC_CHECKRET(0x48d634u, 0x48d580u, 0x48d634u); } else rc_native(c, 0x48d580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48d62fu); }
  /* 48d634 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d637 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d638 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d639 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d63a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d5d0u); RC_RETCHK(esi, 0x48d5d0u); RC_RETCHK(edi, 0x48d5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48d640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3877);
  /* 48d640 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48d642 push 0x82caf3 */ { uint32_t v = 0x82caf3u; esp -= 4; ST32(esp, v); }
  /* 48d647 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48d64d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d64e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48d655 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48d656 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d657 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d658 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 48d65c mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 48d65e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 48d662 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d664 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 48d66c je 0x48d6b2 */ if (zf) { goto L_48d6b2; }
  /* 48d66e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48d670 mov ecx, esi */ ecx = esi;
  /* 48d672 call 0x41ffc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(655)) { c->esp -= 4; ST32(c->esp, 0x48d677u); f_41ffc0(c); RC_CHECKRET(0x48d677u, 0x41ffc0u, 0x48d677u); } else rc_native(c, 0x41ffc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48d677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48d679 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 48d67c call 0x41ffc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(655)) { c->esp -= 4; ST32(c->esp, 0x48d681u); f_41ffc0(c); RC_CHECKRET(0x48d681u, 0x41ffc0u, 0x48d681u); } else rc_native(c, 0x41ffc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48d681 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48d683 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 48d686 call 0x41ffc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(655)) { c->esp -= 4; ST32(c->esp, 0x48d68bu); f_41ffc0(c); RC_CHECKRET(0x48d68bu, 0x41ffc0u, 0x48d68bu); } else rc_native(c, 0x41ffc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48d68b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48d68d lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 48d690 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x48d695u); fi_54c170(c); RC_CHECKRET(0x48d695u, 0x54c170u, 0x48d695u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48d695 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48d697 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 48d69a call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x48d69fu); fi_54c170(c); RC_CHECKRET(0x48d69fu, 0x54c170u, 0x48d69fu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48d69f mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  /* 48d6a1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d6a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d6a3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48d6a7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48d6ae add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d6b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48d640u); RC_RETCHK(ebx, 0x48d640u); RC_RETCHK(ebp, 0x48d640u); RC_RETCHK(esi, 0x48d640u); RC_RETCHK(edi, 0x48d640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_48d6b2:
  /* 48d6b2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48d6b6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d6b8 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 48d6ba pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d6bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d6bc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48d6c3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d6c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48d640u); RC_RETCHK(ebx, 0x48d640u); RC_RETCHK(ebp, 0x48d640u); RC_RETCHK(esi, 0x48d640u); RC_RETCHK(edi, 0x48d640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_48d6d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3878);
  /* 48d6d0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48d6d4 fld dword ptr [edx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x24u)));
  /* 48d6d7 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d6da push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d6db mov ebx, dword ptr [esp + 0x38] */ ebx = LD32((uint32_t)(esp + 0x38u));
  /* 48d6df fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48d6e2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d6e3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d6e4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d6e6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d6e9 jp 0x48d710 */ if (pf) { goto L_48d710; }
  /* 48d6eb mov ecx, 0xc */ ecx = 0xcu;
  /* 48d6f0 mov esi, edx */ esi = edx;
  /* 48d6f2 lea edi, [esp + 0xc] */ edi = (uint32_t)(esp + 0xcu);
  /* 48d6f6 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d6f8 mov ecx, 0xc */ ecx = 0xcu;
  /* 48d6fd mov esi, ebx */ esi = ebx;
  /* 48d6ff mov edi, edx */ edi = edx;
  /* 48d701 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d703 mov ecx, 0xc */ ecx = 0xcu;
  /* 48d708 lea esi, [esp + 0xc] */ esi = (uint32_t)(esp + 0xcu);
  /* 48d70c mov edi, ebx */ edi = ebx;
  /* 48d70e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_48d710:
  /* 48d710 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48d711 mov ebp, dword ptr [esp + 0x4c] */ ebp = LD32((uint32_t)(esp + 0x4cu));
  /* 48d715 fld dword ptr [ebp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x24u)));
  /* 48d718 fcomp dword ptr [edx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x24u))); ;
  /* 48d71b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d71d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d720 jp 0x48d747 */ if (pf) { goto L_48d747; }
  /* 48d722 mov ecx, 0xc */ ecx = 0xcu;
  /* 48d727 mov esi, ebp */ esi = ebp;
  /* 48d729 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 48d72d rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d72f mov ecx, 0xc */ ecx = 0xcu;
  /* 48d734 mov esi, edx */ esi = edx;
  /* 48d736 mov edi, ebp */ edi = ebp;
  /* 48d738 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d73a mov ecx, 0xc */ ecx = 0xcu;
  /* 48d73f lea esi, [esp + 0x10] */ esi = (uint32_t)(esp + 0x10u);
  /* 48d743 mov edi, edx */ edi = edx;
  /* 48d745 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_48d747:
  /* 48d747 fld dword ptr [edx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x24u)));
  /* 48d74a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48d74b fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48d74e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d750 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d753 jp 0x48d77a */ if (pf) { goto L_48d77a; }
  /* 48d755 mov ecx, 0xc */ ecx = 0xcu;
  /* 48d75a mov esi, edx */ esi = edx;
  /* 48d75c lea edi, [esp + 0xc] */ edi = (uint32_t)(esp + 0xcu);
  /* 48d760 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d762 mov ecx, 0xc */ ecx = 0xcu;
  /* 48d767 mov esi, ebx */ esi = ebx;
  /* 48d769 mov edi, edx */ edi = edx;
  /* 48d76b rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d76d mov ecx, 0xc */ ecx = 0xcu;
  /* 48d772 lea esi, [esp + 0xc] */ esi = (uint32_t)(esp + 0xcu);
  /* 48d776 mov edi, ebx */ edi = ebx;
  /* 48d778 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_48d77a:
  /* 48d77a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d77b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d77c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d77d add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d780 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d6d0u); RC_RETCHK(esi, 0x48d6d0u); RC_RETCHK(edi, 0x48d6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48d790(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3879);
  /* 48d790 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48d794 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d795 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 48d799 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48d79a mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 48d79e lea edx, [ebx + ebx + 2] */ edx = (uint32_t)(ebx + ebx + 0x2u);
  /* 48d7a2 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d7a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d7a5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d7a6 mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 48d7aa jge 0x48d7ee */ if ((sf==of)) { goto L_48d7ee; }
  /* 48d7ac lea esp, [esp] */ esp = (uint32_t)(esp);
L_48d7b0:
  /* 48d7b0 lea eax, [edx + edx*2] */ eax = (uint32_t)(edx + edx*2);
  /* 48d7b3 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48d7b6 fld dword ptr [eax + ebp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + ebp + 0x24u)));
  /* 48d7ba add eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d7bc fcomp dword ptr [eax - 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u))); ;
  /* 48d7bf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48d7c1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48d7c4 jp 0x48d7c7 */ if (pf) { goto L_48d7c7; }
  /* 48d7c6 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_48d7c7:
  /* 48d7c7 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48d7cb lea esi, [edx + edx*2] */ esi = (uint32_t)(edx + edx*2);
  /* 48d7ce lea edi, [ebx + ebx*2] */ edi = (uint32_t)(ebx + ebx*2);
  /* 48d7d1 shl esi, 4 */ { uint32_t a = esi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 48d7d4 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48d7d7 mov ebx, edx */ ebx = edx;
  /* 48d7d9 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48d7db add edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48d7dd lea edx, [edx + edx + 2] */ edx = (uint32_t)(edx + edx + 0x2u);
  /* 48d7e1 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48d7e3 mov ecx, 0xc */ ecx = 0xcu;
  /* 48d7e8 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d7ea jl 0x48d7b0 */ if ((sf!=of)) { BARRIER; goto L_48d7b0; }
  /* 48d7ec cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_48d7ee:
  /* 48d7ee jne 0x48d810 */ if (!zf) { goto L_48d810; }
  /* 48d7f0 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 48d7f4 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 48d7f7 shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48d7fa lea edi, [ebx + ebx*2] */ edi = (uint32_t)(ebx + ebx*2);
  /* 48d7fd shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48d800 lea esi, [ecx + ebp - 0x30] */ esi = (uint32_t)(ecx + ebp + 0xffffffd0u);
  /* 48d804 add edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48d806 mov ecx, 0xc */ ecx = 0xcu;
  /* 48d80b rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d80d lea ebx, [edx - 1] */ ebx = (uint32_t)(edx + 0xffffffffu);
L_48d810:
  /* 48d810 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48d814 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d817 mov edi, esp */ edi = esp;
  /* 48d819 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d81a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d81b mov ecx, 0xc */ ecx = 0xcu;
  /* 48d820 lea esi, [esp + 0x58] */ esi = (uint32_t)(esp + 0x58u);
  /* 48d824 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48d825 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48d827 call 0x48c2d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3828)) { c->esp -= 4; ST32(c->esp, 0x48d82cu); f_48c2d0(c); RC_CHECKRET(0x48d82cu, 0x48c2d0u, 0x48d82cu); } else rc_native(c, 0x48c2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48d827u); }
  /* 48d82c add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d82f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d830 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d831 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48d832 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d833 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d790u); RC_RETCHK(ebp, 0x48d790u); RC_RETCHK(esi, 0x48d790u); RC_RETCHK(edi, 0x48d790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48d840(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3880);
  /* 48d840 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d843 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48d844 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48d845 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d846 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48d847 mov esi, ecx */ esi = ecx;
  /* 48d849 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 48d84d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d84e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d84f call 0x4125f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(397)) { c->esp -= 4; ST32(c->esp, 0x48d854u); f_4125f0(c); RC_CHECKRET(0x48d854u, 0x4125f0u, 0x48d854u); } else rc_native(c, 0x4125f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48d84fu); }
  /* 48d854 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 48d857 mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 48d85a mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 48d85c mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 48d860 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 48d864 fmul dword ptr [esi + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 48d867 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 48d86a mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 48d86e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 48d872 fmul dword ptr [esi + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 48d875 mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 48d879 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 48d87d mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 48d885 fsubp st(1) */ s0 = s0 - s1; ;
  /* 48d887 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 48d88b mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 48d88f fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 48d893 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 48d897 fmul dword ptr [esi + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 48d89a mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 48d89e fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 48d8a2 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 48d8a6 fmul dword ptr [esi + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 48d8a9 fsubp st(1) */ s0 = s0 - s1; ;
  /* 48d8ab fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 48d8af mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 48d8b3 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 48d8b7 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 48d8bb fmul dword ptr [esi + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 48d8be lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 48d8c2 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 48d8c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d8c7 fmul dword ptr [esi + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 48d8ca fsubp st(1) */ s0 = s0 - s1; ;
  /* 48d8cc fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 48d8d0 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 48d8d4 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 48d8d8 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 48d8dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48d8dd call 0x4125f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(397)) { c->esp -= 4; ST32(c->esp, 0x48d8e2u); f_4125f0(c); RC_CHECKRET(0x48d8e2u, 0x4125f0u, 0x48d8e2u); } else rc_native(c, 0x4125f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48d8ddu); }
  /* 48d8e2 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48d8e5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48d8e7 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 48d8eb fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 48d8ef fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 48d8f3 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48d8f6 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 48d8f9 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 48d8fd fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 48d901 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 48d905 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 48d909 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 48d90d mov eax, esi */ eax = esi;
  /* 48d90f fsubp st(1) */ s0 = s0 - s1; ;
  /* 48d911 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 48d913 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 48d916 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d919 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 48d91d mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 48d925 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 48d929 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 48d92c fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 48d930 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 48d934 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 48d938 fsubp st(1) */ s0 = s0 - s1; ;
  /* 48d93a fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 48d93e fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 48d942 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 48d946 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 48d94a fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 48d94e fsubp st(1) */ s0 = s0 - s1; ;
  /* 48d950 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 48d954 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 48d958 mov dword ptr [eax + 0xc], edi */ ST32((uint32_t)(eax + 0xcu), edi);
  /* 48d95b mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 48d95f mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 48d962 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 48d966 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 48d969 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 48d96d mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 48d970 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 48d974 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 48d977 add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48d97a mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 48d97c mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 48d980 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 48d983 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 48d986 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 48d98a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48d98b mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 48d98e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d98f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48d990 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48d991 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48d994 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48d840u); RC_RETCHK(ebp, 0x48d840u); RC_RETCHK(esi, 0x48d840u); RC_RETCHK(edi, 0x48d840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48d9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3881);
  /* 48d9a0 mov eax, dword ptr [0x9685dc] */ eax = LD32((uint32_t)(0x9685dcu));
  /* 48d9a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d9a6 mov esi, ecx */ esi = ecx;
  /* 48d9a8 mov ecx, dword ptr [eax + 0x58] */ ecx = LD32((uint32_t)(eax + 0x58u));
  /* 48d9ab xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d9ad mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 48d9b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48d9b1 mov ecx, esi */ ecx = esi;
  /* 48d9b3 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 48d9b6 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 48d9b9 mov word ptr [esi + 0x32], ax */ ST16((uint32_t)(esi + 0x32u), (eax & 0xffffu));
  /* 48d9bd mov dword ptr [esi], 4 */ ST32((uint32_t)(esi), 0x4u);
  /* 48d9c3 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 48d9c6 call 0x48c770 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3839)) { c->esp -= 4; ST32(c->esp, 0x48d9cbu); f_48c770(c); RC_CHECKRET(0x48d9cbu, 0x48c770u, 0x48d9cbu); } else rc_native(c, 0x48c770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48d9cb mov ecx, esi */ ecx = esi;
  /* 48d9cd call 0x50b610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7432)) { c->esp -= 4; ST32(c->esp, 0x48d9d2u); fi_50b610(c); RC_CHECKRET(0x48d9d2u, 0x50b610u, 0x48d9d2u); } else rc_native(c, 0x50b610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48d9d2 mov eax, esi */ eax = esi;
  /* 48d9d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48d9d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48d9a0u); RC_RETCHK(edi, 0x48d9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48d9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3882);
  /* 48d9e0 mov eax, dword ptr [0x9685dc] */ eax = LD32((uint32_t)(0x9685dcu));
  /* 48d9e5 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48d9e9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48d9ea mov esi, ecx */ esi = ecx;
  /* 48d9ec mov ecx, dword ptr [eax + 0x58] */ ecx = LD32((uint32_t)(eax + 0x58u));
  /* 48d9ef xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48d9f1 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 48d9f4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48d9f5 mov ecx, esi */ ecx = esi;
  /* 48d9f7 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 48d9fa mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 48d9fd call 0x48c800 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3840)) { c->esp -= 4; ST32(c->esp, 0x48da02u); f_48c800(c); RC_CHECKRET(0x48da02u, 0x48c800u, 0x48da02u); } else rc_native(c, 0x48c800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48da02 mov eax, esi */ eax = esi;
  /* 48da04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48da05 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48d9e0u); RC_RETCHK(edi, 0x48d9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48da10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3883);
  /* 48da10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48da14 mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 48da17 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48da1b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48da1d je 0x48da22 */ if (zf) { goto L_48da22; }
  /* 48da1f mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
L_48da22:
  /* 48da22 cmp dword ptr [ecx + 0x38], 4 */ { uint32_t A = (uint32_t)(ecx + 0x38u); uint32_t a = LD32(A), b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48da26 jne 0x48da64 */ if (!zf) { goto L_48da64; }
  /* 48da28 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 48da2b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48da2d je 0x48da44 */ if (zf) { goto L_48da44; }
  /* 48da2f mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48da32 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48da34 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48da39 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48da3b sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48da3d mov eax, edx */ eax = edx;
  /* 48da3f shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48da42 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48da44:
  /* 48da44 lea edx, [eax - 1] */ edx = (uint32_t)(eax + 0xffffffffu);
  /* 48da47 mov eax, 0x55555556 */ eax = 0x55555556u;
  /* 48da4c imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48da4e mov eax, edx */ eax = edx;
  /* 48da50 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48da53 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48da55 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 48da58 mov byte ptr [ecx + 0x3d], 1 */ ST8((uint32_t)(ecx + 0x3du), 0x1u);
  /* 48da5c call 0x5dc830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12291)) { c->esp -= 4; ST32(c->esp, 0x48da61u); f_5dc830(c); RC_CHECKRET(0x48da61u, 0x5dc830u, 0x48da61u); } else rc_native(c, 0x5dc830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48da61 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48da10u); RC_RETCHK(esi, 0x48da10u); RC_RETCHK(edi, 0x48da10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48da64:
  /* 48da64 mov dword ptr [ecx + 0x34], 1 */ ST32((uint32_t)(ecx + 0x34u), 0x1u);
  /* 48da6b mov byte ptr [ecx + 0x3d], 1 */ ST8((uint32_t)(ecx + 0x3du), 0x1u);
  /* 48da6f call 0x5dc830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12291)) { c->esp -= 4; ST32(c->esp, 0x48da74u); f_5dc830(c); RC_CHECKRET(0x48da74u, 0x5dc830u, 0x48da74u); } else rc_native(c, 0x5dc830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48da74 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48da10u); RC_RETCHK(esi, 0x48da10u); RC_RETCHK(edi, 0x48da10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48da80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3884);
  /* 48da80 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48da82 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48da83 mov esi, ecx */ esi = ecx;
  /* 48da85 mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 48da88 mov byte ptr [esi + 0x58], al */ ST8((uint32_t)(esi + 0x58u), (eax & 0xffu));
  /* 48da8b mov byte ptr [esi + 0x59], al */ ST8((uint32_t)(esi + 0x59u), (eax & 0xffu));
  /* 48da8e mov byte ptr [esi + 0x5a], al */ ST8((uint32_t)(esi + 0x5au), (eax & 0xffu));
  /* 48da91 mov byte ptr [esi + 0x5a], al */ ST8((uint32_t)(esi + 0x5au), (eax & 0xffu));
  /* 48da94 call 0x48c9d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(3844)) { c->esp -= 4; ST32(c->esp, 0x48da99u); f_48c9d0(c); RC_CHECKRET(0x48da99u, 0x48c9d0u, 0x48da99u); } else rc_native(c, 0x48c9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 48da99 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48da9d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48da9f mov ecx, esi */ ecx = esi;
  /* 48daa1 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48daa3 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48daa6 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48daa9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 48daac mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48dab0 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 48dab3 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 48dab5 lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 48dab8 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 48daba mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 48dabd mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48dac0 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 48dac3 mov eax, esi */ eax = esi;
  /* 48dac5 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48dac8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48dac9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48da80u); RC_RETCHK(ebp, 0x48da80u); RC_RETCHK(esi, 0x48da80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48dad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3885);
  /* 48dad0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48dad1 mov esi, ecx */ esi = ecx;
  /* 48dad3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48dad4 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 48dad8 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 48dadb mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48dade mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 48dae1 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48dae4 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 48dae7 lea ecx, [edi + 0x14] */ ecx = (uint32_t)(edi + 0x14u);
  /* 48daea mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 48daed mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 48daf0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48daf1 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 48daf4 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 48daf7 call 0x48cb00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3849)) { c->esp -= 4; ST32(c->esp, 0x48dafcu); f_48cb00(c); RC_CHECKRET(0x48dafcu, 0x48cb00u, 0x48dafcu); } else rc_native(c, 0x48cb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48dafc mov al, byte ptr [edi + 0x90] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x90u))) & 0xffu) << 0);
  /* 48db02 cmp al, byte ptr [esi + 0x90] */ { uint32_t a = (eax & 0xffu), b = LD8((uint32_t)(esi + 0x90u)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48db08 je 0x48db10 */ if (zf) { goto L_48db10; }
  /* 48db0a mov byte ptr [esi + 0x90], al */ ST8((uint32_t)(esi + 0x90u), (eax & 0xffu));
L_48db10:
  /* 48db10 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48db11 mov eax, esi */ eax = esi;
  /* 48db13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48db14 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48dad0u); RC_RETCHK(ebp, 0x48dad0u); RC_RETCHK(esi, 0x48dad0u); RC_RETCHK(edi, 0x48dad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48db20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3886);
  /* 48db20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48db22 push 0x82caa8 */ { uint32_t v = 0x82caa8u; esp -= 4; ST32(esp, v); }
  /* 48db27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48db2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48db2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48db35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48db36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48db37 mov esi, ecx */ esi = ecx;
  /* 48db39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48db3a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 48db3e mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 48db42 mov dword ptr [esi], 0x87a1fc */ ST32((uint32_t)(esi), 0x87a1fcu);
  /* 48db48 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 48db4b mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48db4e mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 48db51 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48db54 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 48db57 lea ecx, [edi + 0x14] */ ecx = (uint32_t)(edi + 0x14u);
  /* 48db5a mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 48db5d mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 48db60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48db61 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 48db64 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 48db6c mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 48db6f call 0x48cbb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3850)) { c->esp -= 4; ST32(c->esp, 0x48db74u); f_48cbb0(c); RC_CHECKRET(0x48db74u, 0x48cbb0u, 0x48db74u); } else rc_native(c, 0x48cbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48db74 mov dl, byte ptr [edi + 0x90] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x90u))) & 0xffu) << 0);
  /* 48db7a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48db7e mov byte ptr [esi + 0x90], dl */ ST8((uint32_t)(esi + 0x90u), (edx & 0xffu));
  /* 48db84 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48db85 mov eax, esi */ eax = esi;
  /* 48db87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48db88 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48db8f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48db92 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48db20u); RC_RETCHK(ebp, 0x48db20u); RC_RETCHK(esi, 0x48db20u); RC_RETCHK(edi, 0x48db20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48dba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3887);
  /* 48dba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48dba1 mov esi, ecx */ esi = ecx;
  /* 48dba3 call 0x457820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3018)) { c->esp -= 4; ST32(c->esp, 0x48dba8u); f_457820(c); RC_CHECKRET(0x48dba8u, 0x457820u, 0x48dba8u); } else rc_native(c, 0x457820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48dba8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48dbad je 0x48dbb8 */ if (zf) { goto L_48dbb8; }
  /* 48dbaf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48dbb0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48dbb5u); f_82207c(c); RC_CHECKRET(0x48dbb5u, 0x82207cu, 0x48dbb5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48dbb5;
L_48dbb8:
  /* 48dbb8 mov eax, esi */ eax = esi;
  /* 48dbba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48dbbb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48dba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48dbb5:
  /* 48dbb5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48dbb8;
}

void f_48dbc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3888);
  /* 48dbc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48dbc1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48dbc2 mov esi, ecx */ esi = ecx;
  /* 48dbc4 call 0x48dc40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3889)) { c->esp -= 4; ST32(c->esp, 0x48dbc9u); f_48dc40(c); RC_CHECKRET(0x48dbc9u, 0x48dc40u, 0x48dbc9u); } else rc_native(c, 0x48dc40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x48dbc4u); s0 = ST(0); FPOP(); }
  /* 48dbc9 fst dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0);
  /* 48dbcd fcomp dword ptr [esi + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x20u))); ;
  /* 48dbd0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48dbd2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48dbd5 jne 0x48dbfe */ if (!zf) { goto L_48dbfe; }
  /* 48dbd7 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 48dbdb mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 48dbde mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48dbe0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48dbe1 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 48dbe5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48dbe6 mov edx, dword ptr [esi + 0x20] */ edx = LD32((uint32_t)(esi + 0x20u));
  /* 48dbe9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48dbea mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 48dbee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48dbef call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48dbf2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x48dbefu); }
  /* 48dbf2 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48dbf6 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 48dbf9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48dbfa pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48dbfb ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x48dbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48dbfe:
  /* 48dbfe mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48dc02 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 48dc08 fsub dword ptr [esi + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 48dc0b mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 48dc0e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48dc10 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48dc11 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48dc15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48dc16 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48dc19 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 48dc1d fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 48dc23 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 48dc27 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 48dc2a call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48dc2du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x48dc2au); }
  /* 48dc2d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48dc31 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
  /* 48dc34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48dc35 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48dc36 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x48dbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48dc40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3889);
  /* 48dc40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48dc42 push 0x82cb0e */ { uint32_t v = 0x82cb0eu; esp -= 4; ST32(esp, v); }
  /* 48dc47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48dc4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48dc4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48dc55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48dc56 test byte ptr [0x959444], 1 */ { uint32_t A = (uint32_t)(0x959444u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48dc5d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48dc5e mov esi, ecx */ esi = ecx;
  /* 48dc60 jne 0x48dc99 */ if (!zf) { goto L_48dc99; }
  /* 48dc62 or dword ptr [0x959444], 1 */ { uint32_t A = (uint32_t)(0x959444u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 48dc69 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48dc6b push 0x87eef8 */ { uint32_t v = 0x87eef8u; esp -= 4; ST32(esp, v); }
  /* 48dc70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48dc72 mov ecx, 0x959440 */ ecx = 0x959440u;
  /* 48dc77 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 48dc7f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x48dc84u); f_547a00(c); RC_CHECKRET(0x48dc84u, 0x547a00u, 0x48dc84u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x48dc7fu); }
  /* 48dc84 push 0x8651f0 */ { uint32_t v = 0x8651f0u; esp -= 4; ST32(esp, v); }
  /* 48dc89 call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x48dc8eu); f_822293(c); RC_CHECKRET(0x48dc8eu, 0x822293u, 0x48dc8eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x48dc89u); }
  /* 48dc8e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48dc91 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
L_48dc99:
  /* 48dc99 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48dc9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48dc9c mov ecx, dword ptr [0x959440] */ ecx = LD32((uint32_t)(0x959440u));
  /* 48dca2 mov eax, esp */ eax = esp;
  /* 48dca4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48dca6 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 48dca9 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 48dcad call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x48dcb2u); f_6a3390(c); RC_CHECKRET(0x48dcb2u, 0x6a3390u, 0x48dcb2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x48dcadu); }
  /* 48dcb2 mov cl, byte ptr [eax + 0x1d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1du))) & 0xffu) << 0);
  /* 48dcb5 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48dcb7 je 0x48dccc */ if (zf) { goto L_48dccc; }
  /* 48dcb9 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 48dcbc mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48dcc0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48dcc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48dcc8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48dccb ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48dccc:
  /* 48dccc mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48dcd0 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 48dcd3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48dcda pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48dcdb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48dcde ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48dce0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3890);
  /* 48dce0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48dce3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48dce4 mov esi, ecx */ esi = ecx;
  /* 48dce6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48dce8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48dce9 mov ecx, 0x400 */ ecx = 0x400u;
  /* 48dcee lea edi, [esi + 0x60] */ edi = (uint32_t)(esi + 0x60u);
  /* 48dcf1 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 48dcf3 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 48dcf7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48dcf9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48dcfc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 48dcff mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 48dd03 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 48dd07 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 48dd0b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48dd0d mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 48dd11 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48dd14 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 48dd17 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 48dd1b lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 48dd1f mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 48dd23 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48dd24 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 48dd28 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 48dd2c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48dd2d lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 48dd31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48dd32 mov dword ptr [esp + 0x30], 0x3f800000 */ ST32((uint32_t)(esp + 0x30u), 0x3f800000u);
  /* 48dd3a mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
  /* 48dd42 call 0x401270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18)) { c->esp -= 4; ST32(c->esp, 0x48dd47u); f_401270(c); RC_CHECKRET(0x48dd47u, 0x401270u, 0x48dd47u); } else rc_native(c, 0x401270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48dd42u); }
  /* 48dd47 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48dd49 mov ecx, esi */ ecx = esi;
  /* 48dd4b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48dd4d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48dd50 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48dd53 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48dd56 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48dd59 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 48dd5c mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 48dd5f lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 48dd63 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48dd64 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 48dd68 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48dd69 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 48dd6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48dd6e call 0x4012f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19)) { c->esp -= 4; ST32(c->esp, 0x48dd73u); f_4012f0(c); RC_CHECKRET(0x48dd73u, 0x4012f0u, 0x48dd73u); } else rc_native(c, 0x4012f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48dd6eu); }
  /* 48dd73 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 48dd75 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 48dd78 mov edx, ecx */ edx = ecx;
  /* 48dd7a mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 48dd7c mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 48dd7f mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 48dd82 mov edi, dword ptr [eax + 8] */ edi = LD32((uint32_t)(eax + 0x8u));
  /* 48dd85 mov dword ptr [edx + 8], edi */ ST32((uint32_t)(edx + 0x8u), edi);
  /* 48dd88 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 48dd8b mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 48dd8e fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 48dd90 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 48dd92 lea eax, [esi + 0x20] */ eax = (uint32_t)(esi + 0x20u);
  /* 48dd95 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48dd98 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48dd9c mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48dda0 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 48dda3 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 48dda6 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 48ddaa fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 48ddad fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 48ddb0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 48ddb4 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 48ddb7 mov ecx, eax */ ecx = eax;
  /* 48ddb9 fsub dword ptr [esi + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 48ddbc mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48ddbe mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48ddc2 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48ddc5 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 48ddc9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 48ddcd fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 48ddd3 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48ddd6 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 48ddda mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 48dddd fdiv dword ptr [eax] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(eax));
  /* 48dddf fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48dde3 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48dde7 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 48dded lea eax, [esi + 0x30] */ eax = (uint32_t)(esi + 0x30u);
  /* 48ddf0 fdiv dword ptr [esi + 0x24] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 48ddf3 mov ecx, eax */ ecx = eax;
  /* 48ddf5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48ddf7 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 48ddff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48de00 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48de04 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 48de0a fdiv dword ptr [esi + 0x28] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 48de0d mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48de11 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48de14 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 48de18 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48de1c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48de1f mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 48de23 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 48de26 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 48de28 fmul dword ptr [0x87ef08] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ef08u));
  /* 48de2e mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 48de31 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 48de35 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 48de39 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48de3d fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 48de40 mov dword ptr [esp + 4], 0x41f80000 */ ST32((uint32_t)(esp + 0x4u), 0x41f80000u);
  /* 48de48 fmul dword ptr [0x87ef08] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ef08u));
  /* 48de4e fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 48de52 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48de56 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 48de59 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48de5b fmul dword ptr [0x87ef08] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ef08u));
  /* 48de61 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 48de64 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 48de68 mov dword ptr [esp + 8], 0x41f80000 */ ST32((uint32_t)(esp + 0x8u), 0x41f80000u);
  /* 48de70 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 48de74 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48de78 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 48de7b mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 48de7e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48de82 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48de86 lea edx, [esi + 0x40] */ edx = (uint32_t)(esi + 0x40u);
  /* 48de89 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 48de8b mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 48de8e mov dword ptr [esp + 0xc], 0x41f80000 */ ST32((uint32_t)(esp + 0xcu), 0x41f80000u);
  /* 48de96 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48de9a mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 48de9d mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 48dea5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 48dea9 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 48deac add esi, 0x50 */ { uint32_t a = esi, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48deaf mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 48deb7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48debb mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 48debd mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 48dec5 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48dec9 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48decc mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 48ded4 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48ded8 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 48dee0 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 48dee4 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48dee7 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 48deea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48deeb add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48deee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48dce0u); RC_RETCHK(ebp, 0x48dce0u); RC_RETCHK(esi, 0x48dce0u); RC_RETCHK(edi, 0x48dce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48df00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3891);
  /* 48df00 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 48df04 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48df08 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 48df0e mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 48df11 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48df13 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48df16 jp 0x48df1f */ if (pf) { goto L_48df1f; }
  /* 48df18 mov dword ptr [ecx + 0x28], 0 */ ST32((uint32_t)(ecx + 0x28u), 0x0u);
L_48df1f:
  /* 48df1f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48df00u); RC_RETCHK(edx, 0x48df00u); RC_RETCHK(ebx, 0x48df00u); RC_RETCHK(ebp, 0x48df00u); RC_RETCHK(esi, 0x48df00u); RC_RETCHK(edi, 0x48df00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_48df30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3892);
  /* 48df30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48df34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48df35 mov esi, ecx */ esi = ecx;
  /* 48df37 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48df39 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48df3b mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 48df3e mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48df41 mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
  /* 48df44 jne 0x48df4c */ if (!zf) { goto L_48df4c; }
  /* 48df46 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 48df48 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48df49 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48df30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48df4c:
  /* 48df4c cmp eax, 0x15555555 */ { uint32_t a = eax, b = 0x15555555u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48df51 jbe 0x48df5a */ if ((cf|zf)) { goto L_48df5a; }
  /* 48df53 mov ecx, esi */ ecx = esi;
  /* 48df55 call 0x48be90 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3813)) { c->esp -= 4; ST32(c->esp, 0x48df5au); f_48be90(c); RC_CHECKRET(0x48df5au, 0x48be90u, 0x48df5au); } else rc_native(c, 0x48be90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48df5a:
  /* 48df5a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48df5b lea edi, [eax + eax*2] */ edi = (uint32_t)(eax + eax*2);
  /* 48df5e shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48df61 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48df62 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x48df67u); f_822046(c); RC_CHECKRET(0x48df67u, 0x822046u, 0x48df67u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48df67 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48df69 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48df6c mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 48df6f mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48df72 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 48df75 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48df76 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 48df78 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48df79 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48df30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48df80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3893);
  /* 48df80 push 0x30 */ { uint32_t v = 0x30u; esp -= 4; ST32(esp, v); }
  /* 48df82 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x48df87u); f_822046(c); RC_CHECKRET(0x48df87u, 0x822046u, 0x48df87u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48df87 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48df8a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48df8c je 0x48df90 */ if (zf) { goto L_48df90; }
  /* 48df8e mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
L_48df90:
  /* 48df90 lea ecx, [eax + 4] */ ecx = (uint32_t)(eax + 0x4u);
  /* 48df93 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48df95 je 0x48df99 */ if (zf) { goto L_48df99; }
  /* 48df97 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_48df99:
  /* 48df99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48df80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48dfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3894);
  /* 48dfa0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48dfa6 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48dfaa push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48dfac push 0x82cb32 */ { uint32_t v = 0x82cb32u; esp -= 4; ST32(esp, v); }
  /* 48dfb1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48dfb2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48dfb9 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48dfbc sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48dfbf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48dfc0 mov esi, 0x6666666 */ esi = 0x6666666u;
  /* 48dfc5 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48dfc7 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48dfc9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48dfca jae 0x48e024 */ if (!cf) { goto L_48e024; }
  /* 48dfcc push 0x871a20 */ { uint32_t v = 0x871a20u; esp -= 4; ST32(esp, v); }
  /* 48dfd1 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 48dfd5 call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x48dfdbu); SYNC_IN; }
  /* 48dfdb lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 48dfdf mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 48dfe7 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x48dfedu); SYNC_IN; }
  /* 48dfed lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 48dff0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48dff1 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 48dff5 mov byte ptr [esp + 0x50], 1 */ ST8((uint32_t)(esp + 0x50u), 0x1u);
  /* 48dffa mov dword ptr [esp + 0x20], 0x86f844 */ ST32((uint32_t)(esp + 0x20u), 0x86f844u);
  /* 48e002 call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x48e008u); SYNC_IN; }
  /* 48e008 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 48e00d lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 48e011 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e012 mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 48e017 mov dword ptr [esp + 0x24], 0x86f84c */ ST32((uint32_t)(esp + 0x24u), 0x86f84cu);
  /* 48e01f call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x48e024u); f_8221d6(c); RC_CHECKRET(0x48e024u, 0x8221d6u, 0x48e024u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48e024:
  /* 48e024 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e026 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 48e029 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 48e02d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48e034 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e037 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48e040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3895);
  /* 48e040 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48e046 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 48e04a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48e04c push 0x82cb32 */ { uint32_t v = 0x82cb32u; esp -= 4; ST32(esp, v); }
  /* 48e051 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e052 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48e059 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48e05c sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e05f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e060 mov esi, 0x3fffffff */ esi = 0x3fffffffu;
  /* 48e065 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48e067 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e069 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e06a jae 0x48e0c4 */ if (!cf) { goto L_48e0c4; }
  /* 48e06c push 0x871a20 */ { uint32_t v = 0x871a20u; esp -= 4; ST32(esp, v); }
  /* 48e071 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 48e075 call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x48e07bu); SYNC_IN; }
  /* 48e07b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 48e07f mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 48e087 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x48e08du); SYNC_IN; }
  /* 48e08d lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 48e090 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e091 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 48e095 mov byte ptr [esp + 0x50], 1 */ ST8((uint32_t)(esp + 0x50u), 0x1u);
  /* 48e09a mov dword ptr [esp + 0x20], 0x86f844 */ ST32((uint32_t)(esp + 0x20u), 0x86f844u);
  /* 48e0a2 call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x48e0a8u); SYNC_IN; }
  /* 48e0a8 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 48e0ad lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 48e0b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e0b2 mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 48e0b7 mov dword ptr [esp + 0x24], 0x86f84c */ ST32((uint32_t)(esp + 0x24u), 0x86f84cu);
  /* 48e0bf call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x48e0c4u); f_8221d6(c); RC_CHECKRET(0x48e0c4u, 0x8221d6u, 0x48e0c4u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48e0c4:
  /* 48e0c4 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e0c6 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 48e0c9 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 48e0cd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48e0d4 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e0d7 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48e0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3896);
  /* 48e0e0 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 48e0e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e0e4 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48e0e6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e0e8 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e0ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e0eb mov dword ptr [ecx + 0x10], esi */ ST32((uint32_t)(ecx + 0x10u), esi);
  /* 48e0ee mov dword ptr [ecx + 0x38], esi */ ST32((uint32_t)(ecx + 0x38u), esi);
  /* 48e0f1 jle 0x48e106 */ if ((zf|(sf!=of))) { goto L_48e106; }
  /* 48e0f3 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_48e0f5:
  /* 48e0f5 mov edi, dword ptr [ecx + 0xc] */ edi = LD32((uint32_t)(ecx + 0xcu));
  /* 48e0f8 mov dword ptr [edx + edi], eax */ ST32((uint32_t)(edx + edi), eax);
  /* 48e0fb mov edi, dword ptr [ecx + 0x14] */ edi = LD32((uint32_t)(ecx + 0x14u));
  /* 48e0fe inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e0ff add edx, 0x1c */ { uint32_t a = edx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e102 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e104 jl 0x48e0f5 */ if ((sf!=of)) { BARRIER; goto L_48e0f5; }
L_48e106:
  /* 48e106 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 48e109 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e10b cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e10d jle 0x48e135 */ if ((zf|(sf!=of))) { goto L_48e135; }
  /* 48e10f nop  */ 
L_48e110:
  /* 48e110 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 48e113 cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e116 jge 0x48e135 */ if ((sf==of)) { goto L_48e135; }
  /* 48e118 mov edi, dword ptr [ecx + 0xc] */ edi = LD32((uint32_t)(ecx + 0xcu));
  /* 48e11b mov edi, dword ptr [esi + edi] */ edi = LD32((uint32_t)(esi + edi));
  /* 48e11e test dword ptr [ecx + 8], edi */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e121 jne 0x48e12a */ if (!zf) { goto L_48e12a; }
  /* 48e123 mov dword ptr [ecx + edx*4 + 0x18], eax */ ST32((uint32_t)(ecx + edx*4 + 0x18u), eax);
  /* 48e127 inc dword ptr [ecx + 0x38] */ { uint32_t A = (uint32_t)(ecx + 0x38u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_48e12a:
  /* 48e12a mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 48e12d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e12e add esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48e131 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e133 jl 0x48e110 */ if ((sf!=of)) { BARRIER; goto L_48e110; }
L_48e135:
  /* 48e135 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e136 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e137 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48e0e0u); RC_RETCHK(ebx, 0x48e0e0u); RC_RETCHK(ebp, 0x48e0e0u); RC_RETCHK(esi, 0x48e0e0u); RC_RETCHK(edi, 0x48e0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48e140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3897);
  /* 48e140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e141 mov esi, ecx */ esi = ecx;
  /* 48e143 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 48e146 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e148 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e149 jne 0x48e150 */ if (!zf) { goto L_48e150; }
  /* 48e14b call 0x48d490 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(3873)) { c->esp -= 4; ST32(c->esp, 0x48e150u); f_48d490(c); RC_CHECKRET(0x48e150u, 0x48d490u, 0x48e150u); } else rc_native(c, 0x48d490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
L_48e150:
  /* 48e150 mov edi, dword ptr [esi + 0x38] */ edi = LD32((uint32_t)(esi + 0x38u));
  /* 48e153 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 48e156 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48e159 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48e15a mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 48e15d mov eax, edi */ eax = edi;
  /* 48e15f mov eax, dword ptr [esi + eax*4 + 0x18] */ eax = LD32((uint32_t)(esi + eax*4 + 0x18u));
  /* 48e163 imul eax, eax, 0x1c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e166 mov edi, dword ptr [eax + edx] */ edi = LD32((uint32_t)(eax + edx));
  /* 48e169 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e16b mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 48e16e or edx, edi */ { uint32_t a = edx, b = edi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e170 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e172 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48e174 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48e178 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 48e17a lea ecx, [eax + 4] */ ecx = (uint32_t)(eax + 0x4u);
  /* 48e17d mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 48e17f mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 48e182 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 48e184 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 48e187 mov edi, dword ptr [edx + 8] */ edi = LD32((uint32_t)(edx + 0x8u));
  /* 48e18a mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 48e18d mov edi, dword ptr [edx + 0xc] */ edi = LD32((uint32_t)(edx + 0xcu));
  /* 48e190 mov dword ptr [ecx + 0xc], edi */ ST32((uint32_t)(ecx + 0xcu), edi);
  /* 48e193 mov edi, dword ptr [edx + 0x10] */ edi = LD32((uint32_t)(edx + 0x10u));
  /* 48e196 mov dword ptr [ecx + 0x10], edi */ ST32((uint32_t)(ecx + 0x10u), edi);
  /* 48e199 mov edx, dword ptr [edx + 0x14] */ edx = LD32((uint32_t)(edx + 0x14u));
  /* 48e19c mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 48e19f mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 48e1a2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e1a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e1a4 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 48e1a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e1a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48e140u); RC_RETCHK(ebp, 0x48e140u); RC_RETCHK(esi, 0x48e140u); RC_RETCHK(edi, 0x48e140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_48e1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3898);
  /* 48e1b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e1b1 mov esi, ecx */ esi = ecx;
  /* 48e1b3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e1b6 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e1b9 je 0x48e1ca */ if (zf) { goto L_48e1ca; }
  /* 48e1bb mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e1be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e1bf mov ecx, esi */ ecx = esi;
  /* 48e1c1 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x48e1c6u); fi_41f8b0(c); RC_CHECKRET(0x48e1c6u, 0x41f8b0u, 0x48e1c6u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48e1c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e1c8 je 0x48e1e5 */ if (zf) { goto L_48e1e5; }
L_48e1ca:
  /* 48e1ca mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e1cd cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48e1ce and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e1d1 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e1d3 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e1d6 lea edx, [eax*8 + 8] */ edx = (uint32_t)(eax*8 + 0x8u);
  /* 48e1dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e1de mov ecx, esi */ ecx = esi;
  /* 48e1e0 call 0x48c210 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(3827)) { c->esp -= 4; ST32(c->esp, 0x48e1e5u); f_48c210(c); RC_CHECKRET(0x48e1e5u, 0x48c210u, 0x48e1e5u); } else rc_native(c, 0x48c210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_48e1e5:
  /* 48e1e5 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 48e1e8 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e1eb inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e1ec mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 48e1ef mov eax, edx */ eax = edx;
  /* 48e1f1 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e1f4 lea edx, [eax + ecx - 0x10] */ edx = (uint32_t)(eax + ecx + 0xfffffff0u);
  /* 48e1f8 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48e1fc mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48e1fe mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 48e200 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 48e203 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 48e206 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 48e209 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 48e20c mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 48e20f mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 48e212 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e213 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48e1b0u); RC_RETCHK(esi, 0x48e1b0u); RC_RETCHK(edi, 0x48e1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48e220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3899);
  /* 48e220 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e221 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e222 mov esi, ecx */ esi = ecx;
  /* 48e224 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 48e227 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e229 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e22a je 0x48e293 */ if (zf) { goto L_48e293; }
  /* 48e22c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e22f xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48e231 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e233 jle 0x48e293 */ if ((zf|(sf!=of))) { goto L_48e293; }
  /* 48e235 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_48e236:
  /* 48e236 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48e239 lea edi, [eax + ebx*4] */ edi = (uint32_t)(eax + ebx*4);
  /* 48e23c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48e23e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e23f mov ecx, esi */ ecx = esi;
  /* 48e241 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x48e246u); fi_41f8b0(c); RC_CHECKRET(0x48e246u, 0x41f8b0u, 0x48e246u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48e246 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e248 je 0x48e275 */ if (zf) { goto L_48e275; }
  /* 48e24a mov ebp, dword ptr [edi] */ ebp = LD32((uint32_t)(edi));
  /* 48e24c mov ecx, ebp */ ecx = ebp;
  /* 48e24e call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x48e253u); f_41ffe0(c); RC_CHECKRET(0x48e253u, 0x41ffe0u, 0x48e253u); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 48e253 lea ecx, [ebp + 8] */ ecx = (uint32_t)(ebp + 0x8u);
  /* 48e256 call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x48e25bu); f_41ffe0(c); RC_CHECKRET(0x48e25bu, 0x41ffe0u, 0x48e25bu); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 48e25b lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 48e25e call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x48e263u); f_41ffe0(c); RC_CHECKRET(0x48e263u, 0x41ffe0u, 0x48e263u); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 48e263 lea ecx, [ebp + 0x18] */ ecx = (uint32_t)(ebp + 0x18u);
  /* 48e266 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x48e26bu); fi_50db60(c); RC_CHECKRET(0x48e26bu, 0x50db60u, 0x48e26bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 48e26b lea ecx, [ebp + 0x1c] */ ecx = (uint32_t)(ebp + 0x1cu);
  /* 48e26e call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x48e273u); fi_50db60(c); RC_CHECKRET(0x48e273u, 0x50db60u, 0x48e273u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 48e273 jmp 0x48e284 */ goto L_48e284;
L_48e275:
  /* 48e275 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48e277 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e279 je 0x48e284 */ if (zf) { goto L_48e284; }
  /* 48e27b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e27c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e281u); f_82207c(c); RC_CHECKRET(0x48e281u, 0x82207cu, 0x48e281u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e281;
L_48e284:
  /* 48e284 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 48e28a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e28d inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48e28e cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e290 jl 0x48e236 */ if ((sf!=of)) { BARRIER; goto L_48e236; }
  /* 48e292 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_48e293:
  /* 48e293 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e296 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e297 mov ecx, esi */ ecx = esi;
  /* 48e299 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x48e29eu); fi_41f8b0(c); RC_CHECKRET(0x48e29eu, 0x41f8b0u, 0x48e29eu); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48e29e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e2a0 jne 0x48e2da */ if (!zf) { goto L_48e2da; }
  /* 48e2a2 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 48e2a5 mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 48e2a8 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48e2ab call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48e2b0u); fi_439820(c); RC_CHECKRET(0x48e2b0u, 0x439820u, 0x48e2b0u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48e2b0 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e2b2 jbe 0x48e2cf */ if ((cf|zf)) { goto L_48e2cf; }
  /* 48e2b4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e2b5 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e2bau); f_82207c(c); RC_CHECKRET(0x48e2bau, 0x82207cu, 0x48e2bau); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e2ba;
L_48e2cf:
  /* 48e2cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48e2d1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e2d2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48e2d7u); f_59dca0(c); RC_CHECKRET(0x48e2d7u, 0x59dca0u, 0x48e2d7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48e2d7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48e2da:
  /* 48e2da xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e2dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e2dd mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 48e2e0 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 48e2e3 mov ecx, esi */ ecx = esi;
  /* 48e2e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e2e6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48e2e7 jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
L_48e281:
  /* 48e281 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e284;
L_48e2ba:
  /* 48e2ba add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e2bd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e2bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e2c0 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 48e2c3 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 48e2c6 mov ecx, esi */ ecx = esi;
  /* 48e2c8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e2c9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48e2ca jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
}

void f_48e2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3900);
  /* 48e2f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e2f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e2f2 mov esi, ecx */ esi = ecx;
  /* 48e2f4 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 48e2f7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e2f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e2fa je 0x48e33f */ if (zf) { goto L_48e33f; }
  /* 48e2fc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e2ff xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48e301 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e303 jle 0x48e33f */ if ((zf|(sf!=of))) { goto L_48e33f; }
L_48e305:
  /* 48e305 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48e308 lea edi, [eax + ebp*4] */ edi = (uint32_t)(eax + ebp*4);
  /* 48e30b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48e30d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e30e mov ecx, esi */ ecx = esi;
  /* 48e310 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x48e315u); fi_41f8b0(c); RC_CHECKRET(0x48e315u, 0x41f8b0u, 0x48e315u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48e315 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e317 je 0x48e322 */ if (zf) { goto L_48e322; }
  /* 48e319 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 48e31b call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x48e320u); fi_50db60(c); RC_CHECKRET(0x48e320u, 0x50db60u, 0x48e320u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 48e320 jmp 0x48e331 */ goto L_48e331;
L_48e322:
  /* 48e322 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48e324 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e326 je 0x48e331 */ if (zf) { goto L_48e331; }
  /* 48e328 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e329 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e32eu); f_82207c(c); RC_CHECKRET(0x48e32eu, 0x82207cu, 0x48e32eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e32e;
L_48e331:
  /* 48e331 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 48e337 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e33a inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48e33b cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e33d jl 0x48e305 */ if ((sf!=of)) { BARRIER; goto L_48e305; }
L_48e33f:
  /* 48e33f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e342 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e343 mov ecx, esi */ ecx = esi;
  /* 48e345 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x48e34au); fi_41f8b0(c); RC_CHECKRET(0x48e34au, 0x41f8b0u, 0x48e34au); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48e34a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e34c jne 0x48e376 */ if (!zf) { goto L_48e376; }
  /* 48e34e mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 48e351 mov ebp, dword ptr [esi + 8] */ ebp = LD32((uint32_t)(esi + 0x8u));
  /* 48e354 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48e357 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x48e35cu); fi_439820(c); RC_CHECKRET(0x48e35cu, 0x439820u, 0x48e35cu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48e35c cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e35e jbe 0x48e36b */ if ((cf|zf)) { goto L_48e36b; }
  /* 48e360 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e361 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e366u); f_82207c(c); RC_CHECKRET(0x48e366u, 0x82207cu, 0x48e366u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e366;
L_48e36b:
  /* 48e36b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48e36d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e36e call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x48e373u); f_59dca0(c); RC_CHECKRET(0x48e373u, 0x59dca0u, 0x48e373u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48e373 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48e376:
  /* 48e376 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e377 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 48e37e mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 48e385 mov ecx, esi */ ecx = esi;
  /* 48e387 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e388 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48e389 jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
L_48e32e:
  /* 48e32e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e331;
L_48e366:
  /* 48e366 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e369 jmp 0x48e376 */ goto L_48e376;
}

void __attribute__((hot)) f_48e390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3901);
  /* 48e390 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48e394 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e396 jbe 0x48e3c6 */ if ((cf|zf)) { goto L_48e3c6; }
  /* 48e398 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48e39c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e39d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e39e mov ecx, eax */ ecx = eax;
  /* 48e3a0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48e3a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_48e3a5:
  /* 48e3a5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e3a7 je 0x48e3bd */ if (zf) { goto L_48e3bd; }
  /* 48e3a9 mov esi, edx */ esi = edx;
  /* 48e3ab mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 48e3ad mov edi, eax */ edi = eax;
  /* 48e3af mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 48e3b1 mov ebx, dword ptr [esi + 4] */ ebx = LD32((uint32_t)(esi + 0x4u));
  /* 48e3b4 mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 48e3b7 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 48e3ba mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
L_48e3bd:
  /* 48e3bd add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e3c0 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e3c1 jne 0x48e3a5 */ if (!zf) { BARRIER; goto L_48e3a5; }
  /* 48e3c3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e3c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e3c5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48e3c6:
  /* 48e3c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x48e390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_48e3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3902);
  /* 48e3d0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48e3d4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e3d5 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 48e3d9 mov edx, edi */ edx = edi;
  /* 48e3db sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e3dd mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48e3e2 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48e3e4 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48e3e7 mov eax, edx */ eax = edx;
  /* 48e3e9 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e3ec add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e3ee cmp eax, 0x28 */ { uint32_t a = eax, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e3f1 jle 0x48e45b */ if ((zf|(sf!=of))) { goto L_48e45b; }
  /* 48e3f3 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e3f4 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48e3f5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e3f6 and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e3f9 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e3fb sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e3fe push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e3ff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e400 lea ebx, [eax + eax*2] */ ebx = (uint32_t)(eax + eax*2);
  /* 48e403 lea esi, [eax + eax*2] */ esi = (uint32_t)(eax + eax*2);
  /* 48e406 shl ebx, 5 */ { uint32_t a = ebx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 48e409 lea edx, [ebx + ecx] */ edx = (uint32_t)(ebx + ecx);
  /* 48e40c shl esi, 4 */ { uint32_t a = esi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 48e40f lea eax, [esi + ecx] */ eax = (uint32_t)(esi + ecx);
  /* 48e412 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e413 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e414 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e415 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 48e419 call 0x48d6d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3878)) { c->esp -= 4; ST32(c->esp, 0x48e41eu); f_48d6d0(c); RC_CHECKRET(0x48e41eu, 0x48d6d0u, 0x48e41eu); } else rc_native(c, 0x48d6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48e41e mov ebp, dword ptr [esp + 0x24] */ ebp = LD32((uint32_t)(esp + 0x24u));
  /* 48e422 lea eax, [esi + ebp] */ eax = (uint32_t)(esi + ebp);
  /* 48e425 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e426 mov ecx, ebp */ ecx = ebp;
  /* 48e428 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e42a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e42b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e42c call 0x48d6d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3878)) { c->esp -= 4; ST32(c->esp, 0x48e431u); f_48d6d0(c); RC_CHECKRET(0x48e431u, 0x48d6d0u, 0x48e431u); } else rc_native(c, 0x48d6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48e431 mov eax, edi */ eax = edi;
  /* 48e433 sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e435 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e436 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e437 sub edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48e439 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e43a mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 48e43e call 0x48d6d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3878)) { c->esp -= 4; ST32(c->esp, 0x48e443u); f_48d6d0(c); RC_CHECKRET(0x48e443u, 0x48d6d0u, 0x48e443u); } else rc_native(c, 0x48d6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48e443 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 48e447 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 48e44b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e44c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e44d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e44e call 0x48d6d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3878)) { c->esp -= 4; ST32(c->esp, 0x48e453u); f_48d6d0(c); RC_CHECKRET(0x48e453u, 0x48d6d0u, 0x48e453u); } else rc_native(c, 0x48d6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48e453 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e456 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e457 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48e458 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48e459 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e45a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x48e3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e45b:
  /* 48e45b mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48e45f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e460 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e461 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e462 call 0x48d6d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3878)) { c->esp -= 4; ST32(c->esp, 0x48e467u); f_48d6d0(c); RC_CHECKRET(0x48e467u, 0x48d6d0u, 0x48e467u); } else rc_native(c, 0x48d6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48e467 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e46a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e46b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x48e3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48e470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3903);
  /* 48e470 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48e474 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e475 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e476 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e477 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e478 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 48e47c sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e47e mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48e483 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48e485 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48e488 mov ebp, edx */ ebp = edx;
  /* 48e48a shr ebp, 0x1f */ { uint32_t a = ebp, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 48e48d add ebp, edx */ { uint32_t a = ebp, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48e48f mov eax, ebp */ eax = ebp;
  /* 48e491 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48e492 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e494 mov ebx, eax */ ebx = eax;
  /* 48e496 sar ebx, 1 */ { uint32_t a = ebx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 48e498 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e49a jle 0x48e4d7 */ if ((zf|(sf!=of))) { goto L_48e4d7; }
  /* 48e49c lea esi, [ebx + ebx*2] */ esi = (uint32_t)(ebx + ebx*2);
  /* 48e49f shl esi, 4 */ { uint32_t a = esi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 48e4a2 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48e4a4 jmp 0x48e4b0 */ goto L_48e4b0;
L_48e4a6:
  /* 48e4a6 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 48e4aa lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_48e4b0:
  /* 48e4b0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 48e4b4 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e4b7 mov edi, esp */ edi = esp;
  /* 48e4b9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e4ba dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48e4bb sub esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48e4be push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e4bf mov ecx, 0xc */ ecx = 0xcu;
  /* 48e4c4 mov dword ptr [esp + 0x50], esi */ ST32((uint32_t)(esp + 0x50u), esi);
  /* 48e4c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e4c9 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48e4cb call 0x48d790 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3879)) { c->esp -= 4; ST32(c->esp, 0x48e4d0u); f_48d790(c); RC_CHECKRET(0x48e4d0u, 0x48d790u, 0x48e4d0u); } else rc_native(c, 0x48d790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e4d0 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e4d3 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e4d5 jg 0x48e4a6 */ if (!(zf|(sf!=of))) { BARRIER; goto L_48e4a6; }
L_48e4d7:
  /* 48e4d7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e4d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e4d9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48e4da pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48e4db ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48e470u); RC_RETCHK(ebp, 0x48e470u); RC_RETCHK(esi, 0x48e470u); RC_RETCHK(edi, 0x48e470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48e4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3904);
  /* 48e4e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 48e4e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e4e5 mov esi, ecx */ esi = ecx;
  /* 48e4e7 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 48e4ea mov ecx, dword ptr [esi + 0x84] */ ecx = LD32((uint32_t)(esi + 0x84u));
  /* 48e4f0 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48e4f3 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e4f6 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 48e4f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e4fa lea edi, [ecx + eax*4] */ edi = (uint32_t)(ecx + eax*4);
  /* 48e4fd je 0x48e508 */ if (zf) { goto L_48e508; }
  /* 48e4ff push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48e501 mov ecx, esi */ ecx = esi;
  /* 48e503 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x48e508u); f_4db590(c); RC_CHECKRET(0x48e508u, 0x4db590u, 0x48e508u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48e508:
  /* 48e508 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 48e50b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e50c mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 48e510 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e511 call 0x5bd230 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x48e516u); f_5bd230(c); RC_CHECKRET(0x48e516u, 0x5bd230u, 0x48e516u); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e516 mov eax, edi */ eax = edi;
  /* 48e518 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e519 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e51a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x48e4e0u); RC_RETCHK(edi, 0x48e4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48e520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3905);
  /* 48e520 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e521 mov esi, ecx */ esi = ecx;
  /* 48e523 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 48e526 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e528 mov dword ptr [esi], 0x87e9f0 */ ST32((uint32_t)(esi), 0x87e9f0u);
  /* 48e52e je 0x48e53d */ if (zf) { goto L_48e53d; }
  /* 48e530 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48e532 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48e534 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48e536u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48e536 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
L_48e53d:
  /* 48e53d mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 48e540 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e542 je 0x48e54a */ if (zf) { goto L_48e54a; }
  /* 48e544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e545 call 0x48d1f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3865)) { c->esp -= 4; ST32(c->esp, 0x48e54au); f_48d1f0(c); RC_CHECKRET(0x48e54au, 0x48d1f0u, 0x48e54au); } else rc_native(c, 0x48d1f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_48e54a:
  /* 48e54a test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e54f je 0x48e55a */ if (zf) { goto L_48e55a; }
  /* 48e551 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e552 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e557u); f_82207c(c); RC_CHECKRET(0x48e557u, 0x82207cu, 0x48e557u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e557;
L_48e55a:
  /* 48e55a mov eax, esi */ eax = esi;
  /* 48e55c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e55d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e557:
  /* 48e557 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e55a;
}

void f_48e560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3906);
  /* 48e560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e561 mov esi, ecx */ esi = ecx;
  /* 48e563 call 0x46fd70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3391)) { c->esp -= 4; ST32(c->esp, 0x48e568u); f_46fd70(c); RC_CHECKRET(0x48e568u, 0x46fd70u, 0x48e568u); } else rc_native(c, 0x46fd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e568 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e56d je 0x48e578 */ if (zf) { goto L_48e578; }
  /* 48e56f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e570 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e575u); f_82207c(c); RC_CHECKRET(0x48e575u, 0x82207cu, 0x48e575u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e575;
L_48e578:
  /* 48e578 mov eax, esi */ eax = esi;
  /* 48e57a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e57b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e575:
  /* 48e575 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e578;
}

void f_48e580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3907);
  /* 48e580 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e581 mov esi, ecx */ esi = ecx;
  /* 48e583 call 0x46fe00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3393)) { c->esp -= 4; ST32(c->esp, 0x48e588u); f_46fe00(c); RC_CHECKRET(0x48e588u, 0x46fe00u, 0x48e588u); } else rc_native(c, 0x46fe00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e588 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e58d je 0x48e598 */ if (zf) { goto L_48e598; }
  /* 48e58f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e590 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e595u); f_82207c(c); RC_CHECKRET(0x48e595u, 0x82207cu, 0x48e595u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e595;
L_48e598:
  /* 48e598 mov eax, esi */ eax = esi;
  /* 48e59a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e59b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e595:
  /* 48e595 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e598;
}

void f_48e5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3908);
  /* 48e5a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e5a1 mov esi, ecx */ esi = ecx;
  /* 48e5a3 call 0x4701e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3406)) { c->esp -= 4; ST32(c->esp, 0x48e5a8u); f_4701e0(c); RC_CHECKRET(0x48e5a8u, 0x4701e0u, 0x48e5a8u); } else rc_native(c, 0x4701e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e5a8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e5ad je 0x48e5b8 */ if (zf) { goto L_48e5b8; }
  /* 48e5af push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e5b0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e5b5u); f_82207c(c); RC_CHECKRET(0x48e5b5u, 0x82207cu, 0x48e5b5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e5b5;
L_48e5b8:
  /* 48e5b8 mov eax, esi */ eax = esi;
  /* 48e5ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e5bb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e5b5:
  /* 48e5b5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e5b8;
}

void f_48e5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3909);
  /* 48e5c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e5c1 mov esi, ecx */ esi = ecx;
  /* 48e5c3 call 0x470b40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3409)) { c->esp -= 4; ST32(c->esp, 0x48e5c8u); f_470b40(c); RC_CHECKRET(0x48e5c8u, 0x470b40u, 0x48e5c8u); } else rc_native(c, 0x470b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e5c8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e5cd je 0x48e5d8 */ if (zf) { goto L_48e5d8; }
  /* 48e5cf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e5d0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e5d5u); f_82207c(c); RC_CHECKRET(0x48e5d5u, 0x82207cu, 0x48e5d5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e5d5;
L_48e5d8:
  /* 48e5d8 mov eax, esi */ eax = esi;
  /* 48e5da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e5db ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e5d5:
  /* 48e5d5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e5d8;
}

void f_48e5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3910);
  /* 48e5e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e5e1 mov esi, ecx */ esi = ecx;
  /* 48e5e3 call 0x470bd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3411)) { c->esp -= 4; ST32(c->esp, 0x48e5e8u); f_470bd0(c); RC_CHECKRET(0x48e5e8u, 0x470bd0u, 0x48e5e8u); } else rc_native(c, 0x470bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48e5e8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e5ed je 0x48e5f8 */ if (zf) { goto L_48e5f8; }
  /* 48e5ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e5f0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e5f5u); f_82207c(c); RC_CHECKRET(0x48e5f5u, 0x82207cu, 0x48e5f5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e5f5;
L_48e5f8:
  /* 48e5f8 mov eax, esi */ eax = esi;
  /* 48e5fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e5fb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e5f5:
  /* 48e5f5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e5f8;
}

void f_48e600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3911);
  /* 48e600 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e601 mov esi, ecx */ esi = ecx;
  /* 48e603 call 0x470ca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3413)) { c->esp -= 4; ST32(c->esp, 0x48e608u); f_470ca0(c); RC_CHECKRET(0x48e608u, 0x470ca0u, 0x48e608u); } else rc_native(c, 0x470ca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48e608 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e60d je 0x48e618 */ if (zf) { goto L_48e618; }
  /* 48e60f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e610 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e615u); f_82207c(c); RC_CHECKRET(0x48e615u, 0x82207cu, 0x48e615u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e615;
L_48e618:
  /* 48e618 mov eax, esi */ eax = esi;
  /* 48e61a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e61b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e615:
  /* 48e615 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e618;
}

void f_48e620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3912);
  /* 48e620 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e621 mov esi, ecx */ esi = ecx;
  /* 48e623 call 0x470cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3415)) { c->esp -= 4; ST32(c->esp, 0x48e628u); f_470cd0(c); RC_CHECKRET(0x48e628u, 0x470cd0u, 0x48e628u); } else rc_native(c, 0x470cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48e628 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e62d je 0x48e638 */ if (zf) { goto L_48e638; }
  /* 48e62f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e630 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e635u); f_82207c(c); RC_CHECKRET(0x48e635u, 0x82207cu, 0x48e635u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e635;
L_48e638:
  /* 48e638 mov eax, esi */ eax = esi;
  /* 48e63a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e63b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e635:
  /* 48e635 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e638;
}

void f_48e640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3913);
  /* 48e640 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e641 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 48e644 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e646 je 0x48e65c */ if (zf) { goto L_48e65c; }
  /* 48e648 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48e64b mov eax, edx */ eax = edx;
  /* 48e64d sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e64f sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e652 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e654 je 0x48e65c */ if (zf) { goto L_48e65c; }
  /* 48e656 add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e659 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_48e65c:
  /* 48e65c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e65d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x48e640u); RC_RETCHK(ebx, 0x48e640u); RC_RETCHK(ebp, 0x48e640u); RC_RETCHK(esi, 0x48e640u); RC_RETCHK(edi, 0x48e640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_48e660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3914);
  /* 48e660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e661 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 48e665 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e666 mov esi, ecx */ esi = ecx;
  /* 48e668 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 48e66b test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e66d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48e66f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e670 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 48e674 jne 0x48e67a */ if (!zf) { goto L_48e67a; }
  /* 48e676 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e678 jmp 0x48e682 */ goto L_48e682;
L_48e67a:
  /* 48e67a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 48e67d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e67f sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_48e682:
  /* 48e682 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 48e686 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e688 je 0x48e83c */ if (zf) { goto L_48e83c; }
  /* 48e68e test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e690 jne 0x48e696 */ if (!zf) { goto L_48e696; }
  /* 48e692 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e694 jmp 0x48e69e */ goto L_48e69e;
L_48e696:
  /* 48e696 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e699 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e69b sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_48e69e:
  /* 48e69e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e69f mov ebx, 0x3fffffff */ ebx = 0x3fffffffu;
  /* 48e6a4 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48e6a6 cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e6a8 jae 0x48e6b1 */ if (!cf) { goto L_48e6b1; }
  /* 48e6aa mov ecx, esi */ ecx = esi;
  /* 48e6ac call 0x48be90 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3813)) { c->esp -= 4; ST32(c->esp, 0x48e6b1u); f_48be90(c); RC_CHECKRET(0x48e6b1u, 0x48be90u, 0x48e6b1u); } else rc_native(c, 0x48be90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48e6b1:
  /* 48e6b1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e6b3 jne 0x48e6b9 */ if (!zf) { goto L_48e6b9; }
  /* 48e6b5 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e6b7 jmp 0x48e6c1 */ goto L_48e6c1;
L_48e6b9:
  /* 48e6b9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e6bc sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e6be sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_48e6c1:
  /* 48e6c1 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e6c3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e6c5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e6c6 jae 0x48e7a4 */ if (!cf) { goto L_48e7a4; }
  /* 48e6cc mov ecx, eax */ ecx = eax;
  /* 48e6ce shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48e6d0 mov ebx, 0x3fffffff */ ebx = 0x3fffffffu;
  /* 48e6d5 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48e6d7 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e6d9 jae 0x48e6df */ if (!cf) { goto L_48e6df; }
  /* 48e6db xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e6dd jmp 0x48e6e1 */ goto L_48e6e1;
L_48e6df:
  /* 48e6df add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48e6e1:
  /* 48e6e1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e6e3 jne 0x48e6e9 */ if (!zf) { goto L_48e6e9; }
  /* 48e6e5 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e6e7 jmp 0x48e6f1 */ goto L_48e6f1;
L_48e6e9:
  /* 48e6e9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e6ec sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e6ee sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_48e6f1:
  /* 48e6f1 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e6f3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e6f5 jae 0x48e709 */ if (!cf) { goto L_48e709; }
  /* 48e6f7 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e6f9 jne 0x48e6ff */ if (!zf) { goto L_48e6ff; }
  /* 48e6fb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e6fd jmp 0x48e707 */ goto L_48e707;
L_48e6ff:
  /* 48e6ff mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48e702 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e704 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_48e707:
  /* 48e707 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48e709:
  /* 48e709 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e70c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e70d mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 48e711 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x48e716u); f_822046(c); RC_CHECKRET(0x48e716u, 0x822046u, 0x48e716u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48e716 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48e719 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 48e71d mov edx, eax */ edx = eax;
  /* 48e71f mov eax, ebx */ eax = ebx;
  /* 48e721 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e723 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e726 lea ebp, [eax*4] */ ebp = (uint32_t)(eax*4);
  /* 48e72d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e72e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e72f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e730 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 48e734 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x48e73au); SYNC_IN; }
  /* 48e73a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e73d lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 48e741 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e742 add eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e744 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e745 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e746 mov ecx, esi */ ecx = esi;
  /* 48e748 call 0x569fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9752)) { c->esp -= 4; ST32(c->esp, 0x48e74du); f_569fe0(c); RC_CHECKRET(0x48e74du, 0x569fe0u, 0x48e74du); } else rc_native(c, 0x569fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 48e74d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e750 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e752 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48e755 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48e758 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e759 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e75a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e75b call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x48e761u); SYNC_IN; }
  /* 48e761 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e764 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e767 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e769 jne 0x48e76f */ if (!zf) { goto L_48e76f; }
  /* 48e76b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e76d jmp 0x48e777 */ goto L_48e777;
L_48e76f:
  /* 48e76f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e772 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e774 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_48e777:
  /* 48e777 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48e779 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e77b je 0x48e786 */ if (zf) { goto L_48e786; }
  /* 48e77d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e77e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48e783u); f_82207c(c); RC_CHECKRET(0x48e783u, 0x82207cu, 0x48e783u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48e783;
L_48e786:
  /* 48e786 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 48e78a mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 48e78e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48e78f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48e790 lea ecx, [eax + edi*4] */ ecx = (uint32_t)(eax + edi*4);
  /* 48e793 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e795 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e796 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 48e799 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48e79c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48e79f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e7a0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48e7a1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x48e660u); RC_RETCHK(edi, 0x48e660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e7a4:
  /* 48e7a4 mov ebp, dword ptr [esi + 8] */ ebp = LD32((uint32_t)(esi + 0x8u));
  /* 48e7a7 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 48e7ab mov edx, ebp */ edx = ebp;
  /* 48e7ad sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e7af sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48e7b2 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e7b4 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 48e7bb mov ecx, esi */ ecx = esi;
  /* 48e7bd mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 48e7c1 jae 0x48e80e */ if (!cf) { goto L_48e80e; }
  /* 48e7c3 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e7c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e7c6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e7c7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e7c8 call 0x567190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9691)) { c->esp -= 4; ST32(c->esp, 0x48e7cdu); f_567190(c); RC_CHECKRET(0x48e7cdu, 0x567190u, 0x48e7cdu); } else rc_native(c, 0x567190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48e7cd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48e7d0 mov edx, eax */ edx = eax;
  /* 48e7d2 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e7d4 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 48e7d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e7d9 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48e7dc sub edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48e7de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e7df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e7e0 mov ecx, esi */ ecx = esi;
  /* 48e7e2 call 0x569fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9752)) { c->esp -= 4; ST32(c->esp, 0x48e7e7u); f_569fe0(c); RC_CHECKRET(0x48e7e7u, 0x569fe0u, 0x48e7e7u); } else rc_native(c, 0x569fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 48e7e7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e7ea mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48e7ee add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e7f0 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 48e7f3 mov esi, ecx */ esi = ecx;
  /* 48e7f5 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 48e7f9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e7fa sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48e7fc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e7fd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e7fe call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x48e803u); f_6b6bd0(c); RC_CHECKRET(0x48e803u, 0x6b6bd0u, 0x48e803u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 48e803 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e806 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48e807 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48e808 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e809 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e80a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48e80b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x48e660u); RC_RETCHK(edi, 0x48e660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e80e:
  /* 48e80e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e80f mov edi, ebp */ edi = ebp;
  /* 48e811 sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48e813 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e814 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e815 call 0x567190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9691)) { c->esp -= 4; ST32(c->esp, 0x48e81au); f_567190(c); RC_CHECKRET(0x48e81au, 0x567190u, 0x48e81au); } else rc_native(c, 0x567190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48e81a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e81b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e81c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e81d mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 48e820 call 0x48d460 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3872)) { c->esp -= 4; ST32(c->esp, 0x48e825u); f_48d460(c); RC_CHECKRET(0x48e825u, 0x48d460u, 0x48e825u); } else rc_native(c, 0x48d460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48e825 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 48e829 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 48e82d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e82e add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e830 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e831 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48e832 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x48e837u); f_6b6bd0(c); RC_CHECKRET(0x48e837u, 0x6b6bd0u, 0x48e837u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 48e837 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e83a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48e83b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48e83c:
  /* 48e83c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48e83d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e83e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 48e83f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x48e660u); RC_RETCHK(edi, 0x48e660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48e783:
  /* 48e783 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48e786;
}

void f_48e850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3915);
  /* 48e850 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48e854 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e855 mov esi, ecx */ esi = ecx;
  /* 48e857 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 48e85a imul eax, eax, 0x1c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e85d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e85e call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x48e863u); f_82206b(c); RC_CHECKRET(0x48e863u, 0x82206bu, 0x48e863u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48e863 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 48e866 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 48e869 lea edx, [eax - 1] */ edx = (uint32_t)(eax + 0xffffffffu);
  /* 48e86c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e86f xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e871 test eax, edx */ { uint32_t a = eax, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e873 jne 0x48e87a */ if (!zf) { goto L_48e87a; }
  /* 48e875 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e878 jne 0x48e88e */ if (!zf) { goto L_48e88e; }
L_48e87a:
  /* 48e87a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e87c je 0x48e887 */ if (zf) { goto L_48e887; }
  /* 48e87e mov edi, edi */ edi = edi;
L_48e880:
  /* 48e880 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e882 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48e883 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e885 jne 0x48e880 */ if (!zf) { BARRIER; goto L_48e880; }
L_48e887:
  /* 48e887 mov eax, 1 */ eax = 0x1u;
  /* 48e88c shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_48e88e:
  /* 48e88e lea ecx, [eax + eax] */ ecx = (uint32_t)(eax + eax);
  /* 48e891 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 48e894 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 48e897 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e898 mov ecx, esi */ ecx = esi;
  /* 48e89a mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 48e89c call 0x48e0e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3896)) { c->esp -= 4; ST32(c->esp, 0x48e8a1u); f_48e0e0(c); RC_CHECKRET(0x48e8a1u, 0x48e0e0u, 0x48e8a1u); } else rc_native(c, 0x48e0e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48e8a1 mov eax, esi */ eax = esi;
  /* 48e8a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e8a4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48e850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48e8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3916);
  /* 48e8b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e8b1 mov esi, ecx */ esi = ecx;
  /* 48e8b3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e8b6 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e8b9 je 0x48e8ca */ if (zf) { goto L_48e8ca; }
  /* 48e8bb mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e8be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e8bf mov ecx, esi */ ecx = esi;
  /* 48e8c1 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x48e8c6u); fi_41f8b0(c); RC_CHECKRET(0x48e8c6u, 0x41f8b0u, 0x48e8c6u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48e8c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48e8c8 je 0x48e8e5 */ if (zf) { goto L_48e8e5; }
L_48e8ca:
  /* 48e8ca mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e8cd cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48e8ce and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48e8d1 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e8d3 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48e8d6 lea edx, [eax*8 + 8] */ edx = (uint32_t)(eax*8 + 0x8u);
  /* 48e8dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e8de mov ecx, esi */ ecx = esi;
  /* 48e8e0 call 0x48d4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(3874)) { c->esp -= 4; ST32(c->esp, 0x48e8e5u); f_48d4d0(c); RC_CHECKRET(0x48e8e5u, 0x48d4d0u, 0x48e8e5u); } else rc_native(c, 0x48d4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_48e8e5:
  /* 48e8e5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48e8e8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48e8ec mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48e8ef inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48e8f0 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48e8f3 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 48e8f5 mov dword ptr [ecx + eax*4 - 4], edx */ ST32((uint32_t)(ecx + eax*4 + 0xfffffffcu), edx);
  /* 48e8f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e8fa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48e8b0u); RC_RETCHK(esi, 0x48e8b0u); RC_RETCHK(edi, 0x48e8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) fo_48e900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3917);
  /* 48e900 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e903 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48e904 mov esi, ecx */ esi = ecx;
  /* 48e906 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 48e90a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e90b lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 48e90f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e910 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 48e912 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 48e916 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e917 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 48e91b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e91c call 0x4134b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(410)) { c->esp -= 4; ST32(c->esp, 0x48e921u); f_4134b0(c); RC_CHECKRET(0x48e921u, 0x4134b0u, 0x48e921u); } else rc_native(c, 0x4134b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e921 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48e924 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e925 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 48e929 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e92a lea eax, [esp + 0x4c] */ eax = (uint32_t)(esp + 0x4cu);
  /* 48e92e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e92f call 0x4139a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(417)) { c->esp -= 4; ST32(c->esp, 0x48e934u); f_4139a0(c); RC_CHECKRET(0x48e934u, 0x4139a0u, 0x48e934u); } else rc_native(c, 0x4139a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e934 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48e936 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 48e93a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48e93c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48e93f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48e942 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48e945 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48e948 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 48e94b mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 48e94e mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48e951 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e952 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 48e956 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e957 lea eax, [esp + 0x58] */ eax = (uint32_t)(esp + 0x58u);
  /* 48e95b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e95c call 0x4139a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(417)) { c->esp -= 4; ST32(c->esp, 0x48e961u); f_4139a0(c); RC_CHECKRET(0x48e961u, 0x4139a0u, 0x48e961u); } else rc_native(c, 0x4139a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e961 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48e963 mov ecx, dword ptr [esp + 0x74] */ ecx = LD32((uint32_t)(esp + 0x74u));
  /* 48e967 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48e969 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48e96c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48e96f mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48e972 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48e975 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 48e978 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 48e97b mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48e97e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e97f lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 48e983 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e984 lea eax, [esp + 0x64] */ eax = (uint32_t)(esp + 0x64u);
  /* 48e988 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e989 call 0x4139a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(417)) { c->esp -= 4; ST32(c->esp, 0x48e98eu); f_4139a0(c); RC_CHECKRET(0x48e98eu, 0x4139a0u, 0x48e98eu); } else rc_native(c, 0x4139a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e98e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 48e990 mov ecx, dword ptr [esp + 0x84] */ ecx = LD32((uint32_t)(esp + 0x84u));
  /* 48e997 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48e999 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48e99c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 48e99f mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 48e9a2 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48e9a5 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 48e9a8 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 48e9ab mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48e9ae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48e9af lea edx, [esp + 0x5c] */ edx = (uint32_t)(esp + 0x5cu);
  /* 48e9b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48e9b4 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 48e9b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48e9b9 call 0x414360 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(442)) { c->esp -= 4; ST32(c->esp, 0x48e9beu); f_414360(c); RC_CHECKRET(0x48e9beu, 0x414360u, 0x48e9beu); } else rc_native(c, 0x414360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48e9be mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 48e9c2 mov ecx, dword ptr [esp + 0x94] */ ecx = LD32((uint32_t)(esp + 0x94u));
  /* 48e9c9 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 48e9cd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48e9cf mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 48e9d3 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48e9d6 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 48e9da add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e9dd mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48e9e0 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 48e9e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48e9e4 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48e9e7 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x48e900u); RC_RETCHK(ebp, 0x48e900u); RC_RETCHK(esi, 0x48e900u); RC_RETCHK(edi, 0x48e900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_48e9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3918);
  /* 48e9f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48e9f1 mov ebp, ecx */ ebp = ecx;
  /* 48e9f3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48e9f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48e9f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48e9f9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 48e9fd je 0x48ea62 */ if (zf) { goto L_48ea62; }
  /* 48e9ff mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48ea02 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48ea03 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48ea05 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48ea08 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ea09 mov ecx, edi */ ecx = edi;
  /* 48ea0b call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48ea10u); f_4208f0(c); RC_CHECKRET(0x48ea10u, 0x4208f0u, 0x48ea10u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48ea10 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 48ea13 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48ea16 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48ea18 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ea1a jle 0x48ea61 */ if ((zf|(sf!=of))) { goto L_48ea61; }
  /* 48ea1c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ea1d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_48ea20:
  /* 48ea20 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 48ea23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48ea25 lea esi, [ecx + ebx*4] */ esi = (uint32_t)(ecx + ebx*4);
  /* 48ea28 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 48ea2a mov ecx, edi */ ecx = edi;
  /* 48ea2c call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48ea31u); f_4208f0(c); RC_CHECKRET(0x48ea31u, 0x4208f0u, 0x48ea31u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48ea31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ea32 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 48ea34 call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x48ea39u); fi_41f820(c); RC_CHECKRET(0x48ea39u, 0x41f820u, 0x48ea39u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48ea39 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 48ea3b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48ea3d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ea40 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48ea43u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48ea43 sub eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ea46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ea47 mov ecx, edi */ ecx = edi;
  /* 48ea49 call 0x41f770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(611)) { c->esp -= 4; ST32(c->esp, 0x48ea4eu); fi_41f770(c); RC_CHECKRET(0x48ea4eu, 0x41f770u, 0x48ea4eu); } else rc_native(c, 0x41f770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48ea4e mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 48ea50 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48ea52 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48ea54 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ea55 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48ea58u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48ea58 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48ea5b inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48ea5c cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ea5e jl 0x48ea20 */ if ((sf!=of)) { BARRIER; goto L_48ea20; }
  /* 48ea60 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_48ea61:
  /* 48ea61 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48ea62:
  /* 48ea62 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 48ea65 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48ea67 sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48ea69 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48ea6b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48ea6c mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 48ea6f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48ea70 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x48e9f0u); RC_RETCHK(edi, 0x48e9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48ea80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3919);
  /* 48ea80 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48ea81 mov ebp, ecx */ ebp = ecx;
  /* 48ea83 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48ea86 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ea88 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ea89 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 48ea8d je 0x48eaf2 */ if (zf) { goto L_48eaf2; }
  /* 48ea8f mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48ea92 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48ea93 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48ea95 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48ea98 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ea99 mov ecx, edi */ ecx = edi;
  /* 48ea9b call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48eaa0u); f_4208f0(c); RC_CHECKRET(0x48eaa0u, 0x4208f0u, 0x48eaa0u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48eaa0 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 48eaa3 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48eaa6 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48eaa8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48eaaa jle 0x48eaf1 */ if ((zf|(sf!=of))) { goto L_48eaf1; }
  /* 48eaac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48eaad lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_48eab0:
  /* 48eab0 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 48eab3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48eab5 lea esi, [ecx + ebx*4] */ esi = (uint32_t)(ecx + ebx*4);
  /* 48eab8 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 48eaba mov ecx, edi */ ecx = edi;
  /* 48eabc call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48eac1u); f_4208f0(c); RC_CHECKRET(0x48eac1u, 0x4208f0u, 0x48eac1u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48eac1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48eac2 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 48eac4 call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x48eac9u); fi_41f820(c); RC_CHECKRET(0x48eac9u, 0x41f820u, 0x48eac9u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48eac9 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 48eacb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48eacd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ead0 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48ead3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48ead3 sub eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ead6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ead7 mov ecx, edi */ ecx = edi;
  /* 48ead9 call 0x41f770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(611)) { c->esp -= 4; ST32(c->esp, 0x48eadeu); fi_41f770(c); RC_CHECKRET(0x48eadeu, 0x41f770u, 0x48eadeu); } else rc_native(c, 0x41f770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48eade mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 48eae0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48eae2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48eae4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48eae5 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48eae8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48eae8 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48eaeb inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48eaec cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48eaee jl 0x48eab0 */ if ((sf!=of)) { BARRIER; goto L_48eab0; }
  /* 48eaf0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_48eaf1:
  /* 48eaf1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48eaf2:
  /* 48eaf2 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 48eaf5 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48eaf7 sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48eaf9 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48eafb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48eafc mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 48eaff pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48eb00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x48ea80u); RC_RETCHK(edi, 0x48ea80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48eb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3920);
  /* 48eb10 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48eb11 mov ebp, ecx */ ebp = ecx;
  /* 48eb13 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48eb16 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48eb18 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48eb19 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 48eb1d je 0x48eb87 */ if (zf) { goto L_48eb87; }
  /* 48eb1f mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48eb22 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48eb23 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48eb25 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48eb28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48eb29 mov ecx, edi */ ecx = edi;
  /* 48eb2b call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48eb30u); f_4208f0(c); RC_CHECKRET(0x48eb30u, 0x4208f0u, 0x48eb30u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48eb30 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 48eb33 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48eb36 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48eb38 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48eb3a jle 0x48eb86 */ if ((zf|(sf!=of))) { goto L_48eb86; }
  /* 48eb3c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48eb3d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_48eb40:
  /* 48eb40 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 48eb43 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48eb45 lea esi, [ecx + ebx*4] */ esi = (uint32_t)(ecx + ebx*4);
  /* 48eb48 push 0xc8 */ { uint32_t v = 0xc8u; esp -= 4; ST32(esp, v); }
  /* 48eb4d mov ecx, edi */ ecx = edi;
  /* 48eb4f call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48eb54u); f_4208f0(c); RC_CHECKRET(0x48eb54u, 0x4208f0u, 0x48eb54u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48eb54 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48eb55 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 48eb57 call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x48eb5cu); fi_41f820(c); RC_CHECKRET(0x48eb5cu, 0x41f820u, 0x48eb5cu); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48eb5c mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 48eb5e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 48eb60 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48eb63 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48eb66u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48eb66 sub eax, 0xc8 */ { uint32_t a = eax, b = 0xc8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48eb6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48eb6c mov ecx, edi */ ecx = edi;
  /* 48eb6e call 0x41f770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(611)) { c->esp -= 4; ST32(c->esp, 0x48eb73u); fi_41f770(c); RC_CHECKRET(0x48eb73u, 0x41f770u, 0x48eb73u); } else rc_native(c, 0x41f770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 48eb73 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 48eb75 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 48eb77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48eb79 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48eb7a call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x48eb7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 48eb7d mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48eb80 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48eb81 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48eb83 jl 0x48eb40 */ if ((sf!=of)) { BARRIER; goto L_48eb40; }
  /* 48eb85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_48eb86:
  /* 48eb86 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48eb87:
  /* 48eb87 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 48eb8a mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48eb8c sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48eb8e add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48eb90 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48eb91 mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 48eb94 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48eb95 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x48eb10u); RC_RETCHK(edi, 0x48eb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48eba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3921);
  /* 48eba0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48eba1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 48eba5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48eba6 mov esi, ecx */ esi = ecx;
  /* 48eba8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48ebab test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ebad je 0x48ebf8 */ if (zf) { goto L_48ebf8; }
  /* 48ebaf mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48ebb2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ebb3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48ebb5 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48ebb8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ebb9 mov ecx, ebx */ ecx = ebx;
  /* 48ebbb call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48ebc0u); f_4208f0(c); RC_CHECKRET(0x48ebc0u, 0x4208f0u, 0x48ebc0u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48ebc0 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 48ebc3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48ebc6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48ebc8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ebca jle 0x48ebf7 */ if ((zf|(sf!=of))) { goto L_48ebf7; }
  /* 48ebcc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48ebcd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_48ebd0:
  /* 48ebd0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48ebd3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48ebd5 lea ebp, [ecx + edi*4] */ ebp = (uint32_t)(ecx + edi*4);
  /* 48ebd8 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48ebda mov ecx, ebx */ ecx = ebx;
  /* 48ebdc call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48ebe1u); f_4208f0(c); RC_CHECKRET(0x48ebe1u, 0x4208f0u, 0x48ebe1u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48ebe1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48ebe3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48ebe4 mov ecx, eax */ ecx = eax;
  /* 48ebe6 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 48ebe9 call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x48ebeeu); fi_50db70(c); RC_CHECKRET(0x48ebeeu, 0x50db70u, 0x48ebeeu); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 48ebee mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48ebf1 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48ebf2 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ebf4 jl 0x48ebd0 */ if ((sf!=of)) { BARRIER; goto L_48ebd0; }
  /* 48ebf6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_48ebf7:
  /* 48ebf7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_48ebf8:
  /* 48ebf8 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 48ebfb mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 48ebfd sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48ebff add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48ec01 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 48ec03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ec04 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48ec05 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48eba0u); RC_RETCHK(esi, 0x48eba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48ec10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3922);
  /* 48ec10 sub esp, 0x158 */ { uint32_t a = esp, b = 0x158u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ec16 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48ec17 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48ec18 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ec19 mov esi, dword ptr [esp + 0x170] */ esi = LD32((uint32_t)(esp + 0x170u));
  /* 48ec20 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ec21 mov edi, dword ptr [esp + 0x170] */ edi = LD32((uint32_t)(esp + 0x170u));
  /* 48ec28 mov ecx, esi */ ecx = esi;
  /* 48ec2a sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48ec2c mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48ec31 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48ec33 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48ec36 mov eax, edx */ eax = edx;
  /* 48ec38 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48ec3b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ec3d cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48ec3e sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ec40 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48ec42 lea ebx, [eax + eax*2] */ ebx = (uint32_t)(eax + eax*2);
  /* 48ec45 lea eax, [esi - 0x30] */ eax = (uint32_t)(esi + 0xffffffd0u);
  /* 48ec48 shl ebx, 4 */ { uint32_t a = ebx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 48ec4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ec4c add ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48ec4e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48ec4f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ec50 call 0x48e3d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(edi)); if (RC_ON(3902)) { c->esp -= 4; ST32(c->esp, 0x48ec55u); f_48e3d0(c); RC_CHECKRET(0x48ec55u, 0x48e3d0u, 0x48ec55u); } else rc_native(c, 0x48e3d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x48ec50u); }
  /* 48ec55 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ec58 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ec5a lea ebp, [ebx + 0x30] */ ebp = (uint32_t)(ebx + 0x30u);
  /* 48ec5d jae 0x48ec81 */ if (!cf) { goto L_48ec81; }
  /* 48ec5f nop  */ 
L_48ec60:
  /* 48ec60 fld dword ptr [ebx - 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0xfffffff4u)));
  /* 48ec63 fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48ec66 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ec68 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ec6b jnp 0x48ec81 */ if (!pf) { goto L_48ec81; }
  /* 48ec6d fld dword ptr [ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 48ec70 fcomp dword ptr [ebx - 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0xfffffff4u))); ;
  /* 48ec73 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ec75 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ec78 jnp 0x48ec81 */ if (!pf) { goto L_48ec81; }
  /* 48ec7a sub ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48ec7d cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ec7f jb 0x48ec60 */ if (cf) { BARRIER; goto L_48ec60; }
L_48ec81:
  /* 48ec81 mov ecx, esi */ ecx = esi;
  /* 48ec83 sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48ec85 add ecx, 0x2f */ { uint32_t a = ecx, b = 0x2fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48ec88 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48ec8d imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48ec8f sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48ec92 mov ecx, edx */ ecx = edx;
  /* 48ec94 shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48ec97 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48ec99 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ec9c jl 0x48ed3a */ if ((sf!=of)) { goto L_48ed3a; }
L_48eca2:
  /* 48eca2 fld dword ptr [ebp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x24u)));
  /* 48eca5 fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48eca8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ecaa test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ecad jnp 0x48ed73 */ if (!pf) { goto L_48ed73; }
  /* 48ecb3 fld dword ptr [ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 48ecb6 fcomp dword ptr [ebp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebp + 0x24u))); ;
  /* 48ecb9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ecbb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ecbe jnp 0x48ed73 */ if (!pf) { goto L_48ed73; }
  /* 48ecc4 fld dword ptr [ebp + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x54u)));
  /* 48ecc7 fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48ecca fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48eccc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48eccf jnp 0x48ed63 */ if (!pf) { goto L_48ed63; }
  /* 48ecd5 fld dword ptr [ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 48ecd8 fcomp dword ptr [ebp + 0x54] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebp + 0x54u))); ;
  /* 48ecdb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ecdd test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ece0 jnp 0x48ed63 */ if (!pf) { goto L_48ed63; }
  /* 48ece6 fld dword ptr [ebp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x84u)));
  /* 48ecec fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48ecef fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ecf1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ecf4 jnp 0x48ed68 */ if (!pf) { goto L_48ed68; }
  /* 48ecf6 fld dword ptr [ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 48ecf9 fcomp dword ptr [ebp + 0x84] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebp + 0x84u))); ;
  /* 48ecff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ed01 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ed04 jnp 0x48ed68 */ if (!pf) { goto L_48ed68; }
  /* 48ed06 fld dword ptr [ebp + 0xb4] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0xb4u)));
  /* 48ed0c fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48ed0f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ed11 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ed14 jnp 0x48ed6d */ if (!pf) { goto L_48ed6d; }
  /* 48ed16 fld dword ptr [ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 48ed19 fcomp dword ptr [ebp + 0xb4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebp + 0xb4u))); ;
  /* 48ed1f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ed21 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ed24 jnp 0x48ed6d */ if (!pf) { goto L_48ed6d; }
  /* 48ed26 add ebp, 0xc0 */ { uint32_t a = ebp, b = 0xc0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48ed2c lea edx, [esi - 0x90] */ edx = (uint32_t)(esi + 0xffffff70u);
  /* 48ed32 cmp ebp, edx */ { uint32_t a = ebp, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ed34 jl 0x48eca2 */ if ((sf!=of)) { BARRIER; goto L_48eca2; }
L_48ed3a:
  /* 48ed3a cmp ebp, esi */ { uint32_t a = ebp, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ed3c jae 0x48ed73 */ if (!cf) { goto L_48ed73; }
  /* 48ed3e mov edi, edi */ edi = edi;
L_48ed40:
  /* 48ed40 fld dword ptr [ebp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x24u)));
  /* 48ed43 fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48ed46 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ed48 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ed4b jnp 0x48ed73 */ if (!pf) { goto L_48ed73; }
  /* 48ed4d fld dword ptr [ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 48ed50 fcomp dword ptr [ebp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebp + 0x24u))); ;
  /* 48ed53 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ed55 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ed58 jnp 0x48ed73 */ if (!pf) { goto L_48ed73; }
  /* 48ed5a add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48ed5d cmp ebp, esi */ { uint32_t a = ebp, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ed5f jb 0x48ed40 */ if (cf) { BARRIER; goto L_48ed40; }
  /* 48ed61 jmp 0x48ed73 */ goto L_48ed73;
L_48ed63:
  /* 48ed63 add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48ed66 jmp 0x48ed73 */ goto L_48ed73;
L_48ed68:
  /* 48ed68 add ebp, 0x60 */ { uint32_t a = ebp, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48ed6b jmp 0x48ed73 */ goto L_48ed73;
L_48ed6d:
  /* 48ed6d add ebp, 0x90 */ { uint32_t a = ebp, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_48ed73:
  /* 48ed73 mov edx, ebp */ edx = ebp;
  /* 48ed75 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 48ed79 lea esp, [esp] */ esp = (uint32_t)(esp);
L_48ed80:
  /* 48ed80 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ed82 jae 0x48eddc */ if (!cf) { goto L_48eddc; }
L_48ed84:
  /* 48ed84 fld dword ptr [ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 48ed87 fcomp dword ptr [edx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x24u))); ;
  /* 48ed8a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ed8c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ed8f jnp 0x48edd5 */ if (!pf) { goto L_48edd5; }
  /* 48ed91 fld dword ptr [edx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x24u)));
  /* 48ed94 fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48ed97 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ed99 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ed9c jnp 0x48eddc */ if (!pf) { goto L_48eddc; }
  /* 48ed9e mov eax, ebp */ eax = ebp;
  /* 48eda0 mov ecx, 0xc */ ecx = 0xcu;
  /* 48eda5 mov esi, eax */ esi = eax;
  /* 48eda7 lea edi, [esp + 0xa8] */ edi = (uint32_t)(esp + 0xa8u);
  /* 48edae rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48edb0 mov ecx, 0xc */ ecx = 0xcu;
  /* 48edb5 mov esi, edx */ esi = edx;
  /* 48edb7 mov edi, eax */ edi = eax;
  /* 48edb9 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48edbb mov ecx, 0xc */ ecx = 0xcu;
  /* 48edc0 lea esi, [esp + 0xa8] */ esi = (uint32_t)(esp + 0xa8u);
  /* 48edc7 mov edi, edx */ edi = edx;
  /* 48edc9 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48edcb mov esi, dword ptr [esp + 0x174] */ esi = LD32((uint32_t)(esp + 0x174u));
  /* 48edd2 add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_48edd5:
  /* 48edd5 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48edd8 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48edda jb 0x48ed84 */ if (cf) { BARRIER; goto L_48ed84; }
L_48eddc:
  /* 48eddc mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 48ede0 cmp edi, dword ptr [esp + 0x170] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x170u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ede7 jbe 0x48ee6d */ if ((cf|zf)) { goto L_48ee6d; }
  /* 48eded lea ecx, [edi - 0x30] */ ecx = (uint32_t)(edi + 0xffffffd0u);
  /* 48edf0 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
L_48edf4:
  /* 48edf4 fld dword ptr [ecx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 48edf7 fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48edfa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48edfc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48edff jnp 0x48ee49 */ if (!pf) { goto L_48ee49; }
  /* 48ee01 fld dword ptr [ebx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x24u)));
  /* 48ee04 fcomp dword ptr [ecx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x24u))); ;
  /* 48ee07 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48ee09 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48ee0c jnp 0x48ee66 */ if (!pf) { goto L_48ee66; }
  /* 48ee0e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 48ee12 sub ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48ee15 mov ecx, 0xc */ ecx = 0xcu;
  /* 48ee1a mov esi, ebx */ esi = ebx;
  /* 48ee1c lea edi, [esp + 0x108] */ edi = (uint32_t)(esp + 0x108u);
  /* 48ee23 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ee25 mov ecx, 0xc */ ecx = 0xcu;
  /* 48ee2a mov esi, eax */ esi = eax;
  /* 48ee2c mov edi, ebx */ edi = ebx;
  /* 48ee2e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ee30 mov ecx, 0xc */ ecx = 0xcu;
  /* 48ee35 lea esi, [esp + 0x108] */ esi = (uint32_t)(esp + 0x108u);
  /* 48ee3c mov edi, eax */ edi = eax;
  /* 48ee3e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ee40 mov esi, dword ptr [esp + 0x174] */ esi = LD32((uint32_t)(esp + 0x174u));
  /* 48ee47 mov ecx, eax */ ecx = eax;
L_48ee49:
  /* 48ee49 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 48ee4d mov eax, dword ptr [esp + 0x170] */ eax = LD32((uint32_t)(esp + 0x170u));
  /* 48ee54 sub edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48ee57 sub ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48ee5a cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ee5c mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 48ee60 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 48ee64 jb 0x48edf4 */ if (cf) { BARRIER; goto L_48edf4; }
L_48ee66:
  /* 48ee66 cmp edi, dword ptr [esp + 0x170] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x170u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_48ee6d:
  /* 48ee6d jne 0x48eee2 */ if (!zf) { goto L_48eee2; }
  /* 48ee6f cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ee71 je 0x48ef93 */ if (zf) { goto L_48ef93; }
  /* 48ee77 cmp ebp, edx */ { uint32_t a = ebp, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ee79 je 0x48eea0 */ if (zf) { goto L_48eea0; }
  /* 48ee7b mov ecx, 0xc */ ecx = 0xcu;
  /* 48ee80 mov esi, ebx */ esi = ebx;
  /* 48ee82 lea edi, [esp + 0x18] */ edi = (uint32_t)(esp + 0x18u);
  /* 48ee86 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ee88 mov ecx, 0xc */ ecx = 0xcu;
  /* 48ee8d mov esi, ebp */ esi = ebp;
  /* 48ee8f mov edi, ebx */ edi = ebx;
  /* 48ee91 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ee93 mov ecx, 0xc */ ecx = 0xcu;
  /* 48ee98 lea esi, [esp + 0x18] */ esi = (uint32_t)(esp + 0x18u);
  /* 48ee9c mov edi, ebp */ edi = ebp;
  /* 48ee9e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_48eea0:
  /* 48eea0 mov esi, ebx */ esi = ebx;
  /* 48eea2 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 48eea6 mov eax, edx */ eax = edx;
  /* 48eea8 mov ecx, 0xc */ ecx = 0xcu;
  /* 48eead lea edi, [esp + 0x48] */ edi = (uint32_t)(esp + 0x48u);
  /* 48eeb1 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48eeb3 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 48eeb7 mov ecx, 0xc */ ecx = 0xcu;
  /* 48eebc mov esi, eax */ esi = eax;
  /* 48eebe rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48eec0 mov ecx, 0xc */ ecx = 0xcu;
  /* 48eec5 lea esi, [esp + 0x48] */ esi = (uint32_t)(esp + 0x48u);
  /* 48eec9 mov edi, eax */ edi = eax;
  /* 48eecb add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48eece add ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48eed1 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48eed3 mov esi, dword ptr [esp + 0x174] */ esi = LD32((uint32_t)(esp + 0x174u));
  /* 48eeda add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48eedd jmp 0x48ed80 */ BARRIER; goto L_48ed80;
L_48eee2:
  /* 48eee2 sub edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48eee5 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48eee7 mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 48eeeb jne 0x48ef55 */ if (!zf) { goto L_48ef55; }
  /* 48eeed sub ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48eef0 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48eef2 je 0x48ef1b */ if (zf) { goto L_48ef1b; }
  /* 48eef4 mov esi, edi */ esi = edi;
  /* 48eef6 mov ecx, 0xc */ ecx = 0xcu;
  /* 48eefb lea edi, [esp + 0x78] */ edi = (uint32_t)(esp + 0x78u);
  /* 48eeff rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ef01 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 48ef05 mov ecx, 0xc */ ecx = 0xcu;
  /* 48ef0a mov esi, ebx */ esi = ebx;
  /* 48ef0c rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ef0e mov ecx, 0xc */ ecx = 0xcu;
  /* 48ef13 lea esi, [esp + 0x78] */ esi = (uint32_t)(esp + 0x78u);
  /* 48ef17 mov edi, ebx */ edi = ebx;
  /* 48ef19 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_48ef1b:
  /* 48ef1b sub ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48ef1e mov ecx, 0xc */ ecx = 0xcu;
  /* 48ef23 mov esi, ebx */ esi = ebx;
  /* 48ef25 lea edi, [esp + 0xd8] */ edi = (uint32_t)(esp + 0xd8u);
  /* 48ef2c rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ef2e mov ecx, 0xc */ ecx = 0xcu;
  /* 48ef33 mov esi, ebp */ esi = ebp;
  /* 48ef35 mov edi, ebx */ edi = ebx;
  /* 48ef37 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ef39 mov ecx, 0xc */ ecx = 0xcu;
  /* 48ef3e lea esi, [esp + 0xd8] */ esi = (uint32_t)(esp + 0xd8u);
  /* 48ef45 mov edi, ebp */ edi = ebp;
  /* 48ef47 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ef49 mov esi, dword ptr [esp + 0x174] */ esi = LD32((uint32_t)(esp + 0x174u));
  /* 48ef50 jmp 0x48ed80 */ BARRIER; goto L_48ed80;
L_48ef55:
  /* 48ef55 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 48ef59 mov esi, edx */ esi = edx;
  /* 48ef5b mov ecx, 0xc */ ecx = 0xcu;
  /* 48ef60 lea edi, [esp + 0x138] */ edi = (uint32_t)(esp + 0x138u);
  /* 48ef67 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ef69 mov edi, edx */ edi = edx;
  /* 48ef6b mov ecx, 0xc */ ecx = 0xcu;
  /* 48ef70 mov esi, eax */ esi = eax;
  /* 48ef72 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ef74 mov ecx, 0xc */ ecx = 0xcu;
  /* 48ef79 lea esi, [esp + 0x138] */ esi = (uint32_t)(esp + 0x138u);
  /* 48ef80 mov edi, eax */ edi = eax;
  /* 48ef82 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48ef84 mov esi, dword ptr [esp + 0x174] */ esi = LD32((uint32_t)(esp + 0x174u));
  /* 48ef8b add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48ef8e jmp 0x48ed80 */ BARRIER; goto L_48ed80;
L_48ef93:
  /* 48ef93 mov eax, dword ptr [esp + 0x16c] */ eax = LD32((uint32_t)(esp + 0x16cu));
  /* 48ef9a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48ef9b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ef9c mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
  /* 48ef9f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48efa0 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 48efa2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48efa3 add esp, 0x158 */ { uint32_t a = esp, b = 0x158u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48efa9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48ec10u); RC_RETCHK(ebp, 0x48ec10u); RC_RETCHK(esi, 0x48ec10u); RC_RETCHK(edi, 0x48ec10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48efb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3923);
  /* 48efb0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48efb1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 48efb5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48efb6 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 48efba cmp ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48efbc je 0x48f029 */ if (zf) { goto L_48f029; }
  /* 48efbe push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48efbf lea esi, [ebx + 0x30] */ esi = (uint32_t)(ebx + 0x30u);
  /* 48efc2 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48efc4 je 0x48f028 */ if (zf) { goto L_48f028; }
  /* 48efc6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48efc7 lea edi, [esi + 0x30] */ edi = (uint32_t)(esi + 0x30u);
  /* 48efca lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_48efd0:
  /* 48efd0 fld dword ptr [edi - 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xfffffff4u)));
  /* 48efd3 fcomp dword ptr [ebx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ebx + 0x24u))); ;
  /* 48efd6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48efd8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48efdb jp 0x48efee */ if (pf) { goto L_48efee; }
  /* 48efdd cmp ebx, esi */ { uint32_t a = ebx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48efdf je 0x48f01d */ if (zf) { goto L_48f01d; }
  /* 48efe1 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48efe3 je 0x48f01d */ if (zf) { goto L_48f01d; }
  /* 48efe5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48efe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48efe9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48efea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48efeb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48efec jmp 0x48f015 */ goto L_48f015;
L_48efee:
  /* 48efee mov edx, esi */ edx = esi;
  /* 48eff0 mov ecx, esi */ ecx = esi;
L_48eff2:
  /* 48eff2 fld dword ptr [edi - 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xfffffff4u)));
  /* 48eff5 sub ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48eff8 fcomp dword ptr [ecx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x24u))); ;
  /* 48effb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 48effd test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48f000 jp 0x48f006 */ if (pf) { goto L_48f006; }
  /* 48f002 mov edx, ecx */ edx = ecx;
  /* 48f004 jmp 0x48eff2 */ BARRIER; goto L_48eff2;
L_48f006:
  /* 48f006 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f008 je 0x48f01d */ if (zf) { goto L_48f01d; }
  /* 48f00a cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f00c je 0x48f01d */ if (zf) { goto L_48f01d; }
  /* 48f00e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f010 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f012 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f013 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f014 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
L_48f015:
  /* 48f015 call 0x48c340 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3829)) { c->esp -= 4; ST32(c->esp, 0x48f01au); f_48c340(c); RC_CHECKRET(0x48f01au, 0x48c340u, 0x48f01au); } else rc_native(c, 0x48c340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x48f015u); }
  /* 48f01a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48f01d:
  /* 48f01d add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48f020 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f023 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f025 jne 0x48efd0 */ if (!zf) { BARRIER; goto L_48efd0; }
  /* 48f027 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_48f028:
  /* 48f028 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_48f029:
  /* 48f029 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f02a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48f02b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48efb0u); RC_RETCHK(ebp, 0x48efb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48f030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3924);
  /* 48f030 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f031 mov edi, dword ptr [esp + 8] */ edi = LD32((uint32_t)(esp + 0x8u));
  /* 48f035 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f037 jl 0x48f081 */ if ((sf!=of)) { goto L_48f081; }
  /* 48f039 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f03a mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 48f03d test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f03f jne 0x48f045 */ if (!zf) { goto L_48f045; }
  /* 48f041 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f043 jmp 0x48f05a */ goto L_48f05a;
L_48f045:
  /* 48f045 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48f048 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f04a mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f04f imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f051 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f053 mov eax, edx */ eax = edx;
  /* 48f055 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f058 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48f05a:
  /* 48f05a cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f05c jge 0x48f080 */ if ((sf==of)) { goto L_48f080; }
  /* 48f05e mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 48f062 lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 48f065 lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 48f068 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 48f06a mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 48f06c mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 48f06f mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 48f072 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 48f075 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 48f078 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 48f07a mov byte ptr [ecx + 0x3d], al */ ST8((uint32_t)(ecx + 0x3du), (eax & 0xffu));
  /* 48f07d mov byte ptr [ecx + 0x3e], al */ ST8((uint32_t)(ecx + 0x3eu), (eax & 0xffu));
L_48f080:
  /* 48f080 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_48f081:
  /* 48f081 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f082 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x48f030u); RC_RETCHK(ebx, 0x48f030u); RC_RETCHK(ebp, 0x48f030u); RC_RETCHK(edi, 0x48f030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48f090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3925);
  /* 48f090 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f093 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f094 mov esi, ecx */ esi = ecx;
  /* 48f096 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48f099 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f09c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48f09e je 0x48f0a7 */ if (zf) { goto L_48f0a7; }
  /* 48f0a0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48f0a2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x48f0a7u); f_4db590(c); RC_CHECKRET(0x48f0a7u, 0x4db590u, 0x48f0a7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48f0a7:
  /* 48f0a7 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 48f0ab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f0ac mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 48f0af lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 48f0b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f0b4 call 0x48aac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3727)) { c->esp -= 4; ST32(c->esp, 0x48f0b9u); f_48aac0(c); RC_CHECKRET(0x48f0b9u, 0x48aac0u, 0x48f0b9u); } else rc_native(c, 0x48aac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48f0b9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f0ba mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48f0be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f0bf lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 48f0c5 call 0x48f030 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(3924)) { c->esp -= 4; ST32(c->esp, 0x48f0cau); f_48f030(c); RC_CHECKRET(0x48f0cau, 0x48f030u, 0x48f0cau); } else rc_native(c, 0x48f030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
  /* 48f0ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f0cb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f0ce ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x48f090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48f0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3926);
  /* 48f0e0 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 48f0e2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f0e3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f0e4 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 48f0e7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f0e9 je 0x48f10b */ if (zf) { goto L_48f10b; }
  /* 48f0eb mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 48f0ee sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48f0f0 mov eax, 0x88888889 */ eax = 0x88888889u;
  /* 48f0f5 imul esi */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f0f7 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f0f9 sar edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f0fc mov eax, edx */ eax = edx;
  /* 48f0fe shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f101 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f103 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48f107 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f109 ja 0x48f110 */ if (!(cf|zf)) { goto L_48f110; }
L_48f10b:
  /* 48f10b call 0x48bdf0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3811)) { c->esp -= 4; ST32(c->esp, 0x48f110u); f_48bdf0(c); RC_CHECKRET(0x48f110u, 0x48bdf0u, 0x48f110u); } else rc_native(c, 0x48bdf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48f110:
  /* 48f110 imul edx, edx, 0x3c */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f113 add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f115 lea eax, [edx + 4] */ eax = (uint32_t)(edx + 0x4u);
  /* 48f118 mov esi, eax */ esi = eax;
  /* 48f11a mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 48f11c lea ecx, [edx + 0x10] */ ecx = (uint32_t)(edx + 0x10u);
  /* 48f11f mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 48f121 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 48f124 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 48f127 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 48f12a mov dword ptr [ecx + 8], esi */ ST32((uint32_t)(ecx + 0x8u), esi);
  /* 48f12d mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 48f131 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 48f133 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 48f135 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 48f138 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 48f13b mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 48f13e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f13f mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 48f142 mov byte ptr [edx + 0x39], 1 */ ST8((uint32_t)(edx + 0x39u), 0x1u);
  /* 48f146 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f147 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x48f0e0u); RC_RETCHK(edi, 0x48f0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3927);
  /* 48f150 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 48f152 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f153 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 48f156 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f158 je 0x48f17c */ if (zf) { goto L_48f17c; }
  /* 48f15a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f15b mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 48f15e sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48f160 mov eax, 0x88888889 */ eax = 0x88888889u;
  /* 48f165 imul esi */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f167 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48f16b add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f16d sar edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f170 mov esi, edx */ esi = edx;
  /* 48f172 shr esi, 0x1f */ { uint32_t a = esi, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 48f175 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48f177 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f179 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f17a ja 0x48f181 */ if (!(cf|zf)) { goto L_48f181; }
L_48f17c:
  /* 48f17c call 0x48bdf0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3811)) { c->esp -= 4; ST32(c->esp, 0x48f181u); f_48bdf0(c); RC_CHECKRET(0x48f181u, 0x48bdf0u, 0x48f181u); } else rc_native(c, 0x48bdf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48f181:
  /* 48f181 imul eax, eax, 0x3c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f184 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f186 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f187 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x48f150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3928);
  /* 48f190 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f192 push 0x82cb48 */ { uint32_t v = 0x82cb48u; esp -= 4; ST32(esp, v); }
  /* 48f197 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f19d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f19e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f1a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f1a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f1a7 mov esi, ecx */ esi = ecx;
  /* 48f1a9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 48f1ad mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 48f1b5 call 0x4b01c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4985)) { c->esp -= 4; ST32(c->esp, 0x48f1bau); f_4b01c0(c); RC_CHECKRET(0x48f1bau, 0x4b01c0u, 0x48f1bau); } else rc_native(c, 0x4b01c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48f1ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f1bc mov ecx, esi */ ecx = esi;
  /* 48f1be mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 48f1c6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x48f1cbu); fi_41f890(c); RC_CHECKRET(0x48f1cbu, 0x41f890u, 0x48f1cbu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 48f1cb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48f1cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f1d0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f1d7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f1da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48f190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3929);
  /* 48f1e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f1e2 push 0x82cb48 */ { uint32_t v = 0x82cb48u; esp -= 4; ST32(esp, v); }
  /* 48f1e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f1ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f1ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f1f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f1f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f1f7 mov esi, ecx */ esi = ecx;
  /* 48f1f9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 48f1fd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 48f205 call 0x48e220 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3899)) { c->esp -= 4; ST32(c->esp, 0x48f20au); f_48e220(c); RC_CHECKRET(0x48f20au, 0x48e220u, 0x48f20au); } else rc_native(c, 0x48e220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48f20a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f20c mov ecx, esi */ ecx = esi;
  /* 48f20e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 48f216 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x48f21bu); fi_41f890(c); RC_CHECKRET(0x48f21bu, 0x41f890u, 0x48f21bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 48f21b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48f21f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f220 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f227 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f22a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48f1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3930);
  /* 48f230 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48f231 mov ebp, esp */ ebp = esp;
  /* 48f233 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f235 push 0x82cb60 */ { uint32_t v = 0x82cb60u; esp -= 4; ST32(esp, v); }
  /* 48f23a mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f240 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f241 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f248 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f24b mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 48f24e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f24f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f250 mov esi, ecx */ esi = ecx;
  /* 48f252 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48f254 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48f257 mov ebx, dword ptr [esi + 4] */ ebx = LD32((uint32_t)(esi + 0x4u));
  /* 48f25a test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f25c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 48f25f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f260 mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 48f263 mov dword ptr [ebp - 0x1c], ecx */ ST32((uint32_t)(ebp + 0xffffffe4u), ecx);
  /* 48f266 mov dword ptr [ebp - 0x18], edx */ ST32((uint32_t)(ebp + 0xffffffe8u), edx);
  /* 48f269 mov dword ptr [ebp - 0x14], eax */ ST32((uint32_t)(ebp + 0xffffffecu), eax);
  /* 48f26c jne 0x48f272 */ if (!zf) { goto L_48f272; }
  /* 48f26e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f270 jmp 0x48f287 */ goto L_48f287;
L_48f272:
  /* 48f272 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 48f275 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f277 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f27c imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f27e sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f280 mov ecx, edx */ ecx = edx;
  /* 48f282 shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48f285 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_48f287:
  /* 48f287 mov edi, dword ptr [ebp + 0xc] */ edi = LD32((uint32_t)(ebp + 0xcu));
  /* 48f28a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f28c je 0x48f4ce */ if (zf) { goto L_48f4ce; }
  /* 48f292 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f294 jne 0x48f29a */ if (!zf) { goto L_48f29a; }
  /* 48f296 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f298 jmp 0x48f2af */ goto L_48f2af;
L_48f29a:
  /* 48f29a mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 48f29d sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f29f mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f2a4 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f2a6 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f2a8 mov eax, edx */ eax = edx;
  /* 48f2aa shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f2ad add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48f2af:
  /* 48f2af mov edx, 0x15555555 */ edx = 0x15555555u;
  /* 48f2b4 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f2b6 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f2b8 jae 0x48f2c1 */ if (!cf) { goto L_48f2c1; }
  /* 48f2ba mov ecx, esi */ ecx = esi;
  /* 48f2bc call 0x48be90 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3813)) { c->esp -= 4; ST32(c->esp, 0x48f2c1u); f_48be90(c); RC_CHECKRET(0x48f2c1u, 0x48be90u, 0x48f2c1u); } else rc_native(c, 0x48be90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48f2c1:
  /* 48f2c1 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f2c3 jne 0x48f2c9 */ if (!zf) { goto L_48f2c9; }
  /* 48f2c5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f2c7 jmp 0x48f2de */ goto L_48f2de;
L_48f2c9:
  /* 48f2c9 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 48f2cc sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f2ce mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f2d3 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f2d5 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f2d7 mov eax, edx */ eax = edx;
  /* 48f2d9 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f2dc add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48f2de:
  /* 48f2de add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f2e0 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f2e2 jae 0x48f3f6 */ if (!cf) { goto L_48f3f6; }
  /* 48f2e8 mov eax, ecx */ eax = ecx;
  /* 48f2ea shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f2ec mov edx, 0x15555555 */ edx = 0x15555555u;
  /* 48f2f1 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f2f3 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f2f5 jae 0x48f2fb */ if (!cf) { goto L_48f2fb; }
  /* 48f2f7 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f2f9 jmp 0x48f2fd */ goto L_48f2fd;
L_48f2fb:
  /* 48f2fb add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_48f2fd:
  /* 48f2fd test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f2ff jne 0x48f305 */ if (!zf) { goto L_48f305; }
  /* 48f301 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f303 jmp 0x48f31a */ goto L_48f31a;
L_48f305:
  /* 48f305 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 48f308 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f30a mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f30f imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f311 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f313 mov eax, edx */ eax = edx;
  /* 48f315 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f318 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48f31a:
  /* 48f31a add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f31c cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f31e jae 0x48f32b */ if (!cf) { goto L_48f32b; }
  /* 48f320 mov ecx, esi */ ecx = esi;
  /* 48f322 call 0x502d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7055)) { c->esp -= 4; ST32(c->esp, 0x48f327u); f_502d80(c); RC_CHECKRET(0x48f327u, 0x502d80u, 0x48f327u); } else rc_native(c, 0x502d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48f327 mov ecx, eax */ ecx = eax;
  /* 48f329 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_48f32b:
  /* 48f32b lea ebx, [ecx + ecx*2] */ ebx = (uint32_t)(ecx + ecx*2);
  /* 48f32e shl ebx, 2 */ { uint32_t a = ebx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 48f331 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f332 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x48f337u); f_822046(c); RC_CHECKRET(0x48f337u, 0x822046u, 0x48f337u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48f337 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f33a mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48f33d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f33e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f33f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f340 mov dword ptr [ebp + 0x10], eax */ ST32((uint32_t)(ebp + 0x10u), eax);
  /* 48f343 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48f346 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f347 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f348 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 48f34f call 0x5e3210 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12456)) { c->esp -= 4; ST32(c->esp, 0x48f354u); f_5e3210(c); RC_CHECKRET(0x48f354u, 0x5e3210u, 0x48f354u); } else rc_native(c, 0x5e3210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f354 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f357 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f35a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f35b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f35c lea edx, [ebp - 0x1c] */ edx = (uint32_t)(ebp + 0xffffffe4u);
  /* 48f35f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f360 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f361 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f362 mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 48f365 call 0x48e390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(3901)) { c->esp -= 4; ST32(c->esp, 0x48f36au); f_48e390(c); RC_CHECKRET(0x48f36au, 0x48e390u, 0x48f36au); } else rc_native(c, 0x48e390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f36a mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f36d mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 48f370 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f373 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f374 lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 48f377 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 48f37a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48f37d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f37e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f37f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48f382 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f383 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f384 call 0x5e3210 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12456)) { c->esp -= 4; ST32(c->esp, 0x48f389u); f_5e3210(c); RC_CHECKRET(0x48f389u, 0x5e3210u, 0x48f389u); } else rc_native(c, 0x5e3210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f389 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48f38c add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f38f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f391 je 0x48f3a8 */ if (zf) { goto L_48f3a8; }
  /* 48f393 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48f396 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f398 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f39d imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f39f sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f3a1 mov eax, edx */ eax = edx;
  /* 48f3a3 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f3a6 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48f3a8:
  /* 48f3a8 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f3aa mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48f3ad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f3af je 0x48f3ba */ if (zf) { goto L_48f3ba; }
  /* 48f3b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f3b2 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48f3b7u); f_82207c(c); RC_CHECKRET(0x48f3b7u, 0x82207cu, 0x48f3b7u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48f3b7;
L_48f3ba:
  /* 48f3ba mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 48f3bd lea ecx, [edi + edi*2] */ ecx = (uint32_t)(edi + edi*2);
  /* 48f3c0 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48f3c2 lea edx, [eax + ecx*4] */ edx = (uint32_t)(eax + ecx*4);
  /* 48f3c5 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 48f3c8 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 48f3cb mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 48f3ce mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 48f3d1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f3d8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f3d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f3da pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48f3db mov esp, ebp */ esp = ebp;
  /* 48f3dd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f3de ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x48f230u); RC_RETCHK(ebp, 0x48f230u); RC_RETCHK(esi, 0x48f230u); RC_RETCHK(edi, 0x48f230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48f3f6:
  /* 48f3f6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48f3f9 mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f3fc mov edx, ecx */ edx = ecx;
  /* 48f3fe sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f400 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f405 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f407 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f409 mov eax, edx */ eax = edx;
  /* 48f40b shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f40e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f410 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f412 mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 48f415 jae 0x48f48f */ if (!cf) { goto L_48f48f; }
  /* 48f417 lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 48f41a shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f41d mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 48f420 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f423 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f424 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f425 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f427 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f428 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f429 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f42a call 0x5e3210 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12456)) { c->esp -= 4; ST32(c->esp, 0x48f42fu); f_5e3210(c); RC_CHECKRET(0x48f42fu, 0x5e3210u, 0x48f42fu); } else rc_native(c, 0x5e3210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f42f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48f432 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f435 lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 48f438 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f439 mov edx, ecx */ edx = ecx;
  /* 48f43b sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f43d mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f442 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f444 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f446 mov eax, edx */ eax = edx;
  /* 48f448 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f44b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f44d sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f44f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f450 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f451 mov ecx, esi */ ecx = esi;
  /* 48f453 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 48f45a call 0x56cd60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9817)) { c->esp -= 4; ST32(c->esp, 0x48f45fu); f_56cd60(c); RC_CHECKRET(0x48f45fu, 0x56cd60u, 0x48f45fu); } else rc_native(c, 0x56cd60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 48f45f mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 48f462 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48f465 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f467 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 48f46a lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 48f46d mov esi, edi */ esi = edi;
  /* 48f46f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f470 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48f472 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f473 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f474 call 0x48c190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(3824)) { c->esp -= 4; ST32(c->esp, 0x48f479u); f_48c190(c); RC_CHECKRET(0x48f479u, 0x48c190u, 0x48f479u); } else rc_native(c, 0x48c190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f479 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f47c mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 48f47f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f486 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f487 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f488 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48f489 mov esp, ebp */ esp = ebp;
  /* 48f48b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f48c ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x48f230u); RC_RETCHK(ebp, 0x48f230u); RC_RETCHK(esi, 0x48f230u); RC_RETCHK(edi, 0x48f230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48f48f:
  /* 48f48f lea edi, [edi + edi*2] */ edi = (uint32_t)(edi + edi*2);
  /* 48f492 mov eax, ecx */ eax = ecx;
  /* 48f494 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48f497 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f499 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 48f49c mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f49f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f4a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f4a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f4a2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f4a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f4a4 call 0x5e3210 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12456)) { c->esp -= 4; ST32(c->esp, 0x48f4a9u); f_5e3210(c); RC_CHECKRET(0x48f4a9u, 0x5e3210u, 0x48f4a9u); } else rc_native(c, 0x5e3210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f4a9 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 48f4ac mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f4af mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 48f4b2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48f4b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f4b6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f4b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f4b8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f4b9 call 0x5e2aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12434)) { c->esp -= 4; ST32(c->esp, 0x48f4beu); f_5e2aa0(c); RC_CHECKRET(0x48f4beu, 0x5e2aa0u, 0x48f4beu); } else rc_native(c, 0x5e2aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f4be lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 48f4c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f4c2 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f4c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f4c5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f4c6 call 0x48c190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(3824)) { c->esp -= 4; ST32(c->esp, 0x48f4cbu); f_48c190(c); RC_CHECKRET(0x48f4cbu, 0x48c190u, 0x48f4cbu); } else rc_native(c, 0x48c190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f4cb add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48f4ce:
  /* 48f4ce mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 48f4d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f4d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f4d3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f4da pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48f4db mov esp, ebp */ esp = ebp;
  /* 48f4dd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f4de ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x48f230u); RC_RETCHK(ebp, 0x48f230u); RC_RETCHK(esi, 0x48f230u); RC_RETCHK(edi, 0x48f230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48f3b7:
  /* 48f3b7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48f3ba;
}

void f_48f3e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3931);
  /* 48f3e1 mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 48f3e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f3e5 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48f3eau); f_82207c(c); RC_CHECKRET(0x48f3eau, 0x82207cu, 0x48f3eau); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48f3ea;
L_48f3ea:
  /* 48f3ea add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f3ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f3ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f3f1 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x48f3f6u); f_8221d6(c); RC_CHECKRET(0x48f3f6u, 0x8221d6u, 0x48f3f6u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48f3f6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48f3f9 mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f3fc mov edx, ecx */ edx = ecx;
  /* 48f3fe sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f400 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f405 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f407 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f409 mov eax, edx */ eax = edx;
  /* 48f40b shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f40e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f410 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f412 mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 48f415 jae 0x48f48f */ if (!cf) { goto L_48f48f; }
  /* 48f417 lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 48f41a shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f41d mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 48f420 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f423 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f424 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f425 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f427 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f428 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f429 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f42a call 0x5e3210 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12456)) { c->esp -= 4; ST32(c->esp, 0x48f42fu); f_5e3210(c); RC_CHECKRET(0x48f42fu, 0x5e3210u, 0x48f42fu); } else rc_native(c, 0x5e3210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f42f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48f432 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f435 lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 48f438 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f439 mov edx, ecx */ edx = ecx;
  /* 48f43b sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f43d mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f442 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f444 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f446 mov eax, edx */ eax = edx;
  /* 48f448 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f44b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f44d sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f44f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f450 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f451 mov ecx, esi */ ecx = esi;
  /* 48f453 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 48f45a call 0x56cd60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9817)) { c->esp -= 4; ST32(c->esp, 0x48f45fu); f_56cd60(c); RC_CHECKRET(0x48f45fu, 0x56cd60u, 0x48f45fu); } else rc_native(c, 0x56cd60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 48f45f mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 48f462 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48f465 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f467 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 48f46a lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 48f46d mov esi, edi */ esi = edi;
  /* 48f46f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f470 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48f472 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f473 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f474 call 0x48c190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(3824)) { c->esp -= 4; ST32(c->esp, 0x48f479u); f_48c190(c); RC_CHECKRET(0x48f479u, 0x48c190u, 0x48f479u); } else rc_native(c, 0x48c190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f479 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f47c mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 48f47f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f486 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f487 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f488 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48f489 mov esp, ebp */ esp = ebp;
  /* 48f48b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f48c ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48f48f:
  /* 48f48f lea edi, [edi + edi*2] */ edi = (uint32_t)(edi + edi*2);
  /* 48f492 mov eax, ecx */ eax = ecx;
  /* 48f494 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48f497 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f499 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 48f49c mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f49f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f4a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f4a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f4a2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f4a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f4a4 call 0x5e3210 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12456)) { c->esp -= 4; ST32(c->esp, 0x48f4a9u); f_5e3210(c); RC_CHECKRET(0x48f4a9u, 0x5e3210u, 0x48f4a9u); } else rc_native(c, 0x5e3210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f4a9 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 48f4ac mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f4af mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 48f4b2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48f4b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f4b6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f4b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f4b8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f4b9 call 0x5e2aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12434)) { c->esp -= 4; ST32(c->esp, 0x48f4beu); f_5e2aa0(c); RC_CHECKRET(0x48f4beu, 0x5e2aa0u, 0x48f4beu); } else rc_native(c, 0x5e2aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f4be lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 48f4c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f4c2 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f4c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f4c5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f4c6 call 0x48c190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(3824)) { c->esp -= 4; ST32(c->esp, 0x48f4cbu); f_48c190(c); RC_CHECKRET(0x48f4cbu, 0x48c190u, 0x48f4cbu); } else rc_native(c, 0x48c190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48f4cb add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f4ce mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 48f4d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f4d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f4d3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f4da pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48f4db mov esp, ebp */ esp = ebp;
  /* 48f4dd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f4de ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48f4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3932);
  /* 48f4f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f4f2 push 0x82cb48 */ { uint32_t v = 0x82cb48u; esp -= 4; ST32(esp, v); }
  /* 48f4f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f4fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f4fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f505 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f506 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 48f50a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f50b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f50c mov esi, ecx */ esi = ecx;
  /* 48f50e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f50f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 48f513 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x48f518u); fi_420ef0(c); RC_CHECKRET(0x48f518u, 0x420ef0u, 0x48f518u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48f518 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48f51b xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f51d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f51f mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 48f523 je 0x48f54d */ if (zf) { goto L_48f54d; }
  /* 48f525 cmp dword ptr [esi + 4], edi */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f528 jle 0x48f54d */ if ((zf|(sf!=of))) { goto L_48f54d; }
  /* 48f52a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f52b jmp 0x48f530 */ goto L_48f530;
L_48f530:
  /* 48f530 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48f533 mov edx, dword ptr [ecx + edi*4] */ edx = LD32((uint32_t)(ecx + edi*4));
  /* 48f536 lea ebx, [ecx + edi*4] */ ebx = (uint32_t)(ecx + edi*4);
  /* 48f539 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f53a call 0x42a7c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(797)) { c->esp -= 4; ST32(c->esp, 0x48f53fu); f_42a7c0(c); RC_CHECKRET(0x48f53fu, 0x42a7c0u, 0x48f53fu); } else rc_native(c, 0x42a7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48f53f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f542 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 48f544 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48f547 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48f548 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f54a jl 0x48f530 */ if ((sf!=of)) { BARRIER; goto L_48f530; }
  /* 48f54c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_48f54d:
  /* 48f54d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48f551 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f552 mov eax, esi */ eax = esi;
  /* 48f554 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f555 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f55c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f55f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48f4f0u); RC_RETCHK(edi, 0x48f4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3933);
  /* 48f570 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f572 push 0x82cb8b */ { uint32_t v = 0x82cb8bu; esp -= 4; ST32(esp, v); }
  /* 48f577 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f57d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f57e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f585 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f588 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 48f58c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48f58d mov ebp, ecx */ ebp = ecx;
  /* 48f58f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f590 mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 48f594 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x48f599u); fi_420ef0(c); RC_CHECKRET(0x48f599u, 0x420ef0u, 0x48f599u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48f599 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48f59c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f59e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 48f5a6 je 0x48f611 */ if (zf) { goto L_48f611; }
  /* 48f5a8 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48f5ab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f5ac xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48f5ae test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f5b0 jle 0x48f5fc */ if ((zf|(sf!=of))) { goto L_48f5fc; }
  /* 48f5b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_48f5b3:
  /* 48f5b3 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f5b6 lea edi, [ecx + esi*4] */ edi = (uint32_t)(ecx + esi*4);
  /* 48f5b9 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 48f5bb mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 48f5bf mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 48f5c3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f5c5 mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 48f5ca je 0x48f5d5 */ if (zf) { goto L_48f5d5; }
  /* 48f5cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f5ce call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x48f5d3u); fi_54c170(c); RC_CHECKRET(0x48f5d3u, 0x54c170u, 0x48f5d3u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48f5d3 jmp 0x48f5d7 */ goto L_48f5d7;
L_48f5d5:
  /* 48f5d5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48f5d7:
  /* 48f5d7 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 48f5d9 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 48f5dc inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48f5dd cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f5df mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 48f5e4 jl 0x48f5b3 */ if ((sf!=of)) { BARRIER; goto L_48f5b3; }
  /* 48f5e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f5e7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f5e8 mov eax, ebp */ eax = ebp;
  /* 48f5ea pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f5eb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48f5ef mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f5f6 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f5f9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48f570u); RC_RETCHK(ebx, 0x48f570u); RC_RETCHK(ebp, 0x48f570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48f5fc:
  /* 48f5fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f5fd mov eax, ebp */ eax = ebp;
  /* 48f5ff pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f600 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48f604 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f60b add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f60e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48f570u); RC_RETCHK(ebx, 0x48f570u); RC_RETCHK(ebp, 0x48f570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48f611:
  /* 48f611 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48f615 mov eax, ebp */ eax = ebp;
  /* 48f617 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f618 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f61f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f622 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x48f570u); RC_RETCHK(ebx, 0x48f570u); RC_RETCHK(ebp, 0x48f570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3934);
  /* 48f630 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f631 mov ebx, ecx */ ebx = ecx;
  /* 48f633 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 48f636 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f638 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f639 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 48f63d je 0x48f6b8 */ if (zf) { goto L_48f6b8; }
  /* 48f63f mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 48f642 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48f643 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48f645 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f648 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f649 mov ecx, edi */ ecx = edi;
  /* 48f64b call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48f650u); f_4208f0(c); RC_CHECKRET(0x48f650u, 0x4208f0u, 0x48f650u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48f650 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 48f653 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 48f656 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48f658 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f65a jle 0x48f6b7 */ if ((zf|(sf!=of))) { goto L_48f6b7; }
  /* 48f65c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f65d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_48f660:
  /* 48f660 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 48f663 lea edx, [ecx + ebp*4] */ edx = (uint32_t)(ecx + ebp*4);
  /* 48f666 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 48f668 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 48f66a mov ecx, edi */ ecx = edi;
  /* 48f66c mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 48f670 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x48f675u); f_4208f0(c); RC_CHECKRET(0x48f675u, 0x4208f0u, 0x48f675u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 48f675 mov esi, eax */ esi = eax;
  /* 48f677 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 48f67b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f67c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f67d mov ecx, esi */ ecx = esi;
  /* 48f67f mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 48f681 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x48f686u); f_421d40(c); RC_CHECKRET(0x48f686u, 0x421d40u, 0x48f686u); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 48f686 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f687 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f688 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 48f68b call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x48f690u); f_421d40(c); RC_CHECKRET(0x48f690u, 0x421d40u, 0x48f690u); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 48f690 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f691 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f692 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 48f695 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x48f69au); f_421d40(c); RC_CHECKRET(0x48f69au, 0x421d40u, 0x48f69au); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 48f69a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f69b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f69c lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 48f69f call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x48f6a4u); fi_50db70(c); RC_CHECKRET(0x48f6a4u, 0x50db70u, 0x48f6a4u); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 48f6a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f6a5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f6a6 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 48f6a9 call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x48f6aeu); fi_50db70(c); RC_CHECKRET(0x48f6aeu, 0x50db70u, 0x48f6aeu); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 48f6ae mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 48f6b1 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 48f6b2 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f6b4 jl 0x48f660 */ if ((sf!=of)) { BARRIER; goto L_48f660; }
  /* 48f6b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_48f6b7:
  /* 48f6b7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_48f6b8:
  /* 48f6b8 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 48f6bb mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 48f6bd sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f6bf add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f6c1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f6c2 mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 48f6c4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48f6c5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x48f630u); RC_RETCHK(edi, 0x48f630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3935);
  /* 48f6d0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f6d3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f6d4 mov ebx, dword ptr [esp + 0x3c] */ ebx = LD32((uint32_t)(esp + 0x3cu));
  /* 48f6d8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48f6d9 mov ebp, dword ptr [esp + 0x3c] */ ebp = LD32((uint32_t)(esp + 0x3cu));
  /* 48f6dd sub ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48f6df mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f6e4 imul ebx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f6e6 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f6e9 mov eax, edx */ eax = edx;
  /* 48f6eb shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f6ee add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f6f0 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f6f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f6f4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48f6f5 jle 0x48f75c */ if ((zf|(sf!=of))) { goto L_48f75c; }
L_48f6f7:
  /* 48f6f7 lea eax, [ebx + ebp - 0x30] */ eax = (uint32_t)(ebx + ebp + 0xffffffd0u);
  /* 48f6fb mov esi, eax */ esi = eax;
  /* 48f6fd mov ecx, 0xc */ ecx = 0xcu;
  /* 48f702 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 48f706 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48f708 mov edi, eax */ edi = eax;
  /* 48f70a sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f70d mov ecx, 0xc */ ecx = 0xcu;
  /* 48f712 mov esi, ebp */ esi = ebp;
  /* 48f714 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48f716 mov edi, esp */ edi = esp;
  /* 48f718 mov ecx, 0xc */ ecx = 0xcu;
  /* 48f71d lea esi, [esp + 0x40] */ esi = (uint32_t)(esp + 0x40u);
  /* 48f721 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 48f723 lea ecx, [ebx - 0x30] */ ecx = (uint32_t)(ebx + 0xffffffd0u);
  /* 48f726 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f72b imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f72d sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f730 mov eax, edx */ eax = edx;
  /* 48f732 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f735 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f737 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f738 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f73a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48f73b call 0x48d790 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3879)) { c->esp -= 4; ST32(c->esp, 0x48f740u); f_48d790(c); RC_CHECKRET(0x48f740u, 0x48d790u, 0x48f740u); } else rc_native(c, 0x48d790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48f740 sub ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48f743 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48f748 imul ebx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48f74a sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48f74d mov eax, edx */ eax = edx;
  /* 48f74f shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f752 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f754 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f757 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f75a jg 0x48f6f7 */ if (!(zf|(sf!=of))) { BARRIER; goto L_48f6f7; }
L_48f75c:
  /* 48f75c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48f75d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f75e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48f75f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48f760 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f763 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48f6d0u); RC_RETCHK(ebp, 0x48f6d0u); RC_RETCHK(esi, 0x48f6d0u); RC_RETCHK(edi, 0x48f6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3936);
  /* 48f770 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f773 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 48f777 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 48f77b lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 48f77e mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 48f782 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48f786 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f787 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 48f78b call 0x415a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(496)) { c->esp -= 4; ST32(c->esp, 0x48f790u); f_415a30(c); RC_CHECKRET(0x48f790u, 0x415a30u, 0x48f790u); } else rc_native(c, 0x415a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48f790 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f793 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3937);
  /* 48f7a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f7a1 mov esi, ecx */ esi = ecx;
  /* 48f7a3 call 0x479a40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3540)) { c->esp -= 4; ST32(c->esp, 0x48f7a8u); f_479a40(c); RC_CHECKRET(0x48f7a8u, 0x479a40u, 0x48f7a8u); } else rc_native(c, 0x479a40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48f7a8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48f7ad je 0x48f7b8 */ if (zf) { goto L_48f7b8; }
  /* 48f7af push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f7b0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48f7b5u); f_82207c(c); RC_CHECKRET(0x48f7b5u, 0x82207cu, 0x48f7b5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48f7b5;
L_48f7b8:
  /* 48f7b8 mov eax, esi */ eax = esi;
  /* 48f7ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f7bb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48f7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48f7b5:
  /* 48f7b5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48f7b8;
}

void f_48f7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3938);
  /* 48f7c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f7c2 push 0x82cbb0 */ { uint32_t v = 0x82cbb0u; esp -= 4; ST32(esp, v); }
  /* 48f7c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f7cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f7ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f7d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f7d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f7d7 mov esi, ecx */ esi = ecx;
  /* 48f7d9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 48f7dd lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 48f7e0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 48f7e8 call 0x43d200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1439)) { c->esp -= 4; ST32(c->esp, 0x48f7edu); f_43d200(c); RC_CHECKRET(0x48f7edu, 0x43d200u, 0x48f7edu); } else rc_native(c, 0x43d200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48f7ed mov ecx, esi */ ecx = esi;
  /* 48f7ef mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 48f7f7 call 0x4b01c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4985)) { c->esp -= 4; ST32(c->esp, 0x48f7fcu); f_4b01c0(c); RC_CHECKRET(0x48f7fcu, 0x4b01c0u, 0x48f7fcu); } else rc_native(c, 0x4b01c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48f7fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48f7fe mov ecx, esi */ ecx = esi;
  /* 48f800 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 48f808 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x48f80du); fi_41f890(c); RC_CHECKRET(0x48f80du, 0x41f890u, 0x48f80du); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 48f80d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48f811 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f812 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f819 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f81c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x48f7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3939);
  /* 48f820 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f822 push 0x82cbc8 */ { uint32_t v = 0x82cbc8u; esp -= 4; ST32(esp, v); }
  /* 48f827 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f82d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f82e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f835 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f836 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f837 mov esi, ecx */ esi = ecx;
  /* 48f839 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 48f83d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 48f845 call 0x46fb70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3386)) { c->esp -= 4; ST32(c->esp, 0x48f84au); f_46fb70(c); RC_CHECKRET(0x48f84au, 0x46fb70u, 0x48f84au); } else rc_native(c, 0x46fb70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 48f84a mov ecx, esi */ ecx = esi;
  /* 48f84c mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 48f854 call 0x479f60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3549)) { c->esp -= 4; ST32(c->esp, 0x48f859u); f_479f60(c); RC_CHECKRET(0x48f859u, 0x479f60u, 0x48f859u); } else rc_native(c, 0x479f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48f859 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 48f85d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f85e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f865 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f868 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48f820u); RC_RETCHK(esi, 0x48f820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48f870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3940);
  /* 48f870 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f871 mov esi, ecx */ esi = ecx;
  /* 48f873 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 48f876 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f878 je 0x48f883 */ if (zf) { goto L_48f883; }
  /* 48f87a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f87b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48f880u); f_82207c(c); RC_CHECKRET(0x48f880u, 0x82207cu, 0x48f880u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48f880;
L_48f883:
  /* 48f883 mov dword ptr [esi + 0x28], 0 */ ST32((uint32_t)(esi + 0x28u), 0x0u);
  /* 48f88a mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
  /* 48f891 mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 48f898 mov ecx, esi */ ecx = esi;
  /* 48f89a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f89b jmp 0x479a40 */ SYNC_OUT; rc_tail(c, 0x479a40u); return;
L_48f880:
  /* 48f880 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48f883;
}

void f_48f8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3941);
  /* 48f8a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f8a2 push 0x82cbe8 */ { uint32_t v = 0x82cbe8u; esp -= 4; ST32(esp, v); }
  /* 48f8a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f8ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f8ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f8b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f8b6 mov eax, ecx */ eax = ecx;
  /* 48f8b8 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f8ba mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 48f8bd mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 48f8c0 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 48f8c3 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 48f8c6 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 48f8c9 mov byte ptr [eax + 0x1c], cl */ ST8((uint32_t)(eax + 0x1cu), (ecx & 0xffu));
  /* 48f8cc mov byte ptr [eax + 0x1d], cl */ ST8((uint32_t)(eax + 0x1du), (ecx & 0xffu));
  /* 48f8cf mov dword ptr [eax], 0x87f0c0 */ ST32((uint32_t)(eax), 0x87f0c0u);
  /* 48f8d5 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 48f8d8 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 48f8db mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 48f8de mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48f8e2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f8e9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f8ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48f8a0u); RC_RETCHK(ebx, 0x48f8a0u); RC_RETCHK(ebp, 0x48f8a0u); RC_RETCHK(esi, 0x48f8a0u); RC_RETCHK(edi, 0x48f8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48f8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3942);
  /* 48f8f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f8f2 push 0x82cbe8 */ { uint32_t v = 0x82cbe8u; esp -= 4; ST32(esp, v); }
  /* 48f8f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f8fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f8fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f905 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f906 mov eax, ecx */ eax = ecx;
  /* 48f908 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f90a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 48f90d mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 48f910 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 48f913 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 48f916 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 48f919 mov byte ptr [eax + 0x1c], cl */ ST8((uint32_t)(eax + 0x1cu), (ecx & 0xffu));
  /* 48f91c mov byte ptr [eax + 0x1d], cl */ ST8((uint32_t)(eax + 0x1du), (ecx & 0xffu));
  /* 48f91f mov dword ptr [eax], 0x87f0ec */ ST32((uint32_t)(eax), 0x87f0ecu);
  /* 48f925 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 48f928 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 48f92b mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 48f92e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48f932 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f939 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f93c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48f8f0u); RC_RETCHK(ebx, 0x48f8f0u); RC_RETCHK(ebp, 0x48f8f0u); RC_RETCHK(esi, 0x48f8f0u); RC_RETCHK(edi, 0x48f8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48f940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3943);
  /* 48f940 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f942 push 0x82cbe8 */ { uint32_t v = 0x82cbe8u; esp -= 4; ST32(esp, v); }
  /* 48f947 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f94d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f94e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f955 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f956 mov eax, ecx */ eax = ecx;
  /* 48f958 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48f95a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 48f95d mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 48f960 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 48f963 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 48f966 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 48f969 mov byte ptr [eax + 0x1c], cl */ ST8((uint32_t)(eax + 0x1cu), (ecx & 0xffu));
  /* 48f96c mov byte ptr [eax + 0x1d], cl */ ST8((uint32_t)(eax + 0x1du), (ecx & 0xffu));
  /* 48f96f mov dword ptr [eax], 0x87f114 */ ST32((uint32_t)(eax), 0x87f114u);
  /* 48f975 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 48f978 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 48f97b mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 48f97e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 48f982 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48f989 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48f98c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x48f940u); RC_RETCHK(ebx, 0x48f940u); RC_RETCHK(ebp, 0x48f940u); RC_RETCHK(esi, 0x48f940u); RC_RETCHK(edi, 0x48f940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_48f990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3944);
  /* 48f990 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48f991 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 48f994 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f996 jne 0x48f99c */ if (!zf) { goto L_48f99c; }
  /* 48f998 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f99a jmp 0x48f9a4 */ goto L_48f9a4;
L_48f99c:
  /* 48f99c mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48f99f sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48f9a1 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
L_48f9a4:
  /* 48f9a4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f9a6 je 0x48f9c9 */ if (zf) { goto L_48f9c9; }
  /* 48f9a8 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 48f9ab sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f9ad sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48f9b0 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48f9b2 jae 0x48f9c9 */ if (!cf) { goto L_48f9c9; }
  /* 48f9b4 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48f9b7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48f9bb mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 48f9bd mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 48f9bf add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48f9c2 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 48f9c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f9c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48f990u); RC_RETCHK(edi, 0x48f990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48f9c9:
  /* 48f9c9 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 48f9cd mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 48f9d0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48f9d1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48f9d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f9d4 call 0x48e660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3914)) { c->esp -= 4; ST32(c->esp, 0x48f9d9u); f_48e660(c); RC_CHECKRET(0x48f9d9u, 0x48e660u, 0x48f9d9u); } else rc_native(c, 0x48e660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48f9d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48f9da ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48f990u); RC_RETCHK(edi, 0x48f990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_48f9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3945);
  /* 48f9e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48f9e1 mov ebp, esp */ ebp = esp;
  /* 48f9e3 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48f9e5 push 0x82cc00 */ { uint32_t v = 0x82cc00u; esp -= 4; ST32(esp, v); }
  /* 48f9ea mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48f9f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48f9f1 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48f9f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48f9f9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48f9fa mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 48f9fd cmp ebx, 0x15555555 */ { uint32_t a = ebx, b = 0x15555555u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fa03 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fa04 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fa05 mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 48fa08 mov esi, ecx */ esi = ecx;
  /* 48fa0a jbe 0x48fa11 */ if ((cf|zf)) { goto L_48fa11; }
  /* 48fa0c call 0x48be90 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3813)) { c->esp -= 4; ST32(c->esp, 0x48fa11u); f_48be90(c); RC_CHECKRET(0x48fa11u, 0x48be90u, 0x48fa11u); } else rc_native(c, 0x48be90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_48fa11:
  /* 48fa11 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48fa14 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fa16 je 0x48fa2d */ if (zf) { goto L_48fa2d; }
  /* 48fa18 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 48fa1b sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fa1d mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fa22 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fa24 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fa26 mov eax, edx */ eax = edx;
  /* 48fa28 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48fa2b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_48fa2d:
  /* 48fa2d cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fa2f jae 0x48fa9e */ if (!cf) { goto L_48fa9e; }
  /* 48fa31 lea ebx, [ebx + ebx*2] */ ebx = (uint32_t)(ebx + ebx*2);
  /* 48fa34 shl ebx, 2 */ { uint32_t a = ebx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 48fa37 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fa38 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x48fa3du); f_822046(c); RC_CHECKRET(0x48fa3du, 0x822046u, 0x48fa3du); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 48fa3d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48fa40 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 48fa43 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 48fa46 mov edi, dword ptr [ebp + 8] */ edi = LD32((uint32_t)(ebp + 0x8u));
  /* 48fa49 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fa4a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fa4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fa4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48fa4d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48fa4e mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 48fa55 call 0x5e3210 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12456)) { c->esp -= 4; ST32(c->esp, 0x48fa5au); f_5e3210(c); RC_CHECKRET(0x48fa5au, 0x5e3210u, 0x48fa5au); } else rc_native(c, 0x5e3210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48fa5a mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 48fa5d add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fa60 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fa62 jne 0x48fa68 */ if (!zf) { goto L_48fa68; }
  /* 48fa64 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48fa66 jmp 0x48fa7d */ goto L_48fa7d;
L_48fa68:
  /* 48fa68 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 48fa6b sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48fa6d mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fa72 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fa74 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fa76 mov edi, edx */ edi = edx;
  /* 48fa78 shr edi, 0x1f */ { uint32_t a = edi, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 48fa7b add edi, edx */ { uint32_t a = edi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_48fa7d:
  /* 48fa7d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fa7f je 0x48fa8a */ if (zf) { goto L_48fa8a; }
  /* 48fa81 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48fa82 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48fa87u); f_82207c(c); RC_CHECKRET(0x48fa87u, 0x82207cu, 0x48fa87u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48fa87;
L_48fa8a:
  /* 48fa8a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48fa8d lea ecx, [edi + edi*2] */ ecx = (uint32_t)(edi + edi*2);
  /* 48fa90 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48fa92 lea edx, [eax + ecx*4] */ edx = (uint32_t)(eax + ecx*4);
  /* 48fa95 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 48fa98 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 48fa9b mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
L_48fa9e:
  /* 48fa9e mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 48faa1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48faa2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48faa3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48faaa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48faab mov esp, ebp */ esp = ebp;
  /* 48faad pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48faae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x48f9e0u); RC_RETCHK(ebp, 0x48f9e0u); RC_RETCHK(esi, 0x48f9e0u); RC_RETCHK(edi, 0x48f9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48fa87:
  /* 48fa87 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48fa8a;
}

void f_48fab1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3946);
  /* 48fab1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 48fab4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fab5 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48fabau); f_82207c(c); RC_CHECKRET(0x48fabau, 0x82207cu, 0x48fabau); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48faba;
L_48faba:
  /* 48faba add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fabd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48fabf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48fac1 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x48fac6u); f_8221d6(c); RC_CHECKRET(0x48fac6u, 0x8221d6u, 0x48fac6u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48fac6 int3  */ SYNC_OUT; rc_trap(c, 0x48fac6u, "int3"); return;
}

void f_48fad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3947);
  /* 48fad0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fad1 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 48fad5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fad6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fad7 mov edi, ecx */ edi = ecx;
  /* 48fad9 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 48fadc test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fade je 0x48fafb */ if (zf) { goto L_48fafb; }
  /* 48fae0 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 48fae3 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fae5 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48faea imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48faec sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48faee mov eax, edx */ eax = edx;
  /* 48faf0 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48faf3 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48faf5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 48faf9 jne 0x48faff */ if (!zf) { goto L_48faff; }
L_48fafb:
  /* 48fafb xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48fafd jmp 0x48fb13 */ goto L_48fb13;
L_48faff:
  /* 48faff mov ecx, ebx */ ecx = ebx;
  /* 48fb01 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fb03 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fb08 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fb0a sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fb0c mov esi, edx */ esi = edx;
  /* 48fb0e shr esi, 0x1f */ { uint32_t a = esi, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 48fb11 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_48fb13:
  /* 48fb13 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 48fb17 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48fb18 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48fb1a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fb1b mov ecx, edi */ ecx = edi;
  /* 48fb1d call 0x48f230 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3930)) { c->esp -= 4; ST32(c->esp, 0x48fb22u); f_48f230(c); RC_CHECKRET(0x48fb22u, 0x48f230u, 0x48fb22u); } else rc_native(c, 0x48f230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48fb22 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 48fb25 lea edx, [esi + esi*2] */ edx = (uint32_t)(esi + esi*2);
  /* 48fb28 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48fb29 lea ecx, [eax + edx*4] */ ecx = (uint32_t)(eax + edx*4);
  /* 48fb2c mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48fb30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fb31 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48fb33 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48fb34 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x48fad0u); RC_RETCHK(ebp, 0x48fad0u); RC_RETCHK(esi, 0x48fad0u); RC_RETCHK(edi, 0x48fad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48fb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3948);
  /* 48fb40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48fb42 push 0x82cb48 */ { uint32_t v = 0x82cb48u; esp -= 4; ST32(esp, v); }
  /* 48fb47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48fb4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fb4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48fb55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48fb56 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 48fb5a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fb5b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fb5c mov esi, ecx */ esi = ecx;
  /* 48fb5e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fb5f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 48fb63 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x48fb68u); fi_420ef0(c); RC_CHECKRET(0x48fb68u, 0x420ef0u, 0x48fb68u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 48fb68 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48fb6b xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48fb6d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fb6f mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 48fb73 je 0x48fb97 */ if (zf) { goto L_48fb97; }
  /* 48fb75 cmp dword ptr [esi + 4], edi */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fb78 jle 0x48fb97 */ if ((zf|(sf!=of))) { goto L_48fb97; }
  /* 48fb7a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_48fb80:
  /* 48fb80 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48fb83 lea edx, [ecx + edi*4] */ edx = (uint32_t)(ecx + edi*4);
  /* 48fb86 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48fb87 call 0x48d640 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3877)) { c->esp -= 4; ST32(c->esp, 0x48fb8cu); f_48d640(c); RC_CHECKRET(0x48fb8cu, 0x48d640u, 0x48fb8cu); } else rc_native(c, 0x48d640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 48fb8c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48fb8f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fb92 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48fb93 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fb95 jl 0x48fb80 */ if ((sf!=of)) { BARRIER; goto L_48fb80; }
L_48fb97:
  /* 48fb97 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48fb9b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48fb9c mov eax, esi */ eax = esi;
  /* 48fb9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fb9f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 48fba6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fba9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x48fb40u); RC_RETCHK(esi, 0x48fb40u); RC_RETCHK(edi, 0x48fb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_48fbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3949);
  /* 48fbb0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fbb3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fbb4 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 48fbb8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48fbb9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fbba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fbbb mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 48fbbf mov ecx, edi */ ecx = edi;
  /* 48fbc1 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fbc3 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fbc8 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fbca sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fbcd mov eax, edx */ eax = edx;
  /* 48fbcf shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48fbd2 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48fbd4 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fbd7 jle 0x48fc80 */ if ((zf|(sf!=of))) { goto L_48fc80; }
  /* 48fbdd mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
L_48fbe1:
  /* 48fbe1 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fbe3 jle 0x48fc97 */ if ((zf|(sf!=of))) { goto L_48fc97; }
  /* 48fbe9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fbea lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 48fbee push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fbef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fbf0 call 0x48ec10 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3922)) { c->esp -= 4; ST32(c->esp, 0x48fbf5u); f_48ec10(c); RC_CHECKRET(0x48fbf5u, 0x48ec10u, 0x48fbf5u); } else rc_native(c, 0x48ec10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48fbf5 mov ebp, dword ptr [esp + 0x20] */ ebp = LD32((uint32_t)(esp + 0x20u));
  /* 48fbf9 mov eax, esi */ eax = esi;
  /* 48fbfb cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48fbfc sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48fbfe sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48fc00 mov esi, eax */ esi = eax;
  /* 48fc02 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 48fc03 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48fc05 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48fc07 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 48fc09 mov ecx, edi */ ecx = edi;
  /* 48fc0b sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fc0d mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fc12 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fc14 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 48fc18 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fc1b mov eax, edx */ eax = edx;
  /* 48fc1d shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48fc20 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48fc22 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fc24 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 48fc28 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fc2d imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fc2f mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 48fc33 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fc36 mov ecx, edx */ ecx = edx;
  /* 48fc38 shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48fc3b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fc3e add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fc40 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fc42 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fc43 jge 0x48fc54 */ if ((sf==of)) { goto L_48fc54; }
  /* 48fc45 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 48fc49 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48fc4a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fc4b call 0x48fbb0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(3949)) { c->esp -= 4; ST32(c->esp, 0x48fc50u); f_48fbb0(c); RC_CHECKRET(0x48fc50u, 0x48fbb0u, 0x48fc50u); } else rc_native(c, 0x48fbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48fc50 mov ebx, ebp */ ebx = ebp;
  /* 48fc52 jmp 0x48fc5f */ goto L_48fc5f;
L_48fc54:
  /* 48fc54 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fc55 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 48fc56 call 0x48fbb0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(3949)) { c->esp -= 4; ST32(c->esp, 0x48fc5bu); f_48fbb0(c); RC_CHECKRET(0x48fc5bu, 0x48fbb0u, 0x48fc5bu); } else rc_native(c, 0x48fbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48fc5b mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
L_48fc5f:
  /* 48fc5f mov ecx, edi */ ecx = edi;
  /* 48fc61 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fc63 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fc68 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fc6a sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fc6d mov eax, edx */ eax = edx;
  /* 48fc6f shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48fc72 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48fc74 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fc77 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fc7a jg 0x48fbe1 */ if (!(zf|(sf!=of))) { BARRIER; goto L_48fbe1; }
L_48fc80:
  /* 48fc80 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fc83 jle 0x48fc8f */ if ((zf|(sf!=of))) { goto L_48fc8f; }
  /* 48fc85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fc86 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fc87 call 0x48efb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(3923)) { c->esp -= 4; ST32(c->esp, 0x48fc8cu); f_48efb0(c); RC_CHECKRET(0x48fc8cu, 0x48efb0u, 0x48fc8cu); } else rc_native(c, 0x48efb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 48fc8c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48fc8f:
  /* 48fc8f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48fc90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fc91 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48fc92 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48fc93 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fc96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48fbb0u); RC_RETCHK(ebp, 0x48fbb0u); RC_RETCHK(esi, 0x48fbb0u); RC_RETCHK(edi, 0x48fbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48fc97:
  /* 48fc97 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fc9a jle 0x48fc80 */ if ((zf|(sf!=of))) { BARRIER; goto L_48fc80; }
  /* 48fc9c mov ecx, edi */ ecx = edi;
  /* 48fc9e sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fca0 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fca5 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fca7 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fcaa mov eax, edx */ eax = edx;
  /* 48fcac shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48fcaf add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48fcb1 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fcb4 jle 0x48fcc4 */ if ((zf|(sf!=of))) { goto L_48fcc4; }
  /* 48fcb6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48fcb8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48fcba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fcbb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fcbc call 0x48e470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3903)) { c->esp -= 4; ST32(c->esp, 0x48fcc1u); f_48e470(c); RC_CHECKRET(0x48fcc1u, 0x48e470u, 0x48fcc1u); } else rc_native(c, 0x48e470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48fcc1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_48fcc4:
  /* 48fcc4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fcc5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48fcc6 call 0x48f6d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3935)) { c->esp -= 4; ST32(c->esp, 0x48fccbu); f_48f6d0(c); RC_CHECKRET(0x48fccbu, 0x48f6d0u, 0x48fccbu); } else rc_native(c, 0x48f6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48fccb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fcce pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48fccf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fcd0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 48fcd1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48fcd2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48fcd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x48fbb0u); RC_RETCHK(ebp, 0x48fbb0u); RC_RETCHK(esi, 0x48fbb0u); RC_RETCHK(edi, 0x48fbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48fce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3950);
  /* 48fce0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fce1 mov esi, ecx */ esi = ecx;
  /* 48fce3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 48fce6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fce7 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48fce9 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fceb je 0x48fcf6 */ if (zf) { goto L_48fcf6; }
  /* 48fced push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fcee call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48fcf3u); f_82207c(c); RC_CHECKRET(0x48fcf3u, 0x82207cu, 0x48fcf3u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48fcf3;
L_48fcf6:
  /* 48fcf6 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 48fcf9 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 48fcfc mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 48fcff mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 48fd02 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fd04 je 0x48fd0f */ if (zf) { goto L_48fd0f; }
  /* 48fd06 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fd07 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48fd0cu); f_82207c(c); RC_CHECKRET(0x48fd0cu, 0x82207cu, 0x48fd0cu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48fd0c;
L_48fd0f:
  /* 48fd0f mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48fd13 mov dword ptr [esi + 0x24], edi */ ST32((uint32_t)(esi + 0x24u), edi);
  /* 48fd16 mov dword ptr [esi + 0x28], edi */ ST32((uint32_t)(esi + 0x28u), edi);
  /* 48fd19 mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 48fd1c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fd1d mov ecx, esi */ ecx = esi;
  /* 48fd1f mov byte ptr [esi + 0x3d], 1 */ ST8((uint32_t)(esi + 0x3du), 0x1u);
  /* 48fd23 call 0x48f9e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3945)) { c->esp -= 4; ST32(c->esp, 0x48fd28u); f_48f9e0(c); RC_CHECKRET(0x48fd28u, 0x48f9e0u, 0x48fd28u); } else rc_native(c, 0x48f9e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48fd28 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48fd29 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fd2a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48fce0u); RC_RETCHK(edi, 0x48fce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48fcf3:
  /* 48fcf3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48fcf6;
L_48fd0c:
  /* 48fd0c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48fd0f;
}

void f_48fd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3951);
  /* 48fd30 mov eax, dword ptr [ecx + 0x84] */ eax = LD32((uint32_t)(ecx + 0x84u));
  /* 48fd36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fd37 lea esi, [ecx + 0x80] */ esi = (uint32_t)(ecx + 0x80u);
  /* 48fd3d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fd3e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48fd40 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fd42 je 0x48fd4d */ if (zf) { goto L_48fd4d; }
  /* 48fd44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fd45 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48fd4au); f_82207c(c); RC_CHECKRET(0x48fd4au, 0x82207cu, 0x48fd4au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48fd4a;
L_48fd4d:
  /* 48fd4d mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 48fd50 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 48fd53 mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 48fd56 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 48fd59 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fd5b je 0x48fd66 */ if (zf) { goto L_48fd66; }
  /* 48fd5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fd5e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48fd63u); f_82207c(c); RC_CHECKRET(0x48fd63u, 0x82207cu, 0x48fd63u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48fd63;
L_48fd66:
  /* 48fd66 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48fd6a mov dword ptr [esi + 0x24], edi */ ST32((uint32_t)(esi + 0x24u), edi);
  /* 48fd6d mov dword ptr [esi + 0x28], edi */ ST32((uint32_t)(esi + 0x28u), edi);
  /* 48fd70 mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 48fd73 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48fd74 mov ecx, esi */ ecx = esi;
  /* 48fd76 mov byte ptr [esi + 0x3d], 1 */ ST8((uint32_t)(esi + 0x3du), 0x1u);
  /* 48fd7a call 0x48f9e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3945)) { c->esp -= 4; ST32(c->esp, 0x48fd7fu); f_48f9e0(c); RC_CHECKRET(0x48fd7fu, 0x48f9e0u, 0x48fd7fu); } else rc_native(c, 0x48f9e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48fd7f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48fd80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fd81 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48fd30u); RC_RETCHK(edi, 0x48fd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48fd4a:
  /* 48fd4a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48fd4d;
L_48fd63:
  /* 48fd63 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48fd66;
}

void f_48fd90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3952);
  /* 48fd90 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 48fd94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fd95 mov esi, ecx */ esi = ecx;
  /* 48fd97 fsub dword ptr [esi + 0xd8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0xd8u));
  /* 48fd9d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fd9e fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 48fda2 lea edi, [esi + 0xd8] */ edi = (uint32_t)(esi + 0xd8u);
  /* 48fda8 fsub dword ptr [edi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 48fdab fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 48fdaf fsub dword ptr [edi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 48fdb2 fld st(0) */ s3 = (s2);
  /* 48fdb4 fmul st(1) */ s3 = s3 * s2;
  /* 48fdb6 fld st(2) */ s4 = (s1);
  /* 48fdb8 fmul st(3) */ s4 = s4 * s1;
  /* 48fdba faddp st(1) */ s3 = s3 + s4; ;
  /* 48fdbc fld st(3) */ s4 = (s0);
  /* 48fdbe fmul st(4) */ s4 = s4 * s0;
  /* 48fdc0 faddp st(1) */ s3 = s3 + s4; ;
  /* 48fdc2 fcomp dword ptr [0x87f14c] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87f14cu))); ;
  /* 48fdc8 fstp st(0) */ s2 = s2; ;
  /* 48fdca fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 48fdcc fstp st(0) */ s1 = s1; ;
  /* 48fdce test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48fdd1 fstp st(0) */ s0 = s0; ;
  /* 48fdd3 jne 0x48fdeb */ if (!zf) { goto L_48fdeb; }
  /* 48fdd5 mov eax, edi */ eax = edi;
  /* 48fdd7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 48fdd9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 48fddc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 48fddf mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 48fde3 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 48fde7 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_48fdeb:
  /* 48fdeb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 48fdef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48fdf0 mov ecx, esi */ ecx = esi;
  /* 48fdf2 call 0x465560 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3243)) { c->esp -= 4; ST32(c->esp, 0x48fdf7u); f_465560(c); RC_CHECKRET(0x48fdf7u, 0x465560u, 0x48fdf7u); } else rc_native(c, 0x465560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x48fdf2u); }
  /* 48fdf7 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 48fdfb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 48fdff lea edx, [esi + 0x6c] */ edx = (uint32_t)(esi + 0x6cu);
  /* 48fe02 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 48fe04 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 48fe08 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 48fe0b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48fe0d lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 48fe11 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48fe12 mov ecx, esi */ ecx = esi;
  /* 48fe14 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 48fe17 call 0x46f220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3371)) { c->esp -= 4; ST32(c->esp, 0x48fe1cu); f_46f220(c); RC_CHECKRET(0x48fe1cu, 0x46f220u, 0x48fe1cu); } else rc_native(c, 0x46f220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x48fe17u); }
  /* 48fe1c mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48fe20 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48fe21 mov ecx, esi */ ecx = esi;
  /* 48fe23 call 0x476470 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3504)) { c->esp -= 4; ST32(c->esp, 0x48fe28u); f_476470(c); RC_CHECKRET(0x48fe28u, 0x476470u, 0x48fe28u); } else rc_native(c, 0x476470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x48fe23u); }
  /* 48fe28 mov ecx, esi */ ecx = esi;
  /* 48fe2a call 0x47fac0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3586)) { c->esp -= 4; ST32(c->esp, 0x48fe2fu); f_47fac0(c); RC_CHECKRET(0x48fe2fu, 0x47fac0u, 0x48fe2fu); } else rc_native(c, 0x47fac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x48fe2au); }
  /* 48fe2f mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 48fe33 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 48fe37 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 48fe3b mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 48fe3d mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 48fe40 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 48fe43 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48fe44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fe45 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(esi, 0x48fd90u); RC_RETCHK(edi, 0x48fd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48fe50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3953);
  /* 48fe50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fe51 mov esi, ecx */ esi = ecx;
  /* 48fe53 call 0x48f870 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3940)) { c->esp -= 4; ST32(c->esp, 0x48fe58u); f_48f870(c); RC_CHECKRET(0x48fe58u, 0x48f870u, 0x48fe58u); } else rc_native(c, 0x48f870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 48fe58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48fe5d je 0x48fe68 */ if (zf) { goto L_48fe68; }
  /* 48fe5f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fe60 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48fe65u); f_82207c(c); RC_CHECKRET(0x48fe65u, 0x82207cu, 0x48fe65u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48fe65;
L_48fe68:
  /* 48fe68 mov eax, esi */ eax = esi;
  /* 48fe6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fe6b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48fe50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48fe65:
  /* 48fe65 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48fe68;
}

void f_48fe70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3954);
  /* 48fe70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fe71 mov esi, ecx */ esi = ecx;
  /* 48fe73 call 0x480bc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3592)) { c->esp -= 4; ST32(c->esp, 0x48fe78u); f_480bc0(c); RC_CHECKRET(0x48fe78u, 0x480bc0u, 0x48fe78u); } else rc_native(c, 0x480bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48fe78 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 48fe7d je 0x48fe88 */ if (zf) { goto L_48fe88; }
  /* 48fe7f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fe80 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x48fe85u); f_82207c(c); RC_CHECKRET(0x48fe85u, 0x82207cu, 0x48fe85u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_48fe85;
L_48fe88:
  /* 48fe88 mov eax, esi */ eax = esi;
  /* 48fe8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48fe8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x48fe70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48fe85:
  /* 48fe85 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_48fe88;
}

void f_48fe90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3955);
  /* 48fe90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 48fe94 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 48fe97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fe98 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 48fe9b mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 48fe9e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 48fea1 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 48fea4 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 48fea7 mov dword ptr [ecx + 8], esi */ ST32((uint32_t)(ecx + 0x8u), esi);
  /* 48feaa mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 48fead mov esi, dword ptr [eax + 0xc] */ esi = LD32((uint32_t)(eax + 0xcu));
  /* 48feb0 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 48feb3 mov dword ptr [ecx + 0xc], esi */ ST32((uint32_t)(ecx + 0xcu), esi);
  /* 48feb6 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 48feb9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48feba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x48fe90u); RC_RETCHK(ebx, 0x48fe90u); RC_RETCHK(ebp, 0x48fe90u); RC_RETCHK(esi, 0x48fe90u); RC_RETCHK(edi, 0x48fe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_48fec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3956);
  /* 48fec0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48fec1 mov esi, ecx */ esi = ecx;
  /* 48fec3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48fec4 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 48fec7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fec9 jne 0x48fecf */ if (!zf) { goto L_48fecf; }
  /* 48fecb xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fecd jmp 0x48fee4 */ goto L_48fee4;
L_48fecf:
  /* 48fecf mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 48fed2 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 48fed4 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fed9 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fedb sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fedd mov ecx, edx */ ecx = edx;
  /* 48fedf shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 48fee2 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_48fee4:
  /* 48fee4 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48fee6 je 0x48ff25 */ if (zf) { goto L_48ff25; }
  /* 48fee8 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 48feeb sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48feed mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 48fef2 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 48fef4 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 48fef6 mov eax, edx */ eax = edx;
  /* 48fef8 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 48fefb add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48fefd cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48feff jae 0x48ff25 */ if (!cf) { goto L_48ff25; }
  /* 48ff01 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 48ff05 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 48ff09 mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 48ff0c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ff0d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ff0e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48ff0f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48ff11 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 48ff12 call 0x48e390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(3901)) { c->esp -= 4; ST32(c->esp, 0x48ff17u); f_48e390(c); RC_CHECKRET(0x48ff17u, 0x48e390u, 0x48ff17u); } else rc_native(c, 0x48e390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 48ff17 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 48ff1a add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 48ff1d mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 48ff20 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48ff21 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ff22 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x48fec0u); RC_RETCHK(esi, 0x48fec0u); RC_RETCHK(edi, 0x48fec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_48ff25:
  /* 48ff25 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 48ff29 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 48ff2c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48ff2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ff2e lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 48ff32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ff33 mov ecx, esi */ ecx = esi;
  /* 48ff35 call 0x48fad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3947)) { c->esp -= 4; ST32(c->esp, 0x48ff3au); f_48fad0(c); RC_CHECKRET(0x48ff3au, 0x48fad0u, 0x48ff3au); } else rc_native(c, 0x48fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48ff3a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 48ff3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 48ff3c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x48fec0u); RC_RETCHK(esi, 0x48fec0u); RC_RETCHK(edi, 0x48fec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_48ff40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3957);
  /* 48ff40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 48ff42 push 0x82cbc8 */ { uint32_t v = 0x82cbc8u; esp -= 4; ST32(esp, v); }
  /* 48ff47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 48ff4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ff4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 48ff55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 48ff56 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 48ff57 mov esi, ecx */ esi = ecx;
  /* 48ff59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48ff5b mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 48ff5f call 0x475f30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3501)) { c->esp -= 4; ST32(c->esp, 0x48ff64u); f_475f30(c); RC_CHECKRET(0x48ff64u, 0x475f30u, 0x48ff64u); } else rc_native(c, 0x475f30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 48ff64 mov eax, dword ptr [esi + 0xa8] */ eax = LD32((uint32_t)(esi + 0xa8u));
  /* 48ff6a or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 48ff6d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 48ff6f mov ecx, esi */ ecx = esi;
  /* 48ff71 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 48ff79 mov dword ptr [esi + 0xa8], eax */ ST32((uint32_t)(esi + 0xa8u), eax);
  /* 48ff7f call 0x476780 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3508)) { c->esp -= 4; ST32(c->esp, 0x48ff84u); f_476780(c); RC_CHECKRET(0x48ff84u, 0x476780u, 0x48ff84u); } else rc_native(c, 0x476780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 48ff84 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48ff86 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 48ff8b mov ecx, esi */ ecx = esi;
  /* 48ff8d call 0x4809f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(3589)) { c->esp -= 4; ST32(c->esp, 0x48ff92u); f_4809f0(c); RC_CHECKRET(0x48ff92u, 0x4809f0u, 0x48ff92u); } else rc_native(c, 0x4809f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 48ff92 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 48ff96 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 48ff97 mov ecx, esi */ ecx = esi;
  /* 48ff99 call 0x465560 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3243)) { c->esp -= 4; ST32(c->esp, 0x48ff9eu); f_465560(c); RC_CHECKRET(0x48ff9eu, 0x465560u, 0x48ff9eu); } else rc_native(c, 0x465560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48ff9e mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 48ffa2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 48ffa6 lea ecx, [esi + 0xd8] */ ecx = (uint32_t)(esi + 0xd8u);
  /* 48ffac mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 48ffae mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 48ffb2 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 48ffb5 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 48ffb8 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 48ffbc mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 48ffc0 lea eax, [esi + 0x6c] */ eax = (uint32_t)(esi + 0x6cu);
  /* 48ffc3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 48ffc5 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 48ffc9 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 48ffcc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 48ffce lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 48ffd2 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 48ffd5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 48ffd6 mov ecx, esi */ ecx = esi;
  /* 48ffd8 call 0x46f220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3371)) { c->esp -= 4; ST32(c->esp, 0x48ffddu); f_46f220(c); RC_CHECKRET(0x48ffddu, 0x46f220u, 0x48ffddu); } else rc_native(c, 0x46f220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 48ffdd mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 48ffe0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 48ffe2 je 0x49000a */ if (zf) { goto L_49000a; }
  /* 48ffe4 lea ecx, [eax + 0x80] */ ecx = (uint32_t)(eax + 0x80u);
  /* 48ffea mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 48ffed mov edx, dword ptr [eax + 0x18] */ edx = LD32((uint32_t)(eax + 0x18u));
  /* 48fff0 mov dword ptr [ecx + 0x30], edx */ ST32((uint32_t)(ecx + 0x30u), edx);
  /* 48fff3 mov dword ptr [ecx + 0x38], 3 */ ST32((uint32_t)(ecx + 0x38u), 0x3u);
  /* 48fffa mov dword ptr [ecx + 0x34], 1 */ ST32((uint32_t)(ecx + 0x34u), 0x1u);
  /* 490001 mov byte ptr [ecx + 0x3d], 1 */ ST8((uint32_t)(ecx + 0x3du), 0x1u);
  /* 490005 call 0x5dc830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12291)) { c->esp -= 4; ST32(c->esp, 0x49000au); f_5dc830(c); RC_CHECKRET(0x49000au, 0x5dc830u, 0x49000au); } else rc_native(c, 0x5dc830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_49000a:
  /* 49000a mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 490010 and ecx, 0xfffffffb */ { uint32_t a = ecx, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 490013 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 490018 mov dword ptr [esi + 0xa8], ecx */ ST32((uint32_t)(esi + 0xa8u), ecx);
  /* 49001e push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 490020 lea ecx, [esi + 0x88] */ ecx = (uint32_t)(esi + 0x88u);
  /* 490026 mov dword ptr [esi + 0x50], 0 */ ST32((uint32_t)(esi + 0x50u), 0x0u);
  /* 49002d mov dword ptr [esi + 0x54], 0 */ ST32((uint32_t)(esi + 0x54u), 0x0u);
  /* 490034 call 0x48d110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(3863)) { c->esp -= 4; ST32(c->esp, 0x490039u); f_48d110(c); RC_CHECKRET(0x490039u, 0x48d110u, 0x490039u); } else rc_native(c, 0x48d110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 490039 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 49003e push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 490040 lea ecx, [esi + 0x48] */ ecx = (uint32_t)(esi + 0x48u);
  /* 490043 call 0x48d110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(3863)) { c->esp -= 4; ST32(c->esp, 0x490048u); f_48d110(c); RC_CHECKRET(0x490048u, 0x48d110u, 0x490048u); } else rc_native(c, 0x48d110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 490048 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 49004b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49004d mov ecx, esi */ ecx = esi;
  /* 49004f mov dword ptr [eax + 0x14], 2 */ ST32((uint32_t)(eax + 0x14u), 0x2u);
  /* 490056 mov dword ptr [eax + 0xc], 0x3dcccccd */ ST32((uint32_t)(eax + 0xcu), 0x3dcccccdu);
  /* 49005d mov dword ptr [eax + 0x10], 0x3fc00000 */ ST32((uint32_t)(eax + 0x10u), 0x3fc00000u);
  /* 490064 mov dword ptr [eax + 0x18], 2 */ ST32((uint32_t)(eax + 0x18u), 0x2u);
  /* 49006b call 0x483700 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3646)) { c->esp -= 4; ST32(c->esp, 0x490070u); f_483700(c); RC_CHECKRET(0x490070u, 0x483700u, 0x490070u); } else rc_native(c, 0x483700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 490070 mov eax, dword ptr [0x958058] */ eax = LD32((uint32_t)(0x958058u));
  /* 490075 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490077 je 0x490092 */ if (zf) { goto L_490092; }
  /* 490079 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 49007c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49007d call 0x5a2460 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(11086)) { c->esp -= 4; ST32(c->esp, 0x490082u); f_5a2460(c); RC_CHECKRET(0x490082u, 0x5a2460u, 0x490082u); } else rc_native(c, 0x5a2460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 490082 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 490085 mov ecx, dword ptr [eax + 0xd0] */ ecx = LD32((uint32_t)(eax + 0xd0u));
  /* 49008b mov dword ptr [ecx + 0x24], 2 */ ST32((uint32_t)(ecx + 0x24u), 0x2u);
L_490092:
  /* 490092 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 490096 mov eax, esi */ eax = esi;
  /* 490098 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 490099 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4900a0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4900a3 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(esi, 0x48ff40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4900b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3958);
  /* 4900b0 sub esp, 0x70 */ { uint32_t a = esp, b = 0x70u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4900b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4900b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4900b5 mov esi, dword ptr [esp + 0x80] */ esi = LD32((uint32_t)(esp + 0x80u));
  /* 4900bc mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4900be mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4900c1 mov ebx, ecx */ ebx = ecx;
  /* 4900c3 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 4900c6 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 4900ca mov ecx, dword ptr [esp + 0x7c] */ ecx = LD32((uint32_t)(esp + 0x7cu));
  /* 4900ce test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4900d0 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 4900d4 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 4900d8 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 4900e0 je 0x4900f4 */ if (zf) { goto L_4900f4; }
  /* 4900e2 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 4900e6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4900e7 call 0x48ceb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3855)) { c->esp -= 4; ST32(c->esp, 0x4900ecu); f_48ceb0(c); RC_CHECKRET(0x4900ecu, 0x48ceb0u, 0x4900ecu); } else rc_native(c, 0x48ceb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4900ec test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4900ee jne 0x4901cf */ if (!zf) { goto L_4901cf; }
L_4900f4:
  /* 4900f4 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4900f8 call 0x48bbb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3805)) { c->esp -= 4; ST32(c->esp, 0x4900fdu); f_48bbb0(c); RC_CHECKRET(0x4900fdu, 0x48bbb0u, 0x4900fdu); } else rc_native(c, 0x48bbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4900fd mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 4900ff mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 490102 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 490105 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 490109 mov ecx, dword ptr [esp + 0x84] */ ecx = LD32((uint32_t)(esp + 0x84u));
  /* 490110 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 490114 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 490116 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 49011a mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 49011d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 490120 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 490124 mov edx, dword ptr [esp + 0x88] */ edx = LD32((uint32_t)(esp + 0x88u));
  /* 49012b mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 49012f mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 490131 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 490135 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 490138 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 49013b mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 49013f mov eax, dword ptr [esp + 0x8c] */ eax = LD32((uint32_t)(esp + 0x8cu));
  /* 490146 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 49014a mov eax, dword ptr [ebx + 0x12c0] */ eax = LD32((uint32_t)(ebx + 0x12c0u));
  /* 490150 cmp eax, 0x63 */ { uint32_t a = eax, b = 0x63u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490153 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 490157 mov ecx, dword ptr [esp + 0x90] */ ecx = LD32((uint32_t)(esp + 0x90u));
  /* 49015e mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 490162 mov edx, dword ptr [esp + 0x94] */ edx = LD32((uint32_t)(esp + 0x94u));
  /* 490169 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 49016d mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 490171 jb 0x4901ae */ if (cf) { goto L_4901ae; }
  /* 490173 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 490176 shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 490179 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 49017b mov edx, ecx */ edx = ecx;
  /* 49017d sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 49017f mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 490184 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 490186 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 490189 mov eax, edx */ eax = edx;
  /* 49018b shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 49018e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490190 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 490191 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 490192 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490193 call 0x48fbb0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(3949)) { c->esp -= 4; ST32(c->esp, 0x490198u); f_48fbb0(c); RC_CHECKRET(0x490198u, 0x48fbb0u, 0x490198u); } else rc_native(c, 0x48fbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 490198 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49019b lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 49019f call 0x48bbb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3805)) { c->esp -= 4; ST32(c->esp, 0x4901a4u); f_48bbb0(c); RC_CHECKRET(0x4901a4u, 0x48bbb0u, 0x4901a4u); } else rc_native(c, 0x48bbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4901a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4901a5 push 0x32 */ { uint32_t v = 0x32u; esp -= 4; ST32(esp, v); }
  /* 4901a7 mov ecx, ebx */ ecx = ebx;
  /* 4901a9 call 0x48bcd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(3808)) { c->esp -= 4; ST32(c->esp, 0x4901aeu); f_48bcd0(c); RC_CHECKRET(0x4901aeu, 0x48bcd0u, 0x4901aeu); } else rc_native(c, 0x48bcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
L_4901ae:
  /* 4901ae mov eax, dword ptr [ebx + 0x12c0] */ eax = LD32((uint32_t)(ebx + 0x12c0u));
  /* 4901b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4901b5 lea edi, [eax + eax*2] */ edi = (uint32_t)(eax + eax*2);
  /* 4901b8 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 4901bb add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4901bd mov ecx, 0xc */ ecx = 0xcu;
  /* 4901c2 lea esi, [esp + 0x1c] */ esi = (uint32_t)(esp + 0x1cu);
  /* 4901c6 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4901c8 inc dword ptr [ebx + 0x12c0] */ { uint32_t A = (uint32_t)(ebx + 0x12c0u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4901ce pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_4901cf:
  /* 4901cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4901d0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4901d1 add esp, 0x70 */ { uint32_t a = esp, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4901d4 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ebx, 0x4900b0u); RC_RETCHK(ebp, 0x4900b0u); RC_RETCHK(esi, 0x4900b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4901e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3959);
  /* 4901e0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4901e3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4901e4 mov ebx, dword ptr [esp + 0x38] */ ebx = LD32((uint32_t)(esp + 0x38u));
  /* 4901e8 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 4901ea push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4901eb mov ebp, ecx */ ebp = ecx;
  /* 4901ed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4901ee mov ecx, ebx */ ecx = ebx;
  /* 4901f0 call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4901f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4901f0u); }
  /* 4901f3 cmp eax, 0x1a */ { uint32_t a = eax, b = 0x1au, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4901f6 jne 0x4902bd */ if (!zf) { goto L_4902bd; }
  /* 4901fc lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 490200 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 490201 mov ecx, ebx */ ecx = ebx;
  /* 490203 call 0x4e9020 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6673)) { c->esp -= 4; ST32(c->esp, 0x490208u); f_4e9020(c); RC_CHECKRET(0x490208u, 0x4e9020u, 0x490208u); } else rc_native(c, 0x4e9020u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x490203u); }
  /* 490208 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 49020a mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 49020e mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 490211 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 490215 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 490218 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 49021c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49021d mov ecx, ebx */ ecx = ebx;
  /* 49021f mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 490223 call 0x4e9050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6674)) { c->esp -= 4; ST32(c->esp, 0x490228u); f_4e9050(c); RC_CHECKRET(0x490228u, 0x4e9050u, 0x490228u); } else rc_native(c, 0x4e9050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x490223u); }
  /* 490228 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 49022a mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
  /* 49022e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490230 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 490234 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 490237 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 49023b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 49023e mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 490242 je 0x490346 */ if (zf) { goto L_490346; }
  /* 490248 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 49024b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 49024e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490251 je 0x49025c */ if (zf) { goto L_49025c; }
  /* 490253 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 490255 mov ecx, esi */ ecx = esi;
  /* 490257 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x49025cu); f_4db590(c); RC_CHECKRET(0x49025cu, 0x4db590u, 0x49025cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x490257u); }
L_49025c:
  /* 49025c mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 49025f lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 490263 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 490264 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 490268 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 490269 call 0x5bd230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x49026eu); f_5bd230(c); RC_CHECKRET(0x49026eu, 0x5bd230u, 0x49026eu); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x490269u); }
  /* 49026e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 490270 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 490274 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 490277 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 49027a mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 49027e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 490281 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 490284 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490287 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 49028b je 0x490296 */ if (zf) { goto L_490296; }
  /* 49028d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 49028f mov ecx, esi */ ecx = esi;
  /* 490291 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x490296u); f_4db590(c); RC_CHECKRET(0x490296u, 0x4db590u, 0x490296u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x490291u); }
L_490296:
  /* 490296 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 490299 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 49029d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49029e lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 4902a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4902a3 call 0x5bd230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x4902a8u); f_5bd230(c); RC_CHECKRET(0x4902a8u, 0x5bd230u, 0x4902a8u); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4902a3u); }
  /* 4902a8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4902aa mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4902ae mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4902b1 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 4902b5 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4902b8 jmp 0x490342 */ goto L_490342;
L_4902bd:
  /* 4902bd mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 4902bf mov ecx, ebx */ ecx = ebx;
  /* 4902c1 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4902c4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4902c1u); }
  /* 4902c4 cmp eax, 0x19 */ { uint32_t a = eax, b = 0x19u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4902c7 mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
  /* 4902cb jne 0x490346 */ if (!zf) { goto L_490346; }
  /* 4902cd mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 4902d0 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4902d3 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4902d5 je 0x4902e0 */ if (zf) { goto L_4902e0; }
  /* 4902d7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4902d9 mov ecx, ebx */ ecx = ebx;
  /* 4902db call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4902e0u); f_4db590(c); RC_CHECKRET(0x4902e0u, 0x4db590u, 0x4902e0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4902dbu); }
L_4902e0:
  /* 4902e0 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 4902e3 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4902e6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4902e8 mov eax, ecx */ eax = ecx;
  /* 4902ea mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4902ec mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 4902f0 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4902f3 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 4902f7 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4902fa mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 4902fe je 0x49033a */ if (zf) { goto L_49033a; }
  /* 490300 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 490303 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 490306 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490309 je 0x490314 */ if (zf) { goto L_490314; }
  /* 49030b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 49030d mov ecx, esi */ ecx = esi;
  /* 49030f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x490314u); f_4db590(c); RC_CHECKRET(0x490314u, 0x4db590u, 0x490314u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x49030fu); }
L_490314:
  /* 490314 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 490317 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 49031b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49031c lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 490320 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 490321 call 0x5bd230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x490326u); f_5bd230(c); RC_CHECKRET(0x490326u, 0x5bd230u, 0x490326u); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x490321u); }
  /* 490326 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 490328 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 49032c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 49032f mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 490333 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 490336 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_49033a:
  /* 49033a mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 49033e mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
L_490342:
  /* 490342 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_490346:
  /* 490346 mov al, byte ptr [ebp + 0x20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x20u))) & 0xffu) << 0);
  /* 490349 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49034b je 0x49037a */ if (zf) { goto L_49037a; }
  /* 49034d fld dword ptr [ebp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x18u)));
  /* 490350 fadd dword ptr [0x871bd8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 490356 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 49035a fcomp st(1) */ FCMP(s1, s0); ;
  /* 49035c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 49035e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490361 jp 0x490378 */ if (pf) { goto L_490378; }
  /* 490363 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 490367 fcomp st(1) */ FCMP(s1, s0); ;
  /* 490369 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 49036b fstp st(0) */ s0 = s0; ;
  /* 49036d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490370 jnp 0x49044e */ if (!pf) { goto L_49044e; }
  /* 490376 jmp 0x49037a */ goto L_49037a;
L_490378:
  /* 490378 fstp st(0) */ s0 = s0; ;
L_49037a:
  /* 49037a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49037b lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 49037f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 490380 lea edi, [ebp + 8] */ edi = (uint32_t)(ebp + 0x8u);
  /* 490383 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 490384 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 490388 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 490389 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 49038d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49038e call 0x5c31d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11863)) { c->esp -= 4; ST32(c->esp, 0x490393u); f_5c31d0(c); RC_CHECKRET(0x490393u, 0x5c31d0u, 0x490393u); } else rc_native(c, 0x5c31d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x49038eu); }
  /* 490393 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 490397 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 49039b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49039e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 4903a2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4903a3 fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 4903a7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4903a8 fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 4903ac fsub dword ptr [esp + 0x20] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 4903b0 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s2); ;
  /* 4903b4 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4903b6 fmul dword ptr [esp + 0x4c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 4903ba fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 4903be fmul dword ptr [esp + 0x4c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 4903c2 fld dword ptr [esp + 0x44] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 4903c6 fmul dword ptr [esp + 0x4c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 4903ca fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 4903ce fadd dword ptr [esp + 0x18] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 4903d2 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s2); ;
  /* 4903d6 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 4903da fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4903dc mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 4903e0 fadd dword ptr [esp + 0x1c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 4903e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4903e5 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 4903e9 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s1); ;
  /* 4903ed mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 4903f1 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 4903f5 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 4903f9 mov edx, ecx */ edx = ecx;
  /* 4903fb fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 4903ff mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 490403 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 490407 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 49040b fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 49040d mov eax, dword ptr [ebp + 0x24] */ eax = LD32((uint32_t)(ebp + 0x24u));
  /* 490410 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 490414 fsub dword ptr [edi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 490417 fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 49041b fsub dword ptr [edi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 49041e fld st(0) */ s3 = (s2);
  /* 490420 fmul st(1) */ s3 = s3 * s2;
  /* 490422 fld st(2) */ s4 = (s1);
  /* 490424 fmul st(3) */ s4 = s4 * s1;
  /* 490426 faddp st(1) */ s3 = s3 + s4; ;
  /* 490428 fld st(3) */ s4 = (s0);
  /* 49042a fmul st(4) */ s4 = s4 * s0;
  /* 49042c faddp st(1) */ s3 = s3 + s4; ;
  /* 49042e fmul dword ptr [0x87e6f0] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 490434 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s3); ;
  /* 490437 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 490438 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 49043b push 0x91f4e8 */ { uint32_t v = 0x91f4e8u; esp -= 4; ST32(esp, v); }
  /* 490440 fstp st(0) */ s2 = s2; ;
  /* 490442 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 490443 fstp st(0) */ s1 = s1; ;
  /* 490445 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 490446 fstp st(0) */ s0 = s0; ;
  /* 490448 call 0x4900b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3958)) { c->esp -= 4; ST32(c->esp, 0x49044du); f_4900b0(c); RC_CHECKRET(0x49044du, 0x4900b0u, 0x49044du); } else rc_native(c, 0x4900b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x490448u); }
  /* 49044d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_49044e:
  /* 49044e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49044f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 490450 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 490451 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490454 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4901e0u); RC_RETCHK(ebp, 0x4901e0u); RC_RETCHK(esi, 0x4901e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

