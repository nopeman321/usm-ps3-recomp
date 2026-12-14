#include "recomp.h"
#include "leaves.h"

void f_6bab00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18260);
  /* 6bab00 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bab03 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bab04 mov esi, ecx */ esi = ecx;
  /* 6bab06 cmp dword ptr [esi + 0x58], 1 */ { uint32_t A = (uint32_t)(esi + 0x58u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bab0a jne 0x6bac40 */ if (!zf) { goto L_6bac40; }
  /* 6bab10 mov eax, 3 */ eax = 0x3u;
  /* 6bab15 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bab17 mov dword ptr [esi + 0x5c], eax */ ST32((uint32_t)(esi + 0x5cu), eax);
  /* 6bab1a mov dword ptr [esi + 0x60], eax */ ST32((uint32_t)(esi + 0x60u), eax);
  /* 6bab1d call 0x6ba750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18257)) { c->esp -= 4; ST32(c->esp, 0x6bab22u); f_6ba750(c); RC_CHECKRET(0x6bab22u, 0x6ba750u, 0x6bab22u); } else rc_native(c, 0x6ba750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bab22 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bab24 je 0x6bab2f */ if (zf) { goto L_6bab2f; }
  /* 6bab26 mov dword ptr [esi + 0x5c], 0 */ ST32((uint32_t)(esi + 0x5cu), 0x0u);
  /* 6bab2d jmp 0x6bab59 */ goto L_6bab59;
L_6bab2f:
  /* 6bab2f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bab31 mov ecx, esi */ ecx = esi;
  /* 6bab33 call 0x6ba750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18257)) { c->esp -= 4; ST32(c->esp, 0x6bab38u); f_6ba750(c); RC_CHECKRET(0x6bab38u, 0x6ba750u, 0x6bab38u); } else rc_native(c, 0x6ba750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bab38 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bab3a je 0x6bab45 */ if (zf) { goto L_6bab45; }
  /* 6bab3c mov dword ptr [esi + 0x5c], 1 */ ST32((uint32_t)(esi + 0x5cu), 0x1u);
  /* 6bab43 jmp 0x6bab59 */ goto L_6bab59;
L_6bab45:
  /* 6bab45 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6bab47 mov ecx, esi */ ecx = esi;
  /* 6bab49 call 0x6ba750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18257)) { c->esp -= 4; ST32(c->esp, 0x6bab4eu); f_6ba750(c); RC_CHECKRET(0x6bab4eu, 0x6ba750u, 0x6bab4eu); } else rc_native(c, 0x6ba750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bab4e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bab50 je 0x6bab59 */ if (zf) { goto L_6bab59; }
  /* 6bab52 mov dword ptr [esi + 0x5c], 2 */ ST32((uint32_t)(esi + 0x5cu), 0x2u);
L_6bab59:
  /* 6bab59 mov eax, dword ptr [0x96d208] */ eax = LD32((uint32_t)(0x96d208u));
  /* 6bab5e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bab60 mov ecx, esi */ ecx = esi;
  /* 6bab62 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6bab66 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bab68u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bab68 test byte ptr [eax + 4], 4 */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bab6c je 0x6bab9e */ if (zf) { goto L_6bab9e; }
  /* 6bab6e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bab70 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bab72 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6bab76 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bab77 mov ecx, esi */ ecx = esi;
  /* 6bab79 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bab7bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bab7b mov ecx, eax */ ecx = eax;
  /* 6bab7d call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x6bab82u); f_4d0590(c); RC_CHECKRET(0x6bab82u, 0x4d0590u, 0x6bab82u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bab82 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bab84 je 0x6bab9e */ if (zf) { goto L_6bab9e; }
  /* 6bab86 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6bab89 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bab8c and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bab8e je 0x6bab9e */ if (zf) { goto L_6bab9e; }
  /* 6bab90 mov dword ptr [esi + 0x60], 0 */ ST32((uint32_t)(esi + 0x60u), 0x0u);
  /* 6bab97 mov eax, dword ptr [0x96d20c] */ eax = LD32((uint32_t)(0x96d20cu));
  /* 6bab9c jmp 0x6babd2 */ goto L_6babd2;
L_6bab9e:
  /* 6bab9e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6baba0 mov ecx, esi */ ecx = esi;
  /* 6baba2 call 0x6ba700 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18256)) { c->esp -= 4; ST32(c->esp, 0x6baba7u); f_6ba700(c); RC_CHECKRET(0x6baba7u, 0x6ba700u, 0x6baba7u); } else rc_native(c, 0x6ba700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6baba7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6baba9 je 0x6babb9 */ if (zf) { goto L_6babb9; }
  /* 6babab mov dword ptr [esi + 0x60], 1 */ ST32((uint32_t)(esi + 0x60u), 0x1u);
  /* 6babb2 mov eax, dword ptr [0x96d214] */ eax = LD32((uint32_t)(0x96d214u));
  /* 6babb7 jmp 0x6babd2 */ goto L_6babd2;
L_6babb9:
  /* 6babb9 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6babbb mov ecx, esi */ ecx = esi;
  /* 6babbd call 0x6ba700 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18256)) { c->esp -= 4; ST32(c->esp, 0x6babc2u); f_6ba700(c); RC_CHECKRET(0x6babc2u, 0x6ba700u, 0x6babc2u); } else rc_native(c, 0x6ba700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6babc2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6babc4 je 0x6babf0 */ if (zf) { goto L_6babf0; }
  /* 6babc6 mov dword ptr [esi + 0x60], 2 */ ST32((uint32_t)(esi + 0x60u), 0x2u);
  /* 6babcd mov eax, dword ptr [0x96d21c] */ eax = LD32((uint32_t)(0x96d21cu));
L_6babd2:
  /* 6babd2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6babd4 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6babd8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6babda push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6babdb mov ecx, esi */ ecx = esi;
  /* 6babdd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6babe1 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6babe3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6babe3 mov ecx, eax */ ecx = eax;
  /* 6babe5 call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x6babeau); f_4d0590(c); RC_CHECKRET(0x6babeau, 0x4d0590u, 0x6babeau); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6babea mov dword ptr [esi + 0x128], eax */ ST32((uint32_t)(esi + 0x128u), eax);
L_6babf0:
  /* 6babf0 mov eax, dword ptr [esi + 0x5c] */ eax = LD32((uint32_t)(esi + 0x5cu));
  /* 6babf3 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6babf6 je 0x6bac20 */ if (zf) { goto L_6bac20; }
  /* 6babf8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6babf9 je 0x6bac0f */ if (zf) { goto L_6bac0f; }
  /* 6babfb dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6babfc jne 0x6bac40 */ if (!zf) { goto L_6bac40; }
  /* 6babfe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6babff mov ecx, dword ptr [0x96cb18] */ ecx = LD32((uint32_t)(0x96cb18u));
  /* 6bac05 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6bac09 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 6bac0d jmp 0x6bac2f */ goto L_6bac2f;
L_6bac0f:
  /* 6bac0f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bac10 mov ecx, dword ptr [0x96cad0] */ ecx = LD32((uint32_t)(0x96cad0u));
  /* 6bac16 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6bac1a lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6bac1e jmp 0x6bac2f */ goto L_6bac2f;
L_6bac20:
  /* 6bac20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bac21 mov ecx, dword ptr [0x96cab8] */ ecx = LD32((uint32_t)(0x96cab8u));
  /* 6bac27 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6bac2b lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
L_6bac2f:
  /* 6bac2f mov eax, esp */ eax = esp;
  /* 6bac31 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bac33 mov ecx, esi */ ecx = esi;
  /* 6bac35 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bac36 call 0x6ba470 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18252)) { c->esp -= 4; ST32(c->esp, 0x6bac3bu); f_6ba470(c); RC_CHECKRET(0x6bac3bu, 0x6ba470u, 0x6bac3bu); } else rc_native(c, 0x6ba470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bac3b mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6bac3d mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
L_6bac40:
  /* 6bac40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bac41 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bac44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bab00u); RC_RETCHK(ebp, 0x6bab00u); RC_RETCHK(esi, 0x6bab00u); RC_RETCHK(edi, 0x6bab00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bac50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18261);
  /* 6bac50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bac51 mov esi, ecx */ esi = ecx;
  /* 6bac53 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bac55 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bac57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bac57 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bac59 je 0x6bac72 */ if (zf) { goto L_6bac72; }
  /* 6bac5b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bac5d mov ecx, esi */ ecx = esi;
  /* 6bac5f call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bac61u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bac61 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bac65 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bac67 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bac69 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bac6a mov ecx, eax */ ecx = eax;
  /* 6bac6c call dword ptr [edx + 0x1f0] */ { uint32_t t = LD32((uint32_t)(edx + 0x1f0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bac72u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6bac72:
  /* 6bac72 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bac73 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bac50u); RC_RETCHK(ebp, 0x6bac50u); RC_RETCHK(esi, 0x6bac50u); RC_RETCHK(edi, 0x6bac50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bac80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18262);
  /* 6bac80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bac81 mov esi, ecx */ esi = ecx;
  /* 6bac83 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bac85 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bac87u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bac87 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bac89 je 0x6baccf */ if (zf) { goto L_6baccf; }
  /* 6bac8b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bac8c mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 6bac90 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bac92 je 0x6bacbe */ if (zf) { goto L_6bacbe; }
  /* 6bac94 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bac96 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bac97 mov ecx, esi */ ecx = esi;
  /* 6bac99 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bac9bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bac9b push 0x42b40000 */ { uint32_t v = 0x42b40000u; esp -= 4; ST32(esp, v); }
  /* 6baca0 mov edi, eax */ edi = eax;
  /* 6baca2 call 0x51a200 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8162)) { c->esp -= 4; ST32(c->esp, 0x6baca7u); f_51a200(c); RC_CHECKRET(0x6baca7u, 0x51a200u, 0x6baca7u); } else rc_native(c, 0x51a200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6baca7 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6bacaa and ecx, 0xfffffff0 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bacad or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bacaf add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bacb2 mov dword ptr [edi + 8], ecx */ ST32((uint32_t)(edi + 0x8u), ecx);
  /* 6bacb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bacb6 mov ecx, edi */ ecx = edi;
  /* 6bacb8 call 0x4cb450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6039)) { c->esp -= 4; ST32(c->esp, 0x6bacbdu); f_4cb450(c); RC_CHECKRET(0x6bacbdu, 0x4cb450u, 0x6bacbdu); } else rc_native(c, 0x4cb450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bacbd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6bacbe:
  /* 6bacbe mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bacc0 mov ecx, esi */ ecx = esi;
  /* 6bacc2 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bacc4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bacc4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bacc6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bacc8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bacc9 mov ecx, eax */ ecx = eax;
  /* 6baccb call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bacceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bacce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6baccf:
  /* 6baccf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bacd0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6bac80u); RC_RETCHK(esi, 0x6bac80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bace0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18263);
  /* 6bace0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bace3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bace4 mov esi, ecx */ esi = ecx;
  /* 6bace6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bace7 mov edi, dword ptr [esi + 0x108] */ edi = LD32((uint32_t)(esi + 0x108u));
  /* 6baced xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bacef test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bacf1 mov edi, dword ptr [esi + 0xfc] */ edi = LD32((uint32_t)(esi + 0xfcu));
  /* 6bacf7 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6bacfa lea eax, [eax + eax + 2] */ eax = (uint32_t)(eax + eax + 0x2u);
  /* 6bacfe mov dword ptr [esi + 0xf8], eax */ ST32((uint32_t)(esi + 0xf8u), eax);
  /* 6bad04 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6bad07 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bad0a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bad0d je 0x6bad18 */ if (zf) { goto L_6bad18; }
  /* 6bad0f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bad11 mov ecx, edi */ ecx = edi;
  /* 6bad13 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bad18u); f_4db590(c); RC_CHECKRET(0x6bad18u, 0x4db590u, 0x6bad18u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bad13u); }
L_6bad18:
  /* 6bad18 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6bad1b mov edi, dword ptr [esi + 0x104] */ edi = LD32((uint32_t)(esi + 0x104u));
  /* 6bad21 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bad24 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6bad26 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6bad29 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6bad2c mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bad30 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6bad33 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bad36 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bad38 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6bad3c mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6bad40 je 0x6bad4b */ if (zf) { goto L_6bad4b; }
  /* 6bad42 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bad44 mov ecx, edi */ ecx = edi;
  /* 6bad46 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bad4bu); f_4db590(c); RC_CHECKRET(0x6bad4bu, 0x4db590u, 0x6bad4bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bad46u); }
L_6bad4b:
  /* 6bad4b mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6bad4e fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bad52 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bad55 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6bad57 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6bad5a mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6bad5d mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6bad61 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bad65 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6bad69 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6bad6d fsub dword ptr [esp + 0x1c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6bad71 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6bad75 mov eax, dword ptr [esi + 0x58] */ eax = LD32((uint32_t)(esi + 0x58u));
  /* 6bad78 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bad7b fld st(0) */ s2 = (s1);
  /* 6bad7d fmul st(1) */ s2 = s2 * s1;
  /* 6bad7f fld st(2) */ s3 = (s0);
  /* 6bad81 fmul st(3) */ s3 = s3 * s0;
  /* 6bad83 faddp st(1) */ s2 = s2 + s3; ;
  /* 6bad85 fsqrt  */ s2 = rc_fsqrt(s2);
  /* 6bad87 fstp st(2) */ s0 = s2; ;
  /* 6bad89 fstp st(0) */ s1 = s1; ;
  /* 6bad8b fst dword ptr [esi + 0xe8] */ STF32((uint32_t)(esi + 0xe8u), s0);
  /* 6bad91 je 0x6bad98 */ if (zf) { goto L_6bad98; }
  /* 6bad93 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bad96 jne 0x6badaa */ if (!zf) { goto L_6badaa; }
L_6bad98:
  /* 6bad98 fmul dword ptr [0x87eb84] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87eb84u));
  /* 6bad9e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bad9f fstp dword ptr [esi + 0xe8] */ STF32((uint32_t)(esi + 0xe8u), s0); ;
  /* 6bada5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bada6 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bada9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bace0u); RC_RETCHK(edi, 0x6bace0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6badaa:
  /* 6badaa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6badab fstp st(0) */ s0 = s0; ;
  /* 6badad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6badae add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6badb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bace0u); RC_RETCHK(edi, 0x6bace0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6badc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18264);
  /* 6badc0 mov eax, dword ptr [ecx + 0x118] */ eax = LD32((uint32_t)(ecx + 0x118u));
  /* 6badc6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6badc8 je 0x6badd5 */ if (zf) { goto L_6badd5; }
  /* 6badca mov dword ptr [ecx + 0xec], 0x3ef4b983 */ ST32((uint32_t)(ecx + 0xecu), 0x3ef4b983u);
  /* 6badd4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6badc0u); RC_RETCHK(edx, 0x6badc0u); RC_RETCHK(ebx, 0x6badc0u); RC_RETCHK(ebp, 0x6badc0u); RC_RETCHK(esi, 0x6badc0u); RC_RETCHK(edi, 0x6badc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6badd5:
  /* 6badd5 mov dword ptr [ecx + 0xec], 0x3ed76381 */ ST32((uint32_t)(ecx + 0xecu), 0x3ed76381u);
  /* 6baddf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6badc0u); RC_RETCHK(edx, 0x6badc0u); RC_RETCHK(ebx, 0x6badc0u); RC_RETCHK(ebp, 0x6badc0u); RC_RETCHK(esi, 0x6badc0u); RC_RETCHK(edi, 0x6badc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bade0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18265);
  /* 6bade0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bade1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bade2 mov edi, ecx */ edi = ecx;
  /* 6bade4 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bade6 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bade8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bade6u); }
  /* 6bade8 mov esi, eax */ esi = eax;
  /* 6badea mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6baded shr ecx, 0x1b */ { uint32_t a = ecx, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6badf0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6badf3 je 0x6badfc */ if (zf) { goto L_6badfc; }
  /* 6badf5 mov ecx, esi */ ecx = esi;
  /* 6badf7 call 0x4d6050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x6badfcu); f_4d6050(c); RC_CHECKRET(0x6badfcu, 0x4d6050u, 0x6badfcu); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6badf7u); }
L_6badfc:
  /* 6badfc mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6bae00 mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 6bae03 push 0x96d2ec */ { uint32_t v = 0x96d2ecu; esp -= 4; ST32(esp, v); }
  /* 6bae08 push 0x96d2e8 */ { uint32_t v = 0x96d2e8u; esp -= 4; ST32(esp, v); }
  /* 6bae0d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bae0e call 0x588db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10497)) { c->esp -= 4; ST32(c->esp, 0x6bae13u); fi_588db0(c); RC_CHECKRET(0x6bae13u, 0x588db0u, 0x6bae13u); } else rc_native(c, 0x588db0u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6bae0eu); }
  /* 6bae13 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6bae15 fld dword ptr [0x96d2e8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96d2e8u)));
  /* 6bae1b mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 6bae1e fchs  */ s1 = -s1;
  /* 6bae20 mov dword ptr [0x96d2e4], eax */ ST32((uint32_t)(0x96d2e4u), eax);
  /* 6bae25 fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6bae28 fld st(1) */ s2 = (s0);
  /* 6bae2a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bae2d fmul dword ptr [0x96d2ec] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x96d2ecu));
  /* 6bae33 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bae35 mov ecx, edi */ ecx = edi;
  /* 6bae37 faddp st(1) */ s1 = s1 + s2; ;
  /* 6bae39 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s1); ;
  /* 6bae3b fld dword ptr [0x96d2ec] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96d2ecu)));
  /* 6bae41 fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6bae44 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6bae46 fmul dword ptr [0x96d2e8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x96d2e8u));
  /* 6bae4c faddp st(1) */ s0 = s0 + s1; ;
  /* 6bae4e fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 6bae51 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 6bae54 fld dword ptr [0x96d2e8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96d2e8u)));
  /* 6bae5a fchs  */ s1 = -s1;
  /* 6bae5c fmul dword ptr [esi + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 6bae5f fld st(1) */ s2 = (s0);
  /* 6bae61 fmul dword ptr [0x96d2ec] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x96d2ecu));
  /* 6bae67 faddp st(1) */ s1 = s1 + s2; ;
  /* 6bae69 fstp dword ptr [esi + 0x10] */ STF32((uint32_t)(esi + 0x10u), s1); ;
  /* 6bae6c fld dword ptr [0x96d2ec] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96d2ecu)));
  /* 6bae72 fmul dword ptr [esi + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 6bae75 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6bae77 fmul dword ptr [0x96d2e8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x96d2e8u));
  /* 6bae7d faddp st(1) */ s0 = s0 + s1; ;
  /* 6bae7f fstp dword ptr [esi + 0x18] */ STF32((uint32_t)(esi + 0x18u), s0); ;
  /* 6bae82 fld dword ptr [0x96d2e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96d2e8u)));
  /* 6bae88 fchs  */ s0 = -s0;
  /* 6bae8a fmul dword ptr [esi + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 6bae8d fld dword ptr [0x96d2e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96d2e4u)));
  /* 6bae93 fmul dword ptr [0x96d2ec] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x96d2ecu));
  /* 6bae99 faddp st(1) */ s0 = s0 + s1; ;
  /* 6bae9b fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s0); ;
  /* 6bae9e fld dword ptr [0x96d2ec] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96d2ecu)));
  /* 6baea4 fmul dword ptr [esi + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 6baea7 fld dword ptr [0x96d2e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96d2e4u)));
  /* 6baead fmul dword ptr [0x96d2e8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x96d2e8u));
  /* 6baeb3 faddp st(1) */ s0 = s0 + s1; ;
  /* 6baeb5 fstp dword ptr [esi + 0x28] */ STF32((uint32_t)(esi + 0x28u), s0); ;
  /* 6baeb8 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6baeba call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6baebcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6baebau); }
  /* 6baebc mov ecx, eax */ ecx = eax;
  /* 6baebe call 0x4bfed0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5567)) { c->esp -= 4; ST32(c->esp, 0x6baec3u); f_4bfed0(c); RC_CHECKRET(0x6baec3u, 0x4bfed0u, 0x6baec3u); } else rc_native(c, 0x4bfed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x6baebeu); }
  /* 6baec3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6baec4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6baec5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bade0u); RC_RETCHK(edi, 0x6bade0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6baed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18266);
  /* 6baed0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6baed1 mov esi, ecx */ esi = ecx;
  /* 6baed3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6baed5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6baed7 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6baed9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6baed9 mov ecx, eax */ ecx = eax;
  /* 6baedb call 0x4d0260 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6193)) { c->esp -= 4; ST32(c->esp, 0x6baee0u); f_4d0260(c); RC_CHECKRET(0x6baee0u, 0x4d0260u, 0x6baee0u); } else rc_native(c, 0x4d0260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6baee0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6baee4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6baee6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6baee7 mov ecx, esi */ ecx = esi;
  /* 6baee9 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6baeebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6baeeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6baeec call 0x4e1230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6602)) { c->esp -= 4; ST32(c->esp, 0x6baef1u); f_4e1230(c); RC_CHECKRET(0x6baef1u, 0x4e1230u, 0x6baef1u); } else rc_native(c, 0x4e1230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6baef1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6baef4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6baef5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6baed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6baf00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18267);
  /* 6baf00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6baf01 mov esi, ecx */ esi = ecx;
  /* 6baf03 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6baf05 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6baf07 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6baf09u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6baf09 mov ecx, eax */ ecx = eax;
  /* 6baf0b call 0x4d0260 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6193)) { c->esp -= 4; ST32(c->esp, 0x6baf10u); f_4d0260(c); RC_CHECKRET(0x6baf10u, 0x4d0260u, 0x6baf10u); } else rc_native(c, 0x4d0260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6baf10 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6baf14 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6baf16 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6baf17 mov ecx, esi */ ecx = esi;
  /* 6baf19 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6baf1bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6baf1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6baf1c call 0x4e1100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x6baf21u); f_4e1100(c); RC_CHECKRET(0x6baf21u, 0x4e1100u, 0x6baf21u); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 6baf21 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6baf24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6baf25 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6baf00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6baf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18268);
  /* 6baf30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6baf34 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6baf38 add ecx, 0xbc */ { uint32_t a = ecx, b = 0xbcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6baf3e mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6baf40 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6baf44 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6baf47 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6baf4a ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6baf30u); RC_RETCHK(ebp, 0x6baf30u); RC_RETCHK(esi, 0x6baf30u); RC_RETCHK(edi, 0x6baf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_6baf50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18269);
  /* 6baf50 sub esp, 0x8c */ { uint32_t a = esp, b = 0x8cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6baf56 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6baf57 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6baf58 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6baf59 mov esi, ecx */ esi = ecx;
  /* 6baf5b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6baf5d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6baf5e call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6baf60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6baf5eu); }
  /* 6baf60 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6baf62 mov ecx, eax */ ecx = eax;
  /* 6baf64 call dword ptr [edx + 0x220] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x220u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6baf6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6baf64u); s0 = ST(0); FPOP(); }
  /* 6baf6a fst dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0);
  /* 6baf6e fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 6baf74 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6baf76 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6baf79 jp 0x6baf83 */ if (pf) { goto L_6baf83; }
  /* 6baf7b mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
L_6baf83:
  /* 6baf83 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6baf85 mov ecx, esi */ ecx = esi;
  /* 6baf87 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6baf89u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6baf87u); }
  /* 6baf89 mov edi, eax */ edi = eax;
  /* 6baf8b mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6baf8e shr ecx, 0x1b */ { uint32_t a = ecx, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6baf91 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6baf94 je 0x6baf9d */ if (zf) { goto L_6baf9d; }
  /* 6baf96 mov ecx, edi */ ecx = edi;
  /* 6baf98 call 0x4d6050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x6baf9du); f_4d6050(c); RC_CHECKRET(0x6baf9du, 0x4d6050u, 0x6baf9du); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6baf98u); }
L_6baf9d:
  /* 6baf9d mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 6bafa0 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bafa3 mov ebx, dword ptr [edx] */ ebx = LD32((uint32_t)(edx));
  /* 6bafa5 mov ebp, dword ptr [edx + 4] */ ebp = LD32((uint32_t)(edx + 0x4u));
  /* 6bafa8 mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 6bafab mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bafad mov ecx, esi */ ecx = esi;
  /* 6bafaf mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 6bafb3 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bafb5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bafb3u); }
  /* 6bafb5 mov edi, eax */ edi = eax;
  /* 6bafb7 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6bafba shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bafbd test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bafbf je 0x6bafca */ if (zf) { goto L_6bafca; }
  /* 6bafc1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bafc3 mov ecx, edi */ ecx = edi;
  /* 6bafc5 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bafcau); f_4db590(c); RC_CHECKRET(0x6bafcau, 0x4db590u, 0x6bafcau); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bafc5u); }
L_6bafca:
  /* 6bafca mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6bafcd add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bafd0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6bafd2 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6bafd6 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6bafd9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bafdb mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6bafdf mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6bafe2 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 6bafe6 mov ecx, esi */ ecx = esi;
  /* 6bafe8 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bafeau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bafe8u); }
  /* 6bafea mov edi, eax */ edi = eax;
  /* 6bafec mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6bafef shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6baff2 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6baff4 je 0x6bafff */ if (zf) { goto L_6bafff; }
  /* 6baff6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6baff8 mov ecx, edi */ ecx = edi;
  /* 6baffa call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bafffu); f_4db590(c); RC_CHECKRET(0x6bafffu, 0x4db590u, 0x6bafffu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6baffau); }
L_6bafff:
  /* 6bafff mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6bb002 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6bb005 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6bb007 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 6bb00b mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 6bb00e mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 6bb012 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 6bb016 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6bb019 lea edi, [esi + 0xbc] */ edi = (uint32_t)(esi + 0xbcu);
  /* 6bb01f mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 6bb023 mov edx, edi */ edx = edi;
  /* 6bb025 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6bb027 mov dword ptr [esp + 0x4c], ecx */ ST32((uint32_t)(esp + 0x4cu), ecx);
  /* 6bb02b mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6bb02e mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6bb031 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6bb035 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bb037 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6bb03b mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6bb041 mov dword ptr [esp + 0x44], ebx */ ST32((uint32_t)(esp + 0x44u), ebx);
  /* 6bb045 mov dword ptr [esp + 0x48], ebp */ ST32((uint32_t)(esp + 0x48u), ebp);
  /* 6bb049 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6bb04d mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 6bb051 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 6bb055 mov ecx, dword ptr [ecx + 0x1ac] */ ecx = LD32((uint32_t)(ecx + 0x1acu));
  /* 6bb05b cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb05d je 0x6bb159 */ if (zf) { goto L_6bb159; }
  /* 6bb063 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb064 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 6bb068 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb069 call 0x52dff0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8681)) { c->esp -= 4; ST32(c->esp, 0x6bb06eu); f_52dff0(c); RC_CHECKRET(0x6bb06eu, 0x52dff0u, 0x6bb06eu); } else rc_native(c, 0x52dff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb069u); }
  /* 6bb06e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb070 je 0x6bb159 */ if (zf) { goto L_6bb159; }
  /* 6bb076 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6bb07b mov ebx, dword ptr [eax + 0x1ac] */ ebx = LD32((uint32_t)(eax + 0x1acu));
  /* 6bb081 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb083 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6bb088 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 6bb08c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb08d lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 6bb091 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb092 mov ecx, esi */ ecx = esi;
  /* 6bb094 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb096u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb094u); }
  /* 6bb096 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb097 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6bb09b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb09c lea edx, [esp + 0x58] */ edx = (uint32_t)(esp + 0x58u);
  /* 6bb0a0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb0a1 mov ecx, ebx */ ecx = ebx;
  /* 6bb0a3 call 0x544430 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9059)) { c->esp -= 4; ST32(c->esp, 0x6bb0a8u); f_544430(c); RC_CHECKRET(0x6bb0a8u, 0x544430u, 0x6bb0a8u); } else rc_native(c, 0x544430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x6bb0a3u); s0 = ST(0); FPOP(); }
  /* 6bb0a8 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6bb0ac fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6bb0b0 fmul dword ptr [0x938068] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938068u));
  /* 6bb0b6 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6bb0ba fmul dword ptr [0x93806c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x93806cu));
  /* 6bb0c0 faddp st(1) */ s0 = s0 + s1; ;
  /* 6bb0c2 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6bb0c6 fmul dword ptr [0x938064] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938064u));
  /* 6bb0cc faddp st(1) */ s0 = s0 + s1; ;
  /* 6bb0ce fcomp dword ptr [0x87ea34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ea34u))); ;
  /* 6bb0d4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb0d6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb0d9 jne 0x6bb134 */ if (!zf) { goto L_6bb134; }
  /* 6bb0db mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6bb0df mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6bb0e3 push 0x3c23d70a */ { uint32_t v = 0x3c23d70au; esp -= 4; ST32(esp, v); }
  /* 6bb0e8 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb0eb mov eax, esp */ eax = esp;
  /* 6bb0ed mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb0ef mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6bb0f3 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6bb0f6 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bb0f9 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6bb0fd mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6bb101 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb104 mov edx, esp */ edx = esp;
  /* 6bb106 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6bb108 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 6bb10c mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6bb10f mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6bb112 call 0x5bf0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11708)) { c->esp -= 4; ST32(c->esp, 0x6bb117u); f_5bf0b0(c); RC_CHECKRET(0x6bb117u, 0x5bf0b0u, 0x6bb117u); } else rc_native(c, 0x5bf0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6bb112u); }
  /* 6bb117 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb11a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb11c jne 0x6bb134 */ if (!zf) { goto L_6bb134; }
  /* 6bb11e mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6bb122 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6bb126 mov ecx, edi */ ecx = edi;
  /* 6bb128 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bb12a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6bb12e mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 6bb131 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6bb134:
  /* 6bb134 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6bb138 fcomp dword ptr [0x8a5a60] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a5a60u))); ;
  /* 6bb13e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb140 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb143 jp 0x6bb168 */ if (pf) { goto L_6bb168; }
  /* 6bb145 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb147 mov ecx, esi */ ecx = esi;
  /* 6bb149 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb14cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb149u); }
  /* 6bb14c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bb14d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb14e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6bb14f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bb150 add esp, 0x8c */ { uint32_t a = esp, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb156 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6baf50u); RC_RETCHK(ebp, 0x6baf50u); RC_RETCHK(esi, 0x6baf50u); RC_RETCHK(edi, 0x6baf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bb159:
  /* 6bb159 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb15b mov ecx, esi */ ecx = esi;
  /* 6bb15d call dword ptr [eax + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb15du); }
  /* 6bb160 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
L_6bb168:
  /* 6bb168 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb16a mov ecx, esi */ ecx = esi;
  /* 6bb16c call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb16eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb16cu); }
  /* 6bb16e mov ebx, eax */ ebx = eax;
  /* 6bb170 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6bb173 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bb176 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb179 je 0x6bb184 */ if (zf) { goto L_6bb184; }
  /* 6bb17b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb17d mov ecx, ebx */ ecx = ebx;
  /* 6bb17f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bb184u); f_4db590(c); RC_CHECKRET(0x6bb184u, 0x4db590u, 0x6bb184u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb17fu); }
L_6bb184:
  /* 6bb184 mov edx, dword ptr [ebx + 0x14] */ edx = LD32((uint32_t)(ebx + 0x14u));
  /* 6bb187 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6bb18b fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6bb18f add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bb192 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6bb194 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6bb198 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6bb19b mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6bb19f mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6bb1a2 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6bb1a6 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 6bb1aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb1ab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb1ac lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6bb1b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb1b1 lea ecx, [esp + 0x68] */ ecx = (uint32_t)(esp + 0x68u);
  /* 6bb1b5 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 6bb1b9 call 0x5bd050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x6bb1beu); f_5bd050(c); RC_CHECKRET(0x6bb1beu, 0x5bd050u, 0x6bb1beu); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb1b9u); }
  /* 6bb1be mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb1c0 lea edx, [esp + 0x5c] */ edx = (uint32_t)(esp + 0x5cu);
  /* 6bb1c4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb1c5 mov ecx, esi */ ecx = esi;
  /* 6bb1c7 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb1c9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb1c7u); }
  /* 6bb1c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb1ca call 0x4e1100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x6bb1cfu); f_4e1100(c); RC_CHECKRET(0x6bb1cfu, 0x4e1100u, 0x6bb1cfu); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6bb1cau); }
  /* 6bb1cf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb1d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bb1d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb1d4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6bb1d5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bb1d6 add esp, 0x8c */ { uint32_t a = esp, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb1dc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6baf50u); RC_RETCHK(ebp, 0x6baf50u); RC_RETCHK(esi, 0x6baf50u); RC_RETCHK(edi, 0x6baf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bb1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18270);
  /* 6bb1e0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6bb1e4 test byte ptr [ecx + 4], 4 */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb1e8 je 0x6bb25e */ if (zf) { goto L_6bb25e; }
  /* 6bb1ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb1eb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb1ed lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6bb1f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb1f2 call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x6bb1f7u); f_4d0590(c); RC_CHECKRET(0x6bb1f7u, 0x4d0590u, 0x6bb1f7u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb1f7 mov esi, eax */ esi = eax;
  /* 6bb1f9 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb1fb je 0x6bb25d */ if (zf) { goto L_6bb25d; }
  /* 6bb1fd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb1ff push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb200 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 6bb204 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb206 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb207 mov ecx, esi */ ecx = esi;
  /* 6bb209 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb20cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb20c mov al, byte ptr [esp + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 6bb210 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb212 je 0x6bb221 */ if (zf) { goto L_6bb221; }
  /* 6bb214 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb216 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bb218 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb219 mov ecx, esi */ ecx = esi;
  /* 6bb21b call dword ptr [eax + 0x1f0] */ { uint32_t t = LD32((uint32_t)(eax + 0x1f0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb221u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6bb221:
  /* 6bb221 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb223 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bb224 je 0x6bb235 */ if (zf) { goto L_6bb235; }
  /* 6bb226 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6bb22a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb22c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb22d mov ecx, esi */ ecx = esi;
  /* 6bb22f call dword ptr [edx + 0x1c0] */ { uint32_t t = LD32((uint32_t)(edx + 0x1c0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb235u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6bb235:
  /* 6bb235 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bb237 mov cl, byte ptr [esp + 0x1c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 6bb23b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bb23d mov ax, word ptr [esi + 0x96] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + 0x96u))) & 0xffffu) << 0);
  /* 6bb244 or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bb247 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bb24a sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bb24c shl edx, 0xe */ { uint32_t a = edx, n = 0xeu & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6bb24f and eax, 0x3fff */ { uint32_t a = eax, b = 0x3fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bb254 or edx, eax */ { uint32_t a = edx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bb256 mov word ptr [esi + 0x96], dx */ ST16((uint32_t)(esi + 0x96u), (edx & 0xffffu));
L_6bb25d:
  /* 6bb25d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6bb25e:
  /* 6bb25e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x6bb1e0u); RC_RETCHK(edi, 0x6bb1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bb260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18271);
  /* 6bb260 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6bb264 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb265 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 6bb269 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb26a mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 6bb26e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb26f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb270 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6bb274 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb275 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb277 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb278 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb279 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6bb27d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb27e lea esi, [eax + eax*2] */ esi = (uint32_t)(eax + eax*2);
  /* 6bb281 mov ecx, esp */ ecx = esp;
  /* 6bb283 shl esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 6bb286 mov edx, dword ptr [esi + 0x96cabc] */ edx = LD32((uint32_t)(esi + 0x96cabcu));
  /* 6bb28c mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6bb290 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb291 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bb293 call 0x6bb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18270)) { c->esp -= 4; ST32(c->esp, 0x6bb298u); f_6bb1e0(c); RC_CHECKRET(0x6bb298u, 0x6bb1e0u, 0x6bb298u); } else rc_native(c, 0x6bb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 6bb298 mov eax, dword ptr [0x938190] */ eax = LD32((uint32_t)(0x938190u));
  /* 6bb29d add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb2a0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb2a1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb2a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb2a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb2a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb2a6 mov ecx, dword ptr [esi + 0x96cac0] */ ecx = LD32((uint32_t)(esi + 0x96cac0u));
  /* 6bb2ac mov eax, esp */ eax = esp;
  /* 6bb2ae mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6bb2b2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb2b3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb2b5 call 0x6bb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18270)) { c->esp -= 4; ST32(c->esp, 0x6bb2bau); f_6bb1e0(c); RC_CHECKRET(0x6bb2bau, 0x6bb1e0u, 0x6bb2bau); } else rc_native(c, 0x6bb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 6bb2ba mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6bb2be add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb2c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb2c2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb2c4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb2c5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb2c6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb2c7 mov ecx, dword ptr [esi + 0x96cac4] */ ecx = LD32((uint32_t)(esi + 0x96cac4u));
  /* 6bb2cd mov eax, esp */ eax = esp;
  /* 6bb2cf mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6bb2d3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb2d4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb2d6 call 0x6bb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18270)) { c->esp -= 4; ST32(c->esp, 0x6bb2dbu); f_6bb1e0(c); RC_CHECKRET(0x6bb2dbu, 0x6bb1e0u, 0x6bb2dbu); } else rc_native(c, 0x6bb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 6bb2db mov edx, dword ptr [0x938190] */ edx = LD32((uint32_t)(0x938190u));
  /* 6bb2e1 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb2e4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb2e5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb2e7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb2e8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb2e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb2ea mov ecx, dword ptr [esi + 0x96cac8] */ ecx = LD32((uint32_t)(esi + 0x96cac8u));
  /* 6bb2f0 mov eax, esp */ eax = esp;
  /* 6bb2f2 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6bb2f6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb2f7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb2f9 call 0x6bb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18270)) { c->esp -= 4; ST32(c->esp, 0x6bb2feu); f_6bb1e0(c); RC_CHECKRET(0x6bb2feu, 0x6bb1e0u, 0x6bb2feu); } else rc_native(c, 0x6bb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 6bb2fe mov edx, dword ptr [0x938190] */ edx = LD32((uint32_t)(0x938190u));
  /* 6bb304 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb307 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb308 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb30a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb30b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb30c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb30d mov ecx, dword ptr [esi + 0x96cacc] */ ecx = LD32((uint32_t)(esi + 0x96caccu));
  /* 6bb313 mov eax, esp */ eax = esp;
  /* 6bb315 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6bb319 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb31a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb31c call 0x6bb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18270)) { c->esp -= 4; ST32(c->esp, 0x6bb321u); f_6bb1e0(c); RC_CHECKRET(0x6bb321u, 0x6bb1e0u, 0x6bb321u); } else rc_native(c, 0x6bb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 6bb321 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6bb325 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb328 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb329 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb32b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb32c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb32d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb32e mov ecx, dword ptr [esi + 0x96cab8] */ ecx = LD32((uint32_t)(esi + 0x96cab8u));
  /* 6bb334 mov eax, esp */ eax = esp;
  /* 6bb336 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6bb33a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb33b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb33d call 0x6bb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18270)) { c->esp -= 4; ST32(c->esp, 0x6bb342u); f_6bb1e0(c); RC_CHECKRET(0x6bb342u, 0x6bb1e0u, 0x6bb342u); } else rc_native(c, 0x6bb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 6bb342 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb345 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bb346 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb347 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6bb348 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bb349 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bb260u); RC_RETCHK(ebp, 0x6bb260u); RC_RETCHK(esi, 0x6bb260u); RC_RETCHK(edi, 0x6bb260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bb350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18272);
  /* 6bb350 mov eax, dword ptr [0x938190] */ eax = LD32((uint32_t)(0x938190u));
  /* 6bb355 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb356 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 6bb35a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb35b mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 6bb35f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb360 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 6bb364 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb365 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6bb369 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb36a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb36c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb36d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb36e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb36f mov ecx, dword ptr [ebx*8 + 0x96d20c] */ ecx = LD32((uint32_t)(ebx*8 + 0x96d20cu));
  /* 6bb376 mov eax, esp */ eax = esp;
  /* 6bb378 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6bb37c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb37d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb37f call 0x6bb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18270)) { c->esp -= 4; ST32(c->esp, 0x6bb384u); f_6bb1e0(c); RC_CHECKRET(0x6bb384u, 0x6bb1e0u, 0x6bb384u); } else rc_native(c, 0x6bb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 6bb384 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6bb388 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb38b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb38c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bb38e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb38f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb390 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb391 mov ecx, dword ptr [ebx*8 + 0x96d208] */ ecx = LD32((uint32_t)(ebx*8 + 0x96d208u));
  /* 6bb398 mov eax, esp */ eax = esp;
  /* 6bb39a mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6bb39e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bb39f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb3a1 call 0x6bb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18270)) { c->esp -= 4; ST32(c->esp, 0x6bb3a6u); f_6bb1e0(c); RC_CHECKRET(0x6bb3a6u, 0x6bb1e0u, 0x6bb3a6u); } else rc_native(c, 0x6bb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 6bb3a6 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb3a9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bb3aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb3ab pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6bb3ac pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bb3ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bb350u); RC_RETCHK(ebp, 0x6bb350u); RC_RETCHK(esi, 0x6bb350u); RC_RETCHK(edi, 0x6bb350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bb3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18273);
  /* 6bb3b0 mov byte ptr [ecx + 5], 1 */ ST8((uint32_t)(ecx + 0x5u), 0x1u);
  /* 6bb3b4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bb3b6 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 6bb3b9 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 6bb3bc mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 6bb3bf mov dword ptr [ecx + 0x44], eax */ ST32((uint32_t)(ecx + 0x44u), eax);
  /* 6bb3c2 mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 6bb3c5 mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 6bb3c8 mov dword ptr [ecx + 8], 0x3f19999a */ ST32((uint32_t)(ecx + 0x8u), 0x3f19999au);
  /* 6bb3cf mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 6bb3d2 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 6bb3d5 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 6bb3d8 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 6bb3db mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 6bb3de mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 6bb3e1 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 6bb3e4 mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 6bb3e7 mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 6bb3ea mov byte ptr [ecx + 0x30], al */ ST8((uint32_t)(ecx + 0x30u), (eax & 0xffu));
  /* 6bb3ed mov byte ptr [ecx + 0x31], al */ ST8((uint32_t)(ecx + 0x31u), (eax & 0xffu));
  /* 6bb3f0 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 6bb3f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bb3b0u); RC_RETCHK(edx, 0x6bb3b0u); RC_RETCHK(ebx, 0x6bb3b0u); RC_RETCHK(ebp, 0x6bb3b0u); RC_RETCHK(esi, 0x6bb3b0u); RC_RETCHK(edi, 0x6bb3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bb400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18274);
  /* 6bb400 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb401 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb402 mov esi, ecx */ esi = ecx;
  /* 6bb404 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb405 lea edi, [esi + 0x38] */ edi = (uint32_t)(esi + 0x38u);
  /* 6bb408 mov ecx, edi */ ecx = edi;
  /* 6bb40a call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb40fu); f_50ef00(c); RC_CHECKRET(0x6bb40fu, 0x50ef00u, 0x6bb40fu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb40f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb411 je 0x6bb439 */ if (zf) { goto L_6bb439; }
  /* 6bb413 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb415 mov ecx, esi */ ecx = esi;
  /* 6bb417 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb419u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb419 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6bb41b mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6bb41f lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6bb423 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb428u); f_50ef00(c); RC_CHECKRET(0x6bb428u, 0x50ef00u, 0x6bb428u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb428 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb42a je 0x6bb433 */ if (zf) { goto L_6bb433; }
  /* 6bb42c mov ecx, eax */ ecx = eax;
  /* 6bb42e call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb433u); f_53e6f0(c); RC_CHECKRET(0x6bb433u, 0x53e6f0u, 0x6bb433u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bb433:
  /* 6bb433 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb439:
  /* 6bb439 lea edi, [esi + 0x3c] */ edi = (uint32_t)(esi + 0x3cu);
  /* 6bb43c mov ecx, edi */ ecx = edi;
  /* 6bb43e call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb443u); f_50ef00(c); RC_CHECKRET(0x6bb443u, 0x50ef00u, 0x6bb443u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb443 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb445 je 0x6bb46d */ if (zf) { goto L_6bb46d; }
  /* 6bb447 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb449 mov ecx, esi */ ecx = esi;
  /* 6bb44b call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb44du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb44d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb44f lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6bb453 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bb457 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb45cu); f_50ef00(c); RC_CHECKRET(0x6bb45cu, 0x50ef00u, 0x6bb45cu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb45c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb45e je 0x6bb467 */ if (zf) { goto L_6bb467; }
  /* 6bb460 mov ecx, eax */ ecx = eax;
  /* 6bb462 call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb467u); f_53e6f0(c); RC_CHECKRET(0x6bb467u, 0x53e6f0u, 0x6bb467u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bb467:
  /* 6bb467 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb46d:
  /* 6bb46d lea edi, [esi + 0x40] */ edi = (uint32_t)(esi + 0x40u);
  /* 6bb470 mov ecx, edi */ ecx = edi;
  /* 6bb472 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb477u); f_50ef00(c); RC_CHECKRET(0x6bb477u, 0x50ef00u, 0x6bb477u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb477 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb479 je 0x6bb4a1 */ if (zf) { goto L_6bb4a1; }
  /* 6bb47b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb47d mov ecx, esi */ ecx = esi;
  /* 6bb47f call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb481u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb481 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb483 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6bb487 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bb48b call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb490u); f_50ef00(c); RC_CHECKRET(0x6bb490u, 0x50ef00u, 0x6bb490u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb490 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb492 je 0x6bb49b */ if (zf) { goto L_6bb49b; }
  /* 6bb494 mov ecx, eax */ ecx = eax;
  /* 6bb496 call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb49bu); f_53e6f0(c); RC_CHECKRET(0x6bb49bu, 0x53e6f0u, 0x6bb49bu); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bb49b:
  /* 6bb49b mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb4a1:
  /* 6bb4a1 lea edi, [esi + 0x44] */ edi = (uint32_t)(esi + 0x44u);
  /* 6bb4a4 mov ecx, edi */ ecx = edi;
  /* 6bb4a6 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb4abu); f_50ef00(c); RC_CHECKRET(0x6bb4abu, 0x50ef00u, 0x6bb4abu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb4ab test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb4ad je 0x6bb4d5 */ if (zf) { goto L_6bb4d5; }
  /* 6bb4af mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb4b1 mov ecx, esi */ ecx = esi;
  /* 6bb4b3 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb4b5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb4b5 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb4b7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6bb4bb mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bb4bf call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb4c4u); f_50ef00(c); RC_CHECKRET(0x6bb4c4u, 0x50ef00u, 0x6bb4c4u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb4c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb4c6 je 0x6bb4cf */ if (zf) { goto L_6bb4cf; }
  /* 6bb4c8 mov ecx, eax */ ecx = eax;
  /* 6bb4ca call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb4cfu); f_53e6f0(c); RC_CHECKRET(0x6bb4cfu, 0x53e6f0u, 0x6bb4cfu); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bb4cf:
  /* 6bb4cf mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb4d5:
  /* 6bb4d5 lea edi, [esi + 0x48] */ edi = (uint32_t)(esi + 0x48u);
  /* 6bb4d8 mov ecx, edi */ ecx = edi;
  /* 6bb4da call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb4dfu); f_50ef00(c); RC_CHECKRET(0x6bb4dfu, 0x50ef00u, 0x6bb4dfu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb4df test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb4e1 je 0x6bb509 */ if (zf) { goto L_6bb509; }
  /* 6bb4e3 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb4e5 mov ecx, esi */ ecx = esi;
  /* 6bb4e7 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb4e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb4e9 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb4eb lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6bb4ef mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bb4f3 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb4f8u); f_50ef00(c); RC_CHECKRET(0x6bb4f8u, 0x50ef00u, 0x6bb4f8u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb4f8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb4fa je 0x6bb503 */ if (zf) { goto L_6bb503; }
  /* 6bb4fc mov ecx, eax */ ecx = eax;
  /* 6bb4fe call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb503u); f_53e6f0(c); RC_CHECKRET(0x6bb503u, 0x53e6f0u, 0x6bb503u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bb503:
  /* 6bb503 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb509:
  /* 6bb509 lea edi, [esi + 0x4c] */ edi = (uint32_t)(esi + 0x4cu);
  /* 6bb50c mov ecx, edi */ ecx = edi;
  /* 6bb50e call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb513u); f_50ef00(c); RC_CHECKRET(0x6bb513u, 0x50ef00u, 0x6bb513u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb513 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb515 je 0x6bb53d */ if (zf) { goto L_6bb53d; }
  /* 6bb517 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb519 mov ecx, esi */ ecx = esi;
  /* 6bb51b call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb51du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb51d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb51f lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6bb523 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bb527 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb52cu); f_50ef00(c); RC_CHECKRET(0x6bb52cu, 0x50ef00u, 0x6bb52cu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bb52c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb52e je 0x6bb537 */ if (zf) { goto L_6bb537; }
  /* 6bb530 mov ecx, eax */ ecx = eax;
  /* 6bb532 call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb537u); f_53e6f0(c); RC_CHECKRET(0x6bb537u, 0x53e6f0u, 0x6bb537u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bb537:
  /* 6bb537 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb53d:
  /* 6bb53d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bb53e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb53f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bb540 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bb400u); RC_RETCHK(esi, 0x6bb400u); RC_RETCHK(edi, 0x6bb400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bb550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18275);
  /* 6bb550 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6bb552 push 0x83fe70 */ { uint32_t v = 0x83fe70u; esp -= 4; ST32(esp, v); }
  /* 6bb557 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6bb55d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb55e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6bb565 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb566 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb567 mov esi, ecx */ esi = ecx;
  /* 6bb569 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb56b call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb56du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb56d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bb56f mov ecx, eax */ ecx = eax;
  /* 6bb571 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb574u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb574 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb576 je 0x6bb5ca */ if (zf) { goto L_6bb5ca; }
  /* 6bb578 mov al, byte ptr [esi + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x4u))) & 0xffu) << 0);
  /* 6bb57b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb57d je 0x6bb5ca */ if (zf) { goto L_6bb5ca; }
  /* 6bb57f push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6bb584 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6bb589 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6bb58e push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6bb593 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6bb598 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb599 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6bb59d mov eax, esp */ eax = esp;
  /* 6bb59f mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6bb5a3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb5a5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb5a7 mov ecx, esi */ ecx = esi;
  /* 6bb5a9 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 6bb5b1 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb5b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb5b3 mov eax, dword ptr [eax + 0x38] */ eax = LD32((uint32_t)(eax + 0x38u));
  /* 6bb5b6 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6bb5ba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb5bb mov ecx, eax */ ecx = eax;
  /* 6bb5bd mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6bb5c5 call 0x4de370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6563)) { c->esp -= 4; ST32(c->esp, 0x6bb5cau); f_4de370(c); RC_CHECKRET(0x6bb5cau, 0x4de370u, 0x6bb5cau); } else rc_native(c, 0x4de370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6bb5ca:
  /* 6bb5ca mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bb5ce mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bb5d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb5d6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb5d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bb550u); RC_RETCHK(edi, 0x6bb550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bb5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18276);
  /* 6bb5e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6bb5e2 push 0x83fe82 */ { uint32_t v = 0x83fe82u; esp -= 4; ST32(esp, v); }
  /* 6bb5e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6bb5ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb5ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6bb5f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb5f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb5f7 mov esi, ecx */ esi = ecx;
  /* 6bb5f9 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb5fb call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb5fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb5fd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bb5ff mov ecx, eax */ ecx = eax;
  /* 6bb601 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb604u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb604 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb606 je 0x6bb673 */ if (zf) { goto L_6bb673; }
  /* 6bb608 mov al, byte ptr [esi + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x4u))) & 0xffu) << 0);
  /* 6bb60b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb60d je 0x6bb673 */ if (zf) { goto L_6bb673; }
  /* 6bb60f push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6bb614 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6bb619 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6bb61e push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6bb623 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bb625 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb626 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6bb62a mov eax, esp */ eax = esp;
  /* 6bb62c mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6bb630 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb632 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb634 mov ecx, esi */ ecx = esi;
  /* 6bb636 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 6bb63e call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bb640 mov eax, dword ptr [eax + 0x38] */ eax = LD32((uint32_t)(eax + 0x38u));
  /* 6bb643 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6bb647 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb648 mov ecx, eax */ ecx = eax;
  /* 6bb64a mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6bb652 call 0x4de370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6563)) { c->esp -= 4; ST32(c->esp, 0x6bb657u); f_4de370(c); RC_CHECKRET(0x6bb657u, 0x4de370u, 0x6bb657u); } else rc_native(c, 0x4de370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6bb657 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6bb65b mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6bb65f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6bb661 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bb665 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bb66c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb66d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb670 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6bb5e0u); RC_RETCHK(edi, 0x6bb5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bb673:
  /* 6bb673 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6bb677 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bb67b mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 6bb681 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bb688 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb689 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bb68c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6bb5e0u); RC_RETCHK(edi, 0x6bb5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bb690(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18277);
  /* 6bb690 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb691 mov al, byte ptr [0x937fec] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x937fecu))) & 0xffu) << 0);
  /* 6bb696 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bb697 mov bl, byte ptr [esp + 0x10] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 6bb69b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb69c mov esi, ecx */ esi = ecx;
  /* 6bb69e fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 6bb6a1 and bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bb6a3 fcomp dword ptr [0x8820a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8820a4u))); ;
  /* 6bb6a9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb6aa mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6bb6b2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb6b4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb6b7 jp 0x6bb6fc */ if (pf) { goto L_6bb6fc; }
  /* 6bb6b9 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 6bb6bc fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6bb6c2 fsubr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s0;
  /* 6bb6c8 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 6bb6cc fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6bb6d2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb6d4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb6d7 jne 0x6bb6e3 */ if (!zf) { goto L_6bb6e3; }
  /* 6bb6d9 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 6bb6e1 jmp 0x6bb6fc */ goto L_6bb6fc;
L_6bb6e3:
  /* 6bb6e3 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bb6e7 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6bb6ed fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb6ef test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb6f2 jp 0x6bb6fc */ if (pf) { goto L_6bb6fc; }
  /* 6bb6f4 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_6bb6fc:
  /* 6bb6fc fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6bb702 lea edi, [esi + 0x3c] */ edi = (uint32_t)(esi + 0x3cu);
  /* 6bb705 fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bb709 mov ecx, edi */ ecx = edi;
  /* 6bb70b fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6bb70f call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb714u); f_50ef00(c); RC_CHECKRET(0x6bb714u, 0x50ef00u, 0x6bb714u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb70fu); }
  /* 6bb714 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb716 je 0x6bb77c */ if (zf) { goto L_6bb77c; }
  /* 6bb718 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb71a je 0x6bb745 */ if (zf) { goto L_6bb745; }
  /* 6bb71c fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bb720 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 6bb726 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb728 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb72b jnp 0x6bb745 */ if (!pf) { goto L_6bb745; }
  /* 6bb72d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6bb731 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bb732 mov ecx, edi */ ecx = edi;
  /* 6bb734 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb739u); f_50ef00(c); RC_CHECKRET(0x6bb739u, 0x50ef00u, 0x6bb739u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb734u); }
  /* 6bb739 mov ecx, eax */ ecx = eax;
  /* 6bb73b call 0x54d8f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9158)) { c->esp -= 4; ST32(c->esp, 0x6bb740u); f_54d8f0(c); RC_CHECKRET(0x6bb740u, 0x54d8f0u, 0x6bb740u); } else rc_native(c, 0x54d8f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb73bu); }
  /* 6bb740 jmp 0x6bb7e1 */ goto L_6bb7e1;
L_6bb745:
  /* 6bb745 mov ecx, edi */ ecx = edi;
  /* 6bb747 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb74cu); f_50ef00(c); RC_CHECKRET(0x6bb74cu, 0x50ef00u, 0x6bb74cu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb747u); }
  /* 6bb74c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb74e je 0x6bb7e1 */ if (zf) { goto L_6bb7e1; }
  /* 6bb754 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb756 mov ecx, esi */ ecx = esi;
  /* 6bb758 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb75au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb758u); }
  /* 6bb75a mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb75c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6bb760 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6bb764 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb769u); f_50ef00(c); RC_CHECKRET(0x6bb769u, 0x50ef00u, 0x6bb769u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb764u); }
  /* 6bb769 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb76b je 0x6bb774 */ if (zf) { goto L_6bb774; }
  /* 6bb76d mov ecx, eax */ ecx = eax;
  /* 6bb76f call 0x53e6f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb774u); f_53e6f0(c); RC_CHECKRET(0x6bb774u, 0x53e6f0u, 0x6bb774u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb76fu); }
L_6bb774:
  /* 6bb774 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 6bb77a jmp 0x6bb7e1 */ goto L_6bb7e1;
L_6bb77c:
  /* 6bb77c test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb77e je 0x6bb7e1 */ if (zf) { goto L_6bb7e1; }
  /* 6bb780 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bb784 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 6bb78a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb78c test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb78f jne 0x6bb7e1 */ if (!zf) { goto L_6bb7e1; }
  /* 6bb791 mov ecx, edi */ ecx = edi;
  /* 6bb793 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb798u); f_50ef00(c); RC_CHECKRET(0x6bb798u, 0x50ef00u, 0x6bb798u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb793u); }
  /* 6bb798 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb79a je 0x6bb7c2 */ if (zf) { goto L_6bb7c2; }
  /* 6bb79c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb79e mov ecx, esi */ ecx = esi;
  /* 6bb7a0 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb7a2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb7a0u); }
  /* 6bb7a2 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb7a4 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6bb7a8 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6bb7ac call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb7b1u); f_50ef00(c); RC_CHECKRET(0x6bb7b1u, 0x50ef00u, 0x6bb7b1u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb7acu); }
  /* 6bb7b1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb7b3 je 0x6bb7bc */ if (zf) { goto L_6bb7bc; }
  /* 6bb7b5 mov ecx, eax */ ecx = eax;
  /* 6bb7b7 call 0x53e6f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb7bcu); f_53e6f0(c); RC_CHECKRET(0x6bb7bcu, 0x53e6f0u, 0x6bb7bcu); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb7b7u); }
L_6bb7bc:
  /* 6bb7bc mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb7c2:
  /* 6bb7c2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb7c3 mov ecx, dword ptr [0x96d064] */ ecx = LD32((uint32_t)(0x96d064u));
  /* 6bb7c9 mov eax, esp */ eax = esp;
  /* 6bb7cb mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6bb7cf lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6bb7d3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb7d5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb7d6 mov ecx, esi */ ecx = esi;
  /* 6bb7d8 call 0x6bb5e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18276)) { c->esp -= 4; ST32(c->esp, 0x6bb7ddu); f_6bb5e0(c); RC_CHECKRET(0x6bb7ddu, 0x6bb5e0u, 0x6bb7ddu); } else rc_native(c, 0x6bb5e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6bb7d8u); }
  /* 6bb7dd mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6bb7df mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
L_6bb7e1:
  /* 6bb7e1 lea edi, [esi + 0x38] */ edi = (uint32_t)(esi + 0x38u);
  /* 6bb7e4 mov ecx, edi */ ecx = edi;
  /* 6bb7e6 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb7ebu); f_50ef00(c); RC_CHECKRET(0x6bb7ebu, 0x50ef00u, 0x6bb7ebu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb7e6u); }
  /* 6bb7eb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb7ed je 0x6bb8ea */ if (zf) { goto L_6bb8ea; }
  /* 6bb7f3 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb7f5 je 0x6bb8ae */ if (zf) { goto L_6bb8ae; }
  /* 6bb7fb fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6bb7ff fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 6bb805 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb807 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb80a jnp 0x6bb8ae */ if (!pf) { goto L_6bb8ae; }
  /* 6bb810 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 6bb813 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bb815 fcom dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 6bb81b mov dword ptr [esi + 0x1c], edx */ ST32((uint32_t)(esi + 0x1cu), edx);
  /* 6bb81e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bb820 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb823 jne 0x6bb847 */ if (!zf) { goto L_6bb847; }
  /* 6bb825 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bb827 jmp 0x6bb830 */ goto L_6bb830;
L_6bb830:
  /* 6bb830 fsub dword ptr [0x870d44] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6bb836 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bb837 fcom dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 6bb83d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bb83f test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb842 je 0x6bb830 */ if (zf) { BARRIER; goto L_6bb830; }
  /* 6bb844 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
L_6bb847:
  /* 6bb847 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 6bb849 fst dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0);
  /* 6bb84c fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6bb852 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb854 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb857 jne 0x6bb860 */ if (!zf) { goto L_6bb860; }
  /* 6bb859 mov dword ptr [esi + 8], 0x3f800000 */ ST32((uint32_t)(esi + 0x8u), 0x3f800000u);
L_6bb860:
  /* 6bb860 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6bb863 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6bb869 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb86b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb86e jp 0x6bb873 */ if (pf) { goto L_6bb873; }
  /* 6bb870 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
L_6bb873:
  /* 6bb873 mov ecx, edi */ ecx = edi;
  /* 6bb875 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb87au); f_50ef00(c); RC_CHECKRET(0x6bb87au, 0x50ef00u, 0x6bb87au); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb875u); }
  /* 6bb87a fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6bb87d fmul dword ptr [0x8899b4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8899b4u));
  /* 6bb883 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb884 mov ecx, eax */ ecx = eax;
  /* 6bb886 fadd dword ptr [0x871e34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 6bb88c fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6bb88f call 0x54d7a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9157)) { c->esp -= 4; ST32(c->esp, 0x6bb894u); f_54d7a0(c); RC_CHECKRET(0x6bb894u, 0x54d7a0u, 0x6bb894u); } else rc_native(c, 0x54d7a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb88fu); }
  /* 6bb894 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6bb898 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb899 mov ecx, edi */ ecx = edi;
  /* 6bb89b call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb8a0u); f_50ef00(c); RC_CHECKRET(0x6bb8a0u, 0x50ef00u, 0x6bb8a0u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb89bu); }
  /* 6bb8a0 mov ecx, eax */ ecx = eax;
  /* 6bb8a2 call 0x54d8f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9158)) { c->esp -= 4; ST32(c->esp, 0x6bb8a7u); f_54d8f0(c); RC_CHECKRET(0x6bb8a7u, 0x54d8f0u, 0x6bb8a7u); } else rc_native(c, 0x54d8f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb8a2u); }
  /* 6bb8a7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bb8a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb8a9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bb8aa pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bb8ab ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6bb690u); RC_RETCHK(esi, 0x6bb690u); RC_RETCHK(edi, 0x6bb690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bb8ae:
  /* 6bb8ae mov ecx, edi */ ecx = edi;
  /* 6bb8b0 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb8b5u); f_50ef00(c); RC_CHECKRET(0x6bb8b5u, 0x50ef00u, 0x6bb8b5u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb8b0u); }
  /* 6bb8b5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb8b7 je 0x6bb94f */ if (zf) { goto L_6bb94f; }
  /* 6bb8bd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb8bf mov ecx, esi */ ecx = esi;
  /* 6bb8c1 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb8c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb8c1u); }
  /* 6bb8c3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb8c5 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6bb8c9 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6bb8cd call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb8d2u); f_50ef00(c); RC_CHECKRET(0x6bb8d2u, 0x50ef00u, 0x6bb8d2u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb8cdu); }
  /* 6bb8d2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb8d4 je 0x6bb8dd */ if (zf) { goto L_6bb8dd; }
  /* 6bb8d6 mov ecx, eax */ ecx = eax;
  /* 6bb8d8 call 0x53e6f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb8ddu); f_53e6f0(c); RC_CHECKRET(0x6bb8ddu, 0x53e6f0u, 0x6bb8ddu); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb8d8u); }
L_6bb8dd:
  /* 6bb8dd mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 6bb8e3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bb8e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb8e5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bb8e6 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bb8e7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6bb690u); RC_RETCHK(esi, 0x6bb690u); RC_RETCHK(edi, 0x6bb690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bb8ea:
  /* 6bb8ea test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb8ec je 0x6bb94f */ if (zf) { goto L_6bb94f; }
  /* 6bb8ee fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6bb8f2 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 6bb8f8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb8fa test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb8fd jne 0x6bb94f */ if (!zf) { goto L_6bb94f; }
  /* 6bb8ff mov ecx, edi */ ecx = edi;
  /* 6bb901 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb906u); f_50ef00(c); RC_CHECKRET(0x6bb906u, 0x50ef00u, 0x6bb906u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb901u); }
  /* 6bb906 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb908 je 0x6bb930 */ if (zf) { goto L_6bb930; }
  /* 6bb90a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bb90c mov ecx, esi */ ecx = esi;
  /* 6bb90e call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb910u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb90eu); }
  /* 6bb910 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6bb912 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6bb916 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6bb91a call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb91fu); f_50ef00(c); RC_CHECKRET(0x6bb91fu, 0x50ef00u, 0x6bb91fu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb91au); }
  /* 6bb91f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb921 je 0x6bb92a */ if (zf) { goto L_6bb92a; }
  /* 6bb923 mov ecx, eax */ ecx = eax;
  /* 6bb925 call 0x53e6f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb92au); f_53e6f0(c); RC_CHECKRET(0x6bb92au, 0x53e6f0u, 0x6bb92au); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb925u); }
L_6bb92a:
  /* 6bb92a mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb930:
  /* 6bb930 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb931 mov ecx, dword ptr [0x96caa0] */ ecx = LD32((uint32_t)(0x96caa0u));
  /* 6bb937 mov eax, esp */ eax = esp;
  /* 6bb939 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6bb93d lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6bb941 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bb943 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bb944 mov ecx, esi */ ecx = esi;
  /* 6bb946 call 0x6bb5e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18276)) { c->esp -= 4; ST32(c->esp, 0x6bb94bu); f_6bb5e0(c); RC_CHECKRET(0x6bb94bu, 0x6bb5e0u, 0x6bb94bu); } else rc_native(c, 0x6bb5e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6bb946u); }
  /* 6bb94b mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6bb94d mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
L_6bb94f:
  /* 6bb94f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bb950 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb951 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bb952 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bb953 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6bb690u); RC_RETCHK(esi, 0x6bb690u); RC_RETCHK(edi, 0x6bb690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bb960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18278);
  /* 6bb960 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 6bb964 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb966 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6bb969 mov byte ptr [ecx + 0x31], al */ ST8((uint32_t)(ecx + 0x31u), (eax & 0xffu));
  /* 6bb96c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bb960u); RC_RETCHK(edx, 0x6bb960u); RC_RETCHK(ebx, 0x6bb960u); RC_RETCHK(ebp, 0x6bb960u); RC_RETCHK(esi, 0x6bb960u); RC_RETCHK(edi, 0x6bb960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bb970(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18279);
  /* 6bb970 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 6bb974 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb976 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bb977 mov esi, ecx */ esi = ecx;
  /* 6bb979 je 0x6bb9a2 */ if (zf) { goto L_6bb9a2; }
  /* 6bb97b fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 6bb97e fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6bb984 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bb986 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb989 jp 0x6bb9d8 */ if (pf) { goto L_6bb9d8; }
  /* 6bb98b lea ecx, [esi + 0x2c] */ ecx = (uint32_t)(esi + 0x2cu);
  /* 6bb98e call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb993u); f_50ef00(c); RC_CHECKRET(0x6bb993u, 0x50ef00u, 0x6bb993u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb98eu); }
  /* 6bb993 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb995 jne 0x6bb9d8 */ if (!zf) { goto L_6bb9d8; }
  /* 6bb997 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 6bb99a mov byte ptr [esi + 0x30], 1 */ ST8((uint32_t)(esi + 0x30u), 0x1u);
  /* 6bb99e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb99f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bb970u); RC_RETCHK(esi, 0x6bb970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bb9a2:
  /* 6bb9a2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bb9a3 lea edi, [esi + 0x2c] */ edi = (uint32_t)(esi + 0x2cu);
  /* 6bb9a6 mov ecx, edi */ ecx = edi;
  /* 6bb9a8 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb9adu); f_50ef00(c); RC_CHECKRET(0x6bb9adu, 0x50ef00u, 0x6bb9adu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb9a8u); }
  /* 6bb9ad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb9af je 0x6bb9d7 */ if (zf) { goto L_6bb9d7; }
  /* 6bb9b1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bb9b3 mov ecx, esi */ ecx = esi;
  /* 6bb9b5 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bb9b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bb9b5u); }
  /* 6bb9b7 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6bb9b9 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6bb9bd lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6bb9c1 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6bb9c6u); f_50ef00(c); RC_CHECKRET(0x6bb9c6u, 0x50ef00u, 0x6bb9c6u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bb9c1u); }
  /* 6bb9c6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bb9c8 je 0x6bb9d1 */ if (zf) { goto L_6bb9d1; }
  /* 6bb9ca mov ecx, eax */ ecx = eax;
  /* 6bb9cc call 0x53e6f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6bb9d1u); f_53e6f0(c); RC_CHECKRET(0x6bb9d1u, 0x53e6f0u, 0x6bb9d1u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bb9ccu); }
L_6bb9d1:
  /* 6bb9d1 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_6bb9d7:
  /* 6bb9d7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6bb9d8:
  /* 6bb9d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bb9d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bb970u); RC_RETCHK(esi, 0x6bb970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bb9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18280);
  /* 6bb9e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb9e1 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 6bb9e4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb9e6 je 0x6bba03 */ if (zf) { goto L_6bba03; }
  /* 6bb9e8 mov al, byte ptr [ecx + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 6bb9eb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bb9ed je 0x6bba03 */ if (zf) { goto L_6bba03; }
  /* 6bb9ef mov edx, dword ptr [0x96cb9c] */ edx = LD32((uint32_t)(0x96cb9cu));
  /* 6bb9f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bb9f6 mov eax, esp */ eax = esp;
  /* 6bb9f8 mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 6bb9fc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6bb9fe call 0x6bb550 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18275)) { c->esp -= 4; ST32(c->esp, 0x6bba03u); f_6bb550(c); RC_CHECKRET(0x6bba03u, 0x6bb550u, 0x6bba03u); } else rc_native(c, 0x6bb550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6bba03:
  /* 6bba03 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bba04 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bb9e0u); RC_RETCHK(edi, 0x6bb9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bba10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18281);
  /* 6bba10 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 6bba16 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bba19 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bba1a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bba1b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bba1d call 0x514a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x6bba22u); f_514a50(c); RC_CHECKRET(0x6bba22u, 0x514a50u, 0x6bba22u); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6bba1du); }
  /* 6bba22 mov edi, eax */ edi = eax;
  /* 6bba24 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6bba27 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bba2a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bba2c je 0x6bba37 */ if (zf) { goto L_6bba37; }
  /* 6bba2e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bba30 mov ecx, edi */ ecx = edi;
  /* 6bba32 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bba37u); f_4db590(c); RC_CHECKRET(0x6bba37u, 0x4db590u, 0x6bba37u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bba32u); }
L_6bba37:
  /* 6bba37 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6bba3a add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bba3d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6bba3f mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6bba42 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6bba45 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6bba49 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6bba4f mov esi, dword ptr [edx + 0x230] */ esi = LD32((uint32_t)(edx + 0x230u));
  /* 6bba55 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bba57 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6bba5b mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6bba5f je 0x6bba97 */ if (zf) { goto L_6bba97; }
  /* 6bba61 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bba63 mov ecx, esi */ ecx = esi;
  /* 6bba65 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bba6bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bba65u); }
  /* 6bba6b mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6bba6e mov ecx, dword ptr [eax + 0xfc] */ ecx = LD32((uint32_t)(eax + 0xfcu));
  /* 6bba74 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6bba77 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bba7a mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6bba7e je 0x6bba89 */ if (zf) { goto L_6bba89; }
  /* 6bba80 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bba82 mov ecx, esi */ ecx = esi;
  /* 6bba84 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bba89u); f_4db590(c); RC_CHECKRET(0x6bba89u, 0x4db590u, 0x6bba89u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bba84u); }
L_6bba89:
  /* 6bba89 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6bba8c fld dword ptr [eax + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x34u)));
  /* 6bba8f fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6bba93 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
L_6bba97:
  /* 6bba97 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6bba9a shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bba9d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbaa0 je 0x6bbaab */ if (zf) { goto L_6bbaab; }
  /* 6bbaa2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bbaa4 mov ecx, edi */ ecx = edi;
  /* 6bbaa6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bbaabu); f_4db590(c); RC_CHECKRET(0x6bbaabu, 0x4db590u, 0x6bbaabu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bbaa6u); }
L_6bbaab:
  /* 6bbaab mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6bbaae add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6bbab1 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6bbab3 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6bbab6 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6bbab9 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6bbabd fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6bbac1 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6bbac5 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6bbac9 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6bbacd mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6bbad1 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bbad5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 6bbadd faddp st(1) */ s0 = s0 + s1; ;
  /* 6bbadf fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 6bbae5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bbae7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbaea jne 0x6bbb14 */ if (!zf) { goto L_6bbb14; }
  /* 6bbaec fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6bbaee fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 6bbaf4 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6bbaf8 fmul st(1) */ s1 = s1 * s0;
  /* 6bbafa fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 6bbafe fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bbb04 fmul st(1) */ s1 = s1 * s0;
  /* 6bbb06 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6bbb0a fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6bbb0e fmul st(1) */ s1 = s1 * s0;
  /* 6bbb10 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
L_6bbb14:
  /* 6bbb14 mov edx, dword ptr [0x938050] */ edx = LD32((uint32_t)(0x938050u));
  /* 6bbb1a fstp st(0) */ s0 = s0; ;
  /* 6bbb1c mov esi, dword ptr [0x86f2e8] */ esi = LD32((uint32_t)(0x86f2e8u));
  /* 6bbb22 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6bbb26 call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbb28u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bbb26u); }
  /* 6bbb28 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bbb2c fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6bbb30 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6bbb34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbb35 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6bbb39 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6bbb3f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbb40 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 6bbb48 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bbb4c fld st(0) */ s1 = (s0);
  /* 6bbb4e fcos  */ s1 = rc_fcos(s1);
  /* 6bbb50 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 6bbb54 fsin  */ s0 = rc_fsin(s0);
  /* 6bbb56 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 6bbb5a call 0x6da3f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(19013)) { c->esp -= 4; ST32(c->esp, 0x6bbb5fu); f_6da3f0(c); RC_CHECKRET(0x6bbb5fu, 0x6da3f0u, 0x6bbb5fu); } else rc_native(c, 0x6da3f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x6bbb5au); s0 = ST(0); FPOP(); }
  /* 6bbb5f fabs  */ s0 = fabs((double)(s0));
  /* 6bbb61 fcomp dword ptr [0x882080] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x882080u))); ;
  /* 6bbb67 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbb6a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bbb6c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbb6f jp 0x6bbb8f */ if (pf) { goto L_6bbb8f; }
  /* 6bbb71 call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbb73u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bbb71u); }
  /* 6bbb73 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6bbb77 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 6bbb7b fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6bbb81 fmul dword ptr [0x889854] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x889854u));
  /* 6bbb87 fadd dword ptr [0x893df8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x893df8u));
  /* 6bbb8d jmp 0x6bbbab */ goto L_6bbbab;
L_6bbb8f:
  /* 6bbb8f call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbb91u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bbb8fu); }
  /* 6bbb91 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6bbb95 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 6bbb99 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6bbb9f fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6bbba5 fadd dword ptr [0x871bd8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x871bd8u));
L_6bbbab:
  /* 6bbbab fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6bbbaf mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6bbbb3 fmul st(1) */ s1 = s1 * s0;
  /* 6bbbb5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bbbb6 fld st(1) */ s2 = (s0);
  /* 6bbbb8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bbbb9 fmul dword ptr [0x871780] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6bbbbf fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 6bbbc3 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6bbbc7 fmul st(2) */ s2 = s2 * s0;
  /* 6bbbc9 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6bbbcd fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bbbd1 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 6bbbd3 fstp st(0) */ s0 = s0; ;
  /* 6bbbd5 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bbbd9 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6bbbdd fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 6bbbe0 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6bbbe4 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bbbe8 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 6bbbeb add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbbee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bba10u); RC_RETCHK(edi, 0x6bba10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bbbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18282);
  /* 6bbbf0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 6bbbf3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbbf5 je 0x6bbc0e */ if (zf) { goto L_6bbc0e; }
  /* 6bbbf7 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 6bbbfa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbbfc je 0x6bbc0e */ if (zf) { goto L_6bbc0e; }
  /* 6bbbfe mov eax, dword ptr [eax + 0x50] */ eax = LD32((uint32_t)(eax + 0x50u));
  /* 6bbc01 shr eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bbc04 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbc06 je 0x6bbc0e */ if (zf) { goto L_6bbc0e; }
  /* 6bbc08 mov eax, 1 */ eax = 0x1u;
  /* 6bbc0d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bbbf0u); RC_RETCHK(edx, 0x6bbbf0u); RC_RETCHK(ebx, 0x6bbbf0u); RC_RETCHK(ebp, 0x6bbbf0u); RC_RETCHK(esi, 0x6bbbf0u); RC_RETCHK(edi, 0x6bbbf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6bbc0e:
  /* 6bbc0e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bbc10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bbbf0u); RC_RETCHK(edx, 0x6bbbf0u); RC_RETCHK(ebx, 0x6bbbf0u); RC_RETCHK(ebp, 0x6bbbf0u); RC_RETCHK(esi, 0x6bbbf0u); RC_RETCHK(edi, 0x6bbbf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bbc20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18283);
  /* 6bbc20 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbc23 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bbc24 mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 6bbc28 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bbc2b shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bbc2e test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbc30 je 0x6bbc3b */ if (zf) { goto L_6bbc3b; }
  /* 6bbc32 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bbc34 mov ecx, esi */ ecx = esi;
  /* 6bbc36 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bbc3bu); f_4db590(c); RC_CHECKRET(0x6bbc3bu, 0x4db590u, 0x6bbc3bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bbc36u); }
L_6bbc3b:
  /* 6bbc3b mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6bbc3e add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bbc41 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6bbc43 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6bbc46 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6bbc49 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6bbc4d mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6bbc50 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6bbc53 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbc56 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6bbc5a mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6bbc5e je 0x6bbc69 */ if (zf) { goto L_6bbc69; }
  /* 6bbc60 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bbc62 mov ecx, esi */ ecx = esi;
  /* 6bbc64 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bbc69u); f_4db590(c); RC_CHECKRET(0x6bbc69u, 0x4db590u, 0x6bbc69u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bbc64u); }
L_6bbc69:
  /* 6bbc69 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6bbc6c add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6bbc6f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bbc71 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6bbc75 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 6bbc79 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bbc7b mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 6bbc7e fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bbc82 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6bbc85 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6bbc89 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6bbc8d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6bbc91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bbc92 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bbc95 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bbc99 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6bbc9d fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6bbca0 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bbca4 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0);
  /* 6bbca8 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6bbcac fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6bbcb0 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6bbcb4 faddp st(1) */ s0 = s0 + s1; ;
  /* 6bbcb6 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6bbcb9 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 6bbcbc faddp st(1) */ s0 = s0 + s1; ;
  /* 6bbcbe fld dword ptr [0x938214] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938214u)));
  /* 6bbcc4 fmul dword ptr [0x938214] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938214u));
  /* 6bbcca fcompp  */ FCMP(s1, s0); ; ;
  /* 6bbccc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bbcce test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbcd1 jne 0x6bbd09 */ if (!zf) { goto L_6bbd09; }
  /* 6bbcd3 lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 6bbcd6 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6bbcdbu); f_4016c0(c); RC_CHECKRET(0x6bbcdbu, 0x4016c0u, 0x6bbcdbu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6bbcd6u); }
  /* 6bbcdb fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6bbcdf fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6bbce3 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6bbce7 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6bbceb faddp st(1) */ s0 = s0 + s1; ;
  /* 6bbced fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6bbcf0 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6bbcf4 faddp st(1) */ s0 = s0 + s1; ;
  /* 6bbcf6 fcomp dword ptr [0x938210] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938210u))); ;
  /* 6bbcfc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bbcfe test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbd01 jne 0x6bbd09 */ if (!zf) { goto L_6bbd09; }
  /* 6bbd03 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6bbd05 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbd08 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bbd09:
  /* 6bbd09 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bbd0b add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbd0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bbd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18284);
  /* 6bbd10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bbd14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bbd15 mov esi, ecx */ esi = ecx;
  /* 6bbd17 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bbd19 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 6bbd1c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bbd1e mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 6bbd21 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 6bbd24 call dword ptr [edx + 0x20] */ { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbd27u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbd27 mov byte ptr [esi + 0x40], 1 */ ST8((uint32_t)(esi + 0x40u), 0x1u);
  /* 6bbd2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bbd2c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bbd10u); RC_RETCHK(ebp, 0x6bbd10u); RC_RETCHK(esi, 0x6bbd10u); RC_RETCHK(edi, 0x6bbd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bbd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18285);
  /* 6bbd30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bbd31 mov esi, ecx */ esi = ecx;
  /* 6bbd33 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 6bbd36 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bbd37 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6bbd3b cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbd3d je 0x6bbd8f */ if (zf) { goto L_6bbd8f; }
  /* 6bbd3f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbd41 je 0x6bbd50 */ if (zf) { goto L_6bbd50; }
  /* 6bbd43 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bbd45 mov ecx, edi */ ecx = edi;
  /* 6bbd47 call 0x5c8380 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11982)) { c->esp -= 4; ST32(c->esp, 0x6bbd4cu); f_5c8380(c); RC_CHECKRET(0x6bbd4cu, 0x5c8380u, 0x6bbd4cu); } else rc_native(c, 0x5c8380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6bbd4c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbd4e je 0x6bbd8f */ if (zf) { goto L_6bbd8f; }
L_6bbd50:
  /* 6bbd50 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 6bbd53 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbd55 je 0x6bbd76 */ if (zf) { goto L_6bbd76; }
  /* 6bbd57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bbd59 call 0x5c8380 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11982)) { c->esp -= 4; ST32(c->esp, 0x6bbd5eu); f_5c8380(c); RC_CHECKRET(0x6bbd5eu, 0x5c8380u, 0x6bbd5eu); } else rc_native(c, 0x5c8380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6bbd5e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bbd60 je 0x6bbd76 */ if (zf) { goto L_6bbd76; }
  /* 6bbd62 mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 6bbd65 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 6bbd68 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbd69 call 0x5c8320 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11981)) { c->esp -= 4; ST32(c->esp, 0x6bbd6eu); f_5c8320(c); RC_CHECKRET(0x6bbd6eu, 0x5c8320u, 0x6bbd6eu); } else rc_native(c, 0x5c8320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6bbd6e mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 6bbd71 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 6bbd74 jmp 0x6bbd7d */ goto L_6bbd7d;
L_6bbd76:
  /* 6bbd76 mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
L_6bbd7d:
  /* 6bbd7d test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbd7f je 0x6bbd8c */ if (zf) { goto L_6bbd8c; }
  /* 6bbd81 mov edx, dword ptr [esi + 0x3c] */ edx = LD32((uint32_t)(esi + 0x3cu));
  /* 6bbd84 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bbd85 mov ecx, edi */ ecx = edi;
  /* 6bbd87 call 0x5bfe10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11758)) { c->esp -= 4; ST32(c->esp, 0x6bbd8cu); f_5bfe10(c); RC_CHECKRET(0x6bbd8cu, 0x5bfe10u, 0x6bbd8cu); } else rc_native(c, 0x5bfe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6bbd8c:
  /* 6bbd8c mov dword ptr [esi + 0x10], edi */ ST32((uint32_t)(esi + 0x10u), edi);
L_6bbd8f:
  /* 6bbd8f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bbd90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bbd91 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bbd30u); RC_RETCHK(ebp, 0x6bbd30u); RC_RETCHK(esi, 0x6bbd30u); RC_RETCHK(edi, 0x6bbd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bbda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18286);
  /* 6bbda0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bbda1 mov esi, ecx */ esi = ecx;
  /* 6bbda3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bbda5 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbda8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbda8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbdaa je 0x6bbddd */ if (zf) { goto L_6bbddd; }
  /* 6bbdac mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6bbdb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbdb1 mov ecx, esi */ ecx = esi;
  /* 6bbdb3 call 0x6bbd30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18285)) { c->esp -= 4; ST32(c->esp, 0x6bbdb8u); f_6bbd30(c); RC_CHECKRET(0x6bbdb8u, 0x6bbd30u, 0x6bbdb8u); } else rc_native(c, 0x6bbd30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bbdb8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bbdba lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6bbdbe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbdbf mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6bbdc3 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbdc6 mov ecx, esp */ ecx = esp;
  /* 6bbdc8 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6bbdca mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6bbdce mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 6bbdd1 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6bbdd5 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6bbdd8 mov ecx, esi */ ecx = esi;
  /* 6bbdda call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbdddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6bbddd:
  /* 6bbddd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bbdde ret 0x28 */ c->target = LD32(esp); esp += 44; RC_RETCHK(ebx, 0x6bbda0u); RC_RETCHK(ebp, 0x6bbda0u); RC_RETCHK(esi, 0x6bbda0u); RC_RETCHK(edi, 0x6bbda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bbdf0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18287);
  /* 6bbdf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bbdf1 mov esi, ecx */ esi = ecx;
  /* 6bbdf3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bbdf5 call dword ptr [eax + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbdf8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bbdf5u); }
  /* 6bbdf8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbdfa je 0x6bbe3d */ if (zf) { goto L_6bbe3d; }
  /* 6bbdfc mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6bbe00 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bbe04 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6bbe08 fadd dword ptr [0x87eb70] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87eb70u));
  /* 6bbe0e mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bbe10 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 6bbe13 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6bbe17 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6bbe1b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbe1c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6bbe20 mov dword ptr [esi + 0x20], edx */ ST32((uint32_t)(esi + 0x20u), edx);
  /* 6bbe23 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbe26 mov edx, esp */ edx = esp;
  /* 6bbe28 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6bbe2a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6bbe2e mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6bbe31 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6bbe35 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6bbe38 mov ecx, esi */ ecx = esi;
  /* 6bbe3a call dword ptr [eax + 0x24] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbe3du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bbe3au); }
L_6bbe3d:
  /* 6bbe3d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bbe3e ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x6bbdf0u); RC_RETCHK(ebp, 0x6bbdf0u); RC_RETCHK(esi, 0x6bbdf0u); RC_RETCHK(edi, 0x6bbdf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bbe50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18288);
  /* 6bbe50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6bbe52 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6bbe58 push 0x83fe94 */ { uint32_t v = 0x83fe94u; esp -= 4; ST32(esp, v); }
  /* 6bbe5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbe5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6bbe65 sub esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbe68 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bbe69 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bbe6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bbe6b mov ebp, ecx */ ebp = ecx;
  /* 6bbe6d mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 6bbe70 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bbe71 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbe74u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbe74 mov esi, eax */ esi = eax;
  /* 6bbe76 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6bbe78 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbe7a je 0x6bbf70 */ if (zf) { goto L_6bbf70; }
  /* 6bbe80 mov eax, dword ptr [ebp + 0x3c] */ eax = LD32((uint32_t)(ebp + 0x3cu));
  /* 6bbe83 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbe84 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbe85 mov ecx, dword ptr [0x95ab04] */ ecx = LD32((uint32_t)(0x95ab04u));
  /* 6bbe8b mov eax, esp */ eax = esp;
  /* 6bbe8d mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6bbe91 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bbe93 call 0x4ee9f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6754)) { c->esp -= 4; ST32(c->esp, 0x6bbe98u); f_4ee9f0(c); RC_CHECKRET(0x6bbe98u, 0x4ee9f0u, 0x6bbe98u); } else rc_native(c, 0x4ee9f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6bbe98 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bbe9a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbe9d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bbe9f mov ecx, esi */ ecx = esi;
  /* 6bbea1 call dword ptr [edx + 0x1bc] */ { uint32_t t = LD32((uint32_t)(edx + 0x1bcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbea7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbea7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bbea9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bbeaa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bbeac mov ecx, esi */ ecx = esi;
  /* 6bbeae call dword ptr [eax + 0x44] */ { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbeb1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbeb1 mov byte ptr [esi + 0x2e], bl */ ST8((uint32_t)(esi + 0x2eu), (ebx & 0xffu));
  /* 6bbeb4 inc dword ptr [0x96c9cc] */ { uint32_t A = (uint32_t)(0x96c9ccu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6bbeba mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bbebc mov ecx, esi */ ecx = esi;
  /* 6bbebe xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6bbec0 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbec3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbec3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbec5 je 0x6bbf1e */ if (zf) { goto L_6bbf1e; }
  /* 6bbec7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bbec8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbec9 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6bbecf mov eax, esp */ eax = esp;
  /* 6bbed1 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6bbed5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bbed7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bbed9 mov ecx, esi */ ecx = esi;
  /* 6bbedb mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 6bbee3 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbee6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbee6 mov ecx, eax */ ecx = eax;
  /* 6bbee8 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6bbeedu); f_6a3390(c); RC_CHECKRET(0x6bbeedu, 0x6a3390u, 0x6bbeedu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bbeed mov edi, eax */ edi = eax;
  /* 6bbeef cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbef1 je 0x6bbf1e */ if (zf) { goto L_6bbf1e; }
  /* 6bbef3 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 6bbef7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bbef8 lea ecx, [esp + 0x70] */ ecx = (uint32_t)(esp + 0x70u);
  /* 6bbefc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbefd lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6bbf01 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6bbf05 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bbf06 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6bbf0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbf0b mov ecx, edi */ ecx = edi;
  /* 6bbf0d mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 6bbf11 call 0x696c60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(17557)) { c->esp -= 4; ST32(c->esp, 0x6bbf16u); f_696c60(c); RC_CHECKRET(0x6bbf16u, 0x696c60u, 0x6bbf16u); } else rc_native(c, 0x696c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 6bbf16 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6bbf1a mov dword ptr [esp + 0x70], ecx */ ST32((uint32_t)(esp + 0x70u), ecx);
L_6bbf1e:
  /* 6bbf1e mov eax, dword ptr [esp + 0x78] */ eax = LD32((uint32_t)(esp + 0x78u));
  /* 6bbf22 lea edx, [esp + 0x6c] */ edx = (uint32_t)(esp + 0x6cu);
  /* 6bbf26 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bbf27 push 0x938064 */ { uint32_t v = 0x938064u; esp -= 4; ST32(esp, v); }
  /* 6bbf2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbf2d lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6bbf31 call 0x5bd050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x6bbf36u); f_5bd050(c); RC_CHECKRET(0x6bbf36u, 0x5bd050u, 0x6bbf36u); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6bbf36 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bbf38 mov ecx, esi */ ecx = esi;
  /* 6bbf3a call 0x4d0260 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6193)) { c->esp -= 4; ST32(c->esp, 0x6bbf3fu); f_4d0260(c); RC_CHECKRET(0x6bbf3fu, 0x4d0260u, 0x6bbf3fu); } else rc_native(c, 0x4d0260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bbf3f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6bbf43 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbf44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bbf45 call 0x4e1100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x6bbf4au); f_4e1100(c); RC_CHECKRET(0x6bbf4au, 0x4e1100u, 0x6bbf4au); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 6bbf4a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbf4d cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbf4f je 0x6bbf70 */ if (zf) { goto L_6bbf70; }
  /* 6bbf51 mov edx, dword ptr [esp + 0x70] */ edx = LD32((uint32_t)(esp + 0x70u));
  /* 6bbf55 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bbf56 mov ecx, edi */ ecx = edi;
  /* 6bbf58 call 0x696af0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17553)) { c->esp -= 4; ST32(c->esp, 0x6bbf5du); f_696af0(c); RC_CHECKRET(0x6bbf5du, 0x696af0u, 0x6bbf5du); } else rc_native(c, 0x696af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bbf5d lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 6bbf61 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbf62 mov ecx, edi */ ecx = edi;
  /* 6bbf64 call 0x696b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17554)) { c->esp -= 4; ST32(c->esp, 0x6bbf69u); f_696b50(c); RC_CHECKRET(0x6bbf69u, 0x696b50u, 0x6bbf69u); } else rc_native(c, 0x696b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bbf69 mov ecx, edi */ ecx = edi;
  /* 6bbf6b call 0x68f250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17305)) { c->esp -= 4; ST32(c->esp, 0x6bbf70u); f_68f250(c); RC_CHECKRET(0x6bbf70u, 0x68f250u, 0x6bbf70u); } else rc_native(c, 0x68f250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_6bbf70:
  /* 6bbf70 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 6bbf74 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bbf75 mov byte ptr [ebp + 5], bl */ ST8((uint32_t)(ebp + 0x5u), (ebx & 0xffu));
  /* 6bbf78 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bbf79 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6bbf7a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bbf81 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bbf82 add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bbf85 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6bbe50u); RC_RETCHK(ebp, 0x6bbe50u); RC_RETCHK(esi, 0x6bbe50u); RC_RETCHK(edi, 0x6bbe50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bbf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18289);
  /* 6bbf90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6bbf92 push 0x83fea6 */ { uint32_t v = 0x83fea6u; esp -= 4; ST32(esp, v); }
  /* 6bbf97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6bbf9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bbf9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6bbfa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbfa6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bbfa8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bbfa9 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbfacu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbfac mov esi, eax */ esi = eax;
  /* 6bbfae test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbfb0 je 0x6bbff1 */ if (zf) { goto L_6bbff1; }
  /* 6bbfb2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bbfb4 mov ecx, esi */ ecx = esi;
  /* 6bbfb6 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbfb9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbfb9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbfbb je 0x6bbff1 */ if (zf) { goto L_6bbff1; }
  /* 6bbfbd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bbfbf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bbfc0 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6bbfc6 mov eax, esp */ eax = esp;
  /* 6bbfc8 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6bbfcc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bbfce mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bbfd0 mov ecx, esi */ ecx = esi;
  /* 6bbfd2 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6bbfda call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bbfddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bbfdd mov ecx, eax */ ecx = eax;
  /* 6bbfdf call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6bbfe4u); f_6a3390(c); RC_CHECKRET(0x6bbfe4u, 0x6a3390u, 0x6bbfe4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bbfe4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bbfe6 je 0x6bbff1 */ if (zf) { goto L_6bbff1; }
  /* 6bbfe8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bbfea mov ecx, eax */ ecx = eax;
  /* 6bbfec call 0x68ee00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17293)) { c->esp -= 4; ST32(c->esp, 0x6bbff1u); f_68ee00(c); RC_CHECKRET(0x6bbff1u, 0x68ee00u, 0x6bbff1u); } else rc_native(c, 0x68ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_6bbff1:
  /* 6bbff1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bbff5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bbffc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bbffd add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc000 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bbf90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bc010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18290);
  /* 6bc010 mov eax, dword ptr [0x96c9c0] */ eax = LD32((uint32_t)(0x96c9c0u));
  /* 6bc015 mov edx, dword ptr [0x96c9c4] */ edx = LD32((uint32_t)(0x96c9c4u));
  /* 6bc01b cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc01d mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 6bc020 jg 0x6bc030 */ if (!(zf|(sf!=of))) { goto L_6bc030; }
  /* 6bc022 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc024 jl 0x6bc038 */ if ((sf!=of)) { goto L_6bc038; }
  /* 6bc026 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc028 jg 0x6bc038 */ if (!(zf|(sf!=of))) { goto L_6bc038; }
L_6bc02a:
  /* 6bc02a mov eax, 1 */ eax = 0x1u;
  /* 6bc02f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bc010u); RC_RETCHK(ebp, 0x6bc010u); RC_RETCHK(esi, 0x6bc010u); RC_RETCHK(edi, 0x6bc010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6bc030:
  /* 6bc030 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc032 jle 0x6bc02a */ if ((zf|(sf!=of))) { BARRIER; goto L_6bc02a; }
  /* 6bc034 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc036 jge 0x6bc02a */ if ((sf==of)) { BARRIER; goto L_6bc02a; }
L_6bc038:
  /* 6bc038 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bc03a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bc010u); RC_RETCHK(ebp, 0x6bc010u); RC_RETCHK(esi, 0x6bc010u); RC_RETCHK(edi, 0x6bc010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6bc040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18291);
  /* 6bc040 mov byte ptr [ecx + 4], 0 */ ST8((uint32_t)(ecx + 0x4u), 0x0u);
  /* 6bc044 mov byte ptr [ecx + 0x203], 1 */ ST8((uint32_t)(ecx + 0x203u), 0x1u);
  /* 6bc04b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bc040u); RC_RETCHK(ecx, 0x6bc040u); RC_RETCHK(edx, 0x6bc040u); RC_RETCHK(ebx, 0x6bc040u); RC_RETCHK(ebp, 0x6bc040u); RC_RETCHK(esi, 0x6bc040u); RC_RETCHK(edi, 0x6bc040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18292);
  /* 6bc050 mov byte ptr [ecx + 0x203], 0 */ ST8((uint32_t)(ecx + 0x203u), 0x0u);
  /* 6bc057 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bc050u); RC_RETCHK(ecx, 0x6bc050u); RC_RETCHK(edx, 0x6bc050u); RC_RETCHK(ebx, 0x6bc050u); RC_RETCHK(ebp, 0x6bc050u); RC_RETCHK(esi, 0x6bc050u); RC_RETCHK(edi, 0x6bc050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18293);
  /* 6bc060 mov eax, dword ptr [0x96c9d8] */ eax = LD32((uint32_t)(0x96c9d8u));
  /* 6bc065 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6bc069 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc06b je 0x6bc095 */ if (zf) { goto L_6bc095; }
  /* 6bc06d xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bc06f cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc071 je 0x6bc079 */ if (zf) { goto L_6bc079; }
  /* 6bc073 mov dword ptr [eax + 0x1c4], edx */ ST32((uint32_t)(eax + 0x1c4u), edx);
L_6bc079:
  /* 6bc079 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc07b mov dword ptr [0x96c9d8], ecx */ ST32((uint32_t)(0x96c9d8u), ecx);
  /* 6bc081 je 0x6bc095 */ if (zf) { goto L_6bc095; }
  /* 6bc083 mov dword ptr [ecx + 0x1c4], 0xffffffff */ ST32((uint32_t)(ecx + 0x1c4u), 0xffffffffu);
  /* 6bc08d mov eax, dword ptr [0x96c9d8] */ eax = LD32((uint32_t)(0x96c9d8u));
  /* 6bc092 mov byte ptr [eax + 4], dl */ ST8((uint32_t)(eax + 0x4u), (edx & 0xffu));
L_6bc095:
  /* 6bc095 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bc060u); RC_RETCHK(ebp, 0x6bc060u); RC_RETCHK(esi, 0x6bc060u); RC_RETCHK(edi, 0x6bc060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6bc0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18294);
  /* 6bc0a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bc0a4 cmp dword ptr [0x96c9e0], eax */ { uint32_t A = (uint32_t)(0x96c9e0u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc0aa je 0x6bc0c9 */ if (zf) { goto L_6bc0c9; }
  /* 6bc0ac test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc0ae mov dword ptr [0x96c9e0], eax */ ST32((uint32_t)(0x96c9e0u), eax);
  /* 6bc0b3 mov dword ptr [0x937fa0], 0x40000000 */ ST32((uint32_t)(0x937fa0u), 0x40000000u);
  /* 6bc0bd jne 0x6bc0c9 */ if (!zf) { goto L_6bc0c9; }
  /* 6bc0bf mov dword ptr [0x937fa0], 0x3f800000 */ ST32((uint32_t)(0x937fa0u), 0x3f800000u);
L_6bc0c9:
  /* 6bc0c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bc0a0u); RC_RETCHK(edx, 0x6bc0a0u); RC_RETCHK(ebx, 0x6bc0a0u); RC_RETCHK(ebp, 0x6bc0a0u); RC_RETCHK(esi, 0x6bc0a0u); RC_RETCHK(edi, 0x6bc0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18295);
  /* 6bc0d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bc0d4 cmp dword ptr [0x96c9e4], eax */ { uint32_t A = (uint32_t)(0x96c9e4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc0da je 0x6bc0e1 */ if (zf) { goto L_6bc0e1; }
  /* 6bc0dc mov dword ptr [0x96c9e4], eax */ ST32((uint32_t)(0x96c9e4u), eax);
L_6bc0e1:
  /* 6bc0e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bc0d0u); RC_RETCHK(edx, 0x6bc0d0u); RC_RETCHK(ebx, 0x6bc0d0u); RC_RETCHK(ebp, 0x6bc0d0u); RC_RETCHK(esi, 0x6bc0d0u); RC_RETCHK(edi, 0x6bc0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18296);
  /* 6bc0f0 mov ecx, dword ptr [0x96c9dc] */ ecx = LD32((uint32_t)(0x96c9dcu));
  /* 6bc0f6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bc0fa cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc0fc je 0x6bc11d */ if (zf) { goto L_6bc11d; }
  /* 6bc0fe xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bc100 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc102 je 0x6bc10a */ if (zf) { goto L_6bc10a; }
  /* 6bc104 mov byte ptr [ecx + 0x203], dl */ ST8((uint32_t)(ecx + 0x203u), (edx & 0xffu));
L_6bc10a:
  /* 6bc10a cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc10c mov dword ptr [0x96c9dc], eax */ ST32((uint32_t)(0x96c9dcu), eax);
  /* 6bc111 je 0x6bc11d */ if (zf) { goto L_6bc11d; }
  /* 6bc113 mov byte ptr [eax + 4], dl */ ST8((uint32_t)(eax + 0x4u), (edx & 0xffu));
  /* 6bc116 mov byte ptr [eax + 0x203], 1 */ ST8((uint32_t)(eax + 0x203u), 0x1u);
L_6bc11d:
  /* 6bc11d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bc0f0u); RC_RETCHK(ebp, 0x6bc0f0u); RC_RETCHK(esi, 0x6bc0f0u); RC_RETCHK(edi, 0x6bc0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6bc120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18297);
  /* 6bc120 mov dword ptr [0x937fa4], 0x41200000 */ ST32((uint32_t)(0x937fa4u), 0x41200000u);
  /* 6bc12a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bc120u); RC_RETCHK(ecx, 0x6bc120u); RC_RETCHK(edx, 0x6bc120u); RC_RETCHK(ebx, 0x6bc120u); RC_RETCHK(ebp, 0x6bc120u); RC_RETCHK(esi, 0x6bc120u); RC_RETCHK(edi, 0x6bc120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18298);
  /* 6bc130 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bc132 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bc130u); RC_RETCHK(edx, 0x6bc130u); RC_RETCHK(ebx, 0x6bc130u); RC_RETCHK(ebp, 0x6bc130u); RC_RETCHK(esi, 0x6bc130u); RC_RETCHK(edi, 0x6bc130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18299);
  /* 6bc140 mov byte ptr [ecx + 0x20c], 0 */ ST8((uint32_t)(ecx + 0x20cu), 0x0u);
  /* 6bc147 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bc140u); RC_RETCHK(ecx, 0x6bc140u); RC_RETCHK(edx, 0x6bc140u); RC_RETCHK(ebx, 0x6bc140u); RC_RETCHK(ebp, 0x6bc140u); RC_RETCHK(esi, 0x6bc140u); RC_RETCHK(edi, 0x6bc140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) fo_6bc150(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18300);
  /* 6bc150 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 6bc156 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc159 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bc15a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bc15c call 0x514a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x6bc161u); f_514a50(c); RC_CHECKRET(0x6bc161u, 0x514a50u, 0x6bc161u); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6bc15cu); }
  /* 6bc161 mov esi, eax */ esi = eax;
  /* 6bc163 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bc166 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bc169 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc16b je 0x6bc176 */ if (zf) { goto L_6bc176; }
  /* 6bc16d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bc16f mov ecx, esi */ ecx = esi;
  /* 6bc171 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bc176u); f_4db590(c); RC_CHECKRET(0x6bc176u, 0x4db590u, 0x6bc176u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bc171u); }
L_6bc176:
  /* 6bc176 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6bc179 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bc17c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6bc17e mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 6bc182 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6bc185 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bc189 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6bc18c mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6bc190 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 6bc196 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bc198 call 0x514a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x6bc19du); f_514a50(c); RC_CHECKRET(0x6bc19du, 0x514a50u, 0x6bc19du); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6bc198u); }
  /* 6bc19d mov ecx, eax */ ecx = eax;
  /* 6bc19f call 0x4c0760 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x6bc1a4u); f_4c0760(c); RC_CHECKRET(0x6bc1a4u, 0x4c0760u, 0x6bc1a4u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bc19fu); }
  /* 6bc1a4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc1a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bc1a7 je 0x6bc1f8 */ if (zf) { goto L_6bc1f8; }
  /* 6bc1a9 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc1ac je 0x6bc1f8 */ if (zf) { goto L_6bc1f8; }
  /* 6bc1ae mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 6bc1b1 fld dword ptr [0x937fa8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937fa8u)));
  /* 6bc1b7 fmul dword ptr [0x937fa8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x937fa8u));
  /* 6bc1bd lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 6bc1c0 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6bc1c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bc1c5 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6bc1c9 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6bc1cd mov edx, dword ptr [0x937fa8] */ edx = LD32((uint32_t)(0x937fa8u));
  /* 6bc1d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bc1d4 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6bc1d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bc1d9 mov ecx, eax */ ecx = eax;
  /* 6bc1db mov dword ptr [esp + 0x18], 0x8a5a64 */ ST32((uint32_t)(esp + 0x18u), 0x8a5a64u);
  /* 6bc1e3 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 6bc1eb call 0x522c40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8499)) { c->esp -= 4; ST32(c->esp, 0x6bc1f0u); f_522c40(c); RC_CHECKRET(0x6bc1f0u, 0x522c40u, 0x6bc1f0u); } else rc_native(c, 0x522c40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bc1ebu); }
  /* 6bc1f0 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6bc1f4 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc1f7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bc1f8:
  /* 6bc1f8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bc1fa add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc1fd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bc200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18301);
  /* 6bc200 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc203 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bc204 mov esi, ecx */ esi = ecx;
  /* 6bc206 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bc208 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc20bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc20b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc20d je 0x6bc24e */ if (zf) { goto L_6bc24e; }
  /* 6bc20f push 0x9381d4 */ { uint32_t v = 0x9381d4u; esp -= 4; ST32(esp, v); }
  /* 6bc214 push 0x938064 */ { uint32_t v = 0x938064u; esp -= 4; ST32(esp, v); }
  /* 6bc219 push 0x938070 */ { uint32_t v = 0x938070u; esp -= 4; ST32(esp, v); }
  /* 6bc21e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6bc222 call 0x5bd050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x6bc227u); f_5bd050(c); RC_CHECKRET(0x6bc227u, 0x5bd050u, 0x6bc227u); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6bc227 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6bc22a add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6bc22d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bc22f mov ecx, esi */ ecx = esi;
  /* 6bc231 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc233u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc233 mov ecx, eax */ ecx = eax;
  /* 6bc235 call 0x4d0260 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6193)) { c->esp -= 4; ST32(c->esp, 0x6bc23au); f_4d0260(c); RC_CHECKRET(0x6bc23au, 0x4d0260u, 0x6bc23au); } else rc_native(c, 0x4d0260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bc23a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bc23c lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6bc240 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bc241 mov ecx, esi */ ecx = esi;
  /* 6bc243 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc245u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc245 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bc246 call 0x4e1100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x6bc24bu); f_4e1100(c); RC_CHECKRET(0x6bc24bu, 0x4e1100u, 0x6bc24bu); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 6bc24b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_6bc24e:
  /* 6bc24e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bc24f add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc252 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bc200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bc260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18302);
  /* 6bc260 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bc264 mov dword ptr [ecx + 0x21c], eax */ ST32((uint32_t)(ecx + 0x21cu), eax);
  /* 6bc26a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bc260u); RC_RETCHK(edx, 0x6bc260u); RC_RETCHK(ebx, 0x6bc260u); RC_RETCHK(ebp, 0x6bc260u); RC_RETCHK(esi, 0x6bc260u); RC_RETCHK(edi, 0x6bc260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18303);
  /* 6bc270 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bc271 mov esi, ecx */ esi = ecx;
  /* 6bc273 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bc275 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc278u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc278 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc27a je 0x6bc2c9 */ if (zf) { goto L_6bc2c9; }
  /* 6bc27c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bc27e mov ecx, esi */ ecx = esi;
  /* 6bc280 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc283u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc283 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bc285 mov ecx, eax */ ecx = eax;
  /* 6bc287 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc28du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc28d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc28f je 0x6bc2c9 */ if (zf) { goto L_6bc2c9; }
  /* 6bc291 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bc293 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bc294 mov ecx, esi */ ecx = esi;
  /* 6bc296 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc299u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc299 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6bc29d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bc29f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bc2a0 mov ecx, eax */ ecx = eax;
  /* 6bc2a2 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc2a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc2a8 mov ecx, eax */ ecx = eax;
  /* 6bc2aa call 0x4bcbf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5420)) { c->esp -= 4; ST32(c->esp, 0x6bc2afu); fi_4bcbf0(c); RC_CHECKRET(0x6bc2afu, 0x4bcbf0u, 0x6bc2afu); } else rc_native(c, 0x4bcbf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6bc2af mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bc2b1 mov ecx, esi */ ecx = esi;
  /* 6bc2b3 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc2b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc2b6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bc2b8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bc2b9 mov ecx, eax */ ecx = eax;
  /* 6bc2bb call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc2c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bc2c1 mov ecx, eax */ ecx = eax;
  /* 6bc2c3 call 0x4bde50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5461)) { c->esp -= 4; ST32(c->esp, 0x6bc2c8u); fi_4bde50(c); RC_CHECKRET(0x6bc2c8u, 0x4bde50u, 0x6bc2c8u); } else rc_native(c, 0x4bde50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6bc2c8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6bc2c9:
  /* 6bc2c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bc2ca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bc270u); RC_RETCHK(ebp, 0x6bc270u); RC_RETCHK(esi, 0x6bc270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bc2d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18304);
  /* 6bc2d0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc2d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bc2d4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bc2d5 mov edi, ecx */ edi = ecx;
  /* 6bc2d7 mov esi, dword ptr [edi + 0x140] */ esi = LD32((uint32_t)(edi + 0x140u));
  /* 6bc2dd cmp dword ptr [edi + 0x190], esi */ { uint32_t A = (uint32_t)(edi + 0x190u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc2e3 jne 0x6bc2f7 */ if (!zf) { goto L_6bc2f7; }
  /* 6bc2e5 mov eax, dword ptr [edi + 0x18c] */ eax = LD32((uint32_t)(edi + 0x18cu));
  /* 6bc2eb cmp eax, dword ptr [edi + 0x168] */ { uint32_t a = eax, b = LD32((uint32_t)(edi + 0x168u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc2f1 je 0x6bc52f */ if (zf) { goto L_6bc52f; }
L_6bc2f7:
  /* 6bc2f7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bc2f8 mov ebp, dword ptr [edi + 0x168] */ ebp = LD32((uint32_t)(edi + 0x168u));
  /* 6bc2fe cmp ebp, 1 */ { uint32_t a = ebp, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc301 jge 0x6bc3a1 */ if ((sf==of)) { goto L_6bc3a1; }
  /* 6bc307 movzx ecx, word ptr [esi + 0xc] */ ecx = (LD16((uint32_t)(esi + 0xcu)) & 0xffffffffu);
  /* 6bc30b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bc30d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc30f jg 0x6bc314 */ if (!(zf|(sf!=of))) { goto L_6bc314; }
  /* 6bc311 lea eax, [ecx - 1] */ eax = (uint32_t)(ecx + 0xffffffffu);
L_6bc314:
  /* 6bc314 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bc316 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 6bc319 lea eax, [edx + ecx*4] */ eax = (uint32_t)(edx + ecx*4);
  /* 6bc31c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6bc31e mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6bc321 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6bc324 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6bc328 movzx ecx, word ptr [esi + 0xc] */ ecx = (LD16((uint32_t)(esi + 0xcu)) & 0xffffffffu);
  /* 6bc32c mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6bc330 mov eax, 1 */ eax = 0x1u;
  /* 6bc335 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc337 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6bc33b jg 0x6bc340 */ if (!(zf|(sf!=of))) { goto L_6bc340; }
  /* 6bc33d lea eax, [ecx - 1] */ eax = (uint32_t)(ecx + 0xffffffffu);
L_6bc340:
  /* 6bc340 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bc342 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 6bc345 lea eax, [edx + ecx*4] */ eax = (uint32_t)(edx + ecx*4);
  /* 6bc348 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6bc34a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6bc34d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6bc350 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6bc354 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bc358 fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6bc35c mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6bc360 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6bc364 lea esi, [edi + 0x1ac] */ esi = (uint32_t)(edi + 0x1acu);
  /* 6bc36a fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6bc36e mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6bc372 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6bc376 mov ecx, esi */ ecx = esi;
  /* 6bc378 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6bc37c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bc37e fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6bc382 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6bc386 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6bc38a mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 6bc38d fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6bc391 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6bc395 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6bc399 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6bc39c jmp 0x6bc461 */ goto L_6bc461;
L_6bc3a1:
  /* 6bc3a1 movzx eax, word ptr [esi + 0xc] */ eax = (LD16((uint32_t)(esi + 0xcu)) & 0xffffffffu);
  /* 6bc3a5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bc3a6 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc3a8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bc3a9 jl 0x6bc409 */ if ((sf!=of)) { goto L_6bc409; }
  /* 6bc3ab movzx ebp, word ptr [esi + 0xc] */ ebp = (LD16((uint32_t)(esi + 0xcu)) & 0xffffffffu);
  /* 6bc3af lea ecx, [ebp - 2] */ ecx = (uint32_t)(ebp + 0xfffffffeu);
  /* 6bc3b2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bc3b3 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 6bc3b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bc3b8 mov ecx, esi */ ecx = esi;
  /* 6bc3ba call 0x5e2000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(12399)) { c->esp -= 4; ST32(c->esp, 0x6bc3bfu); f_5e2000(c); RC_CHECKRET(0x6bc3bfu, 0x5e2000u, 0x6bc3bfu); } else rc_native(c, 0x5e2000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6bc3bau); }
  /* 6bc3bf dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6bc3c0 mov ebx, eax */ ebx = eax;
  /* 6bc3c2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bc3c3 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6bc3c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bc3c8 mov ecx, esi */ ecx = esi;
  /* 6bc3ca call 0x5e2000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(12399)) { c->esp -= 4; ST32(c->esp, 0x6bc3cfu); f_5e2000(c); RC_CHECKRET(0x6bc3cfu, 0x5e2000u, 0x6bc3cfu); } else rc_native(c, 0x5e2000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6bc3cau); }
  /* 6bc3cf fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bc3d1 lea esi, [edi + 0x1ac] */ esi = (uint32_t)(edi + 0x1acu);
  /* 6bc3d7 fsub dword ptr [ebx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 6bc3d9 mov ecx, esi */ ecx = esi;
  /* 6bc3db fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6bc3df mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6bc3e3 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bc3e6 fsub dword ptr [ebx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 6bc3e9 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6bc3ed fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6bc3f0 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6bc3f4 fsub dword ptr [ebx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 6bc3f7 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bc3f9 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 6bc3fc fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6bc400 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6bc404 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6bc407 jmp 0x6bc460 */ goto L_6bc460;
L_6bc409:
  /* 6bc409 lea eax, [ebp - 1] */ eax = (uint32_t)(ebp + 0xffffffffu);
  /* 6bc40c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bc40d lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6bc411 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bc412 mov ecx, esi */ ecx = esi;
  /* 6bc414 call 0x5e2000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(12399)) { c->esp -= 4; ST32(c->esp, 0x6bc419u); f_5e2000(c); RC_CHECKRET(0x6bc419u, 0x5e2000u, 0x6bc419u); } else rc_native(c, 0x5e2000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6bc414u); }
  /* 6bc419 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bc41a lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 6bc41e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bc41f mov ecx, esi */ ecx = esi;
  /* 6bc421 mov ebx, eax */ ebx = eax;
  /* 6bc423 call 0x5e2000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(12399)) { c->esp -= 4; ST32(c->esp, 0x6bc428u); f_5e2000(c); RC_CHECKRET(0x6bc428u, 0x5e2000u, 0x6bc428u); } else rc_native(c, 0x5e2000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6bc423u); }
  /* 6bc428 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bc42a fsub dword ptr [ebx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 6bc42c lea esi, [edi + 0x1ac] */ esi = (uint32_t)(edi + 0x1acu);
  /* 6bc432 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6bc436 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6bc43a fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bc43d fsub dword ptr [ebx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 6bc440 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6bc444 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6bc448 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6bc44b mov eax, esi */ eax = esi;
  /* 6bc44d fsub dword ptr [ebx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 6bc450 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bc452 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6bc455 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6bc459 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6bc45d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_6bc460:
  /* 6bc460 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6bc461:
  /* 6bc461 mov ecx, esi */ ecx = esi;
  /* 6bc463 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6bc468u); f_4016c0(c); RC_CHECKRET(0x6bc468u, 0x4016c0u, 0x6bc468u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6bc463u); }
  /* 6bc468 fld dword ptr [0x938068] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938068u)));
  /* 6bc46e fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6bc471 lea eax, [edi + 0x194] */ eax = (uint32_t)(edi + 0x194u);
  /* 6bc477 fld dword ptr [0x93806c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93806cu)));
  /* 6bc47d mov edx, eax */ edx = eax;
  /* 6bc47f fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6bc482 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6bc483 fsubp st(1) */ s0 = s0 - s1; ;
  /* 6bc485 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6bc489 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6bc48d fld dword ptr [0x93806c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93806cu)));
  /* 6bc493 fmul dword ptr [esi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi));
  /* 6bc495 fld dword ptr [0x938064] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938064u)));
  /* 6bc49b fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6bc49e fsubp st(1) */ s0 = s0 - s1; ;
  /* 6bc4a0 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6bc4a4 fld dword ptr [0x938064] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938064u)));
  /* 6bc4aa fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6bc4ad fld dword ptr [0x938068] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938068u)));
  /* 6bc4b3 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 6bc4b5 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6bc4b7 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6bc4bb mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6bc4be fsubp st(1) */ s0 = s0 - s1; ;
  /* 6bc4c0 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6bc4c4 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6bc4c8 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6bc4cb fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6bc4ce fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6bc4d1 lea edx, [edi + 0x1a0] */ edx = (uint32_t)(edi + 0x1a0u);
  /* 6bc4d7 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6bc4da fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6bc4dd fsubp st(1) */ s0 = s0 - s1; ;
  /* 6bc4df fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6bc4e3 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bc4e5 fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6bc4e8 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6bc4eb fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 6bc4ed fsubp st(1) */ s0 = s0 - s1; ;
  /* 6bc4ef fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6bc4f3 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6bc4f7 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bc4fa fmul dword ptr [esi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi));
  /* 6bc4fc fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bc4fe mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6bc502 fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6bc505 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6bc507 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6bc50a mov ecx, dword ptr [edi + 0x140] */ ecx = LD32((uint32_t)(edi + 0x140u));
  /* 6bc510 fsubp st(1) */ s0 = s0 - s1; ;
  /* 6bc512 mov dword ptr [edi + 0x190], ecx */ ST32((uint32_t)(edi + 0x190u), ecx);
  /* 6bc518 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6bc51c mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6bc520 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6bc523 mov edx, dword ptr [edi + 0x168] */ edx = LD32((uint32_t)(edi + 0x168u));
  /* 6bc529 mov dword ptr [edi + 0x18c], edx */ ST32((uint32_t)(edi + 0x18cu), edx);
L_6bc52f:
  /* 6bc52f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bc530 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bc531 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc534 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bc2d0u); RC_RETCHK(edi, 0x6bc2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bc540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18305);
  /* 6bc540 mov al, byte ptr [ecx - 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xfffffff8u))) & 0xffu) << 0);
  /* 6bc543 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc545 je 0x6bc550 */ if (zf) { goto L_6bc550; }
  /* 6bc547 mov eax, dword ptr [ecx - 0xc] */ eax = LD32((uint32_t)(ecx + 0xfffffff4u));
  /* 6bc54a add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bc54d jmp dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT; rc_jmp(c, t, 0x6bc54du); return; }
L_6bc550:
  /* 6bc550 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bc560(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18306);
  /* 6bc560 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6bc564 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6bc568 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 6bc56a fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6bc56c mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6bc570 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bc572 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bc573 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6bc577 fsub dword ptr [esi] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi));
  /* 6bc579 fld dword ptr [edx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 6bc57c fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6bc57f fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6bc583 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bc586 fsub dword ptr [esi + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6bc589 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bc58a fld dword ptr [ecx] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6bc58c fsub dword ptr [eax] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6bc58e fmul st(1) */ s3 = s3 * s2;
  /* 6bc590 fld dword ptr [ecx + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6bc593 fsub dword ptr [eax + 4] */ s4 = s4 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6bc596 fmul st(3) */ s4 = s4 * s1;
  /* 6bc598 fsubp st(1) */ s3 = s3 - s4; ;
  /* 6bc59a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s3); ;
  /* 6bc59e fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bc5a2 fmul st(2) */ s3 = s3 * s1;
  /* 6bc5a4 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 6bc5a6 fmul st(3) */ s3 = s3 * s0;
  /* 6bc5a8 fsubp st(1) */ s2 = s2 - s3; ;
  /* 6bc5aa fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 6bc5ae fstp st(0) */ s1 = s1; ;
  /* 6bc5b0 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc5b4 fabs  */ s1 = fabs((double)(s1));
  /* 6bc5b6 fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 6bc5bc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc5be test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc5c1 jp 0x6bc5c8 */ if (pf) { goto L_6bc5c8; }
  /* 6bc5c3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bc5c5 fstp st(0) */ s0 = s0; ;
  /* 6bc5c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bc560u); RC_RETCHK(ebp, 0x6bc560u); RC_RETCHK(edi, 0x6bc560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6bc5c8:
  /* 6bc5c8 fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6bc5cc fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bc5d2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc5d4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc5d7 jne 0x6bc5ea */ if (!zf) { goto L_6bc5ea; }
  /* 6bc5d9 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc5dd fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6bc5e3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc5e5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc5e8 je 0x6bc62c */ if (zf) { goto L_6bc62c; }
L_6bc5ea:
  /* 6bc5ea fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bc5f0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc5f2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc5f5 jp 0x6bc608 */ if (pf) { goto L_6bc608; }
  /* 6bc5f7 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc5fb fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6bc601 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc603 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc606 jnp 0x6bc62c */ if (!pf) { goto L_6bc62c; }
L_6bc608:
  /* 6bc608 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bc60e fld st(1) */ s2 = (s0);
  /* 6bc610 fucompp  */ FCMP(s2, s1); ; ;
  /* 6bc612 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc614 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc617 jp 0x6bc638 */ if (pf) { goto L_6bc638; }
  /* 6bc619 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bc61f fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc623 fucompp  */ FCMP(s2, s1); ; ;
  /* 6bc625 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc627 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc62a jp 0x6bc638 */ if (pf) { goto L_6bc638; }
L_6bc62c:
  /* 6bc62c fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc630 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6bc636 jmp 0x6bc642 */ goto L_6bc642;
L_6bc638:
  /* 6bc638 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc63c fmul dword ptr [0x87e988] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e988u));
L_6bc642:
  /* 6bc642 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6bc648 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6bc64c fdiv dword ptr [esp + 8] */ s2 = s2 / (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6bc650 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6bc654 fadd st(1) */ s1 = s1 + s0;
  /* 6bc656 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bc65a fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 6bc65c fstp dword ptr [edx] */ STF32((uint32_t)(edx), s1); ;
  /* 6bc65e fstp st(0) */ s0 = s0; ;
  /* 6bc660 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6bc664 fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bc668 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bc66e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc670 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc673 jne 0x6bc686 */ if (!zf) { goto L_6bc686; }
  /* 6bc675 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc679 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6bc67f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc681 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc684 je 0x6bc6c8 */ if (zf) { goto L_6bc6c8; }
L_6bc686:
  /* 6bc686 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bc68c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc68e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc691 jp 0x6bc6a4 */ if (pf) { goto L_6bc6a4; }
  /* 6bc693 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc697 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6bc69d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc69f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc6a2 jnp 0x6bc6c8 */ if (!pf) { goto L_6bc6c8; }
L_6bc6a4:
  /* 6bc6a4 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bc6aa fld st(1) */ s2 = (s0);
  /* 6bc6ac fucompp  */ FCMP(s2, s1); ; ;
  /* 6bc6ae fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc6b0 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc6b3 jp 0x6bc6e3 */ if (pf) { goto L_6bc6e3; }
  /* 6bc6b5 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bc6bb fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc6bf fucompp  */ FCMP(s2, s1); ; ;
  /* 6bc6c1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc6c3 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc6c6 jp 0x6bc6e3 */ if (pf) { goto L_6bc6e3; }
L_6bc6c8:
  /* 6bc6c8 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc6cc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6bc6ce fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6bc6d4 fadd st(1) */ s1 = s1 + s0;
  /* 6bc6d6 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bc6da fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6bc6dd fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 6bc6e0 fstp st(0) */ s0 = s0; ;
  /* 6bc6e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bc560u); RC_RETCHK(ebp, 0x6bc560u); RC_RETCHK(edi, 0x6bc560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6bc6e3:
  /* 6bc6e3 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc6e7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6bc6e9 fmul dword ptr [0x87e988] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e988u));
  /* 6bc6ef fadd st(1) */ s1 = s1 + s0;
  /* 6bc6f1 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bc6f5 fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6bc6f8 fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 6bc6fb fstp st(0) */ s0 = s0; ;
  /* 6bc6fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bc560u); RC_RETCHK(ebp, 0x6bc560u); RC_RETCHK(edi, 0x6bc560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bc700(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18307);
  /* 6bc700 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc703 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6bc707 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bc70a fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6bc710 fld st(0) */ s1 = (s0);
  /* 6bc712 fsub dword ptr [eax + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6bc715 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 6bc718 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6bc71b fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6bc71e fmul dword ptr [0x871780] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6bc724 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bc726 fmul dword ptr [0x871780] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6bc72c fsubp st(1) */ s1 = s1 - s2; ;
  /* 6bc72e fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6bc732 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bc734 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6bc738 fsub st(1) */ s1 = s1 - s0;
  /* 6bc73a mov ecx, eax */ ecx = eax;
  /* 6bc73c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bc73e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6bc742 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6bc746 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6bc749 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6bc74d fstp st(0) */ s0 = s0; ;
  /* 6bc74f mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6bc752 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc755 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bc700u); RC_RETCHK(ebp, 0x6bc700u); RC_RETCHK(esi, 0x6bc700u); RC_RETCHK(edi, 0x6bc700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6bc760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18308);
  /* 6bc760 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6bc764 cmp eax, dword ptr [ecx + 0x140] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x140u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc76a jne 0x6bc776 */ if (!zf) { goto L_6bc776; }
  /* 6bc76c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6bc770 mov dword ptr [ecx + 0x16c], edx */ ST32((uint32_t)(ecx + 0x16cu), edx);
L_6bc776:
  /* 6bc776 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x6bc760u); RC_RETCHK(ebx, 0x6bc760u); RC_RETCHK(ebp, 0x6bc760u); RC_RETCHK(esi, 0x6bc760u); RC_RETCHK(edi, 0x6bc760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6bc780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18309);
  /* 6bc780 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bc780u); RC_RETCHK(ecx, 0x6bc780u); RC_RETCHK(edx, 0x6bc780u); RC_RETCHK(ebx, 0x6bc780u); RC_RETCHK(ebp, 0x6bc780u); RC_RETCHK(esi, 0x6bc780u); RC_RETCHK(edi, 0x6bc780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18310);
  /* 6bc790 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6bc790u); RC_RETCHK(ecx, 0x6bc790u); RC_RETCHK(edx, 0x6bc790u); RC_RETCHK(ebx, 0x6bc790u); RC_RETCHK(ebp, 0x6bc790u); RC_RETCHK(esi, 0x6bc790u); RC_RETCHK(edi, 0x6bc790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bc7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18311);
  /* 6bc7a0 mov dl, byte ptr [ecx + 8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 6bc7a3 mov eax, 1 */ eax = 0x1u;
  /* 6bc7a8 test al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc7aa je 0x6bc7b6 */ if (zf) { goto L_6bc7b6; }
  /* 6bc7ac mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 6bc7af shr edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6bc7b2 test al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc7b4 jne 0x6bc7c0 */ if (!zf) { goto L_6bc7c0; }
L_6bc7b6:
  /* 6bc7b6 mov dl, byte ptr [ecx + 0x1c9] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1c9u))) & 0xffu) << 0);
  /* 6bc7bc test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc7be je 0x6bc7c2 */ if (zf) { goto L_6bc7c2; }
L_6bc7c0:
  /* 6bc7c0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6bc7c2:
  /* 6bc7c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bc7a0u); RC_RETCHK(ebx, 0x6bc7a0u); RC_RETCHK(ebp, 0x6bc7a0u); RC_RETCHK(esi, 0x6bc7a0u); RC_RETCHK(edi, 0x6bc7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6bc7d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18312);
  /* 6bc7d0 mov eax, dword ptr [ecx + 0x1cc] */ eax = LD32((uint32_t)(ecx + 0x1ccu));
  /* 6bc7d6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc7d8 je 0x6bc848 */ if (zf) { goto L_6bc848; }
  /* 6bc7da mov edx, dword ptr [ecx + 0x140] */ edx = LD32((uint32_t)(ecx + 0x140u));
  /* 6bc7e0 cmp word ptr [edx + 0xc], 2 */ { uint32_t A = (uint32_t)(edx + 0xcu); uint32_t a = LD16(A), b = 0x2u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 6bc7e5 ja 0x6bc848 */ if (!(cf|zf)) { goto L_6bc848; }
  /* 6bc7e7 mov edx, dword ptr [ecx + 0x15c] */ edx = LD32((uint32_t)(ecx + 0x15cu));
  /* 6bc7ed cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc7f0 je 0x6bc7f7 */ if (zf) { goto L_6bc7f7; }
  /* 6bc7f2 cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc7f5 jne 0x6bc848 */ if (!zf) { goto L_6bc848; }
L_6bc7f7:
  /* 6bc7f7 fld dword ptr [ecx + 0xd4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xd4u)));
  /* 6bc7fd mov edx, 8 */ edx = 0x8u;
  /* 6bc802 fcom dword ptr [0x8a5a68] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a5a68u)));
  /* 6bc808 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bc80a dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bc80b mov dword ptr [ecx + 0x1cc], eax */ ST32((uint32_t)(ecx + 0x1ccu), eax);
  /* 6bc811 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bc813 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc816 jne 0x6bc832 */ if (!zf) { goto L_6bc832; }
  /* 6bc818 fdivr dword ptr [0x8a5a68] */ s0 = (rc_ff)LDF32((uint32_t)(0x8a5a68u)) / s0;
  /* 6bc81e fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6bc822 fmul dword ptr [edx*4 + 0x8a597c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx*4 + 0x8a597cu));
  /* 6bc829 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6bc82f ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x6bc7d0u); RC_RETCHK(ebx, 0x6bc7d0u); RC_RETCHK(ebp, 0x6bc7d0u); RC_RETCHK(esi, 0x6bc7d0u); RC_RETCHK(edi, 0x6bc7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6bc832:
  /* 6bc832 fstp st(0) */ s0 = s0; ;
  /* 6bc834 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bc838 fmul dword ptr [edx*4 + 0x8a597c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx*4 + 0x8a597cu));
  /* 6bc83f fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6bc845 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x6bc7d0u); RC_RETCHK(ebx, 0x6bc7d0u); RC_RETCHK(ebp, 0x6bc7d0u); RC_RETCHK(esi, 0x6bc7d0u); RC_RETCHK(edi, 0x6bc7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6bc848:
  /* 6bc848 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6bc84c ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x6bc7d0u); RC_RETCHK(ebx, 0x6bc7d0u); RC_RETCHK(ebp, 0x6bc7d0u); RC_RETCHK(esi, 0x6bc7d0u); RC_RETCHK(edi, 0x6bc7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6bc850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18313);
  /* 6bc850 mov eax, dword ptr [ecx + 0x1c4] */ eax = LD32((uint32_t)(ecx + 0x1c4u));
  /* 6bc856 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bc857 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bc85b cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc85d je 0x6bc8eb */ if (zf) { goto L_6bc8eb; }
  /* 6bc863 mov eax, dword ptr [0x96c9d8] */ eax = LD32((uint32_t)(0x96c9d8u));
  /* 6bc868 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bc86a cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc86c jne 0x6bc87e */ if (!zf) { goto L_6bc87e; }
  /* 6bc86e cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc870 je 0x6bc87e */ if (zf) { goto L_6bc87e; }
  /* 6bc872 mov dword ptr [eax + 0x1c4], edx */ ST32((uint32_t)(eax + 0x1c4u), edx);
  /* 6bc878 mov dword ptr [0x96c9d8], edx */ ST32((uint32_t)(0x96c9d8u), edx);
L_6bc87e:
  /* 6bc87e mov eax, dword ptr [0x96c9e0] */ eax = LD32((uint32_t)(0x96c9e0u));
  /* 6bc883 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc885 jne 0x6bc89b */ if (!zf) { goto L_6bc89b; }
  /* 6bc887 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc889 je 0x6bc89b */ if (zf) { goto L_6bc89b; }
  /* 6bc88b mov dword ptr [0x96c9e0], edx */ ST32((uint32_t)(0x96c9e0u), edx);
  /* 6bc891 mov dword ptr [0x937fa0], 0x3f800000 */ ST32((uint32_t)(0x937fa0u), 0x3f800000u);
L_6bc89b:
  /* 6bc89b mov eax, dword ptr [0x96c9e4] */ eax = LD32((uint32_t)(0x96c9e4u));
  /* 6bc8a0 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc8a2 jne 0x6bc8ae */ if (!zf) { goto L_6bc8ae; }
  /* 6bc8a4 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc8a6 je 0x6bc8ae */ if (zf) { goto L_6bc8ae; }
  /* 6bc8a8 mov dword ptr [0x96c9e4], edx */ ST32((uint32_t)(0x96c9e4u), edx);
L_6bc8ae:
  /* 6bc8ae lea eax, [esi + 1] */ eax = (uint32_t)(esi + 0x1u);
  /* 6bc8b1 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc8b4 mov dword ptr [ecx + 0x1c4], esi */ ST32((uint32_t)(ecx + 0x1c4u), esi);
  /* 6bc8ba ja 0x6bc8eb */ if (!(cf|zf)) { goto L_6bc8eb; }
  /* 6bc8bc jmp dword ptr [eax*4 + 0x6bc8f0] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x6bc8f0u)); switch (t) { case 0x6bc8c3u: goto L_6bc8c3; case 0x6bc8d0u: goto L_6bc8d0; case 0x6bc8e2u: goto L_6bc8e2; case 0x6bc8ebu: goto L_6bc8eb; default: break; } SYNC_OUT; rc_jmp(c, t, 0x6bc8bcu); return; }
L_6bc8c3:
  /* 6bc8c3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bc8c4 call 0x6bc060 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18293)) { c->esp -= 4; ST32(c->esp, 0x6bc8c9u); f_6bc060(c); RC_CHECKRET(0x6bc8c9u, 0x6bc060u, 0x6bc8c9u); } else rc_native(c, 0x6bc060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bc8c9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc8cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bc8cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bc850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bc8d0:
  /* 6bc8d0 cmp dword ptr [0x96c9e4], ecx */ { uint32_t A = (uint32_t)(0x96c9e4u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bc8d6 je 0x6bc8eb */ if (zf) { goto L_6bc8eb; }
  /* 6bc8d8 mov dword ptr [0x96c9e4], ecx */ ST32((uint32_t)(0x96c9e4u), ecx);
  /* 6bc8de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bc8df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bc850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bc8e2:
  /* 6bc8e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bc8e3 call 0x6bc0a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18294)) { c->esp -= 4; ST32(c->esp, 0x6bc8e8u); fi_6bc0a0(c); RC_CHECKRET(0x6bc8e8u, 0x6bc0a0u, 0x6bc8e8u); } else rc_native(c, 0x6bc0a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6bc8e8 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_6bc8eb:
  /* 6bc8eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bc8ec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bc850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bc8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18314);
  /* 6bc8f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bc8f0u); RC_RETCHK(ecx, 0x6bc8f0u); RC_RETCHK(edx, 0x6bc8f0u); RC_RETCHK(ebx, 0x6bc8f0u); RC_RETCHK(ebp, 0x6bc8f0u); RC_RETCHK(esi, 0x6bc8f0u); RC_RETCHK(edi, 0x6bc8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bc910(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18315);
  /* 6bc910 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bc913 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bc914 mov ebx, ecx */ ebx = ecx;
  /* 6bc916 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 6bc919 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bc91a lea esi, [ebx + 0xc] */ esi = (uint32_t)(ebx + 0xcu);
  /* 6bc91d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bc91e mov ecx, esi */ ecx = esi;
  /* 6bc920 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc922u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bc920u); }
  /* 6bc922 mov edi, eax */ edi = eax;
  /* 6bc924 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6bc927 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bc92a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc92d je 0x6bc938 */ if (zf) { goto L_6bc938; }
  /* 6bc92f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bc931 mov ecx, edi */ ecx = edi;
  /* 6bc933 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bc938u); f_4db590(c); RC_CHECKRET(0x6bc938u, 0x4db590u, 0x6bc938u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bc933u); }
L_6bc938:
  /* 6bc938 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6bc93b add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bc93e mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6bc940 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6bc943 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6bc946 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6bc94a mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6bc94e fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bc950 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6bc954 fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6bc958 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6bc95c mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6bc964 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6bc968 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6bc96b mov al, byte ptr [esp + 0x3c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x3cu))) & 0xffu) << 0);
  /* 6bc96f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc971 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6bc975 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6bc979 je 0x6bca29 */ if (zf) { goto L_6bca29; }
  /* 6bc97f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bc981 mov ecx, esi */ ecx = esi;
  /* 6bc983 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bc985u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bc983u); }
  /* 6bc985 mov esi, eax */ esi = eax;
  /* 6bc987 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6bc98a shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bc98d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc990 je 0x6bc99b */ if (zf) { goto L_6bc99b; }
  /* 6bc992 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bc994 mov ecx, esi */ ecx = esi;
  /* 6bc996 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bc99bu); f_4db590(c); RC_CHECKRET(0x6bc99bu, 0x4db590u, 0x6bc99bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bc996u); }
L_6bc99b:
  /* 6bc99b mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6bc99e add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6bc9a1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bc9a3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6bc9a6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6bc9a9 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6bc9ad lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6bc9b1 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6bc9b5 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6bc9b9 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6bc9beu); f_4016c0(c); RC_CHECKRET(0x6bc9beu, 0x4016c0u, 0x6bc9beu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6bc9b9u); }
  /* 6bc9be lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6bc9c2 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6bc9c7u); f_4016c0(c); RC_CHECKRET(0x6bc9c7u, 0x4016c0u, 0x6bc9c7u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6bc9c2u); }
  /* 6bc9c7 mov eax, dword ptr [0x96d2f8] */ eax = LD32((uint32_t)(0x96d2f8u));
  /* 6bc9cc test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc9ce jne 0x6bc9e2 */ if (!zf) { goto L_6bc9e2; }
  /* 6bc9d0 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bc9d3 mov dword ptr [0x96d2f8], eax */ ST32((uint32_t)(0x96d2f8u), eax);
  /* 6bc9d8 mov dword ptr [0x96d2f4], 0x3e5f66f3 */ ST32((uint32_t)(0x96d2f4u), 0x3e5f66f3u);
L_6bc9e2:
  /* 6bc9e2 test al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bc9e4 jne 0x6bc9fc */ if (!zf) { goto L_6bc9fc; }
  /* 6bc9e6 fld dword ptr [0x96d2f4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96d2f4u)));
  /* 6bc9ec or eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bc9ef fcos  */ s0 = rc_fcos(s0);
  /* 6bc9f1 mov dword ptr [0x96d2f8], eax */ ST32((uint32_t)(0x96d2f8u), eax);
  /* 6bc9f6 fstp dword ptr [0x96d2f0] */ STF32((uint32_t)(0x96d2f0u), s0); ;
L_6bc9fc:
  /* 6bc9fc fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6bca00 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bca04 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6bca08 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bca0c faddp st(1) */ s0 = s0 + s1; ;
  /* 6bca0e fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6bca12 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bca16 faddp st(1) */ s0 = s0 + s1; ;
  /* 6bca18 fcomp dword ptr [0x96d2f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96d2f0u))); ;
  /* 6bca1e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bca20 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bca23 je 0x6bcab7 */ if (zf) { goto L_6bcab7; }
L_6bca29:
  /* 6bca29 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6bca2d fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bca31 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bca35 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bca39 faddp st(1) */ s0 = s0 + s1; ;
  /* 6bca3b fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6bca3f fld dword ptr [ebx + 0xd4] */ s2 = ((rc_ff)LDF32((uint32_t)(ebx + 0xd4u)));
  /* 6bca45 fmul dword ptr [0x871bd4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x871bd4u));
  /* 6bca4b fst dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s2);
  /* 6bca4f fcomp dword ptr [0x86f840] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6bca55 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6bca57 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bca5a jne 0x6bca66 */ if (!zf) { goto L_6bca66; }
  /* 6bca5c fstp st(0) */ s1 = s1; ;
  /* 6bca5e fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6bca62 fmul dword ptr [esp + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
L_6bca66:
  /* 6bca66 fld st(0) */ s2 = (s1);
  /* 6bca68 fmulp st(1) */ s1 = s1 * s2; ;
  /* 6bca6a fld st(1) */ s2 = (s0);
  /* 6bca6c fcomp st(1) */ FCMP(s2, s1); ;
  /* 6bca6e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6bca70 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bca73 jp 0x6bca89 */ if (pf) { goto L_6bca89; }
  /* 6bca75 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6bca79 fstp st(0) */ s1 = s1; ;
  /* 6bca7b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bca7c fstp st(0) */ s0 = s0; ;
  /* 6bca7e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bca7f mov byte ptr [edx], 1 */ ST8((uint32_t)(edx), 0x1u);
  /* 6bca82 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bca83 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bca86 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x6bc910u); RC_RETCHK(esi, 0x6bc910u); RC_RETCHK(edi, 0x6bc910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bca89:
  /* 6bca89 fld dword ptr [0x871bdc] */ s2 = ((rc_ff)LDF32((uint32_t)(0x871bdcu)));
  /* 6bca8f fmul st(1) */ s2 = s2 * s1;
  /* 6bca91 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6bca93 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 6bca95 fcompp  */ FCMP(s2, s1); ; ;
  /* 6bca97 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bca99 fstp st(0) */ s0 = s0; ;
  /* 6bca9b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bca9e jp 0x6bcab0 */ if (pf) { goto L_6bcab0; }
  /* 6bcaa0 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 6bcaa4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bcaa5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcaa6 mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 6bcaa9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bcaaa add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bcaad ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x6bc910u); RC_RETCHK(esi, 0x6bc910u); RC_RETCHK(edi, 0x6bc910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bcab0:
  /* 6bcab0 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6bcab4 mov byte ptr [ecx], 1 */ ST8((uint32_t)(ecx), 0x1u);
L_6bcab7:
  /* 6bcab7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bcab8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcab9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bcaba add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bcabd ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x6bc910u); RC_RETCHK(esi, 0x6bc910u); RC_RETCHK(edi, 0x6bc910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bcac0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18316);
  /* 6bcac0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bcac3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bcac4 mov ebx, ecx */ ebx = ecx;
  /* 6bcac6 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 6bcac9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bcaca lea esi, [ebx + 0xc] */ esi = (uint32_t)(ebx + 0xcu);
  /* 6bcacd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bcace mov ecx, esi */ ecx = esi;
  /* 6bcad0 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bcad2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bcad0u); }
  /* 6bcad2 mov edi, eax */ edi = eax;
  /* 6bcad4 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6bcad7 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bcada test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcadd je 0x6bcae8 */ if (zf) { goto L_6bcae8; }
  /* 6bcadf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bcae1 mov ecx, edi */ ecx = edi;
  /* 6bcae3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bcae8u); f_4db590(c); RC_CHECKRET(0x6bcae8u, 0x4db590u, 0x6bcae8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bcae3u); }
L_6bcae8:
  /* 6bcae8 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6bcaeb add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bcaee mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6bcaf0 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6bcaf3 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6bcaf6 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6bcafa mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6bcafe fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bcb00 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6bcb04 fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6bcb08 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6bcb0c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6bcb10 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bcb13 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6bcb17 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6bcb1a fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6bcb1e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6bcb22 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6bcb28 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6bcb2c fld dword ptr [0x87eb3c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87eb3cu)));
  /* 6bcb32 fld dword ptr [ebx + 0xd4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0xd4u)));
  /* 6bcb38 fmul dword ptr [0x8820a4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x8820a4u));
  /* 6bcb3e fst dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1);
  /* 6bcb42 fcomp dword ptr [0x86f840] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6bcb48 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bcb4a test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcb4d jne 0x6bcb5b */ if (!zf) { goto L_6bcb5b; }
  /* 6bcb4f fstp st(0) */ s0 = s0; ;
  /* 6bcb51 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6bcb55 fmul dword ptr [0x87eb3c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87eb3cu));
L_6bcb5b:
  /* 6bcb5b fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6bcb5f fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bcb63 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bcb67 fmul dword ptr [esp + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bcb6b faddp st(1) */ s1 = s1 + s2; ;
  /* 6bcb6d fld st(1) */ s2 = (s0);
  /* 6bcb6f fmul st(2) */ s2 = s2 * s0;
  /* 6bcb71 fcompp  */ FCMP(s2, s1); ; ;
  /* 6bcb73 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6bcb75 fstp st(0) */ s0 = s0; ;
  /* 6bcb77 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcb7a jne 0x6bcc3f */ if (!zf) { goto L_6bcc3f; }
  /* 6bcb80 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bcb82 mov ecx, esi */ ecx = esi;
  /* 6bcb84 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bcb86u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bcb84u); }
  /* 6bcb86 mov esi, eax */ esi = eax;
  /* 6bcb88 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6bcb8b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bcb8e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcb91 je 0x6bcb9c */ if (zf) { goto L_6bcb9c; }
  /* 6bcb93 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bcb95 mov ecx, esi */ ecx = esi;
  /* 6bcb97 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bcb9cu); f_4db590(c); RC_CHECKRET(0x6bcb9cu, 0x4db590u, 0x6bcb9cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bcb97u); }
L_6bcb9c:
  /* 6bcb9c mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6bcb9f add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6bcba2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bcba4 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6bcba7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6bcbaa mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6bcbae lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6bcbb2 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6bcbb6 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6bcbba call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6bcbbfu); f_4016c0(c); RC_CHECKRET(0x6bcbbfu, 0x4016c0u, 0x6bcbbfu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6bcbbau); }
  /* 6bcbbf lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6bcbc3 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6bcbc8u); f_4016c0(c); RC_CHECKRET(0x6bcbc8u, 0x4016c0u, 0x6bcbc8u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6bcbc3u); }
  /* 6bcbc8 mov eax, dword ptr [0x96d304] */ eax = LD32((uint32_t)(0x96d304u));
  /* 6bcbcd test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcbcf jne 0x6bcbe3 */ if (!zf) { goto L_6bcbe3; }
  /* 6bcbd1 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bcbd4 mov dword ptr [0x96d304], eax */ ST32((uint32_t)(0x96d304u), eax);
  /* 6bcbd9 mov dword ptr [0x96d300], 0x3eb2b8c3 */ ST32((uint32_t)(0x96d300u), 0x3eb2b8c3u);
L_6bcbe3:
  /* 6bcbe3 test al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcbe5 jne 0x6bcbfd */ if (!zf) { goto L_6bcbfd; }
  /* 6bcbe7 fld dword ptr [0x96d300] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96d300u)));
  /* 6bcbed or eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bcbf0 fcos  */ s0 = rc_fcos(s0);
  /* 6bcbf2 mov dword ptr [0x96d304], eax */ ST32((uint32_t)(0x96d304u), eax);
  /* 6bcbf7 fstp dword ptr [0x96d2fc] */ STF32((uint32_t)(0x96d2fcu), s0); ;
L_6bcbfd:
  /* 6bcbfd fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6bcc01 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bcc05 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6bcc09 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bcc0d faddp st(1) */ s0 = s0 + s1; ;
  /* 6bcc0f fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6bcc13 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bcc17 faddp st(1) */ s0 = s0 + s1; ;
  /* 6bcc19 fcomp dword ptr [0x96d2fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96d2fcu))); ;
  /* 6bcc1f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bcc21 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcc24 jne 0x6bcc34 */ if (!zf) { goto L_6bcc34; }
  /* 6bcc26 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bcc27 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcc28 mov eax, 1 */ eax = 0x1u;
  /* 6bcc2d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bcc2e add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bcc31 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bcac0u); RC_RETCHK(esi, 0x6bcac0u); RC_RETCHK(edi, 0x6bcac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bcc34:
  /* 6bcc34 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bcc35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcc36 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bcc38 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bcc39 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bcc3c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bcac0u); RC_RETCHK(esi, 0x6bcac0u); RC_RETCHK(edi, 0x6bcac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bcc3f:
  /* 6bcc3f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bcc40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcc41 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bcc43 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bcc44 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bcc47 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bcac0u); RC_RETCHK(esi, 0x6bcac0u); RC_RETCHK(edi, 0x6bcac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bcc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18317);
  /* 6bcc50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bcc51 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bcc52 mov edi, ecx */ edi = ecx;
  /* 6bcc54 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6bcc5a mov esi, dword ptr [ecx + 0x230] */ esi = LD32((uint32_t)(ecx + 0x230u));
  /* 6bcc60 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bcc62 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcc64 jne 0x6bcc69 */ if (!zf) { goto L_6bcc69; }
  /* 6bcc66 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bcc67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcc68 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bcc50u); RC_RETCHK(edi, 0x6bcc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bcc69:
  /* 6bcc69 mov ecx, dword ptr [0x96c9dc] */ ecx = LD32((uint32_t)(0x96c9dcu));
  /* 6bcc6f test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcc71 jne 0x6bcc95 */ if (!zf) { goto L_6bcc95; }
  /* 6bcc73 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6bcc76 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6bcc79 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcc7c je 0x6bcc87 */ if (zf) { goto L_6bcc87; }
  /* 6bcc7e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bcc80 mov ecx, esi */ ecx = esi;
  /* 6bcc82 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bcc87u); f_4db590(c); RC_CHECKRET(0x6bcc87u, 0x4db590u, 0x6bcc87u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bcc87:
  /* 6bcc87 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6bcc8a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bcc8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bcc8e mov ecx, edi */ ecx = edi;
  /* 6bcc90 call 0x6bcac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18316)) { c->esp -= 4; ST32(c->esp, 0x6bcc95u); f_6bcac0(c); RC_CHECKRET(0x6bcc95u, 0x6bcac0u, 0x6bcc95u); } else rc_native(c, 0x6bcac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_6bcc95:
  /* 6bcc95 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bcc96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcc97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bcc50u); RC_RETCHK(edi, 0x6bcc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bcca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18318);
  /* 6bcca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bcca1 mov esi, ecx */ esi = ecx;
  /* 6bcca3 mov ecx, dword ptr [esi + 0x140] */ ecx = LD32((uint32_t)(esi + 0x140u));
  /* 6bcca9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bccab call 0x5c8440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11984)) { c->esp -= 4; ST32(c->esp, 0x6bccb0u); fi_5c8440(c); RC_CHECKRET(0x6bccb0u, 0x5c8440u, 0x6bccb0u); } else rc_native(c, 0x5c8440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6bccb0 mov ecx, dword ptr [esi + 0x140] */ ecx = LD32((uint32_t)(esi + 0x140u));
  /* 6bccb6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bccb7 call 0x5c83d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11983)) { c->esp -= 4; ST32(c->esp, 0x6bccbcu); f_5c83d0(c); RC_CHECKRET(0x6bccbcu, 0x5c83d0u, 0x6bccbcu); } else rc_native(c, 0x5c83d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bccbc movzx eax, byte ptr [eax + 0x14] */ eax = (LD8((uint32_t)(eax + 0x14u)) & 0xffffffffu);
  /* 6bccc0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bccc2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bccc3 je 0x6bccd1 */ if (zf) { goto L_6bccd1; }
  /* 6bccc5 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bccc8 je 0x6bccd1 */ if (zf) { goto L_6bccd1; }
  /* 6bccca mov eax, 1 */ eax = 0x1u;
  /* 6bcccf jmp 0x6bccd3 */ goto L_6bccd3;
L_6bccd1:
  /* 6bccd1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6bccd3:
  /* 6bccd3 cmp eax, dword ptr [0x95c86c] */ { uint32_t a = eax, b = LD32((uint32_t)(0x95c86cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bccd9 mov eax, dword ptr [0x921d74] */ eax = LD32((uint32_t)(0x921d74u));
  /* 6bccde jne 0x6bcce7 */ if (!zf) { goto L_6bcce7; }
  /* 6bcce0 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcce3 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6bcce6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bcca0u); RC_RETCHK(ebp, 0x6bcca0u); RC_RETCHK(edi, 0x6bcca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bcce7:
  /* 6bcce7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcce9 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6bccec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bcca0u); RC_RETCHK(ebp, 0x6bcca0u); RC_RETCHK(edi, 0x6bcca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bccf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18319);
  /* 6bccf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bccf1 mov esi, ecx */ esi = ecx;
  /* 6bccf3 mov ecx, dword ptr [esi + 0x140] */ ecx = LD32((uint32_t)(esi + 0x140u));
  /* 6bccf9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bccfb call 0x5c8440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11984)) { c->esp -= 4; ST32(c->esp, 0x6bcd00u); fi_5c8440(c); RC_CHECKRET(0x6bcd00u, 0x5c8440u, 0x6bcd00u); } else rc_native(c, 0x5c8440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6bcd00 mov ecx, dword ptr [esi + 0x140] */ ecx = LD32((uint32_t)(esi + 0x140u));
  /* 6bcd06 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bcd07 call 0x5c83d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11983)) { c->esp -= 4; ST32(c->esp, 0x6bcd0cu); f_5c83d0(c); RC_CHECKRET(0x6bcd0cu, 0x5c83d0u, 0x6bcd0cu); } else rc_native(c, 0x5c83d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bcd0c movzx eax, byte ptr [eax + 0x14] */ eax = (LD8((uint32_t)(eax + 0x14u)) & 0xffffffffu);
  /* 6bcd10 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcd12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcd13 je 0x6bcd21 */ if (zf) { goto L_6bcd21; }
  /* 6bcd15 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcd18 je 0x6bcd21 */ if (zf) { goto L_6bcd21; }
  /* 6bcd1a mov eax, 1 */ eax = 0x1u;
  /* 6bcd1f jmp 0x6bcd23 */ goto L_6bcd23;
L_6bcd21:
  /* 6bcd21 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6bcd23:
  /* 6bcd23 cmp eax, dword ptr [0x95c86c] */ { uint32_t a = eax, b = LD32((uint32_t)(0x95c86cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcd29 mov eax, dword ptr [0x921d74] */ eax = LD32((uint32_t)(0x921d74u));
  /* 6bcd2e jne 0x6bcd37 */ if (!zf) { goto L_6bcd37; }
  /* 6bcd30 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcd33 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6bcd36 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bccf0u); RC_RETCHK(ebp, 0x6bccf0u); RC_RETCHK(edi, 0x6bccf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bcd37:
  /* 6bcd37 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcd39 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6bcd3c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bccf0u); RC_RETCHK(ebp, 0x6bccf0u); RC_RETCHK(edi, 0x6bccf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bcd40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18320);
  /* 6bcd40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bcd41 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bcd42 mov esi, ecx */ esi = ecx;
  /* 6bcd44 mov eax, dword ptr [esi + 0x15c] */ eax = LD32((uint32_t)(esi + 0x15cu));
  /* 6bcd4a cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcd4d je 0x6bcd90 */ if (zf) { goto L_6bcd90; }
  /* 6bcd4f cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcd52 je 0x6bcd5a */ if (zf) { goto L_6bcd5a; }
  /* 6bcd54 mov dword ptr [esi + 0x160], eax */ ST32((uint32_t)(esi + 0x160u), eax);
L_6bcd5a:
  /* 6bcd5a mov dword ptr [esi + 0x15c], 0xc */ ST32((uint32_t)(esi + 0x15cu), 0xcu);
  /* 6bcd64 mov dword ptr [esi + 0x100], 0x447a0000 */ ST32((uint32_t)(esi + 0x100u), 0x447a0000u);
  /* 6bcd6e call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6bcd74u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6bcd6eu); }
  /* 6bcd74 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6bcd78 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 6bcd7c fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6bcd82 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 6bcd84 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 6bcd8a fstp dword ptr [esi + 0x1d0] */ STF32((uint32_t)(esi + 0x1d0u), s0); ;
L_6bcd90:
  /* 6bcd90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcd91 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bcd92 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bcd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bcda0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18321);
  /* 6bcda0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bcda1 mov esi, ecx */ esi = ecx;
  /* 6bcda3 mov eax, dword ptr [esi + 0x1cc] */ eax = LD32((uint32_t)(esi + 0x1ccu));
  /* 6bcda9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcdab jne 0x6bcddd */ if (!zf) { goto L_6bcddd; }
  /* 6bcdad cmp dword ptr [esi + 0x15c], 3 */ { uint32_t A = (uint32_t)(esi + 0x15cu); uint32_t a = LD32(A), b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcdb4 jne 0x6bcddd */ if (!zf) { goto L_6bcddd; }
  /* 6bcdb6 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bcdba fmul dword ptr [0x87eb3c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87eb3cu));
  /* 6bcdc0 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6bcdc5u); f_822160(c); RC_CHECKRET(0x6bcdc5u, 0x822160u, 0x6bcdc5u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6bcdc0u); }
  /* 6bcdc5 fld dword ptr [esi + 0x1d0] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1d0u)));
  /* 6bcdcb fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 6bcdd1 mov dword ptr [esi + 0x1cc], eax */ ST32((uint32_t)(esi + 0x1ccu), eax);
  /* 6bcdd7 fstp dword ptr [esi + 0x1d0] */ STF32((uint32_t)(esi + 0x1d0u), s0); ;
L_6bcddd:
  /* 6bcddd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bcdde ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bcda0u); RC_RETCHK(ebp, 0x6bcda0u); RC_RETCHK(esi, 0x6bcda0u); RC_RETCHK(edi, 0x6bcda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bcdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18322);
  /* 6bcdf0 mov eax, dword ptr [ecx + 0x15c] */ eax = LD32((uint32_t)(ecx + 0x15cu));
  /* 6bcdf6 cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcdf9 je 0x6bce10 */ if (zf) { goto L_6bce10; }
  /* 6bcdfb cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcdfe je 0x6bce06 */ if (zf) { goto L_6bce06; }
  /* 6bce00 mov dword ptr [ecx + 0x160], eax */ ST32((uint32_t)(ecx + 0x160u), eax);
L_6bce06:
  /* 6bce06 mov dword ptr [ecx + 0x15c], 0xd */ ST32((uint32_t)(ecx + 0x15cu), 0xdu);
L_6bce10:
  /* 6bce10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bcdf0u); RC_RETCHK(edx, 0x6bcdf0u); RC_RETCHK(ebx, 0x6bcdf0u); RC_RETCHK(ebp, 0x6bcdf0u); RC_RETCHK(esi, 0x6bcdf0u); RC_RETCHK(edi, 0x6bcdf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bce20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18323);
  /* 6bce20 mov eax, dword ptr [ecx + 0x15c] */ eax = LD32((uint32_t)(ecx + 0x15cu));
  /* 6bce26 cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bce29 je 0x6bce30 */ if (zf) { goto L_6bce30; }
  /* 6bce2b cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bce2e jne 0x6bce3c */ if (!zf) { goto L_6bce3c; }
L_6bce30:
  /* 6bce30 mov eax, dword ptr [ecx + 0x160] */ eax = LD32((uint32_t)(ecx + 0x160u));
  /* 6bce36 mov dword ptr [ecx + 0x15c], eax */ ST32((uint32_t)(ecx + 0x15cu), eax);
L_6bce3c:
  /* 6bce3c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bce20u); RC_RETCHK(edx, 0x6bce20u); RC_RETCHK(ebx, 0x6bce20u); RC_RETCHK(ebp, 0x6bce20u); RC_RETCHK(esi, 0x6bce20u); RC_RETCHK(edi, 0x6bce20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bce40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18324);
  /* 6bce40 mov edx, dword ptr [ecx + 0x218] */ edx = LD32((uint32_t)(ecx + 0x218u));
  /* 6bce46 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bce48 jne 0x6bce6a */ if (!zf) { goto L_6bce6a; }
  /* 6bce4a mov eax, dword ptr [ecx + 0x15c] */ eax = LD32((uint32_t)(ecx + 0x15cu));
  /* 6bce50 cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bce53 je 0x6bce6a */ if (zf) { goto L_6bce6a; }
  /* 6bce55 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bce58 je 0x6bce60 */ if (zf) { goto L_6bce60; }
  /* 6bce5a mov dword ptr [ecx + 0x160], eax */ ST32((uint32_t)(ecx + 0x160u), eax);
L_6bce60:
  /* 6bce60 mov dword ptr [ecx + 0x15c], 0xd */ ST32((uint32_t)(ecx + 0x15cu), 0xdu);
L_6bce6a:
  /* 6bce6a inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bce6b mov dword ptr [ecx + 0x218], edx */ ST32((uint32_t)(ecx + 0x218u), edx);
  /* 6bce71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bce40u); RC_RETCHK(ebx, 0x6bce40u); RC_RETCHK(ebp, 0x6bce40u); RC_RETCHK(esi, 0x6bce40u); RC_RETCHK(edi, 0x6bce40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6bce80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18325);
  /* 6bce80 dec dword ptr [ecx + 0x218] */ { uint32_t A = (uint32_t)(ecx + 0x218u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6bce86 jne 0x6bcea4 */ if (!zf) { goto L_6bcea4; }
  /* 6bce88 mov eax, dword ptr [ecx + 0x15c] */ eax = LD32((uint32_t)(ecx + 0x15cu));
  /* 6bce8e cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bce91 je 0x6bce98 */ if (zf) { goto L_6bce98; }
  /* 6bce93 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bce96 jne 0x6bcea4 */ if (!zf) { goto L_6bcea4; }
L_6bce98:
  /* 6bce98 mov eax, dword ptr [ecx + 0x160] */ eax = LD32((uint32_t)(ecx + 0x160u));
  /* 6bce9e mov dword ptr [ecx + 0x15c], eax */ ST32((uint32_t)(ecx + 0x15cu), eax);
L_6bcea4:
  /* 6bcea4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bce80u); RC_RETCHK(edx, 0x6bce80u); RC_RETCHK(ebx, 0x6bce80u); RC_RETCHK(ebp, 0x6bce80u); RC_RETCHK(esi, 0x6bce80u); RC_RETCHK(edi, 0x6bce80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bceb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18326);
  /* 6bceb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bceb1 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6bceb5 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6bceba sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bcebd mov ecx, esp */ ecx = esp;
  /* 6bcebf mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6bcec3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bcec4 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6bcec9u); f_421220(c); RC_CHECKRET(0x6bcec9u, 0x421220u, 0x6bcec9u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bcec9 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6bcecd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bcece call 0x6b9f60 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(18242)) { c->esp -= 4; ST32(c->esp, 0x6bced3u); f_6b9f60(c); RC_CHECKRET(0x6bced3u, 0x6b9f60u, 0x6bced3u); } else rc_native(c, 0x6b9f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6bced3 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bced6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bceb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bcee0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18327);
  /* 6bcee0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bcee4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bcee6 jl 0x6bcef8 */ if ((sf!=of)) { goto L_6bcef8; }
  /* 6bcee8 cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bceeb jge 0x6bcef8 */ if ((sf==of)) { goto L_6bcef8; }
  /* 6bceed fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bcef1 fstp dword ptr [eax*4 + 0x937fac] */ STF32((uint32_t)(eax*4 + 0x937facu), s0); ;
L_6bcef8:
  /* 6bcef8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bcee0u); RC_RETCHK(edx, 0x6bcee0u); RC_RETCHK(ebx, 0x6bcee0u); RC_RETCHK(ebp, 0x6bcee0u); RC_RETCHK(esi, 0x6bcee0u); RC_RETCHK(edi, 0x6bcee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bcf00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18328);
  /* 6bcf00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bcf04 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bcf08 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6bcf0c mov byte ptr [ecx + 0x1c9], 1 */ ST8((uint32_t)(ecx + 0x1c9u), 0x1u);
  /* 6bcf13 mov dword ptr [ecx + 0x1e4], eax */ ST32((uint32_t)(ecx + 0x1e4u), eax);
  /* 6bcf19 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bcf1b fstp dword ptr [ecx + 0x1e0] */ STF32((uint32_t)(ecx + 0x1e0u), s0); ;
  /* 6bcf21 mov dword ptr [ecx + 0x17c], eax */ ST32((uint32_t)(ecx + 0x17cu), eax);
  /* 6bcf27 mov dword ptr [ecx + 0x144], eax */ ST32((uint32_t)(ecx + 0x144u), eax);
  /* 6bcf2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x6bcf00u); RC_RETCHK(edx, 0x6bcf00u); RC_RETCHK(ebx, 0x6bcf00u); RC_RETCHK(ebp, 0x6bcf00u); RC_RETCHK(esi, 0x6bcf00u); RC_RETCHK(edi, 0x6bcf00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bcf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18329);
  /* 6bcf30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bcf34 mov dword ptr [0x937ff8], eax */ ST32((uint32_t)(0x937ff8u), eax);
  /* 6bcf39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bcf30u); RC_RETCHK(edx, 0x6bcf30u); RC_RETCHK(ebx, 0x6bcf30u); RC_RETCHK(ebp, 0x6bcf30u); RC_RETCHK(esi, 0x6bcf30u); RC_RETCHK(edi, 0x6bcf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bcf40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18330);
  /* 6bcf40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bcf44 mov dword ptr [0x937ffc], eax */ ST32((uint32_t)(0x937ffcu), eax);
  /* 6bcf49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bcf40u); RC_RETCHK(edx, 0x6bcf40u); RC_RETCHK(ebx, 0x6bcf40u); RC_RETCHK(ebp, 0x6bcf40u); RC_RETCHK(esi, 0x6bcf40u); RC_RETCHK(edi, 0x6bcf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bcf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18331);
  /* 6bcf50 mov al, byte ptr [ecx + 0x200] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x200u))) & 0xffu) << 0);
  /* 6bcf56 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bcf58 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6bcf5b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bcf50u); RC_RETCHK(edx, 0x6bcf50u); RC_RETCHK(ebx, 0x6bcf50u); RC_RETCHK(ebp, 0x6bcf50u); RC_RETCHK(esi, 0x6bcf50u); RC_RETCHK(edi, 0x6bcf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bcf60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18332);
  /* 6bcf60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bcf64 mov dword ptr [ecx + 0x220], eax */ ST32((uint32_t)(ecx + 0x220u), eax);
  /* 6bcf6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bcf60u); RC_RETCHK(edx, 0x6bcf60u); RC_RETCHK(ebx, 0x6bcf60u); RC_RETCHK(ebp, 0x6bcf60u); RC_RETCHK(esi, 0x6bcf60u); RC_RETCHK(edi, 0x6bcf60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bcf70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18333);
  /* 6bcf70 inc dword ptr [ecx + 0x224] */ { uint32_t A = (uint32_t)(ecx + 0x224u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6bcf76 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bcf70u); RC_RETCHK(ecx, 0x6bcf70u); RC_RETCHK(edx, 0x6bcf70u); RC_RETCHK(ebx, 0x6bcf70u); RC_RETCHK(ebp, 0x6bcf70u); RC_RETCHK(esi, 0x6bcf70u); RC_RETCHK(edi, 0x6bcf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bcf80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18334);
  /* 6bcf80 dec dword ptr [ecx + 0x224] */ { uint32_t A = (uint32_t)(ecx + 0x224u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6bcf86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bcf80u); RC_RETCHK(ecx, 0x6bcf80u); RC_RETCHK(edx, 0x6bcf80u); RC_RETCHK(ebx, 0x6bcf80u); RC_RETCHK(ebp, 0x6bcf80u); RC_RETCHK(esi, 0x6bcf80u); RC_RETCHK(edi, 0x6bcf80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bcf90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18335);
  /* 6bcf90 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bcf93 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6bcf97 movzx eax, word ptr [ecx + 0xc] */ eax = (LD16((uint32_t)(ecx + 0xcu)) & 0xffffffffu);
  /* 6bcf9b mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 6bcf9d lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6bcfa0 lea edx, [ecx + eax*4 - 0xc] */ edx = (uint32_t)(ecx + eax*4 + 0xfffffff4u);
  /* 6bcfa4 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6bcfa6 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6bcfa9 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6bcfac mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6bcfb0 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6bcfb4 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6bcfb8 movzx eax, word ptr [ecx + 0xc] */ eax = (LD16((uint32_t)(ecx + 0xcu)) & 0xffffffffu);
  /* 6bcfbc mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 6bcfbe mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6bcfc2 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6bcfc5 lea edx, [ecx + eax*4 - 0xc] */ edx = (uint32_t)(ecx + eax*4 + 0xfffffff4u);
  /* 6bcfc9 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6bcfcb mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6bcfce mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6bcfd1 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6bcfd4 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6bcfd8 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6bcfdb mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6bcfdf fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bcfe3 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6bcfe7 fsub dword ptr [esp + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bcfeb fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bcfef fsub dword ptr [esp + 0x14] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bcff3 fld st(0) */ s3 = (s2);
  /* 6bcff5 fmul st(1) */ s3 = s3 * s2;
  /* 6bcff7 fld st(2) */ s4 = (s1);
  /* 6bcff9 fmul st(3) */ s4 = s4 * s1;
  /* 6bcffb faddp st(1) */ s3 = s3 + s4; ;
  /* 6bcffd fld st(3) */ s4 = (s0);
  /* 6bcfff fmul st(4) */ s4 = s4 * s0;
  /* 6bd001 faddp st(1) */ s3 = s3 + s4; ;
  /* 6bd003 fstp st(3) */ s0 = s3; ;
  /* 6bd005 fstp st(0) */ s2 = s2; ;
  /* 6bd007 fstp st(0) */ s1 = s1; ;
  /* 6bd009 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd00c ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6bcf90u); RC_RETCHK(ebp, 0x6bcf90u); RC_RETCHK(esi, 0x6bcf90u); RC_RETCHK(edi, 0x6bcf90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6bd010(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18336);
  /* 6bd010 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd013 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd014 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 6bd018 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6bd01b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bd01c mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6bd020 cmp eax, dword ptr [edi + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(edi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd023 jne 0x6bd04d */ if (!zf) { goto L_6bd04d; }
  /* 6bd025 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bd026 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bd028 mov ecx, esi */ ecx = esi;
  /* 6bd02a call 0x5c8440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11984)) { c->esp -= 4; ST32(c->esp, 0x6bd02fu); fi_5c8440(c); RC_CHECKRET(0x6bd02fu, 0x5c8440u, 0x6bd02fu); } else rc_native(c, 0x5c8440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6bd02au); }
  /* 6bd02f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bd031 mov ecx, edi */ ecx = edi;
  /* 6bd033 mov ebx, eax */ ebx = eax;
  /* 6bd035 call 0x5c8440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11984)) { c->esp -= 4; ST32(c->esp, 0x6bd03au); fi_5c8440(c); RC_CHECKRET(0x6bd03au, 0x5c8440u, 0x6bd03au); } else rc_native(c, 0x5c8440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6bd035u); }
  /* 6bd03a cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd03c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bd03d jne 0x6bd04d */ if (!zf) { goto L_6bd04d; }
  /* 6bd03f fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6bd045 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bd046 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd047 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd04a ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6bd010u); RC_RETCHK(esi, 0x6bd010u); RC_RETCHK(edi, 0x6bd010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_6bd04d:
  /* 6bd04d movzx eax, word ptr [edi + 0xc] */ eax = (LD16((uint32_t)(edi + 0xcu)) & 0xffffffffu);
  /* 6bd051 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6bd053 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 6bd056 lea eax, [edx + ecx*4 - 0xc] */ eax = (uint32_t)(edx + ecx*4 + 0xfffffff4u);
  /* 6bd05a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6bd05c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6bd05f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6bd062 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6bd066 movzx eax, word ptr [esi + 0xc] */ eax = (LD16((uint32_t)(esi + 0xcu)) & 0xffffffffu);
  /* 6bd06a mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6bd06e mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6bd072 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd074 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 6bd077 lea eax, [edx + ecx*4 - 0xc] */ eax = (uint32_t)(edx + ecx*4 + 0xfffffff4u);
  /* 6bd07b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6bd07d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6bd080 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6bd083 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6bd087 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6bd08b fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bd08f mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6bd093 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bd097 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bd098 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bd09c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd09d fsub dword ptr [esp + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bd0a1 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bd0a5 fsub dword ptr [esp + 0x14] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bd0a9 fld st(0) */ s3 = (s2);
  /* 6bd0ab fmul st(1) */ s3 = s3 * s2;
  /* 6bd0ad fld st(2) */ s4 = (s1);
  /* 6bd0af fmul st(3) */ s4 = s4 * s1;
  /* 6bd0b1 faddp st(1) */ s3 = s3 + s4; ;
  /* 6bd0b3 fld st(3) */ s4 = (s0);
  /* 6bd0b5 fmul st(4) */ s4 = s4 * s0;
  /* 6bd0b7 faddp st(1) */ s3 = s3 + s4; ;
  /* 6bd0b9 fstp st(3) */ s0 = s3; ;
  /* 6bd0bb fstp st(0) */ s2 = s2; ;
  /* 6bd0bd fstp st(0) */ s1 = s1; ;
  /* 6bd0bf add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd0c2 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6bd010u); RC_RETCHK(esi, 0x6bd010u); RC_RETCHK(edi, 0x6bd010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bd0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18337);
  /* 6bd0d0 mov eax, dword ptr [0x96ca1c] */ eax = LD32((uint32_t)(0x96ca1cu));
  /* 6bd0d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd0d7 jne 0x6bd111 */ if (!zf) { goto L_6bd111; }
  /* 6bd0d9 push 0x12c */ { uint32_t v = 0x12cu; esp -= 4; ST32(esp, v); }
  /* 6bd0de call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x6bd0e3u); f_82206b(c); RC_CHECKRET(0x6bd0e3u, 0x82206bu, 0x6bd0e3u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd0e3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd0e6 mov dword ptr [0x96ca1c], eax */ ST32((uint32_t)(0x96ca1cu), eax);
  /* 6bd0eb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd0ed lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_6bd0f0:
  /* 6bd0f0 mov ecx, dword ptr [0x96ca1c] */ ecx = LD32((uint32_t)(0x96ca1cu));
  /* 6bd0f6 mov dword ptr [eax + ecx], 0 */ ST32((uint32_t)(eax + ecx), 0x0u);
  /* 6bd0fd add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd100 cmp eax, 0x12c */ { uint32_t a = eax, b = 0x12cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd105 jl 0x6bd0f0 */ if ((sf!=of)) { BARRIER; goto L_6bd0f0; }
  /* 6bd107 mov dword ptr [0x938004], 0xffffffff */ ST32((uint32_t)(0x938004u), 0xffffffffu);
L_6bd111:
  /* 6bd111 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18338);
  /* 6bd120 call 0x6bd0d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18337)) { c->esp -= 4; ST32(c->esp, 0x6bd125u); f_6bd0d0(c); RC_CHECKRET(0x6bd125u, 0x6bd0d0u, 0x6bd125u); } else rc_native(c, 0x6bd0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd125 mov ecx, dword ptr [0x96ca1c] */ ecx = LD32((uint32_t)(0x96ca1cu));
  /* 6bd12b mov dword ptr [0x938004], 0xffffffff */ ST32((uint32_t)(0x938004u), 0xffffffffu);
  /* 6bd135 mov eax, 0x4a */ eax = 0x4au;
  /* 6bd13a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_6bd140:
  /* 6bd140 cmp dword ptr [ecx + eax*4], 0 */ { uint32_t A = (uint32_t)(ecx + eax*4); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd144 jne 0x6bd14a */ if (!zf) { goto L_6bd14a; }
  /* 6bd146 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd147 jns 0x6bd140 */ if (!sf) { BARRIER; goto L_6bd140; }
  /* 6bd149 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bd14a:
  /* 6bd14a mov dword ptr [0x938004], eax */ ST32((uint32_t)(0x938004u), eax);
  /* 6bd14f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18339);
  /* 6bd150 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd151 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bd155 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd157 jl 0x6bd197 */ if ((sf!=of)) { goto L_6bd197; }
  /* 6bd159 cmp esi, 0x4b */ { uint32_t a = esi, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd15c jge 0x6bd197 */ if ((sf==of)) { goto L_6bd197; }
  /* 6bd15e mov eax, dword ptr [0x96ca1c] */ eax = LD32((uint32_t)(0x96ca1cu));
  /* 6bd163 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd165 je 0x6bd197 */ if (zf) { goto L_6bd197; }
  /* 6bd167 mov eax, dword ptr [eax + esi*4] */ eax = LD32((uint32_t)(eax + esi*4));
  /* 6bd16a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd16c je 0x6bd197 */ if (zf) { goto L_6bd197; }
  /* 6bd16e push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 6bd170 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd171 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x6bd176u); f_501e10(c); RC_CHECKRET(0x6bd176u, 0x501e10u, 0x6bd176u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6bd176 mov eax, dword ptr [0x96ca1c] */ eax = LD32((uint32_t)(0x96ca1cu));
  /* 6bd17b mov dword ptr [eax + esi*4], 0 */ ST32((uint32_t)(eax + esi*4), 0x0u);
  /* 6bd182 mov eax, dword ptr [0x938004] */ eax = LD32((uint32_t)(0x938004u));
  /* 6bd187 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd18a cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd18c jne 0x6bd193 */ if (!zf) { goto L_6bd193; }
  /* 6bd18e call 0x6bd120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18338)) { c->esp -= 4; ST32(c->esp, 0x6bd193u); f_6bd120(c); RC_CHECKRET(0x6bd193u, 0x6bd120u, 0x6bd193u); } else rc_native(c, 0x6bd120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_6bd193:
  /* 6bd193 mov eax, esi */ eax = esi;
  /* 6bd195 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd196 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bd197:
  /* 6bd197 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd19a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd19b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bd1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18340);
  /* 6bd1a0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6bd1a5 mov edx, dword ptr [eax + 0x164] */ edx = LD32((uint32_t)(eax + 0x164u));
  /* 6bd1ab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd1ac mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6bd1ae dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bd1af xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd1b1 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd1b3 setge al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6bd1b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd1b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd1a0u); RC_RETCHK(ebx, 0x6bd1a0u); RC_RETCHK(ebp, 0x6bd1a0u); RC_RETCHK(esi, 0x6bd1a0u); RC_RETCHK(edi, 0x6bd1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_6bd1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18341);
  /* 6bd1c0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6bd1c5 mov edx, dword ptr [eax + 0x164] */ edx = LD32((uint32_t)(eax + 0x164u));
  /* 6bd1cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd1cc mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6bd1ce dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bd1cf xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd1d1 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd1d3 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6bd1d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd1d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd1c0u); RC_RETCHK(ebx, 0x6bd1c0u); RC_RETCHK(ebp, 0x6bd1c0u); RC_RETCHK(esi, 0x6bd1c0u); RC_RETCHK(edi, 0x6bd1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_6bd1e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18342);
  /* 6bd1e0 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6bd1e2 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bd1e0u); RC_RETCHK(ecx, 0x6bd1e0u); RC_RETCHK(edx, 0x6bd1e0u); RC_RETCHK(ebx, 0x6bd1e0u); RC_RETCHK(ebp, 0x6bd1e0u); RC_RETCHK(esi, 0x6bd1e0u); RC_RETCHK(edi, 0x6bd1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18343);
  /* 6bd1f0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bd1f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd1f0u); RC_RETCHK(edx, 0x6bd1f0u); RC_RETCHK(ebx, 0x6bd1f0u); RC_RETCHK(ebp, 0x6bd1f0u); RC_RETCHK(esi, 0x6bd1f0u); RC_RETCHK(edi, 0x6bd1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bd200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18344);
  /* 6bd200 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 6bd202 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd206 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bd208 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bd200u); RC_RETCHK(ebx, 0x6bd200u); RC_RETCHK(ebp, 0x6bd200u); RC_RETCHK(esi, 0x6bd200u); RC_RETCHK(edi, 0x6bd200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bd210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18345);
  /* 6bd210 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bd212 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd210u); RC_RETCHK(edx, 0x6bd210u); RC_RETCHK(ebx, 0x6bd210u); RC_RETCHK(ebp, 0x6bd210u); RC_RETCHK(esi, 0x6bd210u); RC_RETCHK(edi, 0x6bd210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18346);
  /* 6bd220 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bd222 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd220u); RC_RETCHK(edx, 0x6bd220u); RC_RETCHK(ebx, 0x6bd220u); RC_RETCHK(ebp, 0x6bd220u); RC_RETCHK(esi, 0x6bd220u); RC_RETCHK(edi, 0x6bd220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18347);
  /* 6bd230 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bd232 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd230u); RC_RETCHK(edx, 0x6bd230u); RC_RETCHK(ebx, 0x6bd230u); RC_RETCHK(ebp, 0x6bd230u); RC_RETCHK(esi, 0x6bd230u); RC_RETCHK(edi, 0x6bd230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18348);
  /* 6bd240 mov eax, ecx */ eax = ecx;
  /* 6bd242 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd240u); RC_RETCHK(edx, 0x6bd240u); RC_RETCHK(ebx, 0x6bd240u); RC_RETCHK(ebp, 0x6bd240u); RC_RETCHK(esi, 0x6bd240u); RC_RETCHK(edi, 0x6bd240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18349);
  /* 6bd250 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bd252 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd250u); RC_RETCHK(edx, 0x6bd250u); RC_RETCHK(ebx, 0x6bd250u); RC_RETCHK(ebp, 0x6bd250u); RC_RETCHK(esi, 0x6bd250u); RC_RETCHK(edi, 0x6bd250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18350);
  /* 6bd260 mov eax, ecx */ eax = ecx;
  /* 6bd262 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd260u); RC_RETCHK(edx, 0x6bd260u); RC_RETCHK(ebx, 0x6bd260u); RC_RETCHK(ebp, 0x6bd260u); RC_RETCHK(esi, 0x6bd260u); RC_RETCHK(edi, 0x6bd260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18351);
  /* 6bd270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd274 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6bd276 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd270u); RC_RETCHK(edx, 0x6bd270u); RC_RETCHK(ebx, 0x6bd270u); RC_RETCHK(ebp, 0x6bd270u); RC_RETCHK(esi, 0x6bd270u); RC_RETCHK(edi, 0x6bd270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18352);
  /* 6bd280 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd284 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6bd286 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd280u); RC_RETCHK(edx, 0x6bd280u); RC_RETCHK(ebx, 0x6bd280u); RC_RETCHK(ebp, 0x6bd280u); RC_RETCHK(esi, 0x6bd280u); RC_RETCHK(edi, 0x6bd280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18353);
  /* 6bd290 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd294 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6bd296 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd290u); RC_RETCHK(edx, 0x6bd290u); RC_RETCHK(ebx, 0x6bd290u); RC_RETCHK(ebp, 0x6bd290u); RC_RETCHK(esi, 0x6bd290u); RC_RETCHK(edi, 0x6bd290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bd2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18354);
  /* 6bd2a0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6bd2a1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd2a2 mov esi, ecx */ esi = ecx;
  /* 6bd2a4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bd2a6 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6bd2a8 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd2aa jne 0x6bd2b8 */ if (!zf) { goto L_6bd2b8; }
  /* 6bd2ac push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 6bd2ae call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x6bd2b3u); f_82206b(c); RC_CHECKRET(0x6bd2b3u, 0x82206bu, 0x6bd2b3u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd2b3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd2b6 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_6bd2b8:
  /* 6bd2b8 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6bd2bc xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd2be mov edi, edi */ edi = edi;
L_6bd2c0:
  /* 6bd2c0 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd2c2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd2c4 je 0x6bd315 */ if (zf) { goto L_6bd315; }
  /* 6bd2c6 mov dword ptr [esp + 0xc], ebx */ ST32((uint32_t)(esp + 0xcu), ebx);
  /* 6bd2ca mov bl, byte ptr [ecx] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 6bd2cc mov byte ptr [eax + edx], bl */ ST8((uint32_t)(eax + edx), (ebx & 0xffu));
  /* 6bd2cf mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 6bd2d3 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd2d4 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd2d6 je 0x6bd318 */ if (zf) { goto L_6bd318; }
  /* 6bd2d8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd2da mov dword ptr [esp + 0xc], ebx */ ST32((uint32_t)(esp + 0xcu), ebx);
  /* 6bd2de mov bl, byte ptr [ecx] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 6bd2e0 mov byte ptr [edx + eax + 1], bl */ ST8((uint32_t)(edx + eax + 0x1u), (ebx & 0xffu));
  /* 6bd2e4 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 6bd2e8 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd2e9 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd2eb je 0x6bd31e */ if (zf) { goto L_6bd31e; }
  /* 6bd2ed mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd2ef mov dword ptr [esp + 0xc], ebx */ ST32((uint32_t)(esp + 0xcu), ebx);
  /* 6bd2f3 mov bl, byte ptr [ecx] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 6bd2f5 mov byte ptr [edx + eax + 2], bl */ ST8((uint32_t)(edx + eax + 0x2u), (ebx & 0xffu));
  /* 6bd2f9 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 6bd2fd inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd2fe cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd300 je 0x6bd324 */ if (zf) { goto L_6bd324; }
  /* 6bd302 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd304 mov dword ptr [esp + 0xc], ebx */ ST32((uint32_t)(esp + 0xcu), ebx);
  /* 6bd308 mov bl, byte ptr [ecx] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 6bd30a mov byte ptr [edx + eax + 3], bl */ ST8((uint32_t)(edx + eax + 0x3u), (ebx & 0xffu));
  /* 6bd30e mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 6bd312 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd313 jmp 0x6bd32a */ goto L_6bd32a;
L_6bd315:
  /* 6bd315 mov byte ptr [eax + edx], bl */ ST8((uint32_t)(eax + edx), (ebx & 0xffu));
L_6bd318:
  /* 6bd318 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd31a mov byte ptr [edx + eax + 1], bl */ ST8((uint32_t)(edx + eax + 0x1u), (ebx & 0xffu));
L_6bd31e:
  /* 6bd31e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd320 mov byte ptr [edx + eax + 2], bl */ ST8((uint32_t)(edx + eax + 0x2u), (ebx & 0xffu));
L_6bd324:
  /* 6bd324 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd326 mov byte ptr [edx + eax + 3], bl */ ST8((uint32_t)(edx + eax + 0x3u), (ebx & 0xffu));
L_6bd32a:
  /* 6bd32a add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd32d cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd330 jl 0x6bd2c0 */ if ((sf!=of)) { BARRIER; goto L_6bd2c0; }
  /* 6bd332 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bd334 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd335 mov byte ptr [eax + 0x1f], bl */ ST8((uint32_t)(eax + 0x1fu), (ebx & 0xffu));
  /* 6bd338 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bd339 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bd2a0u); RC_RETCHK(esi, 0x6bd2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18355);
  /* 6bd340 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd341 mov esi, ecx */ esi = ecx;
  /* 6bd343 cmp dword ptr [esi], 0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd346 jne 0x6bd354 */ if (!zf) { goto L_6bd354; }
  /* 6bd348 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 6bd34a call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6bd34fu); f_822046(c); RC_CHECKRET(0x6bd34fu, 0x822046u, 0x6bd34fu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd34f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd352 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_6bd354:
  /* 6bd354 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 6bd356 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6bd35a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bd35c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bd35e mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6bd361 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6bd364 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6bd367 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6bd36a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd36b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bd340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18356);
  /* 6bd370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd374 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bd376 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bd378 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd370u); RC_RETCHK(ebx, 0x6bd370u); RC_RETCHK(ebp, 0x6bd370u); RC_RETCHK(esi, 0x6bd370u); RC_RETCHK(edi, 0x6bd370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6bd380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18357);
  /* 6bd380 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd384 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6bd386 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd380u); RC_RETCHK(edx, 0x6bd380u); RC_RETCHK(ebx, 0x6bd380u); RC_RETCHK(ebp, 0x6bd380u); RC_RETCHK(esi, 0x6bd380u); RC_RETCHK(edi, 0x6bd380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18358);
  /* 6bd390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd394 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd396 jne 0x6bd3a5 */ if (!zf) { goto L_6bd3a5; }
  /* 6bd398 mov dword ptr [ecx + 4], 9 */ ST32((uint32_t)(ecx + 0x4u), 0x9u);
  /* 6bd39f mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
L_6bd3a5:
  /* 6bd3a5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd390u); RC_RETCHK(edx, 0x6bd390u); RC_RETCHK(ebx, 0x6bd390u); RC_RETCHK(ebp, 0x6bd390u); RC_RETCHK(esi, 0x6bd390u); RC_RETCHK(edi, 0x6bd390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18359);
  /* 6bd3b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd3b4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd3b6 jne 0x6bd3bf */ if (!zf) { goto L_6bd3bf; }
  /* 6bd3b8 mov dword ptr [ecx + 8], 0 */ ST32((uint32_t)(ecx + 0x8u), 0x0u);
L_6bd3bf:
  /* 6bd3bf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd3b0u); RC_RETCHK(edx, 0x6bd3b0u); RC_RETCHK(ebx, 0x6bd3b0u); RC_RETCHK(ebp, 0x6bd3b0u); RC_RETCHK(esi, 0x6bd3b0u); RC_RETCHK(edi, 0x6bd3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18360);
  /* 6bd3d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6bd3d0u); RC_RETCHK(ecx, 0x6bd3d0u); RC_RETCHK(edx, 0x6bd3d0u); RC_RETCHK(ebx, 0x6bd3d0u); RC_RETCHK(ebp, 0x6bd3d0u); RC_RETCHK(esi, 0x6bd3d0u); RC_RETCHK(edi, 0x6bd3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18361);
  /* 6bd3e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd3e4 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6bd3e7 mov eax, dword ptr [eax + 0x64] */ eax = LD32((uint32_t)(eax + 0x64u));
  /* 6bd3ea mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 6bd3ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd3e0u); RC_RETCHK(edx, 0x6bd3e0u); RC_RETCHK(ebx, 0x6bd3e0u); RC_RETCHK(ebp, 0x6bd3e0u); RC_RETCHK(esi, 0x6bd3e0u); RC_RETCHK(edi, 0x6bd3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18362);
  /* 6bd3f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd3f1 mov esi, ecx */ esi = ecx;
  /* 6bd3f3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bd3f5 call dword ptr [eax + 0x24] */ { uint32_t t = LD32((uint32_t)(eax + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bd3f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bd3f8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bd3fb mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bd3fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd3fe mov ecx, esi */ ecx = esi;
  /* 6bd400 call dword ptr [edx + 0x20] */ { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bd403u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bd403 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd404 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bd3f0u); RC_RETCHK(ebp, 0x6bd3f0u); RC_RETCHK(esi, 0x6bd3f0u); RC_RETCHK(edi, 0x6bd3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bd410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18363);
  /* 6bd410 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd414 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 6bd417 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd410u); RC_RETCHK(edx, 0x6bd410u); RC_RETCHK(ebx, 0x6bd410u); RC_RETCHK(ebp, 0x6bd410u); RC_RETCHK(esi, 0x6bd410u); RC_RETCHK(edi, 0x6bd410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18364);
  /* 6bd420 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd421 mov esi, ecx */ esi = ecx;
  /* 6bd423 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 6bd426 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6bd42bu); fi_50db50(c); RC_CHECKRET(0x6bd42bu, 0x50db50u, 0x6bd42bu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6bd42b mov dword ptr [esi + 4], 9 */ ST32((uint32_t)(esi + 0x4u), 0x9u);
  /* 6bd432 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 6bd438 mov eax, esi */ eax = esi;
  /* 6bd43a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd43b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bd420u); RC_RETCHK(ebx, 0x6bd420u); RC_RETCHK(ebp, 0x6bd420u); RC_RETCHK(esi, 0x6bd420u); RC_RETCHK(edi, 0x6bd420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6bd440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18365);
  /* 6bd440 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd444 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd445 mov esi, ecx */ esi = ecx;
  /* 6bd447 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd448 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 6bd44b call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x6bd450u); fi_54c170(c); RC_CHECKRET(0x6bd450u, 0x54c170u, 0x6bd450u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6bd450 mov eax, esi */ eax = esi;
  /* 6bd452 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd453 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bd440u); RC_RETCHK(ebx, 0x6bd440u); RC_RETCHK(ebp, 0x6bd440u); RC_RETCHK(esi, 0x6bd440u); RC_RETCHK(edi, 0x6bd440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6bd460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18366);
  /* 6bd460 mov eax, ecx */ eax = ecx;
  /* 6bd462 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd464 mov byte ptr [eax + 8], cl */ ST8((uint32_t)(eax + 0x8u), (ecx & 0xffu));
  /* 6bd467 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6bd46a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bd46c mov byte ptr [eax + 8], cl */ ST8((uint32_t)(eax + 0x8u), (ecx & 0xffu));
  /* 6bd46f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bd460u); RC_RETCHK(ebx, 0x6bd460u); RC_RETCHK(ebp, 0x6bd460u); RC_RETCHK(esi, 0x6bd460u); RC_RETCHK(edi, 0x6bd460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bd470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18367);
  /* 6bd470 mov eax, 0x219 */ eax = 0x219u;
  /* 6bd475 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd470u); RC_RETCHK(edx, 0x6bd470u); RC_RETCHK(ebx, 0x6bd470u); RC_RETCHK(ebp, 0x6bd470u); RC_RETCHK(esi, 0x6bd470u); RC_RETCHK(edi, 0x6bd470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18368);
  /* 6bd480 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd482 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 6bd485 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6bd488 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 6bd48b mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 6bd48e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd480u); RC_RETCHK(edx, 0x6bd480u); RC_RETCHK(ebx, 0x6bd480u); RC_RETCHK(ebp, 0x6bd480u); RC_RETCHK(esi, 0x6bd480u); RC_RETCHK(edi, 0x6bd480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18369);
  /* 6bd4a0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6bd4a0u); RC_RETCHK(ecx, 0x6bd4a0u); RC_RETCHK(edx, 0x6bd4a0u); RC_RETCHK(ebx, 0x6bd4a0u); RC_RETCHK(ebp, 0x6bd4a0u); RC_RETCHK(esi, 0x6bd4a0u); RC_RETCHK(edi, 0x6bd4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18370);
  /* 6bd4b0 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 6bd4b3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd4b0u); RC_RETCHK(edx, 0x6bd4b0u); RC_RETCHK(ebx, 0x6bd4b0u); RC_RETCHK(ebp, 0x6bd4b0u); RC_RETCHK(esi, 0x6bd4b0u); RC_RETCHK(edi, 0x6bd4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bd4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18371);
  /* 6bd4c0 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 6bd4c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd4c0u); RC_RETCHK(edx, 0x6bd4c0u); RC_RETCHK(ebx, 0x6bd4c0u); RC_RETCHK(ebp, 0x6bd4c0u); RC_RETCHK(esi, 0x6bd4c0u); RC_RETCHK(edi, 0x6bd4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bd4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18372);
  /* 6bd4d0 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6bd4d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd4d4 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bd4d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd4d9 call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x6bd4deu); fi_55e840(c); RC_CHECKRET(0x6bd4deu, 0x55e840u, 0x6bd4deu); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6bd4de mov eax, esi */ eax = esi;
  /* 6bd4e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd4e1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bd4d0u); RC_RETCHK(ebx, 0x6bd4d0u); RC_RETCHK(ebp, 0x6bd4d0u); RC_RETCHK(esi, 0x6bd4d0u); RC_RETCHK(edi, 0x6bd4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void __attribute__((hot)) f_6bd4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18373);
  /* 6bd4f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd4f1 mov esi, dword ptr [ecx + 0x18] */ esi = LD32((uint32_t)(ecx + 0x18u));
  /* 6bd4f4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bd4f7 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bd4fa test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bd4fc je 0x6bd507 */ if (zf) { goto L_6bd507; }
  /* 6bd4fe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bd500 mov ecx, esi */ ecx = esi;
  /* 6bd502 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bd507u); f_4db590(c); RC_CHECKRET(0x6bd507u, 0x4db590u, 0x6bd507u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bd507:
  /* 6bd507 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6bd50a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd50d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd50e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18374);
  /* 6bd510 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd511 mov esi, dword ptr [ecx + 0x18] */ esi = LD32((uint32_t)(ecx + 0x18u));
  /* 6bd514 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bd517 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bd51a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bd51c je 0x6bd527 */ if (zf) { goto L_6bd527; }
  /* 6bd51e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bd520 mov ecx, esi */ ecx = esi;
  /* 6bd522 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bd527u); f_4db590(c); RC_CHECKRET(0x6bd527u, 0x4db590u, 0x6bd527u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bd527:
  /* 6bd527 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6bd52a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd52b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18375);
  /* 6bd530 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd531 mov esi, dword ptr [ecx + 0x18] */ esi = LD32((uint32_t)(ecx + 0x18u));
  /* 6bd534 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bd537 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bd53a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bd53c je 0x6bd547 */ if (zf) { goto L_6bd547; }
  /* 6bd53e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bd540 mov ecx, esi */ ecx = esi;
  /* 6bd542 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bd547u); f_4db590(c); RC_CHECKRET(0x6bd547u, 0x4db590u, 0x6bd547u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bd547:
  /* 6bd547 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6bd54a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd54b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18376);
  /* 6bd550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd551 mov esi, dword ptr [ecx + 0x18] */ esi = LD32((uint32_t)(ecx + 0x18u));
  /* 6bd554 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bd557 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bd55a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bd55c je 0x6bd567 */ if (zf) { goto L_6bd567; }
  /* 6bd55e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bd560 mov ecx, esi */ ecx = esi;
  /* 6bd562 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bd567u); f_4db590(c); RC_CHECKRET(0x6bd567u, 0x4db590u, 0x6bd567u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bd567:
  /* 6bd567 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6bd56a add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd56d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd56e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18377);
  /* 6bd570 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd571 mov esi, dword ptr [ecx + 0x18] */ esi = LD32((uint32_t)(ecx + 0x18u));
  /* 6bd574 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bd577 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bd57a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bd57c je 0x6bd587 */ if (zf) { goto L_6bd587; }
  /* 6bd57e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bd580 mov ecx, esi */ ecx = esi;
  /* 6bd582 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bd587u); f_4db590(c); RC_CHECKRET(0x6bd587u, 0x4db590u, 0x6bd587u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6bd587:
  /* 6bd587 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6bd58a add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd58d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd58e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bd570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18378);
  /* 6bd590 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6bd590u); RC_RETCHK(ecx, 0x6bd590u); RC_RETCHK(edx, 0x6bd590u); RC_RETCHK(ebx, 0x6bd590u); RC_RETCHK(ebp, 0x6bd590u); RC_RETCHK(esi, 0x6bd590u); RC_RETCHK(edi, 0x6bd590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bd5a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18379);
  /* 6bd5a0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6bd5a4 mov eax, 0x4b */ eax = 0x4bu;
  /* 6bd5a9 fadd dword ptr [ecx + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 6bd5ac fstp dword ptr [ecx + 0x1c] */ STF32((uint32_t)(ecx + 0x1cu), s0); ;
  /* 6bd5af ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd5a0u); RC_RETCHK(edx, 0x6bd5a0u); RC_RETCHK(ebx, 0x6bd5a0u); RC_RETCHK(ebp, 0x6bd5a0u); RC_RETCHK(esi, 0x6bd5a0u); RC_RETCHK(edi, 0x6bd5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18380);
  /* 6bd5c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bd5c1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd5c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd5c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd5c7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6bd5cb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6bd5d0u); f_547a00(c); RC_CHECKRET(0x6bd5d0u, 0x547a00u, 0x6bd5d0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd5d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6bd5d4 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 6bd5d7 mov dword ptr [eax], 2 */ ST32((uint32_t)(eax), 0x2u);
  /* 6bd5dd mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6bd5e0 mov dword ptr [eax + 8], 1 */ ST32((uint32_t)(eax + 0x8u), 0x1u);
  /* 6bd5e7 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 6bd5ee pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bd5ef ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6bd5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6bd600(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18381);
  /* 6bd600 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 6bd603 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd605 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd606 je 0x6bd657 */ if (zf) { goto L_6bd657; }
  /* 6bd608 mov al, byte ptr [ecx + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x28u))) & 0xffu) << 0);
  /* 6bd60b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bd60d je 0x6bd62c */ if (zf) { goto L_6bd62c; }
  /* 6bd60f cmp dword ptr [ecx + 4], 2 */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd613 jne 0x6bd62c */ if (!zf) { goto L_6bd62c; }
  /* 6bd615 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6bd619 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bd61d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bd61f push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 6bd621 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bd622 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd623 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bd626u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bd623u); }
  /* 6bd626 mov eax, esi */ eax = esi;
  /* 6bd628 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd629 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6bd600u); RC_RETCHK(ebp, 0x6bd600u); RC_RETCHK(esi, 0x6bd600u); RC_RETCHK(edi, 0x6bd600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6bd62c:
  /* 6bd62c mov edx, dword ptr [ecx + 0x20] */ edx = LD32((uint32_t)(ecx + 0x20u));
  /* 6bd62f cmp edx, 0x4b */ { uint32_t a = edx, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd632 je 0x6bd657 */ if (zf) { goto L_6bd657; }
  /* 6bd634 fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 6bd637 fcomp dword ptr [ecx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x24u))); ;
  /* 6bd63a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bd63c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bd63f jne 0x6bd657 */ if (!zf) { goto L_6bd657; }
  /* 6bd641 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bd645 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bd647 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bd648 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6bd64c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bd64d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd64e call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bd651u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bd64eu); }
  /* 6bd651 mov eax, esi */ eax = esi;
  /* 6bd653 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd654 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6bd600u); RC_RETCHK(ebp, 0x6bd600u); RC_RETCHK(esi, 0x6bd600u); RC_RETCHK(edi, 0x6bd600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6bd657:
  /* 6bd657 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bd65b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6bd65d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd65e call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bd661u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bd65eu); }
  /* 6bd661 mov eax, esi */ eax = esi;
  /* 6bd663 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd664 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6bd600u); RC_RETCHK(ebp, 0x6bd600u); RC_RETCHK(esi, 0x6bd600u); RC_RETCHK(edi, 0x6bd600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bd670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18382);
  /* 6bd670 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6bd672 push 0x83fef8 */ { uint32_t v = 0x83fef8u; esp -= 4; ST32(esp, v); }
  /* 6bd677 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6bd67d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd67e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6bd685 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd688 lea ecx, [esp + 0x60] */ ecx = (uint32_t)(esp + 0x60u);
  /* 6bd68c call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x6bd691u); f_5374b0(c); RC_CHECKRET(0x6bd691u, 0x5374b0u, 0x6bd691u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd691 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd692 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 6bd696 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6bd69bu); f_421100(c); RC_CHECKRET(0x6bd69bu, 0x421100u, 0x6bd69bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bd69b lea ecx, [esp + 0x64] */ ecx = (uint32_t)(esp + 0x64u);
  /* 6bd69f mov dword ptr [esp + 0x58], 0 */ ST32((uint32_t)(esp + 0x58u), 0x0u);
  /* 6bd6a7 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x6bd6acu); f_5374b0(c); RC_CHECKRET(0x6bd6acu, 0x5374b0u, 0x6bd6acu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd6ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd6ad lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6bd6b1 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6bd6b6u); f_421100(c); RC_CHECKRET(0x6bd6b6u, 0x421100u, 0x6bd6b6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bd6b6 lea ecx, [esp + 0x68] */ ecx = (uint32_t)(esp + 0x68u);
  /* 6bd6ba mov byte ptr [esp + 0x58], 1 */ ST8((uint32_t)(esp + 0x58u), 0x1u);
  /* 6bd6bf call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x6bd6c4u); f_5374b0(c); RC_CHECKRET(0x6bd6c4u, 0x5374b0u, 0x6bd6c4u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd6c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd6c5 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6bd6c9 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6bd6ceu); f_421100(c); RC_CHECKRET(0x6bd6ceu, 0x421100u, 0x6bd6ceu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bd6ce lea ecx, [esp + 0x6c] */ ecx = (uint32_t)(esp + 0x6cu);
  /* 6bd6d2 mov byte ptr [esp + 0x58], 2 */ ST8((uint32_t)(esp + 0x58u), 0x2u);
  /* 6bd6d7 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x6bd6dcu); f_5374b0(c); RC_CHECKRET(0x6bd6dcu, 0x5374b0u, 0x6bd6dcu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd6dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd6dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6bd6e1 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6bd6e6u); f_421100(c); RC_CHECKRET(0x6bd6e6u, 0x421100u, 0x6bd6e6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bd6e6 lea ecx, [esp + 0x70] */ ecx = (uint32_t)(esp + 0x70u);
  /* 6bd6ea mov byte ptr [esp + 0x58], 3 */ ST8((uint32_t)(esp + 0x58u), 0x3u);
  /* 6bd6ef call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x6bd6f4u); f_5374b0(c); RC_CHECKRET(0x6bd6f4u, 0x5374b0u, 0x6bd6f4u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd6f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd6f5 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6bd6f9 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6bd6feu); f_421100(c); RC_CHECKRET(0x6bd6feu, 0x421100u, 0x6bd6feu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bd6fe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd700 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6bd704 mov byte ptr [esp + 0x5c], 4 */ ST8((uint32_t)(esp + 0x5cu), 0x4u);
  /* 6bd709 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6bd70eu); f_4209c0(c); RC_CHECKRET(0x6bd70eu, 0x4209c0u, 0x6bd70eu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd70e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd710 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6bd714 mov byte ptr [esp + 0x5c], 3 */ ST8((uint32_t)(esp + 0x5cu), 0x3u);
  /* 6bd719 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6bd71eu); fi_41f890(c); RC_CHECKRET(0x6bd71eu, 0x41f890u, 0x6bd71eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6bd71e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd720 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6bd724 mov byte ptr [esp + 0x5c], 5 */ ST8((uint32_t)(esp + 0x5cu), 0x5u);
  /* 6bd729 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6bd72eu); f_4209c0(c); RC_CHECKRET(0x6bd72eu, 0x4209c0u, 0x6bd72eu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd72e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd730 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6bd734 mov byte ptr [esp + 0x5c], 2 */ ST8((uint32_t)(esp + 0x5cu), 0x2u);
  /* 6bd739 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6bd73eu); fi_41f890(c); RC_CHECKRET(0x6bd73eu, 0x41f890u, 0x6bd73eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6bd73e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd740 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6bd744 mov byte ptr [esp + 0x5c], 6 */ ST8((uint32_t)(esp + 0x5cu), 0x6u);
  /* 6bd749 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6bd74eu); f_4209c0(c); RC_CHECKRET(0x6bd74eu, 0x4209c0u, 0x6bd74eu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd74e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd750 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6bd754 mov byte ptr [esp + 0x5c], 1 */ ST8((uint32_t)(esp + 0x5cu), 0x1u);
  /* 6bd759 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6bd75eu); fi_41f890(c); RC_CHECKRET(0x6bd75eu, 0x41f890u, 0x6bd75eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6bd75e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd760 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6bd764 mov byte ptr [esp + 0x5c], 7 */ ST8((uint32_t)(esp + 0x5cu), 0x7u);
  /* 6bd769 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6bd76eu); f_4209c0(c); RC_CHECKRET(0x6bd76eu, 0x4209c0u, 0x6bd76eu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd76e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd770 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6bd774 mov byte ptr [esp + 0x5c], 0 */ ST8((uint32_t)(esp + 0x5cu), 0x0u);
  /* 6bd779 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6bd77eu); fi_41f890(c); RC_CHECKRET(0x6bd77eu, 0x41f890u, 0x6bd77eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6bd77e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd780 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 6bd784 mov dword ptr [esp + 0x5c], 8 */ ST32((uint32_t)(esp + 0x5cu), 0x8u);
  /* 6bd78c call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6bd791u); f_4209c0(c); RC_CHECKRET(0x6bd791u, 0x4209c0u, 0x6bd791u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd791 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd793 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 6bd797 mov dword ptr [esp + 0x5c], 0xffffffff */ ST32((uint32_t)(esp + 0x5cu), 0xffffffffu);
  /* 6bd79f call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6bd7a4u); fi_41f890(c); RC_CHECKRET(0x6bd7a4u, 0x41f890u, 0x6bd7a4u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6bd7a4 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 6bd7a8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bd7af add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd7b2 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6bd670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18383);
  /* 6bd7c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd7c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd7c6 jne 0x6bd7cf */ if (!zf) { goto L_6bd7cf; }
  /* 6bd7c8 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
L_6bd7cf:
  /* 6bd7cf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd7c0u); RC_RETCHK(edx, 0x6bd7c0u); RC_RETCHK(ebx, 0x6bd7c0u); RC_RETCHK(ebp, 0x6bd7c0u); RC_RETCHK(esi, 0x6bd7c0u); RC_RETCHK(edi, 0x6bd7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18384);
  /* 6bd7e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd7e4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd7e6 jne 0x6bd7ef */ if (!zf) { goto L_6bd7ef; }
  /* 6bd7e8 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
L_6bd7ef:
  /* 6bd7ef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bd7e0u); RC_RETCHK(edx, 0x6bd7e0u); RC_RETCHK(ebx, 0x6bd7e0u); RC_RETCHK(ebp, 0x6bd7e0u); RC_RETCHK(esi, 0x6bd7e0u); RC_RETCHK(edi, 0x6bd7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18385);
  /* 6bd800 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bd804 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd807 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd808 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bd80a mov esi, ecx */ esi = ecx;
  /* 6bd80c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd80d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6bd811 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bd812 call 0x4217b0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(760)) { c->esp -= 4; ST32(c->esp, 0x6bd817u); f_4217b0(c); RC_CHECKRET(0x6bd817u, 0x4217b0u, 0x6bd817u); } else rc_native(c, 0x4217b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bd817 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd81a cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd81c je 0x6bd826 */ if (zf) { goto L_6bd826; }
  /* 6bd81e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bd81f mov ecx, esi */ ecx = esi;
  /* 6bd821 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x6bd826u); fi_4201c0(c); RC_CHECKRET(0x6bd826u, 0x4201c0u, 0x6bd826u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_6bd826:
  /* 6bd826 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd827 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bd82a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bd800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18386);
  /* 6bd830 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6bd834 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd836 je 0x6bd840 */ if (zf) { goto L_6bd840; }
  /* 6bd838 mov edx, eax */ edx = eax;
  /* 6bd83a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bd83b call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x6bd840u); fi_4201c0(c); RC_CHECKRET(0x6bd840u, 0x4201c0u, 0x6bd840u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_6bd840:
  /* 6bd840 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x6bd830u); RC_RETCHK(ebx, 0x6bd830u); RC_RETCHK(ebp, 0x6bd830u); RC_RETCHK(esi, 0x6bd830u); RC_RETCHK(edi, 0x6bd830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6bd850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18387);
  /* 6bd850 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 6bd853 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd855 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd857 jle 0x6bd86d */ if ((zf|(sf!=of))) { goto L_6bd86d; }
  /* 6bd859 lea esp, [esp] */ esp = (uint32_t)(esp);
L_6bd860:
  /* 6bd860 cmp eax, 0x18 */ { uint32_t a = eax, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd863 jae 0x6bd86a */ if (!cf) { goto L_6bd86a; }
  /* 6bd865 mov eax, 0x18 */ eax = 0x18u;
L_6bd86a:
  /* 6bd86a dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd86b jne 0x6bd860 */ if (!zf) { BARRIER; goto L_6bd860; }
L_6bd86d:
  /* 6bd86d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bd850u); RC_RETCHK(ebx, 0x6bd850u); RC_RETCHK(ebp, 0x6bd850u); RC_RETCHK(esi, 0x6bd850u); RC_RETCHK(edi, 0x6bd850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bd870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18388);
  /* 6bd870 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 6bd873 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd870u); RC_RETCHK(edx, 0x6bd870u); RC_RETCHK(ebx, 0x6bd870u); RC_RETCHK(ebp, 0x6bd870u); RC_RETCHK(esi, 0x6bd870u); RC_RETCHK(edi, 0x6bd870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18389);
  /* 6bd880 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 6bd883 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bd885 je 0x6bd88b */ if (zf) { goto L_6bd88b; }
  /* 6bd887 add eax, 0x3c */ { uint32_t a = eax, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd88a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd880u); RC_RETCHK(edx, 0x6bd880u); RC_RETCHK(ebx, 0x6bd880u); RC_RETCHK(ebp, 0x6bd880u); RC_RETCHK(esi, 0x6bd880u); RC_RETCHK(edi, 0x6bd880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6bd88b:
  /* 6bd88b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bd88d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd880u); RC_RETCHK(edx, 0x6bd880u); RC_RETCHK(ebx, 0x6bd880u); RC_RETCHK(ebp, 0x6bd880u); RC_RETCHK(esi, 0x6bd880u); RC_RETCHK(edi, 0x6bd880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18390);
  /* 6bd890 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bd891 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bd895 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bd896 mov edi, ecx */ edi = ecx;
  /* 6bd898 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6bd89a mov ecx, esi */ ecx = esi;
  /* 6bd89c call 0x41f7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(613)) { c->esp -= 4; ST32(c->esp, 0x6bd8a1u); f_41f7c0(c); RC_CHECKRET(0x6bd8a1u, 0x41f7c0u, 0x6bd8a1u); } else rc_native(c, 0x41f7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bd8a1 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6bd8a3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6bd8a5 mov ecx, esi */ ecx = esi;
  /* 6bd8a7 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x6bd8acu); f_4208f0(c); RC_CHECKRET(0x6bd8acu, 0x4208f0u, 0x6bd8acu); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6bd8ac mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6bd8ae push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6bd8b0 mov ecx, esi */ ecx = esi;
  /* 6bd8b2 mov dword ptr [edi + 0x40], eax */ ST32((uint32_t)(edi + 0x40u), eax);
  /* 6bd8b5 call 0x41f7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(613)) { c->esp -= 4; ST32(c->esp, 0x6bd8bau); f_41f7c0(c); RC_CHECKRET(0x6bd8bau, 0x41f7c0u, 0x6bd8bau); } else rc_native(c, 0x41f7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bd8ba mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 6bd8bd mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bd8bf mov edx, dword ptr [edi + 0x40] */ edx = LD32((uint32_t)(edi + 0x40u));
  /* 6bd8c2 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd8c4 mov dword ptr [edi + 0xc], ecx */ ST32((uint32_t)(edi + 0xcu), ecx);
  /* 6bd8c7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bd8c8 mov ecx, esi */ ecx = esi;
  /* 6bd8ca call 0x41f770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(611)) { c->esp -= 4; ST32(c->esp, 0x6bd8cfu); fi_41f770(c); RC_CHECKRET(0x6bd8cfu, 0x41f770u, 0x6bd8cfu); } else rc_native(c, 0x41f770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6bd8cf push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6bd8d1 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6bd8d3 mov ecx, esi */ ecx = esi;
  /* 6bd8d5 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x6bd8dau); f_4208f0(c); RC_CHECKRET(0x6bd8dau, 0x4208f0u, 0x6bd8dau); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6bd8da pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bd8db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bd8dc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6bd890u); RC_RETCHK(esi, 0x6bd890u); RC_RETCHK(edi, 0x6bd890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bd8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18391);
  /* 6bd8e0 mov eax, ecx */ eax = ecx;
  /* 6bd8e2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd8e4 mov dword ptr [eax], 0x8737dc */ ST32((uint32_t)(eax), 0x8737dcu);
  /* 6bd8ea mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6bd8ed mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bd8f0 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6bd8f3 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6bd8f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bd8e0u); RC_RETCHK(ebx, 0x6bd8e0u); RC_RETCHK(ebp, 0x6bd8e0u); RC_RETCHK(esi, 0x6bd8e0u); RC_RETCHK(edi, 0x6bd8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bd900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18392);
  /* 6bd900 mov eax, ecx */ eax = ecx;
  /* 6bd902 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd904 mov dword ptr [eax], 0x8737dc */ ST32((uint32_t)(eax), 0x8737dcu);
  /* 6bd90a mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6bd90d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bd910 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6bd913 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6bd916 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bd900u); RC_RETCHK(ebx, 0x6bd900u); RC_RETCHK(ebp, 0x6bd900u); RC_RETCHK(esi, 0x6bd900u); RC_RETCHK(edi, 0x6bd900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bd920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18393);
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bd920u); RC_RETCHK(ecx, 0x6bd920u); RC_RETCHK(edx, 0x6bd920u); RC_RETCHK(ebx, 0x6bd920u); RC_RETCHK(ebp, 0x6bd920u); RC_RETCHK(esi, 0x6bd920u); RC_RETCHK(edi, 0x6bd920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18394);
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6bd930u); RC_RETCHK(ecx, 0x6bd930u); RC_RETCHK(edx, 0x6bd930u); RC_RETCHK(ebx, 0x6bd930u); RC_RETCHK(ebp, 0x6bd930u); RC_RETCHK(esi, 0x6bd930u); RC_RETCHK(edi, 0x6bd930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18395);
  /* 6bd940 mov eax, 0x237 */ eax = 0x237u;
  /* 6bd945 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd940u); RC_RETCHK(edx, 0x6bd940u); RC_RETCHK(ebx, 0x6bd940u); RC_RETCHK(ebp, 0x6bd940u); RC_RETCHK(esi, 0x6bd940u); RC_RETCHK(edi, 0x6bd940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18396);
  /* 6bd950 mov eax, ecx */ eax = ecx;
  /* 6bd952 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd954 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6bd957 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bd95a mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6bd95d mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6bd960 mov dword ptr [eax], 0x873818 */ ST32((uint32_t)(eax), 0x873818u);
  /* 6bd966 mov byte ptr [eax + 0x28], cl */ ST8((uint32_t)(eax + 0x28u), (ecx & 0xffu));
  /* 6bd969 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bd950u); RC_RETCHK(ebx, 0x6bd950u); RC_RETCHK(ebp, 0x6bd950u); RC_RETCHK(esi, 0x6bd950u); RC_RETCHK(edi, 0x6bd950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bd970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18397);
  /* 6bd970 mov eax, ecx */ eax = ecx;
  /* 6bd972 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd974 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6bd977 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bd97a mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6bd97d mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6bd980 mov dword ptr [eax], 0x873818 */ ST32((uint32_t)(eax), 0x873818u);
  /* 6bd986 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bd970u); RC_RETCHK(ebx, 0x6bd970u); RC_RETCHK(ebp, 0x6bd970u); RC_RETCHK(esi, 0x6bd970u); RC_RETCHK(edi, 0x6bd970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bd990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18398);
  /* 6bd990 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bd990u); RC_RETCHK(ecx, 0x6bd990u); RC_RETCHK(edx, 0x6bd990u); RC_RETCHK(ebx, 0x6bd990u); RC_RETCHK(ebp, 0x6bd990u); RC_RETCHK(esi, 0x6bd990u); RC_RETCHK(edi, 0x6bd990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18399);
  /* 6bd9a0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6bd9a0u); RC_RETCHK(ecx, 0x6bd9a0u); RC_RETCHK(edx, 0x6bd9a0u); RC_RETCHK(ebx, 0x6bd9a0u); RC_RETCHK(ebp, 0x6bd9a0u); RC_RETCHK(esi, 0x6bd9a0u); RC_RETCHK(edi, 0x6bd9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18400);
  /* 6bd9b0 mov eax, 0x217 */ eax = 0x217u;
  /* 6bd9b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bd9b0u); RC_RETCHK(edx, 0x6bd9b0u); RC_RETCHK(ebx, 0x6bd9b0u); RC_RETCHK(ebp, 0x6bd9b0u); RC_RETCHK(esi, 0x6bd9b0u); RC_RETCHK(edi, 0x6bd9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18401);
  /* 6bd9c0 mov eax, ecx */ eax = ecx;
  /* 6bd9c2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bd9c4 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6bd9c7 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bd9ca mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6bd9cd mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6bd9d0 mov dword ptr [eax], 0x873858 */ ST32((uint32_t)(eax), 0x873858u);
  /* 6bd9d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bd9c0u); RC_RETCHK(ebx, 0x6bd9c0u); RC_RETCHK(ebp, 0x6bd9c0u); RC_RETCHK(esi, 0x6bd9c0u); RC_RETCHK(edi, 0x6bd9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bd9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18402);
  /* 6bd9e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bd9e0u); RC_RETCHK(ecx, 0x6bd9e0u); RC_RETCHK(edx, 0x6bd9e0u); RC_RETCHK(ebx, 0x6bd9e0u); RC_RETCHK(ebp, 0x6bd9e0u); RC_RETCHK(esi, 0x6bd9e0u); RC_RETCHK(edi, 0x6bd9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bd9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18403);
  /* 6bd9f0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6bd9f0u); RC_RETCHK(ecx, 0x6bd9f0u); RC_RETCHK(edx, 0x6bd9f0u); RC_RETCHK(ebx, 0x6bd9f0u); RC_RETCHK(ebp, 0x6bd9f0u); RC_RETCHK(esi, 0x6bd9f0u); RC_RETCHK(edi, 0x6bd9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bda00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18404);
  /* 6bda00 mov eax, 0x218 */ eax = 0x218u;
  /* 6bda05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bda00u); RC_RETCHK(edx, 0x6bda00u); RC_RETCHK(ebx, 0x6bda00u); RC_RETCHK(ebp, 0x6bda00u); RC_RETCHK(esi, 0x6bda00u); RC_RETCHK(edi, 0x6bda00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bda10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18405);
  /* 6bda10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6bda12 push 0x83ff11 */ { uint32_t v = 0x83ff11u; esp -= 4; ST32(esp, v); }
  /* 6bda17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6bda1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bda1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6bda25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bda26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bda27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bda29 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bda2b mov esi, ecx */ esi = ecx;
  /* 6bda2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bda2f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6bda33 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6bda38u); f_547a00(c); RC_CHECKRET(0x6bda38u, 0x547a00u, 0x6bda38u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bda38 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bda3a cmp eax, dword ptr [esp + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bda3e setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6bda41 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bda43 je 0x6bdae5 */ if (zf) { goto L_6bdae5; }
  /* 6bda49 mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 6bda4e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bda50 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bda51 jne 0x6bdadd */ if (!zf) { goto L_6bdadd; }
  /* 6bda57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bda59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bda5b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bda5c call 0x531b30 */ SYNC_OUT_SEL(c->esp = esp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8741)) { c->esp -= 4; ST32(c->esp, 0x6bda61u); f_531b30(c); RC_CHECKRET(0x6bda61u, 0x531b30u, 0x6bda61u); } else rc_native(c, 0x531b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6bda61 mov edi, eax */ edi = eax;
  /* 6bda63 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bda66 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bda68 je 0x6bdadd */ if (zf) { goto L_6bdadd; }
  /* 6bda6a call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x6bda6fu); fi_439820(c); RC_CHECKRET(0x6bda6fu, 0x439820u, 0x6bda6fu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6bda6f cmp eax, 0x74 */ { uint32_t a = eax, b = 0x74u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bda72 jb 0x6bda82 */ if (cf) { goto L_6bda82; }
  /* 6bda74 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bda76 push 0x74 */ { uint32_t v = 0x74u; esp -= 4; ST32(esp, v); }
  /* 6bda78 call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x6bda7du); f_59f750(c); RC_CHECKRET(0x6bda7du, 0x59f750u, 0x6bda7du); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6bda7d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bda80 jmp 0x6bda8c */ goto L_6bda8c;
L_6bda82:
  /* 6bda82 push 0x74 */ { uint32_t v = 0x74u; esp -= 4; ST32(esp, v); }
  /* 6bda84 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6bda89u); f_822046(c); RC_CHECKRET(0x6bda89u, 0x822046u, 0x6bda89u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6bda89 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_6bda8c:
  /* 6bda8c mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6bda90 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bda92 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 6bda9a je 0x6bdac5 */ if (zf) { goto L_6bdac5; }
  /* 6bda9c mov ecx, dword ptr [0x96c978] */ ecx = LD32((uint32_t)(0x96c978u));
  /* 6bdaa2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bdaa3 lea edx, [esi + 8] */ edx = (uint32_t)(esi + 0x8u);
  /* 6bdaa6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bdaa7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bdaa8 mov ecx, eax */ ecx = eax;
  /* 6bdaaa call 0x6aea90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18003)) { c->esp -= 4; ST32(c->esp, 0x6bdaafu); f_6aea90(c); RC_CHECKRET(0x6bdaafu, 0x6aea90u, 0x6bdaafu); } else rc_native(c, 0x6aea90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bdaaf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bdab0 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 6bdab3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdab4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6bdab8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bdabf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdac2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bda10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bdac5:
  /* 6bdac5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdac7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bdac8 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 6bdacb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdacc mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6bdad0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bdad7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdada ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bda10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bdadd:
  /* 6bdadd mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
  /* 6bdae4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6bdae5:
  /* 6bdae5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bdae9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdaea mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6bdaf1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdaf4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6bda10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bdb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18406);
  /* 6bdb00 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 6bdb03 jmp 0x6a36e0 */ BARRIER; goto L_6a36e0;
L_6a36e0:
  /* 6a36e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6a36e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6a36e8 push 0x83eda6 */ { uint32_t v = 0x83eda6u; esp -= 4; ST32(esp, v); }
  /* 6a36ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6a36ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6a36f5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6a36f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6a36f9 mov esi, ecx */ esi = ecx;
  /* 6a36fb mov eax, dword ptr [esi + 0x60] */ eax = LD32((uint32_t)(esi + 0x60u));
  /* 6a36fe mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6a3701 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6a3702 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6a3704 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6a3706 jle 0x6a372a */ if ((zf|(sf!=of))) { goto L_6a372a; }
  /* 6a3708 jmp 0x6a3710 */ goto L_6a3710;
L_6a3710:
  /* 6a3710 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6a3713 movzx ecx, di */ ecx = ((edi & 0xffffu) & 0xffffffffu);
  /* 6a3716 mov ecx, dword ptr [edx + ecx*4] */ ecx = LD32((uint32_t)(edx + ecx*4));
  /* 6a3719 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6a371b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6a371c call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6a371fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6a371f mov eax, dword ptr [esi + 0x60] */ eax = LD32((uint32_t)(esi + 0x60u));
  /* 6a3722 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6a3725 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6a3726 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6a3728 jl 0x6a3710 */ if ((sf!=of)) { BARRIER; goto L_6a3710; }
L_6a372a:
  /* 6a372a mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 6a372d mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 6a3730 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6a3732 je 0x6a37ed */ if (zf) { goto L_6a37ed; }
  /* 6a3738 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6a373c call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6a3741u); fi_50db50(c); RC_CHECKRET(0x6a3741u, 0x50db50u, 0x6a3741u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6a3741 mov cl, byte ptr [0x96c810] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c810u))) & 0xffu) << 0);
  /* 6a3747 mov eax, 1 */ eax = 0x1u;
  /* 6a374c test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6a374e jne 0x6a3786 */ if (!zf) { goto L_6a3786; }
  /* 6a3750 or dword ptr [0x96c810], eax */ { uint32_t A = (uint32_t)(0x96c810u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6a3756 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6a3758 push 0x8a48b4 */ { uint32_t v = 0x8a48b4u; esp -= 4; ST32(esp, v); }
  /* 6a375d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6a375f mov ecx, 0x96c80c */ ecx = 0x96c80cu;
  /* 6a3764 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 6a376c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6a3771u); f_547a00(c); RC_CHECKRET(0x6a3771u, 0x547a00u, 0x6a3771u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6a3771 push 0x869800 */ { uint32_t v = 0x869800u; esp -= 4; ST32(esp, v); }
  /* 6a3776 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6a377bu); f_822293(c); RC_CHECKRET(0x6a377bu, 0x822293u, 0x6a377bu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6a377b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6a377e mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
L_6a3786:
  /* 6a3786 mov edx, dword ptr [0x96c80c] */ edx = LD32((uint32_t)(0x96c80cu));
  /* 6a378c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6a378d mov eax, esp */ eax = esp;
  /* 6a378f lea edi, [esi + 0x50] */ edi = (uint32_t)(esi + 0x50u);
  /* 6a3792 mov ecx, edi */ ecx = edi;
  /* 6a3794 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6a3798 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6a379a call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x6a379fu); f_6ce130(c); RC_CHECKRET(0x6a379fu, 0x6ce130u, 0x6a379fu); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6a379f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6a37a1 je 0x6a37c0 */ if (zf) { goto L_6a37c0; }
  /* 6a37a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6a37a4 mov ecx, dword ptr [0x96c80c] */ ecx = LD32((uint32_t)(0x96c80cu));
  /* 6a37aa mov eax, esp */ eax = esp;
  /* 6a37ac mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6a37b0 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6a37b4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6a37b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6a37b7 mov ecx, edi */ ecx = edi;
  /* 6a37b9 call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x6a37beu); f_6cdce0(c); RC_CHECKRET(0x6a37beu, 0x6cdce0u, 0x6a37beu); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6a37be jmp 0x6a37db */ goto L_6a37db;
L_6a37c0:
  /* 6a37c0 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6a37c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6a37c5 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 6a37c8 call 0x6b6d70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18126)) { c->esp -= 4; ST32(c->esp, 0x6a37cdu); f_6b6d70(c); RC_CHECKRET(0x6a37cdu, 0x6b6d70u, 0x6a37cdu); } else rc_native(c, 0x6b6d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6a37cd lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6a37d1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6a37d2 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6a37d6 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x6a37dbu); fi_501e80(c); RC_CHECKRET(0x6a37dbu, 0x501e80u, 0x6a37dbu); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_6a37db:
  /* 6a37db mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6a37dd lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6a37e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6a37e2 mov ecx, esi */ ecx = esi;
  /* 6a37e4 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6a37e8 call 0x6a34a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6a37edu); f_6a34a0(c); RC_CHECKRET(0x6a37edu, 0x6a34a0u, 0x6a37edu); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6a37ed:
  /* 6a37ed mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6a37f1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6a37f2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6a37f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6a37fa add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6a37fd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bdb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18407);
  /* 6bdb10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bdb14 mov eax, dword ptr [eax*8 + 0x96c8b0] */ eax = LD32((uint32_t)(eax*8 + 0x96c8b0u));
  /* 6bdb1b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bdb1f and eax, dword ptr [ecx*4 + 0x96c93c] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx*4 + 0x96c93cu)), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb26 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb28 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb2a neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb2c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb10u); RC_RETCHK(ebx, 0x6bdb10u); RC_RETCHK(ebp, 0x6bdb10u); RC_RETCHK(esi, 0x6bdb10u); RC_RETCHK(edi, 0x6bdb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bdb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18408);
  /* 6bdb30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bdb34 mov eax, dword ptr [eax*8 + 0x96c8b4] */ eax = LD32((uint32_t)(eax*8 + 0x96c8b4u));
  /* 6bdb3b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bdb3f and eax, dword ptr [ecx*4 + 0x96c93c] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx*4 + 0x96c93cu)), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb46 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb48 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb4a neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb4c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb30u); RC_RETCHK(ebx, 0x6bdb30u); RC_RETCHK(ebp, 0x6bdb30u); RC_RETCHK(esi, 0x6bdb30u); RC_RETCHK(edi, 0x6bdb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bdb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18409);
  /* 6bdb50 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6bdb54 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6bdb58 mov eax, dword ptr [eax*4 + 0x96c93c] */ eax = LD32((uint32_t)(eax*4 + 0x96c93cu));
  /* 6bdb5f test dword ptr [ecx*8 + 0x96c8b0], eax */ { uint32_t A = (uint32_t)(ecx*8 + 0x96c8b0u); uint32_t a = LD32(A), b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdb66 jne 0x6bdb77 */ if (!zf) { goto L_6bdb77; }
  /* 6bdb68 test dword ptr [ecx*8 + 0x96c8b4], eax */ { uint32_t A = (uint32_t)(ecx*8 + 0x96c8b4u); uint32_t a = LD32(A), b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdb6f jne 0x6bdb77 */ if (!zf) { goto L_6bdb77; }
  /* 6bdb71 mov eax, 1 */ eax = 0x1u;
  /* 6bdb76 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb50u); RC_RETCHK(ebx, 0x6bdb50u); RC_RETCHK(ebp, 0x6bdb50u); RC_RETCHK(esi, 0x6bdb50u); RC_RETCHK(edi, 0x6bdb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6bdb77:
  /* 6bdb77 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb79 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb50u); RC_RETCHK(ebx, 0x6bdb50u); RC_RETCHK(ebp, 0x6bdb50u); RC_RETCHK(esi, 0x6bdb50u); RC_RETCHK(edi, 0x6bdb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_6bdb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18410);
  /* 6bdb80 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6bdb84 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 6bdb86 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdb88 jmp 0x6bdb90 */ goto L_6bdb90;
L_6bdb90:
  /* 6bdb90 cmp dword ptr [eax*4 + 0x96ce64], ecx */ { uint32_t A = (uint32_t)(eax*4 + 0x96ce64u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdb97 je 0x6bdbd3 */ if (zf) { goto L_6bdbd3; }
  /* 6bdb99 cmp dword ptr [eax*4 + 0x96ce68], ecx */ { uint32_t A = (uint32_t)(eax*4 + 0x96ce68u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdba0 je 0x6bdbc6 */ if (zf) { goto L_6bdbc6; }
  /* 6bdba2 cmp dword ptr [eax*4 + 0x96ce6c], ecx */ { uint32_t A = (uint32_t)(eax*4 + 0x96ce6cu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdba9 je 0x6bdbc8 */ if (zf) { goto L_6bdbc8; }
  /* 6bdbab cmp dword ptr [eax*4 + 0x96ce70], ecx */ { uint32_t A = (uint32_t)(eax*4 + 0x96ce70u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdbb2 je 0x6bdbcc */ if (zf) { goto L_6bdbcc; }
  /* 6bdbb4 cmp dword ptr [eax*4 + 0x96ce74], ecx */ { uint32_t A = (uint32_t)(eax*4 + 0x96ce74u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdbbb je 0x6bdbd0 */ if (zf) { goto L_6bdbd0; }
  /* 6bdbbd add eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdbc0 cmp eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdbc3 jl 0x6bdb90 */ if ((sf!=of)) { BARRIER; goto L_6bdb90; }
  /* 6bdbc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb80u); RC_RETCHK(ebx, 0x6bdb80u); RC_RETCHK(ebp, 0x6bdb80u); RC_RETCHK(esi, 0x6bdb80u); RC_RETCHK(edi, 0x6bdb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6bdbc6:
  /* 6bdbc6 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdbc7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb80u); RC_RETCHK(ebx, 0x6bdb80u); RC_RETCHK(ebp, 0x6bdb80u); RC_RETCHK(esi, 0x6bdb80u); RC_RETCHK(edi, 0x6bdb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6bdbc8:
  /* 6bdbc8 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdbcb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb80u); RC_RETCHK(ebx, 0x6bdb80u); RC_RETCHK(ebp, 0x6bdb80u); RC_RETCHK(esi, 0x6bdb80u); RC_RETCHK(edi, 0x6bdb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6bdbcc:
  /* 6bdbcc add eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdbcf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb80u); RC_RETCHK(ebx, 0x6bdb80u); RC_RETCHK(ebp, 0x6bdb80u); RC_RETCHK(esi, 0x6bdb80u); RC_RETCHK(edi, 0x6bdb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6bdbd0:
  /* 6bdbd0 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6bdbd3:
  /* 6bdbd3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdb80u); RC_RETCHK(ebx, 0x6bdb80u); RC_RETCHK(ebp, 0x6bdb80u); RC_RETCHK(esi, 0x6bdb80u); RC_RETCHK(edi, 0x6bdb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bdbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18411);
  /* 6bdbe0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6bdbe4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6bdbe6 mov edx, dword ptr [ecx*4 + 0x96ce64] */ edx = LD32((uint32_t)(ecx*4 + 0x96ce64u));
  /* 6bdbed mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bdbf1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6bdbf3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bdbe0u); RC_RETCHK(ebp, 0x6bdbe0u); RC_RETCHK(esi, 0x6bdbe0u); RC_RETCHK(edi, 0x6bdbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6bdc00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18412);
  /* 6bdc00 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdc03 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6bdc07 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bdc08 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 6bdc0c fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6bdc0e lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6bdc12 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6bdc15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bdc16 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bdc18 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6bdc1b fsub st(2) */ s2 = s2 - s0;
  /* 6bdc1d mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6bdc21 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 6bdc25 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bdc26 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 6bdc2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bdc2b fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6bdc2f fsub st(1) */ s2 = s2 - s1;
  /* 6bdc31 fstp st(2) */ s0 = s2; ;
  /* 6bdc33 fstp st(0) */ s1 = s1; ;
  /* 6bdc35 fld st(0) */ s1 = (s0);
  /* 6bdc37 fmul st(1) */ s1 = s1 * s0;
  /* 6bdc39 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6bdc3d fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bdc41 faddp st(1) */ s1 = s1 + s2; ;
  /* 6bdc43 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 6bdc45 fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 6bdc4b fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6bdc4f fmul st(1) */ s2 = s2 * s1;
  /* 6bdc51 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6bdc55 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6bdc57 fmul st(1) */ s1 = s1 * s0;
  /* 6bdc59 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6bdc5d fstp st(0) */ s0 = s0; ;
  /* 6bdc5f fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6bdc63 fmul dword ptr [0x870f14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870f14u));
  /* 6bdc69 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6bdc6c call 0x588db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10497)) { c->esp -= 4; ST32(c->esp, 0x6bdc71u); fi_588db0(c); RC_CHECKRET(0x6bdc71u, 0x588db0u, 0x6bdc71u); } else rc_native(c, 0x588db0u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6bdc6cu); }
  /* 6bdc71 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6bdc75 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6bdc79 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6bdc7d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdc80 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6bdc84 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6bdc88 faddp st(1) */ s0 = s0 + s1; ;
  /* 6bdc8a fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6bdc8e fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6bdc92 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6bdc96 fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6bdc9a fsubp st(1) */ s1 = s1 - s2; ;
  /* 6bdc9c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6bdc9e fmul dword ptr [esp + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6bdca2 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6bdca6 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6bdcaa fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6bdcad fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6bdcb1 fadd dword ptr [esi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6bdcb4 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bdcb8 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 6bdcba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdcbb fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 6bdcbd fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 6bdcc0 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 6bdcc3 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdcc6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bdc00u); RC_RETCHK(ebp, 0x6bdc00u); RC_RETCHK(esi, 0x6bdc00u); RC_RETCHK(edi, 0x6bdc00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bdcd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18413);
  /* 6bdcd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bdcd1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bdcd5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bdcd7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bdcd8 mov ecx, esi */ ecx = esi;
  /* 6bdcda call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bdcdau); }
  /* 6bdce0 mov edi, eax */ edi = eax;
  /* 6bdce2 fld dword ptr [edi + 0xfc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xfcu)));
  /* 6bdce8 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 6bdcec fcomp dword ptr [0x8a595c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a595cu))); ;
  /* 6bdcf2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6bdcf4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bdcf7 jne 0x6bdd0b */ if (!zf) { goto L_6bdd0b; }
  /* 6bdcf9 mov ecx, edi */ ecx = edi;
  /* 6bdcfb call 0x4bcc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5423)) { c->esp -= 4; ST32(c->esp, 0x6bdd00u); f_4bcc50(c); RC_CHECKRET(0x6bdd00u, 0x4bcc50u, 0x6bdd00u); } else rc_native(c, 0x4bcc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6bdcfbu); s0 = ST(0); FPOP(); }
  /* 6bdd00 fadd dword ptr [esp + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bdd04 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bdd05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdd06 fadd dword ptr [esp + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6bdd0a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bdcd0u); RC_RETCHK(edi, 0x6bdcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bdd0b:
  /* 6bdd0b mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6bdd0e shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bdd11 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bdd14 je 0x6bdd1f */ if (zf) { goto L_6bdd1f; }
  /* 6bdd16 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bdd18 mov ecx, esi */ ecx = esi;
  /* 6bdd1a call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bdd1fu); f_4db590(c); RC_CHECKRET(0x6bdd1fu, 0x4db590u, 0x6bdd1fu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bdd1au); }
L_6bdd1f:
  /* 6bdd1f mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6bdd22 mov ecx, edi */ ecx = edi;
  /* 6bdd24 call 0x4bcc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5423)) { c->esp -= 4; ST32(c->esp, 0x6bdd29u); f_4bcc50(c); RC_CHECKRET(0x6bdd29u, 0x4bcc50u, 0x6bdd29u); } else rc_native(c, 0x4bcc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6bdd24u); s0 = ST(0); FPOP(); }
  /* 6bdd29 fsubr dword ptr [esi + 0x34] */ s0 = (rc_ff)LDF32((uint32_t)(esi + 0x34u)) - s0;
  /* 6bdd2c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bdd2d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdd2e fsub dword ptr [0x938218] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x938218u));
  /* 6bdd34 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bdcd0u); RC_RETCHK(edi, 0x6bdcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bdd40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18414);
  /* 6bdd40 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6bdd44 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6bdd48 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bdd4a fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6bdd4c fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bdd4f fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6bdd52 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6bdd55 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6bdd58 fld st(0) */ s3 = (s2);
  /* 6bdd5a fmul st(1) */ s3 = s3 * s2;
  /* 6bdd5c fld st(3) */ s4 = (s0);
  /* 6bdd5e fmul st(4) */ s4 = s4 * s0;
  /* 6bdd60 faddp st(1) */ s3 = s3 + s4; ;
  /* 6bdd62 fld st(2) */ s4 = (s1);
  /* 6bdd64 fmul st(3) */ s4 = s4 * s1;
  /* 6bdd66 faddp st(1) */ s3 = s3 + s4; ;
  /* 6bdd68 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s3);
  /* 6bdd6c fcomp dword ptr [0x87e67c] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87e67cu))); ;
  /* 6bdd72 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 6bdd74 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bdd77 jne 0x6bddc3 */ if (!zf) { goto L_6bddc3; }
  /* 6bdd79 fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6bdd7d fmul dword ptr [esp + 0x10] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6bdd81 fcomp dword ptr [esp + 0xc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 6bdd85 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 6bdd87 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bdd8a jne 0x6bdd98 */ if (!zf) { goto L_6bdd98; }
  /* 6bdd8c fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bdd90 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 6bdd92 fdivr dword ptr [esp + 0x10] */ s3 = (rc_ff)LDF32((uint32_t)(esp + 0x10u)) / s3;
  /* 6bdd96 jmp 0x6bddb5 */ goto L_6bddb5;
L_6bdd98:
  /* 6bdd98 fld dword ptr [esp + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6bdd9c fmul dword ptr [esp + 0x14] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6bdda0 fcomp dword ptr [esp + 0xc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 6bdda4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 6bdda6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bdda9 jp 0x6bddc3 */ if (pf) { goto L_6bddc3; }
  /* 6bddab fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6bddaf fsqrt  */ s3 = rc_fsqrt(s3);
  /* 6bddb1 fdivr dword ptr [esp + 0x14] */ s3 = (rc_ff)LDF32((uint32_t)(esp + 0x14u)) / s3;
L_6bddb5:
  /* 6bddb5 fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 6bddb7 fmul st(3) */ s3 = s3 * s0;
  /* 6bddb9 fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 6bddbb fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 6bddbd fmul st(2) */ s3 = s3 * s1;
  /* 6bddbf fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 6bddc1 fmulp st(1) */ s2 = s2 * s3; ;
L_6bddc3:
  /* 6bddc3 fadd dword ptr [ecx + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6bddc6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bddca fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 6bddce fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6bddd1 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6bddd3 fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 6bddd5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6bddd9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bdddc fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 6bddde fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 6bdde1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6bdd40u); RC_RETCHK(ebx, 0x6bdd40u); RC_RETCHK(ebp, 0x6bdd40u); RC_RETCHK(esi, 0x6bdd40u); RC_RETCHK(edi, 0x6bdd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bddf0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18415);
  /* 6bddf0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bddf3 fld dword ptr [0x938064] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938064u)));
  /* 6bddf9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bddfa fmul dword ptr [0x883d98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x883d98u));
  /* 6bde00 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 6bde04 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6bde07 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6bde0a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bde0c fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6bde10 fld dword ptr [0x938068] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938068u)));
  /* 6bde16 fmul dword ptr [0x883d98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x883d98u));
  /* 6bde1c fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6bde20 fld dword ptr [0x93806c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93806cu)));
  /* 6bde26 fmul dword ptr [0x883d98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x883d98u));
  /* 6bde2c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6bde30 je 0x6bde3b */ if (zf) { goto L_6bde3b; }
  /* 6bde32 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bde34 mov ecx, esi */ ecx = esi;
  /* 6bde36 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bde3bu); f_4db590(c); RC_CHECKRET(0x6bde3bu, 0x4db590u, 0x6bde3bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bde36u); }
L_6bde3b:
  /* 6bde3b mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6bde3e fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 6bde41 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bde44 fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6bde48 mov ecx, esi */ ecx = esi;
  /* 6bde4a fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6bde4d fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6bde51 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6bde53 fsub dword ptr [esp + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6bde57 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6bde5b fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6bde5f fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6bde63 call 0x4c0760 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x6bde68u); f_4c0760(c); RC_CHECKRET(0x6bde68u, 0x4c0760u, 0x6bde68u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bde63u); }
  /* 6bde68 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bde6a je 0x6bdefb */ if (zf) { goto L_6bdefb; }
  /* 6bde70 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6bde73 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6bde76 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bde79 je 0x6bde84 */ if (zf) { goto L_6bde84; }
  /* 6bde7b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bde7d mov ecx, esi */ ecx = esi;
  /* 6bde7f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6bde84u); f_4db590(c); RC_CHECKRET(0x6bde84u, 0x4db590u, 0x6bde84u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bde7fu); }
L_6bde84:
  /* 6bde84 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 6bde88 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bde8a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bde8c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bde8d mov edx, dword ptr [0x960064] */ edx = LD32((uint32_t)(0x960064u));
  /* 6bde93 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bde95 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 6bde99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bde9a mov eax, dword ptr [0x960068] */ eax = LD32((uint32_t)(0x960068u));
  /* 6bde9f lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6bdea3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bdea4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bdea5 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6bdea8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bdea9 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6bdead push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bdeae add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6bdeb1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6bdeb2 call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x6bdeb7u); f_5c4dd0(c); RC_CHECKRET(0x6bdeb7u, 0x5c4dd0u, 0x6bdeb7u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6bdeb2u); }
  /* 6bdeb7 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdeba test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bdebc je 0x6bdef6 */ if (zf) { goto L_6bdef6; }
  /* 6bdebe mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 6bdec2 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdec4 je 0x6bdeda */ if (zf) { goto L_6bdeda; }
  /* 6bdec6 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6bdeca mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bdecc mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6bded0 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6bded3 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6bded7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6bdeda:
  /* 6bdeda mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6bdede test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdee0 je 0x6bdef6 */ if (zf) { goto L_6bdef6; }
  /* 6bdee2 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6bdee6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6bdee8 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6bdeec mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6bdeef mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6bdef3 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6bdef6:
  /* 6bdef6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdef7 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdefa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bddf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bdefb:
  /* 6bdefb xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bdefd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdefe add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdf01 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bddf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bdf10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18416);
  /* 6bdf10 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6bdf10u); RC_RETCHK(ecx, 0x6bdf10u); RC_RETCHK(edx, 0x6bdf10u); RC_RETCHK(ebx, 0x6bdf10u); RC_RETCHK(ebp, 0x6bdf10u); RC_RETCHK(esi, 0x6bdf10u); RC_RETCHK(edi, 0x6bdf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bdf20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18417);
  /* 6bdf20 mov eax, 0x19a */ eax = 0x19au;
  /* 6bdf25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bdf20u); RC_RETCHK(edx, 0x6bdf20u); RC_RETCHK(ebx, 0x6bdf20u); RC_RETCHK(ebp, 0x6bdf20u); RC_RETCHK(esi, 0x6bdf20u); RC_RETCHK(edi, 0x6bdf20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bdf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18418);
  /* 6bdf30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bdf31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bdf32 mov edi, ecx */ edi = ecx;
  /* 6bdf34 call 0x601b40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13415)) { c->esp -= 4; ST32(c->esp, 0x6bdf39u); f_601b40(c); RC_CHECKRET(0x6bdf39u, 0x601b40u, 0x6bdf39u); } else rc_native(c, 0x601b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bdf39 mov esi, eax */ esi = eax;
  /* 6bdf3b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdf3d je 0x6bdf75 */ if (zf) { goto L_6bdf75; }
  /* 6bdf3f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bdf41 mov ecx, esi */ ecx = esi;
  /* 6bdf43 call dword ptr [eax + 0x2dc] */ { uint32_t t = LD32((uint32_t)(eax + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bdf49u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bdf49 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdf4b je 0x6bdf66 */ if (zf) { goto L_6bdf66; }
  /* 6bdf4d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bdf4f mov edi, dword ptr [edi] */ edi = LD32((uint32_t)(edi));
  /* 6bdf51 mov ecx, esi */ ecx = esi;
  /* 6bdf53 call dword ptr [edx + 0x2dc] */ { uint32_t t = LD32((uint32_t)(edx + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bdf59u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bdf59 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6bdf5b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6bdf5d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bdf5e mov ecx, eax */ ecx = eax;
  /* 6bdf60 call dword ptr [edx + 0x28c] */ { uint32_t t = LD32((uint32_t)(edx + 0x28cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bdf66u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6bdf66:
  /* 6bdf66 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6bdf6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bdf6d add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bdf70 call 0x5d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12189)) { c->esp -= 4; ST32(c->esp, 0x6bdf75u); f_5d6f20(c); RC_CHECKRET(0x6bdf75u, 0x5d6f20u, 0x6bdf75u); } else rc_native(c, 0x5d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6bdf75:
  /* 6bdf75 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6bdf76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bdf77 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bdf30u); RC_RETCHK(ebp, 0x6bdf30u); RC_RETCHK(esi, 0x6bdf30u); RC_RETCHK(edi, 0x6bdf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bdf80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18419);
  /* 6bdf80 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 6bdf83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bdf80u); RC_RETCHK(edx, 0x6bdf80u); RC_RETCHK(ebx, 0x6bdf80u); RC_RETCHK(ebp, 0x6bdf80u); RC_RETCHK(esi, 0x6bdf80u); RC_RETCHK(edi, 0x6bdf80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bdf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18420);
  /* 6bdf90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bdf90u); RC_RETCHK(ecx, 0x6bdf90u); RC_RETCHK(edx, 0x6bdf90u); RC_RETCHK(ebx, 0x6bdf90u); RC_RETCHK(ebp, 0x6bdf90u); RC_RETCHK(esi, 0x6bdf90u); RC_RETCHK(edi, 0x6bdf90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bdfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18421);
  /* 6bdfa0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6bdfa0u); RC_RETCHK(ecx, 0x6bdfa0u); RC_RETCHK(edx, 0x6bdfa0u); RC_RETCHK(ebx, 0x6bdfa0u); RC_RETCHK(ebp, 0x6bdfa0u); RC_RETCHK(esi, 0x6bdfa0u); RC_RETCHK(edi, 0x6bdfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bdfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18422);
  /* 6bdfb0 mov eax, 0x150 */ eax = 0x150u;
  /* 6bdfb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bdfb0u); RC_RETCHK(edx, 0x6bdfb0u); RC_RETCHK(ebx, 0x6bdfb0u); RC_RETCHK(ebp, 0x6bdfb0u); RC_RETCHK(esi, 0x6bdfb0u); RC_RETCHK(edi, 0x6bdfb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bdfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18423);
  /* 6bdfc0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6bdfc5 mov edx, dword ptr [eax + 0x164] */ edx = LD32((uint32_t)(eax + 0x164u));
  /* 6bdfcb mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 6bdfce cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdfd1 je 0x6bdfe6 */ if (zf) { goto L_6bdfe6; }
  /* 6bdfd3 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdfd5 jge 0x6bdfe6 */ if ((sf==of)) { goto L_6bdfe6; }
  /* 6bdfd7 mov ecx, dword ptr [0x938030] */ ecx = LD32((uint32_t)(0x938030u));
  /* 6bdfdd sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdfdf cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdfe1 jg 0x6bdfe6 */ if (!(zf|(sf!=of))) { goto L_6bdfe6; }
  /* 6bdfe3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bdfe5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bdfc0u); RC_RETCHK(ebp, 0x6bdfc0u); RC_RETCHK(esi, 0x6bdfc0u); RC_RETCHK(edi, 0x6bdfc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6bdfe6:
  /* 6bdfe6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6bdfe8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6bdfc0u); RC_RETCHK(ebp, 0x6bdfc0u); RC_RETCHK(esi, 0x6bdfc0u); RC_RETCHK(edi, 0x6bdfc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_6bdff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18424);
  /* 6bdff0 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bdff3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6bdff4 mov ebp, dword ptr [esp + 0x30] */ ebp = LD32((uint32_t)(esp + 0x30u));
  /* 6bdff8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bdff9 lea eax, [ebp + 0x38] */ eax = (uint32_t)(ebp + 0x38u);
  /* 6bdffc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bdffd mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 6be001 fld dword ptr [edi] */ FPUSH((f80)LDF32((uint32_t)(edi)));
  /* 6be003 mov esi, ecx */ esi = ecx;
  /* 6be005 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be007 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be00a mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be00d mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6be011 fsub dword ptr [esp + 0x1c] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(esp + 0x1cu));
  /* 6be015 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6be019 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6be021 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), ST(0)); FPOP();
  /* 6be025 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6be029 fld dword ptr [edi + 8] */ FPUSH((f80)LDF32((uint32_t)(edi + 0x8u)));
  /* 6be02c mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 6be034 fsub dword ptr [esp + 0x24] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(esp + 0x24u));
  /* 6be038 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), ST(0)); FPOP();
  /* 6be03c fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 6be040 fmul dword ptr [esp + 0x18] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 6be044 fld dword ptr [esp + 0x10] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 6be048 fmul dword ptr [esp + 0x10] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 6be04c faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 6be04e fsqrt  */ ST(0) = rc_fsqrt(ST(0));
  /* 6be050 fst dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), ST(0));
  /* 6be054 fcomp dword ptr [0x8711fc] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x8711fcu))); FPOP();
  /* 6be05a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 6be05c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be05f jne 0x6be09c */ if (!zf) { goto L_6be09c; }
  /* 6be061 fld dword ptr [0x86f840] */ FPUSH((f80)LDF32((uint32_t)(0x86f840u)));
  /* 6be067 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6be069 fdiv dword ptr [esp + 0x38] */ ST(0) = ST(0) / (f80)LDF32((uint32_t)(esp + 0x38u));
  /* 6be06d lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6be071 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6be072 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be073 mov ecx, esi */ ecx = esi;
  /* 6be075 fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 6be079 fmul st(1) */ ST(0) = ST(0) * ST(1);
  /* 6be07b fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), ST(0)); FPOP();
  /* 6be07f fld dword ptr [0x871780] */ FPUSH((f80)LDF32((uint32_t)(0x871780u)));
  /* 6be085 fmul st(1) */ ST(0) = ST(0) * ST(1);
  /* 6be087 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), ST(0)); FPOP();
  /* 6be08b fld dword ptr [esp + 0x20] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 6be08f fmul st(1) */ ST(0) = ST(0) * ST(1);
  /* 6be091 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), ST(0)); FPOP();
  /* 6be095 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 6be097 call dword ptr [edx + 0x3c] */ { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6be09au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6be09a jmp 0x6be0ee */ goto L_6be0ee;
L_6be09c:
  /* 6be09c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6be09d mov ebx, dword ptr [esi + 0xc] */ ebx = LD32((uint32_t)(esi + 0xcu));
  /* 6be0a0 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6be0a3 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6be0a6 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be0a9 je 0x6be0b4 */ if (zf) { goto L_6be0b4; }
  /* 6be0ab push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6be0ad mov ecx, ebx */ ecx = ebx;
  /* 6be0af call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6be0b4u); f_4db590(c); RC_CHECKRET(0x6be0b4u, 0x4db590u, 0x6be0b4u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6be0b4:
  /* 6be0b4 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6be0b7 fld dword ptr [eax + 0x38] */ FPUSH((f80)LDF32((uint32_t)(eax + 0x38u)));
  /* 6be0ba add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6be0bd fsub dword ptr [esp + 0x28] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(esp + 0x28u));
  /* 6be0c1 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6be0c5 fld dword ptr [eax] */ FPUSH((f80)LDF32((uint32_t)(eax)));
  /* 6be0c7 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 6be0cf fsub dword ptr [esp + 0x20] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(esp + 0x20u));
  /* 6be0d3 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), ST(0)); FPOP();
  /* 6be0d7 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), ST(0)); FPOP();
  /* 6be0db call 0x4016c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6be0e0u); f_4016c0(c); RC_CHECKRET(0x6be0e0u, 0x4016c0u, 0x6be0e0u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6be0e0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6be0e2 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 6be0e6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6be0e7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be0e8 mov ecx, esi */ ecx = esi;
  /* 6be0ea call dword ptr [edx + 0x3c] */ { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6be0edu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6be0ed pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6be0ee:
  /* 6be0ee fsub dword ptr [esp + 0x38] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(esp + 0x38u));
  /* 6be0f2 fcom dword ptr [0x871780] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x871780u)));
  /* 6be0f8 fst dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), ST(0));
  /* 6be0fc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 6be0fe test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be101 je 0x6be199 */ if (zf) { goto L_6be199; }
  /* 6be107 fld dword ptr [esp + 0x40] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x40u)));
  /* 6be10b fchs  */ ST(0) = -ST(0);
  /* 6be10d fxch st(1) */ { f80 t = ST(0); ST(0) = ST(1); ST(1) = t; }
  /* 6be10f fcompp  */ FCMP(ST(0), ST(1)); FPOP(); FPOP();
  /* 6be111 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 6be113 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be116 jne 0x6be195 */ if (!zf) { goto L_6be195; }
  /* 6be118 mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 6be11b mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6be11e shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6be121 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be124 je 0x6be12f */ if (zf) { goto L_6be12f; }
  /* 6be126 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6be128 mov ecx, esi */ ecx = esi;
  /* 6be12a call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6be12fu); f_4db590(c); RC_CHECKRET(0x6be12fu, 0x4db590u, 0x6be12fu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6be12f:
  /* 6be12f mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6be132 fld dword ptr [eax + 0x30] */ FPUSH((f80)LDF32((uint32_t)(eax + 0x30u)));
  /* 6be135 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6be138 fsub dword ptr [edi] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(edi));
  /* 6be13a lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6be13e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), ST(0)); FPOP();
  /* 6be142 fld dword ptr [eax + 4] */ FPUSH((f80)LDF32((uint32_t)(eax + 0x4u)));
  /* 6be145 fsub dword ptr [edi + 4] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(edi + 0x4u));
  /* 6be148 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), ST(0)); FPOP();
  /* 6be14c fld dword ptr [eax + 8] */ FPUSH((f80)LDF32((uint32_t)(eax + 0x8u)));
  /* 6be14f fsub dword ptr [edi + 8] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(edi + 0x8u));
  /* 6be152 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), ST(0)); FPOP();
  /* 6be156 call 0x4016c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6be15bu); f_4016c0(c); RC_CHECKRET(0x6be15bu, 0x4016c0u, 0x6be15bu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6be15b fld dword ptr [esp + 0x24] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x24u)));
  /* 6be15f fmul dword ptr [esp + 0x18] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 6be163 fld dword ptr [esp + 0x1c] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6be167 fmul dword ptr [esp + 0x10] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 6be16b faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 6be16d fld dword ptr [esp + 0x20] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 6be171 fmul dword ptr [esp + 0x14] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x14u));
  /* 6be175 faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 6be177 fcomp dword ptr [0x8a5a70] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x8a5a70u))); FPOP();
  /* 6be17d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 6be17f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be182 jne 0x6be195 */ if (!zf) { goto L_6be195; }
  /* 6be184 fld dword ptr [esp + 0x38] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x38u)));
  /* 6be188 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6be189 fadd dword ptr [esp + 0x3c] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(esp + 0x3cu));
  /* 6be18d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6be18e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6be18f add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be192 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x6bdff0u); RC_RETCHK(esi, 0x6bdff0u); RC_RETCHK(edi, 0x6bdff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6be195:
  /* 6be195 fld dword ptr [esp + 0xc] */ FPUSH((f80)LDF32((uint32_t)(esp + 0xcu)));
L_6be199:
  /* 6be199 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6be19a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6be19b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6be19c add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be19f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x6bdff0u); RC_RETCHK(esi, 0x6bdff0u); RC_RETCHK(edi, 0x6bdff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6be1b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18425);
  /* 6be1b0 sub esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be1b3 mov edx, dword ptr [esp + 0x70] */ edx = LD32((uint32_t)(esp + 0x70u));
  /* 6be1b7 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 6be1ba mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 6be1c2 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 6be1c5 fld dword ptr [edx] */ s2 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 6be1c7 fld st(0) */ s3 = (s2);
  /* 6be1c9 fmul st(1) */ s3 = s3 * s2;
  /* 6be1cb fld st(2) */ s4 = (s1);
  /* 6be1cd fmul st(3) */ s4 = s4 * s1;
  /* 6be1cf faddp st(1) */ s3 = s3 + s4; ;
  /* 6be1d1 fld st(3) */ s4 = (s0);
  /* 6be1d3 fmul st(4) */ s4 = s4 * s0;
  /* 6be1d5 faddp st(1) */ s3 = s3 + s4; ;
  /* 6be1d7 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s3); ;
  /* 6be1da fstp st(0) */ s2 = s2; ;
  /* 6be1dc fstp st(0) */ s1 = s1; ;
  /* 6be1de fstp st(0) */ s0 = s0; ;
  /* 6be1e0 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6be1e3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be1e9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be1eb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be1ee jne 0x6be460 */ if (!zf) { goto L_6be460; }
  /* 6be1f4 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 6be1f8 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6be1fb fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6be1fd mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6be201 fchs  */ s0 = -s0;
  /* 6be203 mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 6be207 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6be20b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6be20c mov bl, byte ptr [ecx + 5] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x5u))) & 0xffu) << 0);
  /* 6be20f test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be211 je 0x6be3fe */ if (zf) { goto L_6be3fe; }
  /* 6be217 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6be21a fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 6be21d fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6be21f fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 6be221 faddp st(1) */ s0 = s0 + s1; ;
  /* 6be223 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6be226 fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 6be229 faddp st(1) */ s0 = s0 + s1; ;
  /* 6be22b fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be231 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be233 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be236 jp 0x6be455 */ if (pf) { goto L_6be455; }
  /* 6be23c fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 6be23f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be240 fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6be243 mov ebp, dword ptr [esp + 0x70] */ ebp = LD32((uint32_t)(esp + 0x70u));
  /* 6be247 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6be248 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6be249 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be24d mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be251 fld dword ptr [ecx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 6be254 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 6be258 fadd dword ptr [ecx + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 6be25b xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6be25d mov byte ptr [esp + 0x80], 0 */ ST8((uint32_t)(esp + 0x80u), 0x0u);
  /* 6be265 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6be267 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6be26b mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6be26f fld dword ptr [ecx + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x28u)));
  /* 6be272 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 6be276 fadd dword ptr [ecx + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 6be279 lea esi, [esp + 0x44] */ esi = (uint32_t)(esp + 0x44u);
  /* 6be27d fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6be281 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6be285 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6be288 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 6be28c fadd dword ptr [ecx + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x2cu));
  /* 6be28f fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be293 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6be297 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 6be29a mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 6be29e fadd dword ptr [ecx + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 6be2a1 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6be2a5 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6be2a9 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 6be2ac mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 6be2b0 fadd dword ptr [ecx + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 6be2b3 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6be2b7 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6be2bb fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 6be2be mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 6be2c2 fadd dword ptr [ecx + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 6be2c5 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be2c9 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be2cd fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 6be2d0 mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 6be2d4 fadd dword ptr [ecx + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x24u));
  /* 6be2d7 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6be2db mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6be2df fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 6be2e2 mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 6be2e6 fadd dword ptr [ecx + 0x28] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x28u));
  /* 6be2e9 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6be2ed mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6be2f1 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 6be2f4 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 6be2f8 fadd dword ptr [ecx + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x2cu));
  /* 6be2fb fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be2ff mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6be303 fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 6be306 mov dword ptr [esp + 0x60], eax */ ST32((uint32_t)(esp + 0x60u), eax);
  /* 6be30a fadd dword ptr [ecx + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 6be30d fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6be311 fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 6be314 fadd dword ptr [ecx + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 6be317 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6be31b mov dword ptr [esp + 0x64], ecx */ ST32((uint32_t)(esp + 0x64u), ecx);
  /* 6be31f fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6be323 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6be327 mov dword ptr [esp + 0x68], edx */ ST32((uint32_t)(esp + 0x68u), edx);
  /* 6be32b jmp 0x6be330 */ goto L_6be330;
L_6be330:
  /* 6be330 fld dword ptr [esi - 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xfffffff8u)));
  /* 6be333 mov eax, dword ptr [esp + 0x74] */ eax = LD32((uint32_t)(esp + 0x74u));
  /* 6be337 fadd dword ptr [ebp] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ebp));
  /* 6be33a lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6be33e fld dword ptr [esi - 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xfffffffcu)));
  /* 6be341 fadd dword ptr [ebp + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ebp + 0x4u));
  /* 6be344 fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6be346 fadd dword ptr [ebp + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ebp + 0x8u));
  /* 6be349 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 6be34d fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6be34f fsub dword ptr [eax] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6be351 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 6be355 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6be358 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6be35c fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6be360 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6be363 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6be367 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6be36cu); f_4016c0(c); RC_CHECKRET(0x6be36cu, 0x4016c0u, 0x6be36cu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6be367u); }
  /* 6be36c fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6be370 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6be374 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6be378 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6be37c faddp st(1) */ s0 = s0 + s1; ;
  /* 6be37e fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6be382 fmul dword ptr [0x871780] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6be388 faddp st(1) */ s0 = s0 + s1; ;
  /* 6be38a fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be390 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be392 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be395 jne 0x6be3ba */ if (!zf) { goto L_6be3ba; }
  /* 6be397 mov byte ptr [esp + 0x80], 1 */ ST8((uint32_t)(esp + 0x80u), 0x1u);
  /* 6be39f test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
L_6be3a1:
  /* 6be3a1 jne 0x6be3c7 */ if (!zf) { goto L_6be3c7; }
  /* 6be3a3 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6be3a4 add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6be3a7 cmp edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6be3aa jl 0x6be330 */ if ((sf!=of)) { BARRIER; goto L_6be330; }
  /* 6be3ac fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6be3b0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6be3b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6be3b2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6be3b3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6be3b4 add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be3b7 ret 0x14 */ FPUSH(s0); c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6be3ba:
  /* 6be3ba mov al, byte ptr [esp + 0x80] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x80u))) & 0xffu) << 0);
  /* 6be3c1 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6be3c3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be3c5 jmp 0x6be3a1 */ BARRIER; goto L_6be3a1;
L_6be3c7:
  /* 6be3c7 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6be3cb fcomp dword ptr [0x87e6f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f0u))); ;
  /* 6be3d1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be3d3 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be3d6 jp 0x6be3ee */ if (pf) { goto L_6be3ee; }
  /* 6be3d8 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6be3de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6be3df fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6be3e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6be3e4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6be3e5 fsqrt  */ s0 = rc_fsqrt(s0);
L_6be3e7:
  /* 6be3e7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6be3e8 add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be3eb ret 0x14 */ FPUSH(s0); c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6be3ee:
  /* 6be3ee fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6be3f2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6be3f3 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6be3f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6be3f6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6be3f7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6be3f8 add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be3fb ret 0x14 */ FPUSH(s0); c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6be3fe:
  /* 6be3fe fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6be402 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6be404 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6be406 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6be40a mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6be40d mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6be410 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6be414 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6be418 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6be41e fdiv st(1) */ s1 = s1 / s0;
  /* 6be420 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6be424 fmul st(1) */ s2 = s2 * s1;
  /* 6be426 fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6be42a fmul st(2) */ s3 = s3 * s1;
  /* 6be42c fld dword ptr [esp + 0x14] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6be430 fmul st(3) */ s4 = s4 * s1;
  /* 6be432 fxch st(1) */ { f80 t = s4; s4 = s3; s3 = t; }
  /* 6be434 fmul dword ptr [eax + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6be437 fxch st(1) */ { f80 t = s4; s4 = s3; s3 = t; }
  /* 6be439 fmul dword ptr [eax + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6be43c faddp st(1) */ s3 = s3 + s4; ;
  /* 6be43e fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 6be440 fmul dword ptr [eax] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(eax));
  /* 6be442 faddp st(1) */ s2 = s2 + s3; ;
  /* 6be444 fcomp dword ptr [0x938048] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x938048u))); ;
  /* 6be44a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6be44c fstp st(0) */ s1 = s1; ;
  /* 6be44e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be451 jnp 0x6be3e7 */ if (!pf) { BARRIER; goto L_6be3e7; }
  /* 6be453 fstp st(0) */ s0 = s0; ;
L_6be455:
  /* 6be455 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6be459 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6be45a add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be45d ret 0x14 */ FPUSH(s0); c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6be460:
  /* 6be460 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6be464 add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be467 ret 0x14 */ FPUSH(s0); c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6be470(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18426);
  /* 6be470 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6be474 mov ecx, dword ptr [0x96ca24] */ ecx = LD32((uint32_t)(0x96ca24u));
  /* 6be47a fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be480 mov edx, dword ptr [0x96ca28] */ edx = LD32((uint32_t)(0x96ca28u));
  /* 6be486 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be489 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6be48a mov esi, dword ptr [0x96ca20] */ esi = LD32((uint32_t)(0x96ca20u));
  /* 6be490 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be492 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6be493 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be496 jne 0x6be5d1 */ if (!zf) { goto L_6be5d1; }
  /* 6be49c mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 6be4a0 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6be4a3 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6be4a5 fchs  */ s0 = -s0;
  /* 6be4a7 mov edx, ecx */ edx = ecx;
  /* 6be4a9 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6be4ad mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6be4b1 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6be4b5 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6be4b9 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6be4bd fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6be4c0 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6be4c8 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6be4cb mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6be4cf fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6be4d1 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6be4d5 mov al, byte ptr [esp + 0x2c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x2cu))) & 0xffu) << 0);
  /* 6be4d9 fld st(0) */ s3 = (s2);
  /* 6be4db test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be4dd fmul st(1) */ s3 = s3 * s2;
  /* 6be4df fld st(2) */ s4 = (s1);
  /* 6be4e1 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6be4e5 fmul st(3) */ s4 = s4 * s1;
  /* 6be4e7 faddp st(1) */ s3 = s3 + s4; ;
  /* 6be4e9 fld st(3) */ s4 = (s0);
  /* 6be4eb fmul st(4) */ s4 = s4 * s0;
  /* 6be4ed faddp st(1) */ s3 = s3 + s4; ;
  /* 6be4ef fstp st(3) */ s0 = s3; ;
  /* 6be4f1 fstp st(0) */ s2 = s2; ;
  /* 6be4f3 fstp st(0) */ s1 = s1; ;
  /* 6be4f5 je 0x6be508 */ if (zf) { goto L_6be508; }
  /* 6be4f7 fcom dword ptr [0x8820a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8820a4u)));
  /* 6be4fd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be4ff test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be502 jne 0x6be599 */ if (!zf) { goto L_6be599; }
L_6be508:
  /* 6be508 fcomp dword ptr [0x87e6f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f0u))); ;
  /* 6be50e fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6be512 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be514 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be517 jne 0x6be53c */ if (!zf) { goto L_6be53c; }
  /* 6be519 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6be51c fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6be520 fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6be523 faddp st(1) */ s0 = s0 + s1; ;
  /* 6be525 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6be529 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 6be52b faddp st(1) */ s0 = s0 + s1; ;
  /* 6be52d fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be533 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be535 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be538 jne 0x6be59b */ if (!zf) { goto L_6be59b; }
  /* 6be53a jmp 0x6be561 */ goto L_6be561;
L_6be53c:
  /* 6be53c mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6be540 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6be543 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6be547 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6be54a faddp st(1) */ s0 = s0 + s1; ;
  /* 6be54c fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6be550 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 6be552 faddp st(1) */ s0 = s0 + s1; ;
  /* 6be554 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be55a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be55c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be55f jp 0x6be59b */ if (pf) { goto L_6be59b; }
L_6be561:
  /* 6be561 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6be565 fchs  */ s0 = -s0;
  /* 6be567 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be56b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be56f fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6be573 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6be577 fchs  */ s0 = -s0;
  /* 6be579 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be57d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6be581 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6be585 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6be589 fchs  */ s0 = -s0;
  /* 6be58b fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6be58f mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6be593 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6be597 jmp 0x6be59b */ goto L_6be59b;
L_6be599:
  /* 6be599 fstp st(0) */ s0 = s0; ;
L_6be59b:
  /* 6be59b fld dword ptr [0x93804c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93804cu)));
  /* 6be5a1 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6be5a5 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6be5a9 fmul st(1) */ s1 = s1 * s0;
  /* 6be5ab fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6be5af mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6be5b3 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6be5b7 fmul st(1) */ s1 = s1 * s0;
  /* 6be5b9 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6be5bd mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6be5c1 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6be5c5 fmul st(1) */ s1 = s1 * s0;
  /* 6be5c7 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 6be5cb mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be5cf fstp st(0) */ s0 = s0; ;
L_6be5d1:
  /* 6be5d1 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6be5d5 mov edi, eax */ edi = eax;
  /* 6be5d7 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  /* 6be5d9 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6be5dc mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 6be5df pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6be5e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6be5e1 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be5e4 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x6be470u); RC_RETCHK(ebp, 0x6be470u); RC_RETCHK(esi, 0x6be470u); RC_RETCHK(edi, 0x6be470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6be5f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18427);
  /* 6be5f0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6be5f4 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6be5f7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6be5fb fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6be5fd mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6be601 fchs  */ s1 = -s1;
  /* 6be603 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6be605 fsub dword ptr [ecx] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6be607 fld dword ptr [eax + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6be60a fsub dword ptr [ecx + 4] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6be60d fld dword ptr [eax + 8] */ s4 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6be610 fsub dword ptr [ecx + 8] */ s4 = s4 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6be613 fmul st(3) */ s4 = s4 * s1;
  /* 6be615 fxch st(2) */ { f80 t = s4; s4 = s2; s2 = t; }
  /* 6be617 fmul st(4) */ s4 = s4 * s0;
  /* 6be619 faddp st(2) */ s2 = s2 + s4; ;
  /* 6be61b fmul dword ptr [0x871780] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6be621 faddp st(1) */ s2 = s2 + s3; ;
  /* 6be623 fcomp dword ptr [0x871780] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be629 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6be62b fstp st(0) */ s1 = s1; ;
  /* 6be62d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be630 fstp st(0) */ s0 = s0; ;
  /* 6be632 jne 0x6be63e */ if (!zf) { goto L_6be63e; }
  /* 6be634 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6be638 mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 6be63b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(edx, 0x6be5f0u); RC_RETCHK(ebx, 0x6be5f0u); RC_RETCHK(ebp, 0x6be5f0u); RC_RETCHK(esi, 0x6be5f0u); RC_RETCHK(edi, 0x6be5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6be63e:
  /* 6be63e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6be642 mov byte ptr [ecx], 1 */ ST8((uint32_t)(ecx), 0x1u);
  /* 6be645 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(edx, 0x6be5f0u); RC_RETCHK(ebx, 0x6be5f0u); RC_RETCHK(ebp, 0x6be5f0u); RC_RETCHK(esi, 0x6be5f0u); RC_RETCHK(edi, 0x6be5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6be650(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18428);
  /* 6be650 sub esp, 0xa4 */ { uint32_t a = esp, b = 0xa4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be656 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6be657 mov ebx, dword ptr [esp + 0xb8] */ ebx = LD32((uint32_t)(esp + 0xb8u));
  /* 6be65e mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6be661 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6be664 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be666 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6be667 je 0x6be672 */ if (zf) { goto L_6be672; }
  /* 6be669 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6be66b mov ecx, ebx */ ecx = ebx;
  /* 6be66d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6be672u); f_4db590(c); RC_CHECKRET(0x6be672u, 0x4db590u, 0x6be672u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be66du); }
L_6be672:
  /* 6be672 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 6be675 mov edx, dword ptr [ecx + 0x34] */ edx = LD32((uint32_t)(ecx + 0x34u));
  /* 6be678 mov eax, dword ptr [esp + 0xb8] */ eax = LD32((uint32_t)(esp + 0xb8u));
  /* 6be67f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6be681 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6be684 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6be687 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be68a je 0x6be695 */ if (zf) { goto L_6be695; }
  /* 6be68c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6be68e mov ecx, ebx */ ecx = ebx;
  /* 6be690 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6be695u); f_4db590(c); RC_CHECKRET(0x6be695u, 0x4db590u, 0x6be695u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be690u); }
L_6be695:
  /* 6be695 mov edx, dword ptr [ebx + 0x14] */ edx = LD32((uint32_t)(ebx + 0x14u));
  /* 6be698 mov eax, dword ptr [esp + 0xb4] */ eax = LD32((uint32_t)(esp + 0xb4u));
  /* 6be69f add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6be6a2 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6be6a4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6be6a6 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6be6a9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6be6ac mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6be6af mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6be6b2 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 6be6b4 mov ecx, ebx */ ecx = ebx;
  /* 6be6b6 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6be6b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6be6b6u); }
  /* 6be6b9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be6bb je 0x6bea22 */ if (zf) { goto L_6bea22; }
  /* 6be6c1 mov esi, dword ptr [ebx + 0x54] */ esi = LD32((uint32_t)(ebx + 0x54u));
  /* 6be6c4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6be6c6 je 0x6bea22 */ if (zf) { goto L_6bea22; }
  /* 6be6cc mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6be6ce mov ecx, esi */ ecx = esi;
  /* 6be6d0 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6be6d3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6be6d0u); }
  /* 6be6d3 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6be6d6 jne 0x6bea22 */ if (!zf) { goto L_6bea22; }
  /* 6be6dc mov esi, dword ptr [esi + 0x10] */ esi = LD32((uint32_t)(esi + 0x10u));
  /* 6be6df mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6be6e2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6be6e4 jle 0x6bea22 */ if ((zf|(sf!=of))) { goto L_6bea22; }
  /* 6be6ea mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6be6ed push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be6ee shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6be6f1 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be6f3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6be6f4 lea ebp, [esi + 0x10] */ ebp = (uint32_t)(esi + 0x10u);
  /* 6be6f7 je 0x6be702 */ if (zf) { goto L_6be702; }
  /* 6be6f9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6be6fb mov ecx, ebx */ ecx = ebx;
  /* 6be6fd call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6be702u); f_4db590(c); RC_CHECKRET(0x6be702u, 0x4db590u, 0x6be702u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be6fdu); }
L_6be702:
  /* 6be702 mov esi, dword ptr [ebx + 0x14] */ esi = LD32((uint32_t)(ebx + 0x14u));
  /* 6be705 mov ecx, 0x10 */ ecx = 0x10u;
  /* 6be70a lea edi, [esp + 0x74] */ edi = (uint32_t)(esp + 0x74u);
  /* 6be70e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 6be710 mov ecx, ebx */ ecx = ebx;
  /* 6be712 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x6be717u); f_48ac00(c); RC_CHECKRET(0x6be717u, 0x48ac00u, 0x6be717u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be712u); }
  /* 6be717 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be719 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be71c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be71f mov dword ptr [esp + 0x68], ecx */ ST32((uint32_t)(esp + 0x68u), ecx);
  /* 6be723 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be724 lea ecx, [esp + 0x78] */ ecx = (uint32_t)(esp + 0x78u);
  /* 6be728 mov dword ptr [esp + 0x70], edx */ ST32((uint32_t)(esp + 0x70u), edx);
  /* 6be72c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6be72d lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 6be731 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6be732 mov dword ptr [esp + 0x7c], eax */ ST32((uint32_t)(esp + 0x7cu), eax);
  /* 6be736 call 0x5b1120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11247)) { c->esp -= 4; ST32(c->esp, 0x6be73bu); f_5b1120(c); RC_CHECKRET(0x6be73bu, 0x5b1120u, 0x6be73bu); } else rc_native(c, 0x5b1120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6be736u); }
  /* 6be73b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be73e push 0x41f6e0 */ { uint32_t v = 0x41f6e0u; esp -= 4; ST32(esp, v); }
  /* 6be743 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 6be745 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 6be747 lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 6be74b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6be74c call 0x40fcd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(219)) { c->esp -= 4; ST32(c->esp, 0x6be751u); f_40fcd0(c); RC_CHECKRET(0x6be751u, 0x40fcd0u, 0x6be751u); } else rc_native(c, 0x40fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be74cu); }
  /* 6be751 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 6be754 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6be755 lea edx, [esp + 0x78] */ edx = (uint32_t)(esp + 0x78u);
  /* 6be759 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6be75a lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6be75e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6be75f call 0x5b1120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11247)) { c->esp -= 4; ST32(c->esp, 0x6be764u); f_5b1120(c); RC_CHECKRET(0x6be764u, 0x5b1120u, 0x6be764u); } else rc_native(c, 0x5b1120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6be75fu); }
  /* 6be764 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be766 mov dword ptr [esp + 0x50], ecx */ ST32((uint32_t)(esp + 0x50u), ecx);
  /* 6be76a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be76d mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 6be771 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be774 lea ecx, [ebp + 0x1c] */ ecx = (uint32_t)(ebp + 0x1cu);
  /* 6be777 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6be778 lea edx, [esp + 0x84] */ edx = (uint32_t)(esp + 0x84u);
  /* 6be77f mov dword ptr [esp + 0x5c], eax */ ST32((uint32_t)(esp + 0x5cu), eax);
  /* 6be783 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6be784 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 6be788 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6be789 call 0x5b1120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11247)) { c->esp -= 4; ST32(c->esp, 0x6be78eu); f_5b1120(c); RC_CHECKRET(0x6be78eu, 0x5b1120u, 0x6be78eu); } else rc_native(c, 0x5b1120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6be789u); }
  /* 6be78e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be790 mov dword ptr [esp + 0x68], ecx */ ST32((uint32_t)(esp + 0x68u), ecx);
  /* 6be794 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be797 add ebp, 0x28 */ { uint32_t a = ebp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6be79a mov dword ptr [esp + 0x6c], edx */ ST32((uint32_t)(esp + 0x6cu), edx);
  /* 6be79e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be7a1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be7a2 lea ecx, [esp + 0x90] */ ecx = (uint32_t)(esp + 0x90u);
  /* 6be7a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6be7aa lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 6be7ae push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6be7af mov dword ptr [esp + 0x7c], eax */ ST32((uint32_t)(esp + 0x7cu), eax);
  /* 6be7b3 call 0x5b1120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11247)) { c->esp -= 4; ST32(c->esp, 0x6be7b8u); f_5b1120(c); RC_CHECKRET(0x6be7b8u, 0x5b1120u, 0x6be7b8u); } else rc_native(c, 0x5b1120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6be7b3u); }
  /* 6be7b8 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6be7be mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be7c0 fld dword ptr [esp + 0x6c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 6be7c4 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be7ca mov dword ptr [esp + 0x80], ecx */ ST32((uint32_t)(esp + 0x80u), ecx);
  /* 6be7d1 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be7d4 mov dword ptr [esp + 0x84], edx */ ST32((uint32_t)(esp + 0x84u), edx);
  /* 6be7db mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be7de mov dword ptr [esp + 0x88], eax */ ST32((uint32_t)(esp + 0x88u), eax);
  /* 6be7e5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be7e7 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be7ea test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be7ed jne 0x6be7f5 */ if (!zf) { goto L_6be7f5; }
  /* 6be7ef fstp st(0) */ s0 = s0; ;
  /* 6be7f1 fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
L_6be7f5:
  /* 6be7f5 fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 6be7f9 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6be7fb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be7fd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be800 jne 0x6be808 */ if (!zf) { goto L_6be808; }
  /* 6be802 fstp st(0) */ s0 = s0; ;
  /* 6be804 fld dword ptr [esp + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
L_6be808:
  /* 6be808 fld dword ptr [esp + 0x60] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x60u)));
  /* 6be80c fcomp st(1) */ FCMP(s1, s0); ;
  /* 6be80e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be810 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be813 jne 0x6be81b */ if (!zf) { goto L_6be81b; }
  /* 6be815 fstp st(0) */ s0 = s0; ;
  /* 6be817 fld dword ptr [esp + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x60u)));
L_6be81b:
  /* 6be81b fld dword ptr [esp + 0x6c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 6be81f mov ecx, dword ptr [esp + 0xc0] */ ecx = LD32((uint32_t)(esp + 0xc0u));
  /* 6be826 fadd dword ptr [esp + 0x20] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6be82a lea edi, [esp + 0x48] */ edi = (uint32_t)(esp + 0x48u);
  /* 6be82e fst dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1);
  /* 6be832 fadd st(1) */ s1 = s1 + s0;
  /* 6be834 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 6be836 mov ecx, 2 */ ecx = 0x2u;
  /* 6be83b fstp st(0) */ s0 = s0; ;
  /* 6be83d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_6be840:
  /* 6be840 lea eax, [ecx - 1] */ eax = (uint32_t)(ecx + 0xffffffffu);
  /* 6be843 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6be845 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 6be846 fabs  */ s0 = fabs((double)(s0));
  /* 6be848 mov esi, 3 */ esi = 0x3u;
  /* 6be84d idiv esi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)esi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 6be84f mov eax, ecx */ eax = ecx;
  /* 6be851 mov ebx, 3 */ ebx = 0x3u;
  /* 6be856 mov esi, edx */ esi = edx;
  /* 6be858 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 6be859 idiv ebx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ebx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 6be85b lea eax, [esi + esi*2] */ eax = (uint32_t)(esi + esi*2);
  /* 6be85e fld dword ptr [esp + eax*4 + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + eax*4 + 0x48u)));
  /* 6be862 fabs  */ s1 = fabs((double)(s1));
  /* 6be864 fld st(1) */ s2 = (s0);
  /* 6be866 fcompp  */ FCMP(s2, s1); ; ;
  /* 6be868 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be86a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be86d jne 0x6bea0b */ if (!zf) { goto L_6bea0b; }
  /* 6be873 lea eax, [edx + edx*2] */ eax = (uint32_t)(edx + edx*2);
  /* 6be876 fld dword ptr [esp + eax*4 + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + eax*4 + 0x48u)));
  /* 6be87a fabs  */ s1 = fabs((double)(s1));
  /* 6be87c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6be87e fcompp  */ FCMP(s1, s0); ; ;
  /* 6be880 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be882 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be885 jne 0x6bea0d */ if (!zf) { goto L_6bea0d; }
  /* 6be88b lea eax, [esi + esi*2] */ eax = (uint32_t)(esi + esi*2);
  /* 6be88e lea ecx, [esp + eax*4 + 0x44] */ ecx = (uint32_t)(esp + eax*4 + 0x44u);
  /* 6be892 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6be894 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 6be898 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6be89b mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6be89e mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 6be8a2 lea edx, [edx + edx*2] */ edx = (uint32_t)(edx + edx*2);
  /* 6be8a5 lea eax, [esp + edx*4 + 0x44] */ eax = (uint32_t)(esp + edx*4 + 0x44u);
  /* 6be8a9 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 6be8ad mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be8af mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be8b2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be8b5 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6be8b9 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 6be8bd mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
L_6be8c1:
  /* 6be8c1 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6be8c5 mov eax, dword ptr [esp + 0xb8] */ eax = LD32((uint32_t)(esp + 0xb8u));
  /* 6be8cc fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6be8d0 mov ecx, eax */ ecx = eax;
  /* 6be8d2 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be8d6 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be8da fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6be8de mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6be8e0 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6be8e4 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be8e8 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be8ec fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6be8f0 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6be8f3 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6be8f7 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be8fb mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be8ff fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6be903 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6be906 fsub dword ptr [esp + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6be90a lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 6be90d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be911 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be915 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6be919 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6be91b fsub dword ptr [esp + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6be91f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be923 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be927 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6be92b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6be92e fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 6be932 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be936 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be93a fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6be93e mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6be941 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6be945 lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 6be948 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be94c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be950 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6be954 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6be956 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6be95a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be95e mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be962 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6be966 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6be969 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6be96d fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be971 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be975 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6be979 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6be97c fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6be980 lea ecx, [eax + 0x24] */ ecx = (uint32_t)(eax + 0x24u);
  /* 6be983 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be987 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be98b fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6be98f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6be991 fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6be995 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be999 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be99d fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6be9a1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6be9a4 fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6be9a8 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be9ac mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be9b0 fld dword ptr [esp + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x68u)));
  /* 6be9b4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6be9b7 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6be9bb xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6be9bd mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6be9c0 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 6be9c3 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be9c7 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 6be9ca fld dword ptr [esp + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x70u)));
  /* 6be9ce mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 6be9d1 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6be9d5 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6be9d9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6be9dd mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6be9e1 mov eax, dword ptr [esp + 0xbc] */ eax = LD32((uint32_t)(esp + 0xbcu));
  /* 6be9e8 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be9ec mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6be9ee mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be9f2 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6be9f6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6be9f7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6be9f8 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6be9fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6be9fc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6be9ff mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6bea01 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bea02 add esp, 0xa4 */ { uint32_t a = esp, b = 0xa4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bea08 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6be650u); RC_RETCHK(esi, 0x6be650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bea0b:
  /* 6bea0b fstp st(0) */ s0 = s0; ;
  goto L_6bea0d;
L_6bea0d:
  /* 6bea0d inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bea0e lea edx, [ecx - 2] */ edx = (uint32_t)(ecx + 0xfffffffeu);
  /* 6bea11 add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6bea14 cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bea17 jl 0x6be840 */ if ((sf!=of)) { BARRIER; goto L_6be840; }
  /* 6bea1d jmp 0x6be8c1 */ BARRIER; goto L_6be8c1;
L_6bea22:
  /* 6bea22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bea23 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bea25 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bea26 add esp, 0xa4 */ { uint32_t a = esp, b = 0xa4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bea2c ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6be650u); RC_RETCHK(esi, 0x6be650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bea30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18429);
  /* 6bea30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bea31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bea32 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6bea36 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bea38 mov ecx, esi */ ecx = esi;
  /* 6bea3a mov dword ptr [esp + 4], 0x3f000000 */ ST32((uint32_t)(esp + 0x4u), 0x3f000000u);
  /* 6bea42 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bea45u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bea45 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bea47 je 0x6bea68 */ if (zf) { goto L_6bea68; }
  /* 6bea49 mov esi, dword ptr [esi + 0x54] */ esi = LD32((uint32_t)(esi + 0x54u));
  /* 6bea4c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bea4e je 0x6bea68 */ if (zf) { goto L_6bea68; }
  /* 6bea50 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bea52 mov ecx, esi */ ecx = esi;
  /* 6bea54 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bea57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bea57 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bea5a jne 0x6bea68 */ if (!zf) { goto L_6bea68; }
  /* 6bea5c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6bea5e mov ecx, esi */ ecx = esi;
  /* 6bea60 call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bea63u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6bea63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bea64 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bea65 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bea30u); RC_RETCHK(ebp, 0x6bea30u); RC_RETCHK(esi, 0x6bea30u); RC_RETCHK(edi, 0x6bea30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6bea68:
  /* 6bea68 fld dword ptr [esp + 4] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x4u)));
  /* 6bea6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bea6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bea6e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6bea30u); RC_RETCHK(ebp, 0x6bea30u); RC_RETCHK(esi, 0x6bea30u); RC_RETCHK(edi, 0x6bea30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bea80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18430);
  /* 6bea80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bea81 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 6bea84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bea85 mov esi, dword ptr [eax + 0x54] */ esi = LD32((uint32_t)(eax + 0x54u));
  /* 6bea88 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bea8a mov dword ptr [esp + 4], 0x3f000000 */ ST32((uint32_t)(esp + 0x4u), 0x3f000000u);
  /* 6bea92 je 0x6beaab */ if (zf) { goto L_6beaab; }
  /* 6bea94 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6bea96 mov ecx, esi */ ecx = esi;
  /* 6bea98 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6bea9bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6bea98u); }
  /* 6bea9b cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bea9e jne 0x6beaab */ if (!zf) { goto L_6beaab; }
  /* 6beaa0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6beaa2 mov ecx, esi */ ecx = esi;
  /* 6beaa4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6beaa5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6beaa8 jmp dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT; rc_jmp(c, t, 0x6beaa8u); return; }
L_6beaab:
  /* 6beaab fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6beaaf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6beab0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6beab1 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bea80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6beac0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18431);
  /* 6beac0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6beac1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6beac2 mov esi, ecx */ esi = ecx;
  /* 6beac4 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 6beac7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6beac9 call dword ptr [eax + 0x220] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x220u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6beacfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6beac9u); s0 = ST(0); FPOP(); }
  /* 6beacf fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6bead3 mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 6bead6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6bead9 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6beadc test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6beadf je 0x6beaea */ if (zf) { goto L_6beaea; }
  /* 6beae1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6beae3 mov ecx, esi */ ecx = esi;
  /* 6beae5 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6beaeau); f_4db590(c); RC_CHECKRET(0x6beaeau, 0x4db590u, 0x6beaeau); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6beae5u); }
L_6beaea:
  /* 6beaea mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6beaed fld dword ptr [edx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x34u)));
  /* 6beaf0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6beaf1 fsub dword ptr [esp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp));
  /* 6beaf4 fsubr dword ptr [esp + 8] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x8u)) - s0;
  /* 6beaf8 fld dword ptr [0x93821c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93821cu)));
  /* 6beafe fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 6beb01 fcompp  */ FCMP(s1, s0); ; ;
  /* 6beb03 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6beb05 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6beb08 jp 0x6beb13 */ if (pf) { goto L_6beb13; }
  /* 6beb0a mov eax, 1 */ eax = 0x1u;
  /* 6beb0f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6beb10 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6beb13:
  /* 6beb13 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6beb15 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6beb16 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6beb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18432);
  /* 6beb20 mov eax, 0x18c */ eax = 0x18cu;
  /* 6beb25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6beb20u); RC_RETCHK(edx, 0x6beb20u); RC_RETCHK(ebx, 0x6beb20u); RC_RETCHK(ebp, 0x6beb20u); RC_RETCHK(esi, 0x6beb20u); RC_RETCHK(edi, 0x6beb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6beb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18433);
  /* 6beb30 mov eax, ecx */ eax = ecx;
  /* 6beb32 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6beb34 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6beb37 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6beb3a mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6beb3d mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6beb40 mov dword ptr [eax], 0x873dd0 */ ST32((uint32_t)(eax), 0x873dd0u);
  /* 6beb46 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6beb30u); RC_RETCHK(ebx, 0x6beb30u); RC_RETCHK(ebp, 0x6beb30u); RC_RETCHK(esi, 0x6beb30u); RC_RETCHK(edi, 0x6beb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6beb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18434);
  /* 6beb50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6beb50u); RC_RETCHK(ecx, 0x6beb50u); RC_RETCHK(edx, 0x6beb50u); RC_RETCHK(ebx, 0x6beb50u); RC_RETCHK(ebp, 0x6beb50u); RC_RETCHK(esi, 0x6beb50u); RC_RETCHK(edi, 0x6beb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6beb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18435);
  /* 6beb60 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6beb60u); RC_RETCHK(ecx, 0x6beb60u); RC_RETCHK(edx, 0x6beb60u); RC_RETCHK(ebx, 0x6beb60u); RC_RETCHK(ebp, 0x6beb60u); RC_RETCHK(esi, 0x6beb60u); RC_RETCHK(edi, 0x6beb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6beb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18436);
  /* 6beb70 mov eax, 0x191 */ eax = 0x191u;
  /* 6beb75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6beb70u); RC_RETCHK(edx, 0x6beb70u); RC_RETCHK(ebx, 0x6beb70u); RC_RETCHK(ebp, 0x6beb70u); RC_RETCHK(esi, 0x6beb70u); RC_RETCHK(edi, 0x6beb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6beb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18437);
  /* 6beb80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6beb84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6beb85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6beb86 mov esi, ecx */ esi = ecx;
  /* 6beb88 call 0x6882a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16770)) { c->esp -= 4; ST32(c->esp, 0x6beb8du); f_6882a0(c); RC_CHECKRET(0x6beb8du, 0x6882a0u, 0x6beb8du); } else rc_native(c, 0x6882a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6beb8d mov dword ptr [esi], 0x873e10 */ ST32((uint32_t)(esi), 0x873e10u);
  /* 6beb93 mov eax, esi */ eax = esi;
  /* 6beb95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6beb96 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6beb80u); RC_RETCHK(ebx, 0x6beb80u); RC_RETCHK(ebp, 0x6beb80u); RC_RETCHK(esi, 0x6beb80u); RC_RETCHK(edi, 0x6beb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6beba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18438);
  goto L_6beba0;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6beba0:
  /* 6beba0 jmp 0x6882c0 */ BARRIER; goto L_6882c0;
}

void f_6bebb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18439);
  goto L_6bebb0;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6bebb0:
  /* 6bebb0 jmp 0x6882d0 */ BARRIER; goto L_6882d0;
}

void f_6bebc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18440);
  /* 6bebc0 mov eax, 0x18b */ eax = 0x18bu;
  /* 6bebc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bebc0u); RC_RETCHK(edx, 0x6bebc0u); RC_RETCHK(ebx, 0x6bebc0u); RC_RETCHK(ebp, 0x6bebc0u); RC_RETCHK(esi, 0x6bebc0u); RC_RETCHK(edi, 0x6bebc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bebd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18441);
  /* 6bebd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bebd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bebd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bebd6 mov esi, ecx */ esi = ecx;
  /* 6bebd8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6bebddu); f_6882f0(c); RC_CHECKRET(0x6bebddu, 0x6882f0u, 0x6bebddu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6bebdd mov dword ptr [esi], 0x879628 */ ST32((uint32_t)(esi), 0x879628u);
  /* 6bebe3 mov eax, esi */ eax = esi;
  /* 6bebe5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bebe6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bebd0u); RC_RETCHK(ebx, 0x6bebd0u); RC_RETCHK(ebp, 0x6bebd0u); RC_RETCHK(esi, 0x6bebd0u); RC_RETCHK(edi, 0x6bebd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6bebf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18442);
  /* 6bebf0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6bec00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18443);
  goto L_6bec00;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6bec00u); RC_RETCHK(ebx, 0x6bec00u); RC_RETCHK(ebp, 0x6bec00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6bec00:
  /* 6bec00 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6bec10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18444);
  /* 6bec10 mov eax, 0x190 */ eax = 0x190u;
  /* 6bec15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bec10u); RC_RETCHK(edx, 0x6bec10u); RC_RETCHK(ebx, 0x6bec10u); RC_RETCHK(ebp, 0x6bec10u); RC_RETCHK(esi, 0x6bec10u); RC_RETCHK(edi, 0x6bec10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bec20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18445);
  /* 6bec20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bec24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bec25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bec26 mov esi, ecx */ esi = ecx;
  /* 6bec28 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6bec2du); f_6882f0(c); RC_CHECKRET(0x6bec2du, 0x6882f0u, 0x6bec2du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6bec2d mov dword ptr [esi], 0x879670 */ ST32((uint32_t)(esi), 0x879670u);
  /* 6bec33 mov eax, esi */ eax = esi;
  /* 6bec35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bec36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bec20u); RC_RETCHK(ebx, 0x6bec20u); RC_RETCHK(ebp, 0x6bec20u); RC_RETCHK(esi, 0x6bec20u); RC_RETCHK(edi, 0x6bec20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6bec40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18446);
  /* 6bec40 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6bec50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18447);
  goto L_6bec50;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6bec50u); RC_RETCHK(ebx, 0x6bec50u); RC_RETCHK(ebp, 0x6bec50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6bec50:
  /* 6bec50 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6bec60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18448);
  /* 6bec60 mov eax, 0x18f */ eax = 0x18fu;
  /* 6bec65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bec60u); RC_RETCHK(edx, 0x6bec60u); RC_RETCHK(ebx, 0x6bec60u); RC_RETCHK(ebp, 0x6bec60u); RC_RETCHK(esi, 0x6bec60u); RC_RETCHK(edi, 0x6bec60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bec70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18449);
  /* 6bec70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bec74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bec75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bec76 mov esi, ecx */ esi = ecx;
  /* 6bec78 call 0x5bf560 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11714)) { c->esp -= 4; ST32(c->esp, 0x6bec7du); fi_5bf560(c); RC_CHECKRET(0x6bec7du, 0x5bf560u, 0x6bec7du); } else rc_native(c, 0x5bf560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6bec7d mov dword ptr [esi], 0x873e5c */ ST32((uint32_t)(esi), 0x873e5cu);
  /* 6bec83 mov eax, esi */ eax = esi;
  /* 6bec85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bec86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bec70u); RC_RETCHK(edx, 0x6bec70u); RC_RETCHK(ebx, 0x6bec70u); RC_RETCHK(ebp, 0x6bec70u); RC_RETCHK(esi, 0x6bec70u); RC_RETCHK(edi, 0x6bec70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_6bec90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18450);
  /* 6bec90 jmp 0x5bf570 */ SYNC_OUT; rc_tail(c, 0x5bf570u); return;
}

void f_6beca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18451);
  /* 6beca0 jmp 0x5bf580 */ SYNC_OUT; rc_tail(c, 0x5bf580u); return;
}

void f_6becb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18452);
  /* 6becb0 mov eax, 0x18d */ eax = 0x18du;
  /* 6becb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6becb0u); RC_RETCHK(edx, 0x6becb0u); RC_RETCHK(ebx, 0x6becb0u); RC_RETCHK(ebp, 0x6becb0u); RC_RETCHK(esi, 0x6becb0u); RC_RETCHK(edi, 0x6becb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6becc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18453);
  /* 6becc0 mov eax, ecx */ eax = ecx;
  /* 6becc2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6becc4 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6becc7 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6becca mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6beccd mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6becd0 mov dword ptr [eax], 0x873e90 */ ST32((uint32_t)(eax), 0x873e90u);
  /* 6becd6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6becc0u); RC_RETCHK(ebx, 0x6becc0u); RC_RETCHK(ebp, 0x6becc0u); RC_RETCHK(esi, 0x6becc0u); RC_RETCHK(edi, 0x6becc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bece0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18454);
  /* 6bece0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bece0u); RC_RETCHK(ecx, 0x6bece0u); RC_RETCHK(edx, 0x6bece0u); RC_RETCHK(ebx, 0x6bece0u); RC_RETCHK(ebp, 0x6bece0u); RC_RETCHK(esi, 0x6bece0u); RC_RETCHK(edi, 0x6bece0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6becf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18455);
  /* 6becf0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6becf0u); RC_RETCHK(ecx, 0x6becf0u); RC_RETCHK(edx, 0x6becf0u); RC_RETCHK(ebx, 0x6becf0u); RC_RETCHK(ebp, 0x6becf0u); RC_RETCHK(esi, 0x6becf0u); RC_RETCHK(edi, 0x6becf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bed00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18456);
  /* 6bed00 mov eax, 0x18a */ eax = 0x18au;
  /* 6bed05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bed00u); RC_RETCHK(edx, 0x6bed00u); RC_RETCHK(ebx, 0x6bed00u); RC_RETCHK(ebp, 0x6bed00u); RC_RETCHK(esi, 0x6bed00u); RC_RETCHK(edi, 0x6bed00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bed10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18457);
  /* 6bed10 mov eax, ecx */ eax = ecx;
  /* 6bed12 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bed14 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6bed17 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bed1a mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6bed1d mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6bed20 mov dword ptr [eax], 0x873ee0 */ ST32((uint32_t)(eax), 0x873ee0u);
  /* 6bed26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bed10u); RC_RETCHK(ebx, 0x6bed10u); RC_RETCHK(ebp, 0x6bed10u); RC_RETCHK(esi, 0x6bed10u); RC_RETCHK(edi, 0x6bed10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bed30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18458);
  /* 6bed30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bed30u); RC_RETCHK(ecx, 0x6bed30u); RC_RETCHK(edx, 0x6bed30u); RC_RETCHK(ebx, 0x6bed30u); RC_RETCHK(ebp, 0x6bed30u); RC_RETCHK(esi, 0x6bed30u); RC_RETCHK(edi, 0x6bed30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bed40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18459);
  /* 6bed40 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6bed40u); RC_RETCHK(ecx, 0x6bed40u); RC_RETCHK(edx, 0x6bed40u); RC_RETCHK(ebx, 0x6bed40u); RC_RETCHK(ebp, 0x6bed40u); RC_RETCHK(esi, 0x6bed40u); RC_RETCHK(edi, 0x6bed40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bed50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18460);
  /* 6bed50 mov eax, 0x188 */ eax = 0x188u;
  /* 6bed55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bed50u); RC_RETCHK(edx, 0x6bed50u); RC_RETCHK(ebx, 0x6bed50u); RC_RETCHK(ebp, 0x6bed50u); RC_RETCHK(esi, 0x6bed50u); RC_RETCHK(edi, 0x6bed50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bed60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18461);
  /* 6bed60 mov eax, ecx */ eax = ecx;
  /* 6bed62 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bed64 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6bed67 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bed6a mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6bed6d mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6bed70 mov dword ptr [eax], 0x873f30 */ ST32((uint32_t)(eax), 0x873f30u);
  /* 6bed76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bed60u); RC_RETCHK(ebx, 0x6bed60u); RC_RETCHK(ebp, 0x6bed60u); RC_RETCHK(esi, 0x6bed60u); RC_RETCHK(edi, 0x6bed60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bed80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18462);
  /* 6bed80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bed80u); RC_RETCHK(ecx, 0x6bed80u); RC_RETCHK(edx, 0x6bed80u); RC_RETCHK(ebx, 0x6bed80u); RC_RETCHK(ebp, 0x6bed80u); RC_RETCHK(esi, 0x6bed80u); RC_RETCHK(edi, 0x6bed80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bed90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18463);
  /* 6bed90 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6bed90u); RC_RETCHK(ecx, 0x6bed90u); RC_RETCHK(edx, 0x6bed90u); RC_RETCHK(ebx, 0x6bed90u); RC_RETCHK(ebp, 0x6bed90u); RC_RETCHK(esi, 0x6bed90u); RC_RETCHK(edi, 0x6bed90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6beda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18464);
  /* 6beda0 mov eax, 0x189 */ eax = 0x189u;
  /* 6beda5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6beda0u); RC_RETCHK(edx, 0x6beda0u); RC_RETCHK(ebx, 0x6beda0u); RC_RETCHK(ebp, 0x6beda0u); RC_RETCHK(esi, 0x6beda0u); RC_RETCHK(edi, 0x6beda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bedb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18465);
  /* 6bedb0 mov eax, ecx */ eax = ecx;
  /* 6bedb2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bedb4 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6bedb7 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6bedba mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 6bedbd mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 6bedc0 mov dword ptr [eax], 0x873f80 */ ST32((uint32_t)(eax), 0x873f80u);
  /* 6bedc6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6bedb0u); RC_RETCHK(ebx, 0x6bedb0u); RC_RETCHK(ebp, 0x6bedb0u); RC_RETCHK(esi, 0x6bedb0u); RC_RETCHK(edi, 0x6bedb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6bedd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18466);
  /* 6bedd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6bedd0u); RC_RETCHK(ecx, 0x6bedd0u); RC_RETCHK(edx, 0x6bedd0u); RC_RETCHK(ebx, 0x6bedd0u); RC_RETCHK(ebp, 0x6bedd0u); RC_RETCHK(esi, 0x6bedd0u); RC_RETCHK(edi, 0x6bedd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bede0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18467);
  /* 6bede0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6bede0u); RC_RETCHK(ecx, 0x6bede0u); RC_RETCHK(edx, 0x6bede0u); RC_RETCHK(ebx, 0x6bede0u); RC_RETCHK(ebp, 0x6bede0u); RC_RETCHK(esi, 0x6bede0u); RC_RETCHK(edi, 0x6bede0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bedf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18468);
  /* 6bedf0 mov eax, 0x18e */ eax = 0x18eu;
  /* 6bedf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bedf0u); RC_RETCHK(edx, 0x6bedf0u); RC_RETCHK(ebx, 0x6bedf0u); RC_RETCHK(ebp, 0x6bedf0u); RC_RETCHK(esi, 0x6bedf0u); RC_RETCHK(edi, 0x6bedf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bee00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18469);
  /* 6bee00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6bee04 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6bee06 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6bee09 mov byte ptr [ecx + 0x28], dl */ ST8((uint32_t)(ecx + 0x28u), (edx & 0xffu));
  /* 6bee0c mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6bee0f mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6bee13 jmp 0x68fc30 */ SYNC_OUT; rc_tail(c, 0x68fc30u); return;
}

void f_6bee20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18470);
  /* 6bee20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bee21 mov edx, dword ptr [ecx + 0x1c] */ edx = LD32((uint32_t)(ecx + 0x1cu));
  /* 6bee24 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bee26 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bee28 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6bee2b je 0x6bee45 */ if (zf) { goto L_6bee45; }
  /* 6bee2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bee2e lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6bee32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bee33 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 6bee36 mov ecx, dword ptr [ecx + 0x24] */ ecx = LD32((uint32_t)(ecx + 0x24u));
  /* 6bee39 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bee3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bee3b mov ecx, edx */ ecx = edx;
  /* 6bee3d call 0x5dafc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(12257)) { c->esp -= 4; ST32(c->esp, 0x6bee42u); f_5dafc0(c); RC_CHECKRET(0x6bee42u, 0x5dafc0u, 0x6bee42u); } else rc_native(c, 0x5dafc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6bee42 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
L_6bee45:
  /* 6bee45 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6bee46 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x6bee20u); RC_RETCHK(esi, 0x6bee20u); RC_RETCHK(edi, 0x6bee20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bee50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18471);
  /* 6bee50 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 6bee53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bee50u); RC_RETCHK(edx, 0x6bee50u); RC_RETCHK(ebx, 0x6bee50u); RC_RETCHK(ebp, 0x6bee50u); RC_RETCHK(esi, 0x6bee50u); RC_RETCHK(edi, 0x6bee50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bee60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18472);
  /* 6bee60 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bee62 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 6bee65 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 6bee68 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 6bee6b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6bee60u); RC_RETCHK(edx, 0x6bee60u); RC_RETCHK(ebx, 0x6bee60u); RC_RETCHK(ebp, 0x6bee60u); RC_RETCHK(esi, 0x6bee60u); RC_RETCHK(edi, 0x6bee60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bee70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18473);
  /* 6bee70 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6bee70u); RC_RETCHK(ecx, 0x6bee70u); RC_RETCHK(edx, 0x6bee70u); RC_RETCHK(ebx, 0x6bee70u); RC_RETCHK(ebp, 0x6bee70u); RC_RETCHK(esi, 0x6bee70u); RC_RETCHK(edi, 0x6bee70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bee80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18474);
  /* 6bee80 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bee83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bee84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6bee85 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6bee87 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6bee88 mov esi, ecx */ esi = ecx;
  /* 6bee8a mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6bee90 mov eax, esp */ eax = esp;
  /* 6bee92 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6bee94 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6bee97 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6bee9b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6beea0u); f_6a3390(c); RC_CHECKRET(0x6beea0u, 0x6a3390u, 0x6beea0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6bee9bu); }
  /* 6beea0 mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 6beea3 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6beea5 mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 6beea8 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6beeac mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6beeaf mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6beeb3 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6beeb6 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6beeba mov al, byte ptr [eax + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x28u))) & 0xffu) << 0);
  /* 6beebd neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6beebf mov ecx, esi */ ecx = esi;
  /* 6beec1 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6beec3 and eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6beec6 or eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6beec9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6beeca mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6beecc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6beece call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6beed1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6beeceu); s0 = ST(0); FPOP(); }
  /* 6beed1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6beed3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6beed4 mov ecx, esi */ ecx = esi;
  /* 6beed6 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6beed9 call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6beedcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6beed9u); s0 = ST(0); FPOP(); }
  /* 6beedc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6beedd lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6beee1 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6beee4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6beee5 mov ecx, edi */ ecx = edi;
  /* 6beee7 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6beeecu); f_6ae610(c); RC_CHECKRET(0x6beeecu, 0x6ae610u, 0x6beeecu); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6beee7u); }
  /* 6beeec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6beeed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6beeee add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6beef1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6bee80u); RC_RETCHK(edi, 0x6bee80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bef00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18475);
  /* 6bef00 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6bef04 mov eax, 0x4b */ eax = 0x4bu;
  /* 6bef09 fadd dword ptr [ecx + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 6bef0c fstp dword ptr [ecx + 0x1c] */ STF32((uint32_t)(ecx + 0x1cu), s0); ;
  /* 6bef0f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6bef00u); RC_RETCHK(edx, 0x6bef00u); RC_RETCHK(ebx, 0x6bef00u); RC_RETCHK(ebp, 0x6bef00u); RC_RETCHK(esi, 0x6bef00u); RC_RETCHK(edi, 0x6bef00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_6bef20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18476);
  /* 6bef20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6bef24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bef25 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bef29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bef2a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bef2b call 0x688530 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(16785)) { c->esp -= 4; ST32(c->esp, 0x6bef30u); f_688530(c); RC_CHECKRET(0x6bef30u, 0x688530u, 0x6bef30u); } else rc_native(c, 0x688530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6bef30 mov eax, esi */ eax = esi;
  /* 6bef32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bef33 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6bef20u); RC_RETCHK(edi, 0x6bef20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6bef40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18477);
  /* 6bef40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6bef41 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6bef45 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6bef49 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6bef4a mov ecx, esi */ ecx = esi;
  /* 6bef4c call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6bef51u); fi_401980(c); RC_CHECKRET(0x6bef51u, 0x401980u, 0x6bef51u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6bef51 mov eax, esi */ eax = esi;
  /* 6bef53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bef54 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ebx, 0x6bef40u); RC_RETCHK(ebp, 0x6bef40u); RC_RETCHK(esi, 0x6bef40u); RC_RETCHK(edi, 0x6bef40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6bef60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18478);
  /* 6bef60 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6bef60u); RC_RETCHK(ecx, 0x6bef60u); RC_RETCHK(edx, 0x6bef60u); RC_RETCHK(ebx, 0x6bef60u); RC_RETCHK(ebp, 0x6bef60u); RC_RETCHK(esi, 0x6bef60u); RC_RETCHK(edi, 0x6bef60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6bef70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(18479);
  /* 6bef70 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6bef70u); RC_RETCHK(ecx, 0x6bef70u); RC_RETCHK(edx, 0x6bef70u); RC_RETCHK(ebx, 0x6bef70u); RC_RETCHK(ebp, 0x6bef70u); RC_RETCHK(esi, 0x6bef70u); RC_RETCHK(edi, 0x6bef70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

