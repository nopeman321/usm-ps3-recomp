#include "recomp.h"
#include "leaves.h"

void f_4c25f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5720);
  /* 4c25f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c25f1 mov ebp, esp */ ebp = esp;
  /* 4c25f3 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c25f6 sub esp, 0xc04 */ { uint32_t a = esp, b = 0xc04u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c25fc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c25fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c25fe mov esi, ecx */ esi = ecx;
  /* 4c2600 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4c2603 shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4c2606 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2608 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c260a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c260b jle 0x4c262b */ if ((zf|(sf!=of))) { goto L_4c262b; }
  /* 4c260d mov ecx, edx */ ecx = edx;
  /* 4c260f mov ebx, ecx */ ebx = ecx;
  /* 4c2611 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c2614 mov eax, 0x20202020 */ eax = 0x20202020u;
  /* 4c2619 lea edi, [esp + 0x810] */ edi = (uint32_t)(esp + 0x810u);
  /* 4c2620 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 4c2622 mov ecx, ebx */ ecx = ebx;
  /* 4c2624 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c2627 rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 4c2629 mov eax, edx */ eax = edx;
L_4c262b:
  /* 4c262b mov byte ptr [esp + eax + 0x810], 0 */ ST8((uint32_t)(esp + eax + 0x810u), 0x0u);
  /* 4c2633 lea eax, [esp + 0x810] */ eax = (uint32_t)(esp + 0x810u);
  /* 4c263a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c263b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4c263f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c2640 mov ecx, esi */ ecx = esi;
  /* 4c2642 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x4c2647u); fi_501e80(c); RC_CHECKRET(0x4c2647u, 0x501e80u, 0x4c2647u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4c2647 mov ecx, eax */ ecx = eax;
  /* 4c2649 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x4c264eu); f_5374b0(c); RC_CHECKRET(0x4c264eu, 0x5374b0u, 0x4c264eu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c264e mov edi, dword ptr [0x86f310] */ edi = LD32((uint32_t)(0x86f310u));
  /* 4c2654 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2655 lea edx, [esp + 0x818] */ edx = (uint32_t)(esp + 0x818u);
  /* 4c265c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c265d lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 4c2661 push 0x8832b0 */ { uint32_t v = 0x8832b0u; esp -= 4; ST32(esp, v); }
  /* 4c2666 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2667 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2669u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2669 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 4c266d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2670 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_4c2673:
  /* 4c2673 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c2675 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2676 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2678 jne 0x4c2673 */ if (!zf) { BARRIER; goto L_4c2673; }
  /* 4c267a mov ebx, dword ptr [ebp + 0xc] */ ebx = LD32((uint32_t)(ebp + 0xcu));
  /* 4c267d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c267f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2680 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c2684 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c2685 mov ecx, ebx */ ecx = ebx;
  /* 4c2687 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c268cu); f_598c30(c); RC_CHECKRET(0x4c268cu, 0x598c30u, 0x4c268cu); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c268c mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 4c268f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c2690 lea eax, [esp + 0x814] */ eax = (uint32_t)(esp + 0x814u);
  /* 4c2697 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2698 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c269c push 0x88328c */ { uint32_t v = 0x88328cu; esp -= 4; ST32(esp, v); }
  /* 4c26a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c26a2 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c26a4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c26a4 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 4c26a8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c26ab lea ecx, [eax + 1] */ ecx = (uint32_t)(eax + 0x1u);
  /* 4c26ae mov edi, edi */ edi = edi;
L_4c26b0:
  /* 4c26b0 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c26b2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c26b3 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c26b5 jne 0x4c26b0 */ if (!zf) { BARRIER; goto L_4c26b0; }
  /* 4c26b7 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c26b9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c26ba lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 4c26be push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c26bf mov ecx, ebx */ ecx = ebx;
  /* 4c26c1 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c26c6u); f_598c30(c); RC_CHECKRET(0x4c26c6u, 0x598c30u, 0x4c26c6u); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c26c6 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 4c26c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c26ca lea ecx, [esp + 0x814] */ ecx = (uint32_t)(esp + 0x814u);
  /* 4c26d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c26d2 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 4c26d6 push 0x883268 */ { uint32_t v = 0x883268u; esp -= 4; ST32(esp, v); }
  /* 4c26db push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c26dc call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c26deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c26de lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 4c26e2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c26e5 lea ecx, [eax + 1] */ ecx = (uint32_t)(eax + 0x1u);
L_4c26e8:
  /* 4c26e8 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c26ea inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c26eb test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c26ed jne 0x4c26e8 */ if (!zf) { BARRIER; goto L_4c26e8; }
  /* 4c26ef sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c26f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c26f2 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4c26f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c26f7 mov ecx, ebx */ ecx = ebx;
  /* 4c26f9 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c26feu); f_598c30(c); RC_CHECKRET(0x4c26feu, 0x598c30u, 0x4c26feu); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c26fe mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 4c2701 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c2702 lea edx, [esp + 0x814] */ edx = (uint32_t)(esp + 0x814u);
  /* 4c2709 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c270a lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 4c270e push 0x883244 */ { uint32_t v = 0x883244u; esp -= 4; ST32(esp, v); }
  /* 4c2713 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2714 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2716u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2716 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 4c271a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c271d lea ecx, [eax + 1] */ ecx = (uint32_t)(eax + 0x1u);
L_4c2720:
  /* 4c2720 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c2722 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2723 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2725 jne 0x4c2720 */ if (!zf) { BARRIER; goto L_4c2720; }
  /* 4c2727 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2729 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c272a lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c272e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c272f mov ecx, ebx */ ecx = ebx;
  /* 4c2731 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c2736u); f_598c30(c); RC_CHECKRET(0x4c2736u, 0x598c30u, 0x4c2736u); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c2736 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 4c2739 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c273a lea eax, [esp + 0x814] */ eax = (uint32_t)(esp + 0x814u);
  /* 4c2741 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2742 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c2746 push 0x883220 */ { uint32_t v = 0x883220u; esp -= 4; ST32(esp, v); }
  /* 4c274b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c274c call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c274eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c274e lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 4c2752 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2755 lea ecx, [eax + 1] */ ecx = (uint32_t)(eax + 0x1u);
L_4c2758:
  /* 4c2758 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c275a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c275b test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c275d jne 0x4c2758 */ if (!zf) { BARRIER; goto L_4c2758; }
  /* 4c275f sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2761 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2762 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 4c2766 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c2767 mov ecx, ebx */ ecx = ebx;
  /* 4c2769 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c276eu); f_598c30(c); RC_CHECKRET(0x4c276eu, 0x598c30u, 0x4c276eu); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c276e mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 4c2771 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2772 lea ecx, [esp + 0x814] */ ecx = (uint32_t)(esp + 0x814u);
  /* 4c2779 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c277a lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 4c277e push 0x8831fc */ { uint32_t v = 0x8831fcu; esp -= 4; ST32(esp, v); }
  /* 4c2783 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c2784 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2786u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2786 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 4c278a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c278d lea ecx, [eax + 1] */ ecx = (uint32_t)(eax + 0x1u);
L_4c2790:
  /* 4c2790 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c2792 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2793 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2795 jne 0x4c2790 */ if (!zf) { BARRIER; goto L_4c2790; }
  /* 4c2797 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2799 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c279a lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4c279e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c279f mov ecx, ebx */ ecx = ebx;
  /* 4c27a1 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c27a6u); f_598c30(c); RC_CHECKRET(0x4c27a6u, 0x598c30u, 0x4c27a6u); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c27a6 mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 4c27a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c27aa lea edx, [esp + 0x814] */ edx = (uint32_t)(esp + 0x814u);
  /* 4c27b1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c27b2 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 4c27b6 push 0x8831d8 */ { uint32_t v = 0x8831d8u; esp -= 4; ST32(esp, v); }
  /* 4c27bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c27bc call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c27beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c27be lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 4c27c2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c27c5 lea ecx, [eax + 1] */ ecx = (uint32_t)(eax + 0x1u);
L_4c27c8:
  /* 4c27c8 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c27ca inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c27cb test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c27cd jne 0x4c27c8 */ if (!zf) { BARRIER; goto L_4c27c8; }
  /* 4c27cf sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c27d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c27d2 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c27d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c27d7 mov ecx, ebx */ ecx = ebx;
  /* 4c27d9 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c27deu); f_598c30(c); RC_CHECKRET(0x4c27deu, 0x598c30u, 0x4c27deu); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c27de mov edx, dword ptr [esi + 0x24] */ edx = LD32((uint32_t)(esi + 0x24u));
  /* 4c27e1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c27e2 lea eax, [esp + 0x814] */ eax = (uint32_t)(esp + 0x814u);
  /* 4c27e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c27ea lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c27ee push 0x8831b4 */ { uint32_t v = 0x8831b4u; esp -= 4; ST32(esp, v); }
  /* 4c27f3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c27f4 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c27f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c27f6 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 4c27fa add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c27fd lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_4c2800:
  /* 4c2800 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c2802 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2803 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2805 jne 0x4c2800 */ if (!zf) { BARRIER; goto L_4c2800; }
  /* 4c2807 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2809 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c280a lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 4c280e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c280f mov ecx, ebx */ ecx = ebx;
  /* 4c2811 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c2816u); f_598c30(c); RC_CHECKRET(0x4c2816u, 0x598c30u, 0x4c2816u); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c2816 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 4c281a push 0x8831b0 */ { uint32_t v = 0x8831b0u; esp -= 4; ST32(esp, v); }
  /* 4c281f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2820 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2822u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2822 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 4c2826 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2829 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 4c282c lea esp, [esp] */ esp = (uint32_t)(esp);
L_4c2830:
  /* 4c2830 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c2832 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2833 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2835 jne 0x4c2830 */ if (!zf) { BARRIER; goto L_4c2830; }
  /* 4c2837 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2839 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c283a lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c283e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c283f mov ecx, ebx */ ecx = ebx;
  /* 4c2841 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c2846u); f_598c30(c); RC_CHECKRET(0x4c2846u, 0x598c30u, 0x4c2846u); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c2846 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c2847 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c2848 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c2849 mov esp, ebp */ esp = ebp;
  /* 4c284b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c284c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c25f0u); RC_RETCHK(ebp, 0x4c25f0u); RC_RETCHK(esi, 0x4c25f0u); RC_RETCHK(edi, 0x4c25f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5721);
  /* 4c2850 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2853 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 4c2857 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2858 push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 4c285a mov esi, ecx */ esi = ecx;
  /* 4c285c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c285d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c2861 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c2862 call dword ptr [0x86f2d8] */ { uint32_t t = LD32((uint32_t)(0x86f2d8u)); SYNC_OUT; rc_call(c, t, 0x4c2868u); SYNC_IN; }
  /* 4c2868 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c286b push 0x40 */ { uint32_t v = 0x40u; esp -= 4; ST32(esp, v); }
  /* 4c286d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c286e mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 4c2872 mov ecx, esp */ ecx = esp;
  /* 4c2874 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c2876 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 4c287a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c287b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c287d mov byte ptr [esp + 0x36], 0 */ ST8((uint32_t)(esp + 0x36u), 0x0u);
  /* 4c2882 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c2887u); f_547a00(c); RC_CHECKRET(0x4c2887u, 0x547a00u, 0x4c2887u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c2887 mov ecx, esi */ ecx = esi;
  /* 4c2889 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x4c288eu); fi_4201e0(c); RC_CHECKRET(0x4c288eu, 0x4201e0u, 0x4c288eu); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4c288e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c288f add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2892 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c2850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c28a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5722);
  /* 4c28a0 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 4c28a3 sub esp, 0x104 */ { uint32_t a = esp, b = 0x104u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c28a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c28aa lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 4c28ae push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c28af call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x4c28b4u); fi_501e80(c); RC_CHECKRET(0x4c28b4u, 0x501e80u, 0x4c28b4u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4c28b4 mov ecx, eax */ ecx = eax;
  /* 4c28b6 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x4c28bbu); f_5374b0(c); RC_CHECKRET(0x4c28bbu, 0x5374b0u, 0x4c28bbu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c28bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c28bc lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 4c28c0 push 0x8832f0 */ { uint32_t v = 0x8832f0u; esp -= 4; ST32(esp, v); }
  /* 4c28c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c28c6 call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x4c28ccu); SYNC_IN; }
  /* 4c28cc lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4c28d0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c28d3 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_4c28d6:
  /* 4c28d6 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c28d8 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c28d9 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c28db jne 0x4c28d6 */ if (!zf) { BARRIER; goto L_4c28d6; }
  /* 4c28dd sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c28df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c28e0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 4c28e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c28e5 mov ecx, dword ptr [esp + 0x114] */ ecx = LD32((uint32_t)(esp + 0x114u));
  /* 4c28ec call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c28f1u); f_598c30(c); RC_CHECKRET(0x4c28f1u, 0x598c30u, 0x4c28f1u); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c28f1 add esp, 0x104 */ { uint32_t a = esp, b = 0x104u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c28f7 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5723);
  /* 4c2900 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2903 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 4c2907 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2908 push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 4c290a mov esi, ecx */ esi = ecx;
  /* 4c290c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c290d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c2911 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c2912 call dword ptr [0x86f2d8] */ { uint32_t t = LD32((uint32_t)(0x86f2d8u)); SYNC_OUT; rc_call(c, t, 0x4c2918u); SYNC_IN; }
  /* 4c2918 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c291b push 0x40 */ { uint32_t v = 0x40u; esp -= 4; ST32(esp, v); }
  /* 4c291d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c291e mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 4c2922 mov ecx, esp */ ecx = esp;
  /* 4c2924 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c2926 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 4c292a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c292b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c292d mov byte ptr [esp + 0x36], 0 */ ST8((uint32_t)(esp + 0x36u), 0x0u);
  /* 4c2932 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c2937u); f_547a00(c); RC_CHECKRET(0x4c2937u, 0x547a00u, 0x4c2937u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c2937 mov ecx, esi */ ecx = esi;
  /* 4c2939 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x4c293eu); fi_4201e0(c); RC_CHECKRET(0x4c293eu, 0x4201e0u, 0x4c293eu); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4c293e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c293f add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2942 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c2900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5724);
  /* 4c2950 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2951 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 4c2955 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c2956 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 4c295a mov ecx, dword ptr [edi + 0x110] */ ecx = LD32((uint32_t)(edi + 0x110u));
  /* 4c2960 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2962 jle 0x4c296d */ if ((zf|(sf!=of))) { goto L_4c296d; }
  /* 4c2964 mov dword ptr [edi + 0x110], esi */ ST32((uint32_t)(edi + 0x110u), esi);
  /* 4c296a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c296b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c296c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2950u); RC_RETCHK(ebp, 0x4c2950u); RC_RETCHK(esi, 0x4c2950u); RC_RETCHK(edi, 0x4c2950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c296d:
  /* 4c296d mov eax, ecx */ eax = ecx;
  /* 4c296f cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 4c2970 idiv esi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)esi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 4c2972 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2974 je 0x4c2980 */ if (zf) { goto L_4c2980; }
  /* 4c2976 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c2978 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c297a mov dword ptr [edi + 0x110], ecx */ ST32((uint32_t)(edi + 0x110u), ecx);
L_4c2980:
  /* 4c2980 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c2981 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c2982 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2950u); RC_RETCHK(ebp, 0x4c2950u); RC_RETCHK(esi, 0x4c2950u); RC_RETCHK(edi, 0x4c2950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c2990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5725);
  /* 4c2990 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c2994 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4c2997 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c299a ja 0x4c29db */ if (!(cf|zf)) { goto L_4c29db; }
  /* 4c299c jmp dword ptr [eax*4 + 0x4c29dc] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x4c29dcu)); switch (t) { case 0x4c29a3u: goto L_4c29a3; case 0x4c29b6u: goto L_4c29b6; case 0x4c29c9u: goto L_4c29c9; default: break; } SYNC_OUT; rc_jmp(c, t, 0x4c299cu); return; }
L_4c29db:
  /* 4c29db ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c29a3:
  /* 4c29a3 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4c29a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c29ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c29ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c29ad call 0x4c2950 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5724)) { c->esp -= 4; ST32(c->esp, 0x4c29b2u); f_4c2950(c); RC_CHECKRET(0x4c29b2u, 0x4c2950u, 0x4c29b2u); } else rc_native(c, 0x4c2950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c29b2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c29b5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c29b6:
  /* 4c29b6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 4c29ba mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4c29be push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c29bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c29c0 call 0x4c2950 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5724)) { c->esp -= 4; ST32(c->esp, 0x4c29c5u); f_4c2950(c); RC_CHECKRET(0x4c29c5u, 0x4c2950u, 0x4c29c5u); } else rc_native(c, 0x4c2950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c29c5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c29c8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c29c9:
  /* 4c29c9 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4c29cd mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c29d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c29d2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c29d3 call 0x4c2950 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5724)) { c->esp -= 4; ST32(c->esp, 0x4c29d8u); f_4c2950(c); RC_CHECKRET(0x4c29d8u, 0x4c2950u, 0x4c29d8u); } else rc_native(c, 0x4c2950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c29d8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4c29db;
}

void f_4c2a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5726);
  /* 4c2a70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c2a70u); RC_RETCHK(ecx, 0x4c2a70u); RC_RETCHK(edx, 0x4c2a70u); RC_RETCHK(ebx, 0x4c2a70u); RC_RETCHK(ebp, 0x4c2a70u); RC_RETCHK(esi, 0x4c2a70u); RC_RETCHK(edi, 0x4c2a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void fo_4c2a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5727);
  /* 4c2a80 mov eax, dword ptr [0x95a0d0] */ eax = LD32((uint32_t)(0x95a0d0u));
  /* 4c2a85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2a86 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x4c2a8bu); f_82209a(c); RC_CHECKRET(0x4c2a8bu, 0x82209au, 0x4c2a8bu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4c2a8b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2a8e mov dword ptr [0x95a0d0], 0 */ ST32((uint32_t)(0x95a0d0u), 0x0u);
  /* 4c2a98 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5728);
  /* 4c2aa0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c2aa3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c2aa7 add eax, 0x4000 */ { uint32_t a = eax, b = 0x4000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2aac mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 4c2aaf mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c2ab1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c2aa0u); RC_RETCHK(ebx, 0x4c2aa0u); RC_RETCHK(ebp, 0x4c2aa0u); RC_RETCHK(esi, 0x4c2aa0u); RC_RETCHK(edi, 0x4c2aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4c2ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5729);
  /* 4c2ac0 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 4c2ac6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c2ac0u); RC_RETCHK(ecx, 0x4c2ac0u); RC_RETCHK(edx, 0x4c2ac0u); RC_RETCHK(ebx, 0x4c2ac0u); RC_RETCHK(ebp, 0x4c2ac0u); RC_RETCHK(esi, 0x4c2ac0u); RC_RETCHK(edi, 0x4c2ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c2ad0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5730);
  /* 4c2ad0 fld dword ptr [esp + 4] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x4u)));
  /* 4c2ad4 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2ad7 fdiv dword ptr [0x91fea8] */ s0 = s0 / (f80)LDF32((uint32_t)(0x91fea8u));
  /* 4c2add fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 4c2ae1 fstp qword ptr [esp] */ STF64((uint32_t)(esp), s0); ;
  /* 4c2ae4 call dword ptr [0x86f2c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x4c2aeau); SYNC_IN; } RC_CHECKFPU(fd0 + 1, 0x4c2ae4u); s0 = ST(0); FPOP(); }
  /* 4c2aea fsubr dword ptr [esp + 0xc] */ s0 = (f80)LDF32((uint32_t)(esp + 0xcu)) - s0;
  /* 4c2aee fld dword ptr [0x91fea8] */ s1 = ((f80)LDF32((uint32_t)(0x91fea8u)));
  /* 4c2af4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2af7 fmul st(1) */ s1 = s1 * s0;
  /* 4c2af9 fmul dword ptr [0x87e734] */ s1 = s1 * (f80)LDF32((uint32_t)(0x87e734u));
  /* 4c2aff fadd dword ptr [0x870d44] */ s1 = s1 + (f80)LDF32((uint32_t)(0x870d44u));
  /* 4c2b05 call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x4c2b0au); f_822160(c); RC_CHECKRET(0x4c2b0au, 0x822160u, 0x4c2b0au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x4c2b05u); s0 = ST(0); FPOP(); }
  /* 4c2b0a fstp st(0) */ s0 = s0; ;
  /* 4c2b0c cmp eax, 0x168 */ { uint32_t a = eax, b = 0x168u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2b11 jne 0x4c2b15 */ if (!zf) { goto L_4c2b15; }
  /* 4c2b13 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4c2b15:
  /* 4c2b15 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2b20(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5731);
  /* 4c2b20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c2b24 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c2b27 fld dword ptr [eax + 0x20] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x20u)));
  /* 4c2b2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c2b2b fchs  */ s0 = -s0;
  /* 4c2b2d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c2b2e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4c2b31 call 0x48a720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3712)) { c->esp -= 4; ST32(c->esp, 0x4c2b36u); f_48a720(c); RC_CHECKRET(0x4c2b36u, 0x48a720u, 0x4c2b36u); } else rc_native(c, 0x48a720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x4c2b31u); s0 = ST(0); FPOP(); }
  /* 4c2b36 fsub dword ptr [0x95ba68] */ s0 = s0 - (f80)LDF32((uint32_t)(0x95ba68u));
  /* 4c2b3c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2b3f fcom dword ptr [0x88265c] */ FCMP(s0, (f80)LDF32((uint32_t)(0x88265cu)));
  /* 4c2b45 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4c2b47 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2b4a jne 0x4c2b52 */ if (!zf) { goto L_4c2b52; }
  /* 4c2b4c fsub dword ptr [0x91fea8] */ s0 = s0 - (f80)LDF32((uint32_t)(0x91fea8u));
L_4c2b52:
  /* 4c2b52 fcom dword ptr [0x8832fc] */ FCMP(s0, (f80)LDF32((uint32_t)(0x8832fcu)));
  /* 4c2b58 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4c2b5a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2b5d jp 0x4c2b65 */ if (pf) { goto L_4c2b65; }
  /* 4c2b5f fadd dword ptr [0x91fea8] */ s0 = s0 + (f80)LDF32((uint32_t)(0x91fea8u));
L_4c2b65:
  /* 4c2b65 fdiv dword ptr [0x91fea8] */ s0 = s0 / (f80)LDF32((uint32_t)(0x91fea8u));
  /* 4c2b6b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2b6e fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 4c2b72 fstp qword ptr [esp] */ STF64((uint32_t)(esp), s0); ;
  /* 4c2b75 call dword ptr [0x86f2c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x4c2b7bu); SYNC_IN; } RC_CHECKFPU(fd0 + 1, 0x4c2b75u); s0 = ST(0); FPOP(); }
  /* 4c2b7b fsubr dword ptr [esp + 0xc] */ s0 = (f80)LDF32((uint32_t)(esp + 0xcu)) - s0;
  /* 4c2b7f fld dword ptr [0x91fea8] */ s1 = ((f80)LDF32((uint32_t)(0x91fea8u)));
  /* 4c2b85 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2b88 fmul st(1) */ s1 = s1 * s0;
  /* 4c2b8a fmul dword ptr [0x87e734] */ s1 = s1 * (f80)LDF32((uint32_t)(0x87e734u));
  /* 4c2b90 fadd dword ptr [0x870d44] */ s1 = s1 + (f80)LDF32((uint32_t)(0x870d44u));
  /* 4c2b96 call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x4c2b9bu); f_822160(c); RC_CHECKRET(0x4c2b9bu, 0x822160u, 0x4c2b9bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x4c2b96u); s0 = ST(0); FPOP(); }
  /* 4c2b9b fstp st(0) */ s0 = s0; ;
  /* 4c2b9d cmp eax, 0x168 */ { uint32_t a = eax, b = 0x168u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2ba2 jne 0x4c2ba6 */ if (!zf) { goto L_4c2ba6; }
  /* 4c2ba4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4c2ba6:
  /* 4c2ba6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5732);
  /* 4c2bb0 mov eax, ecx */ eax = ecx;
  /* 4c2bb2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c2bb4 mov edx, eax */ edx = eax;
  /* 4c2bb6 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c2bb8 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4c2bbb mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c2bbe mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 4c2bc1 mov word ptr [edx + 0x10], cx */ ST16((uint32_t)(edx + 0x10u), (ecx & 0xffffu));
  /* 4c2bc5 mov byte ptr [eax], 9 */ ST8((uint32_t)(eax), 0x9u);
  /* 4c2bc8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2bb0u); RC_RETCHK(ebp, 0x4c2bb0u); RC_RETCHK(esi, 0x4c2bb0u); RC_RETCHK(edi, 0x4c2bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c2bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5733);
  /* 4c2bd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c2bd0u); RC_RETCHK(ecx, 0x4c2bd0u); RC_RETCHK(edx, 0x4c2bd0u); RC_RETCHK(ebx, 0x4c2bd0u); RC_RETCHK(ebp, 0x4c2bd0u); RC_RETCHK(esi, 0x4c2bd0u); RC_RETCHK(edi, 0x4c2bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c2be0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5734);
  /* 4c2be0 mov dword ptr [0x95a29c], 0x920048 */ ST32((uint32_t)(0x95a29cu), 0x920048u);
  /* 4c2bea movzx eax, word ptr [ecx + 2] */ eax = (LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 4c2bee movzx edx, byte ptr [eax + 0x95a0d8] */ edx = (LD8((uint32_t)(eax + 0x95a0d8u)) & 0xffffffffu);
  /* 4c2bf5 movzx eax, byte ptr [eax + 0x95a132] */ eax = (LD8((uint32_t)(eax + 0x95a132u)) & 0xffffffffu);
  /* 4c2bfc fld dword ptr [edx*4 + 0x95a310] */ s0 = ((rc_ff)LDF32((uint32_t)(edx*4 + 0x95a310u)));
  /* 4c2c03 fld dword ptr [eax*4 + 0x95a310] */ s1 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x95a310u)));
  /* 4c2c0a fst dword ptr [0x920048] */ STF32((uint32_t)(0x920048u), s1);
  /* 4c2c10 fld st(1) */ s2 = (s0);
  /* 4c2c12 fstp dword ptr [0x920050] */ STF32((uint32_t)(0x920050u), s2); ;
  /* 4c2c18 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4c2c1a fchs  */ s1 = -s1;
  /* 4c2c1c fstp dword ptr [0x920068] */ STF32((uint32_t)(0x920068u), s1); ;
  /* 4c2c22 fstp dword ptr [0x920070] */ STF32((uint32_t)(0x920070u), s0); ;
  /* 4c2c28 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4c2c2b mov dword ptr [0x920078], edx */ ST32((uint32_t)(0x920078u), edx);
  /* 4c2c31 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 4c2c34 mov dword ptr [0x92007c], eax */ ST32((uint32_t)(0x92007cu), eax);
  /* 4c2c39 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4c2c3c mov dword ptr [0x920080], ecx */ ST32((uint32_t)(0x920080u), ecx);
  /* 4c2c42 mov eax, 0x920048 */ eax = 0x920048u;
  /* 4c2c47 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2be0u); RC_RETCHK(ebp, 0x4c2be0u); RC_RETCHK(esi, 0x4c2be0u); RC_RETCHK(edi, 0x4c2be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_4c2c50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5735);
  /* 4c2c50 mov eax, dword ptr [0x95c8b4] */ eax = LD32((uint32_t)(0x95c8b4u));
  /* 4c2c55 mov dword ptr [0x95a29c], eax */ ST32((uint32_t)(0x95a29cu), eax);
  /* 4c2c5a movzx edx, word ptr [ecx + 2] */ edx = (LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 4c2c5e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2c5f movzx esi, byte ptr [edx + 0x95a0d8] */ esi = (LD8((uint32_t)(edx + 0x95a0d8u)) & 0xffffffffu);
  /* 4c2c66 movzx edx, byte ptr [edx + 0x95a132] */ edx = (LD8((uint32_t)(edx + 0x95a132u)) & 0xffffffffu);
  /* 4c2c6d fld dword ptr [esi*4 + 0x95a310] */ s0 = ((rc_ff)LDF32((uint32_t)(esi*4 + 0x95a310u)));
  /* 4c2c74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c2c75 fld dword ptr [edx*4 + 0x95a310] */ s1 = ((rc_ff)LDF32((uint32_t)(edx*4 + 0x95a310u)));
  /* 4c2c7c fst dword ptr [eax] */ STF32((uint32_t)(eax), s1);
  /* 4c2c7e fld st(1) */ s2 = (s0);
  /* 4c2c80 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s2); ;
  /* 4c2c83 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4c2c85 fchs  */ s1 = -s1;
  /* 4c2c87 fstp dword ptr [eax + 0x20] */ STF32((uint32_t)(eax + 0x20u), s1); ;
  /* 4c2c8a fstp dword ptr [eax + 0x28] */ STF32((uint32_t)(eax + 0x28u), s0); ;
  /* 4c2c8d mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4c2c90 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 4c2c93 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 4c2c96 mov dword ptr [eax + 0x34], edx */ ST32((uint32_t)(eax + 0x34u), edx);
  /* 4c2c99 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4c2c9c mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 4c2c9f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c2c50u); RC_RETCHK(ebp, 0x4c2c50u); RC_RETCHK(esi, 0x4c2c50u); RC_RETCHK(edi, 0x4c2c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c2cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5736);
  /* 4c2cb0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c2cb0u); RC_RETCHK(ecx, 0x4c2cb0u); RC_RETCHK(edx, 0x4c2cb0u); RC_RETCHK(ebx, 0x4c2cb0u); RC_RETCHK(ebp, 0x4c2cb0u); RC_RETCHK(esi, 0x4c2cb0u); RC_RETCHK(edi, 0x4c2cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c2cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5737);
  /* 4c2cc0 mov eax, ecx */ eax = ecx;
  /* 4c2cc2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c2cc4 mov edx, eax */ edx = eax;
  /* 4c2cc6 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c2cc8 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4c2ccb mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c2cce mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 4c2cd1 mov word ptr [edx + 0x10], cx */ ST16((uint32_t)(edx + 0x10u), (ecx & 0xffffu));
  /* 4c2cd5 mov byte ptr [eax], 9 */ ST8((uint32_t)(eax), 0x9u);
  /* 4c2cd8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2cc0u); RC_RETCHK(ebp, 0x4c2cc0u); RC_RETCHK(esi, 0x4c2cc0u); RC_RETCHK(edi, 0x4c2cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c2ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5738);
  /* 4c2ce0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c2ce0u); RC_RETCHK(ecx, 0x4c2ce0u); RC_RETCHK(edx, 0x4c2ce0u); RC_RETCHK(ebx, 0x4c2ce0u); RC_RETCHK(ebp, 0x4c2ce0u); RC_RETCHK(esi, 0x4c2ce0u); RC_RETCHK(edi, 0x4c2ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c2cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5739);
  /* 4c2cf0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c2cf0u); RC_RETCHK(ecx, 0x4c2cf0u); RC_RETCHK(edx, 0x4c2cf0u); RC_RETCHK(ebx, 0x4c2cf0u); RC_RETCHK(ebp, 0x4c2cf0u); RC_RETCHK(esi, 0x4c2cf0u); RC_RETCHK(edi, 0x4c2cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c2d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5740);
  /* 4c2d00 mov eax, ecx */ eax = ecx;
  /* 4c2d02 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c2d04 mov edx, eax */ edx = eax;
  /* 4c2d06 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c2d08 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4c2d0b mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c2d0e mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 4c2d11 mov word ptr [edx + 0x10], cx */ ST16((uint32_t)(edx + 0x10u), (ecx & 0xffffu));
  /* 4c2d15 mov byte ptr [eax], 9 */ ST8((uint32_t)(eax), 0x9u);
  /* 4c2d18 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2d00u); RC_RETCHK(ebp, 0x4c2d00u); RC_RETCHK(esi, 0x4c2d00u); RC_RETCHK(edi, 0x4c2d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c2d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5741);
  /* 4c2d20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c2d20u); RC_RETCHK(ecx, 0x4c2d20u); RC_RETCHK(edx, 0x4c2d20u); RC_RETCHK(ebx, 0x4c2d20u); RC_RETCHK(ebp, 0x4c2d20u); RC_RETCHK(esi, 0x4c2d20u); RC_RETCHK(edi, 0x4c2d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c2d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5742);
  /* 4c2d30 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c2d30u); RC_RETCHK(ecx, 0x4c2d30u); RC_RETCHK(edx, 0x4c2d30u); RC_RETCHK(ebx, 0x4c2d30u); RC_RETCHK(ebp, 0x4c2d30u); RC_RETCHK(esi, 0x4c2d30u); RC_RETCHK(edi, 0x4c2d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c2d40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5743);
  /* 4c2d40 sub esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2d43 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c2d44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2d45 mov esi, ecx */ esi = ecx;
  /* 4c2d47 movzx eax, byte ptr [esi + 0x1d] */ eax = (LD8((uint32_t)(esi + 0x1du)) & 0xffffffffu);
  /* 4c2d4b movzx ecx, byte ptr [esi + 0x1e] */ ecx = (LD8((uint32_t)(esi + 0x1eu)) & 0xffffffffu);
  /* 4c2d4f movzx edx, byte ptr [esi + 0x1f] */ edx = (LD8((uint32_t)(esi + 0x1fu)) & 0xffffffffu);
  /* 4c2d53 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 4c2d57 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c2d58 fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 4c2d5c mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 4c2d60 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 4c2d64 fmul dword ptr [0x91fe6c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91fe6cu));
  /* 4c2d6a fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 4c2d6e fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 4c2d72 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 4c2d76 fmul dword ptr [0x91fe70] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91fe70u));
  /* 4c2d7c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 4c2d80 fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 4c2d84 fmul dword ptr [0x91fe74] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91fe74u));
  /* 4c2d8a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 4c2d8e call 0x5882b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10481)) { c->esp -= 4; ST32(c->esp, 0x4c2d93u); f_5882b0(c); RC_CHECKRET(0x4c2d93u, 0x5882b0u, 0x4c2d93u); } else rc_native(c, 0x5882b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4c2d8eu); }
  /* 4c2d93 movzx eax, word ptr [esi + 2] */ eax = (LD16((uint32_t)(esi + 0x2u)) & 0xffffffffu);
  /* 4c2d97 movzx ecx, byte ptr [eax + 0x95a0d8] */ ecx = (LD8((uint32_t)(eax + 0x95a0d8u)) & 0xffffffffu);
  /* 4c2d9e movzx edx, byte ptr [eax + 0x95a132] */ edx = (LD8((uint32_t)(eax + 0x95a132u)) & 0xffffffffu);
  /* 4c2da5 fld dword ptr [ecx*4 + 0x95a310] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx*4 + 0x95a310u)));
  /* 4c2dac mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4c2daf mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4c2db2 fld dword ptr [edx*4 + 0x95a310] */ s1 = ((rc_ff)LDF32((uint32_t)(edx*4 + 0x95a310u)));
  /* 4c2db9 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 4c2dbc fld st(1) */ s2 = (s0);
  /* 4c2dbe mov dword ptr [esp + 0x60], edx */ ST32((uint32_t)(esp + 0x60u), edx);
  /* 4c2dc2 fchs  */ s2 = -s2;
  /* 4c2dc4 mov dword ptr [esp + 0x5c], ecx */ ST32((uint32_t)(esp + 0x5cu), ecx);
  /* 4c2dc8 fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4c2dcc mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 4c2dd0 fmul dword ptr [0x87e988] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x87e988u));
  /* 4c2dd6 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 4c2dda mov ecx, eax */ ecx = eax;
  /* 4c2ddc fst dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3);
  /* 4c2de0 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 4c2de4 fld dword ptr [esp + 0x14] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 4c2de8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c2dea fmul dword ptr [0x87e988] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x87e988u));
  /* 4c2df0 fst dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s4);
  /* 4c2df4 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 4c2df8 fld dword ptr [esp + 0xc] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4c2dfc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4c2dff fmul dword ptr [0x87e988] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(0x87e988u));
  /* 4c2e05 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s5);
  /* 4c2e09 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s5); ;
  /* 4c2e0d mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 4c2e11 fxch st(1) */ { f80 t = s4; s4 = s3; s3 = t; }
  /* 4c2e13 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4c2e16 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s4); ;
  /* 4c2e1a mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 4c2e1e lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 4c2e21 fst dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3);
  /* 4c2e25 mov edx, ecx */ edx = ecx;
  /* 4c2e27 fld dword ptr [esp + 0xc] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4c2e2b mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4c2e2d fmul dword ptr [0x870d44] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4c2e33 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 4c2e37 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4c2e3a fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s4);
  /* 4c2e3e mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 4c2e42 fld dword ptr [esp + 0x10] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4c2e46 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 4c2e49 fmul dword ptr [0x870d44] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4c2e4f lea edx, [eax + 0x18] */ edx = (uint32_t)(eax + 0x18u);
  /* 4c2e52 mov esi, edx */ esi = edx;
  /* 4c2e54 fst dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s5);
  /* 4c2e58 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 4c2e5c mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 4c2e5e fld st(2) */ s6 = (s3);
  /* 4c2e60 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s6); ;
  /* 4c2e64 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 4c2e68 fxch st(1) */ { f80 t = s5; s5 = s4; s4 = t; }
  /* 4c2e6a mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 4c2e6d fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s5); ;
  /* 4c2e71 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 4c2e75 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 4c2e78 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s4); ;
  /* 4c2e7c mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 4c2e80 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 4c2e84 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 4c2e88 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 4c2e8c fld st(1) */ s3 = (s1);
  /* 4c2e8e lea esi, [eax + 0x24] */ esi = (uint32_t)(eax + 0x24u);
  /* 4c2e91 mov edi, esi */ edi = esi;
  /* 4c2e93 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 4c2e95 mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 4c2e99 mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 4c2e9c mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 4c2ea0 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 4c2ea3 fmul dword ptr [eax] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(eax));
  /* 4c2ea5 fld dword ptr [esp + 0x38] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4c2ea9 mov edi, eax */ edi = eax;
  /* 4c2eab fmul dword ptr [eax + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 4c2eae faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2eb0 fld st(1) */ s4 = (s2);
  /* 4c2eb2 fmul dword ptr [eax + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4c2eb5 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2eb7 fadd dword ptr [esp + 0x58] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 4c2ebb fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3); ;
  /* 4c2ebf mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 4c2ec3 fld dword ptr [esp + 0x2c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 4c2ec7 fmul dword ptr [eax] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(eax));
  /* 4c2ec9 fld dword ptr [esp + 0x3c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 4c2ecd fmul dword ptr [eax + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 4c2ed0 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2ed2 fld dword ptr [esp + 0x4c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 4c2ed6 fmul dword ptr [eax + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4c2ed9 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2edb fadd dword ptr [esp + 0x5c] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 4c2edf fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 4c2ee3 fld st(2) */ s3 = (s0);
  /* 4c2ee5 fmul dword ptr [eax] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(eax));
  /* 4c2ee7 fld dword ptr [esp + 0x40] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 4c2eeb fmul dword ptr [eax + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 4c2eee faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2ef0 fld st(2) */ s4 = (s1);
  /* 4c2ef2 fmul dword ptr [eax + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4c2ef5 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 4c2ef7 mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 4c2efb mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 4c2efe faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f00 fadd dword ptr [esp + 0x60] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x60u));
  /* 4c2f04 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 4c2f08 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 4c2f0c mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 4c2f0f fld st(1) */ s3 = (s1);
  /* 4c2f11 fmul dword ptr [ecx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 4c2f13 fld dword ptr [esp + 0x38] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4c2f17 fmul dword ptr [ecx + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 4c2f1a faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f1c fld st(1) */ s4 = (s2);
  /* 4c2f1e fmul dword ptr [ecx + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 4c2f21 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f23 fadd dword ptr [esp + 0x58] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 4c2f27 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3); ;
  /* 4c2f2b mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 4c2f2f fld dword ptr [esp + 0x2c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 4c2f33 fmul dword ptr [ecx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 4c2f35 fld dword ptr [esp + 0x3c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 4c2f39 fmul dword ptr [ecx + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 4c2f3c faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f3e fld dword ptr [esp + 0x4c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 4c2f42 fmul dword ptr [ecx + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 4c2f45 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f47 fadd dword ptr [esp + 0x5c] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 4c2f4b fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 4c2f4f fld st(2) */ s3 = (s0);
  /* 4c2f51 fmul dword ptr [ecx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 4c2f53 fld st(2) */ s4 = (s1);
  /* 4c2f55 fmul dword ptr [ecx + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 4c2f58 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f5a fld dword ptr [esp + 0x40] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 4c2f5e fmul dword ptr [ecx + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 4c2f61 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 4c2f63 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f65 fadd dword ptr [esp + 0x60] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x60u));
  /* 4c2f69 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 4c2f6d mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 4c2f71 fld st(1) */ s3 = (s1);
  /* 4c2f73 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 4c2f76 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 4c2f7a mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 4c2f7d fmul dword ptr [edx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx));
  /* 4c2f7f fld dword ptr [esp + 0x38] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4c2f83 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c2f84 fmul dword ptr [edx + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 4c2f87 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f89 fld st(1) */ s4 = (s2);
  /* 4c2f8b fmul dword ptr [edx + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 4c2f8e faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2f90 fadd dword ptr [esp + 0x54] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x54u));
  /* 4c2f94 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s3); ;
  /* 4c2f98 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 4c2f9c fld dword ptr [esp + 0x28] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 4c2fa0 fmul dword ptr [edx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx));
  /* 4c2fa2 fld dword ptr [esp + 0x38] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4c2fa6 fmul dword ptr [edx + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 4c2fa9 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2fab fld dword ptr [esp + 0x48] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 4c2faf fmul dword ptr [edx + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 4c2fb2 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2fb4 fadd dword ptr [esp + 0x58] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 4c2fb8 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3); ;
  /* 4c2fbc fld st(2) */ s3 = (s0);
  /* 4c2fbe fmul dword ptr [edx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx));
  /* 4c2fc0 fld st(2) */ s4 = (s1);
  /* 4c2fc2 fmul dword ptr [edx + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 4c2fc5 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2fc7 fld dword ptr [esp + 0x3c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 4c2fcb fmul dword ptr [edx + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 4c2fce mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c2fd0 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 4c2fd4 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4c2fd7 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2fd9 fadd dword ptr [esp + 0x5c] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 4c2fdd fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 4c2fe1 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 4c2fe5 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c2fe8 fld st(1) */ s3 = (s1);
  /* 4c2fea fmul dword ptr [esi] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi));
  /* 4c2fec fld dword ptr [esp + 0x34] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 4c2ff0 fmul dword ptr [esi + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4c2ff3 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c2ff5 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 4c2ff7 fmul dword ptr [esi + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4c2ffa faddp st(1) */ s2 = s2 + s3; ;
  /* 4c2ffc fadd dword ptr [esp + 0x54] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x54u));
  /* 4c3000 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 4c3004 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 4c3008 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 4c300c fmul dword ptr [esi] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi));
  /* 4c300e fld dword ptr [esp + 0x38] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4c3012 fmul dword ptr [esi + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4c3015 faddp st(1) */ s2 = s2 + s3; ;
  /* 4c3017 fld dword ptr [esp + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 4c301b fmul dword ptr [esi + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4c301e faddp st(1) */ s2 = s2 + s3; ;
  /* 4c3020 fadd dword ptr [esp + 0x58] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 4c3024 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 4c3028 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 4c302c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4c302e fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 4c3030 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4c3032 fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4c3035 faddp st(1) */ s0 = s0 + s1; ;
  /* 4c3037 fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 4c303b fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4c303e mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 4c3040 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 4c3043 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c3047 faddp st(1) */ s0 = s0 + s1; ;
  /* 4c3049 fadd dword ptr [esp + 0x5c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 4c304d fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 4c3051 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 4c3055 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 4c3058 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3059 mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 4c305c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c305d add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3060 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c2d40u); RC_RETCHK(ebp, 0x4c2d40u); RC_RETCHK(esi, 0x4c2d40u); RC_RETCHK(edi, 0x4c2d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4c3070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5744);
  /* 4c3070 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c3073 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c3075 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3077 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3078 je 0x4c3080 */ if (zf) { goto L_4c3080; }
  /* 4c307a mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 4c307c mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 4c307e jmp 0x4c30a0 */ goto L_4c30a0;
L_4c3080:
  /* 4c3080 cmp dword ptr [0x95a6fc], ecx */ { uint32_t A = (uint32_t)(0x95a6fcu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3086 jne 0x4c3091 */ if (!zf) { goto L_4c3091; }
  /* 4c3088 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c308a mov dword ptr [0x95a6fc], eax */ ST32((uint32_t)(0x95a6fcu), eax);
  /* 4c308f jmp 0x4c30a0 */ goto L_4c30a0;
L_4c3091:
  /* 4c3091 cmp dword ptr [0x95a700], ecx */ { uint32_t A = (uint32_t)(0x95a700u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3097 jne 0x4c30a0 */ if (!zf) { goto L_4c30a0; }
  /* 4c3099 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c309b mov dword ptr [0x95a700], eax */ ST32((uint32_t)(0x95a700u), eax);
  goto L_4c30a0;
L_4c30a0:
  /* 4c30a0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c30a2 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c30a4 je 0x4c30ac */ if (zf) { goto L_4c30ac; }
  /* 4c30a6 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 4c30a9 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c30ac:
  /* 4c30ac mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c30ae mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4c30b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c30b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3070u); RC_RETCHK(ebx, 0x4c3070u); RC_RETCHK(ebp, 0x4c3070u); RC_RETCHK(esi, 0x4c3070u); RC_RETCHK(edi, 0x4c3070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_4c30c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5745);
  /* 4c30c0 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 4c30c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c30c4 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x4c30c9u); f_82209a(c); RC_CHECKRET(0x4c30c9u, 0x82209au, 0x4c30c9u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4c30c9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c30ca ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c30d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5746);
  /* 4c30d0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 4c30d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c30d4 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x4c30d9u); f_82209a(c); RC_CHECKRET(0x4c30d9u, 0x82209au, 0x4c30d9u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4c30d9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c30da ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c30e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5747);
  /* 4c30e0 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 4c30e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c30e4 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x4c30e9u); f_82209a(c); RC_CHECKRET(0x4c30e9u, 0x82209au, 0x4c30e9u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4c30e9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c30ea ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c30f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5748);
  /* 4c30f0 mov al, byte ptr [ecx + 0x29] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x29u))) & 0xffu) << 0);
  /* 4c30f3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c30f5 je 0x4c30fb */ if (zf) { goto L_4c30fb; }
  /* 4c30f7 mov byte ptr [ecx + 0x28], 1 */ ST8((uint32_t)(ecx + 0x28u), 0x1u);
L_4c30fb:
  /* 4c30fb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c30f0u); RC_RETCHK(edx, 0x4c30f0u); RC_RETCHK(ebx, 0x4c30f0u); RC_RETCHK(ebp, 0x4c30f0u); RC_RETCHK(esi, 0x4c30f0u); RC_RETCHK(edi, 0x4c30f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5749);
  /* 4c3100 mov al, byte ptr [ecx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2du))) & 0xffu) << 0);
  /* 4c3103 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3105 je 0x4c310b */ if (zf) { goto L_4c310b; }
  /* 4c3107 mov byte ptr [ecx + 0x2c], 1 */ ST8((uint32_t)(ecx + 0x2cu), 0x1u);
L_4c310b:
  /* 4c310b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3100u); RC_RETCHK(edx, 0x4c3100u); RC_RETCHK(ebx, 0x4c3100u); RC_RETCHK(ebp, 0x4c3100u); RC_RETCHK(esi, 0x4c3100u); RC_RETCHK(edi, 0x4c3100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5750);
  /* 4c3110 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c3110u); RC_RETCHK(ecx, 0x4c3110u); RC_RETCHK(edx, 0x4c3110u); RC_RETCHK(ebx, 0x4c3110u); RC_RETCHK(ebp, 0x4c3110u); RC_RETCHK(esi, 0x4c3110u); RC_RETCHK(edi, 0x4c3110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5751);
  /* 4c3120 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 4c3123 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3125 je 0x4c3134 */ if (zf) { goto L_4c3134; }
  /* 4c3127 mov cl, byte ptr [eax + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x14u))) & 0xffu) << 0);
  /* 4c312a test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c312c je 0x4c3134 */ if (zf) { goto L_4c3134; }
  /* 4c312e mov eax, 1 */ eax = 0x1u;
  /* 4c3133 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c3120u); RC_RETCHK(ebx, 0x4c3120u); RC_RETCHK(ebp, 0x4c3120u); RC_RETCHK(esi, 0x4c3120u); RC_RETCHK(edi, 0x4c3120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4c3134:
  /* 4c3134 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c3136 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c3120u); RC_RETCHK(ebx, 0x4c3120u); RC_RETCHK(ebp, 0x4c3120u); RC_RETCHK(esi, 0x4c3120u); RC_RETCHK(edi, 0x4c3120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c3140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5752);
  /* 4c3140 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3142 je 0x4c314c */ if (zf) { goto L_4c314c; }
  /* 4c3144 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 4c3147 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 4c3149 mov eax, esi */ eax = esi;
  /* 4c314b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c3140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c314c:
  /* 4c314c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c314e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3150 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3152 mov ecx, esi */ ecx = esi;
  /* 4c3154 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c3159u); f_547a00(c); RC_CHECKRET(0x4c3159u, 0x547a00u, 0x4c3159u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3159 mov eax, esi */ eax = esi;
  /* 4c315b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c3140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5753);
  /* 4c3160 mov eax, ecx */ eax = ecx;
  /* 4c3162 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c3160u); RC_RETCHK(edx, 0x4c3160u); RC_RETCHK(ebx, 0x4c3160u); RC_RETCHK(ebp, 0x4c3160u); RC_RETCHK(esi, 0x4c3160u); RC_RETCHK(edi, 0x4c3160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5754);
  /* 4c3170 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3171 call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x4c3176u); f_601720(c); RC_CHECKRET(0x4c3176u, 0x601720u, 0x4c3176u); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3176 mov esi, eax */ esi = eax;
  /* 4c3178 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c317a je 0x4c31a7 */ if (zf) { goto L_4c31a7; }
  /* 4c317c mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4c3180 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c3184 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3185 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3186 mov ecx, esi */ ecx = esi;
  /* 4c3188 call 0x535920 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(8837)) { c->esp -= 4; ST32(c->esp, 0x4c318du); f_535920(c); RC_CHECKRET(0x4c318du, 0x535920u, 0x4c318du); } else rc_native(c, 0x535920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c318d mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 4c3192 mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 4c3198 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c319a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c319c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c319e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c319f mov ecx, esi */ ecx = esi;
  /* 4c31a1 call dword ptr [edx + 0x16c] */ { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c31a7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c31a7:
  /* 4c31a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c31a8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c3170u); RC_RETCHK(ebp, 0x4c3170u); RC_RETCHK(esi, 0x4c3170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c31b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5755);
  /* 4c31b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c31b0u); RC_RETCHK(ecx, 0x4c31b0u); RC_RETCHK(edx, 0x4c31b0u); RC_RETCHK(ebx, 0x4c31b0u); RC_RETCHK(ebp, 0x4c31b0u); RC_RETCHK(esi, 0x4c31b0u); RC_RETCHK(edi, 0x4c31b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c31c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5756);
  /* 4c31c0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4c31c0u); RC_RETCHK(ecx, 0x4c31c0u); RC_RETCHK(edx, 0x4c31c0u); RC_RETCHK(ebx, 0x4c31c0u); RC_RETCHK(ebp, 0x4c31c0u); RC_RETCHK(esi, 0x4c31c0u); RC_RETCHK(edi, 0x4c31c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c31d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5757);
  /* 4c31d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c31d0u); RC_RETCHK(ecx, 0x4c31d0u); RC_RETCHK(edx, 0x4c31d0u); RC_RETCHK(ebx, 0x4c31d0u); RC_RETCHK(ebp, 0x4c31d0u); RC_RETCHK(esi, 0x4c31d0u); RC_RETCHK(edi, 0x4c31d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c31e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5758);
  /* 4c31e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c31e0u); RC_RETCHK(ecx, 0x4c31e0u); RC_RETCHK(edx, 0x4c31e0u); RC_RETCHK(ebx, 0x4c31e0u); RC_RETCHK(ebp, 0x4c31e0u); RC_RETCHK(esi, 0x4c31e0u); RC_RETCHK(edi, 0x4c31e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c31f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5759);
  /* 4c31f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c31f0u); RC_RETCHK(ecx, 0x4c31f0u); RC_RETCHK(edx, 0x4c31f0u); RC_RETCHK(ebx, 0x4c31f0u); RC_RETCHK(ebp, 0x4c31f0u); RC_RETCHK(esi, 0x4c31f0u); RC_RETCHK(edi, 0x4c31f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5760);
  /* 4c3200 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c3200u); RC_RETCHK(ecx, 0x4c3200u); RC_RETCHK(edx, 0x4c3200u); RC_RETCHK(ebx, 0x4c3200u); RC_RETCHK(ebp, 0x4c3200u); RC_RETCHK(esi, 0x4c3200u); RC_RETCHK(edi, 0x4c3200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5761);
  /* 4c3210 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c3210u); RC_RETCHK(ecx, 0x4c3210u); RC_RETCHK(edx, 0x4c3210u); RC_RETCHK(ebx, 0x4c3210u); RC_RETCHK(ebp, 0x4c3210u); RC_RETCHK(esi, 0x4c3210u); RC_RETCHK(edi, 0x4c3210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5762);
  /* 4c3220 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c3220u); RC_RETCHK(ecx, 0x4c3220u); RC_RETCHK(edx, 0x4c3220u); RC_RETCHK(ebx, 0x4c3220u); RC_RETCHK(ebp, 0x4c3220u); RC_RETCHK(esi, 0x4c3220u); RC_RETCHK(edi, 0x4c3220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5763);
  /* 4c3230 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c3230u); RC_RETCHK(ecx, 0x4c3230u); RC_RETCHK(edx, 0x4c3230u); RC_RETCHK(ebx, 0x4c3230u); RC_RETCHK(ebp, 0x4c3230u); RC_RETCHK(esi, 0x4c3230u); RC_RETCHK(edi, 0x4c3230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5764);
  /* 4c3240 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c3240u); RC_RETCHK(ecx, 0x4c3240u); RC_RETCHK(edx, 0x4c3240u); RC_RETCHK(ebx, 0x4c3240u); RC_RETCHK(ebp, 0x4c3240u); RC_RETCHK(esi, 0x4c3240u); RC_RETCHK(edi, 0x4c3240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5765);
  /* 4c3250 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c3250u); RC_RETCHK(ecx, 0x4c3250u); RC_RETCHK(edx, 0x4c3250u); RC_RETCHK(ebx, 0x4c3250u); RC_RETCHK(ebp, 0x4c3250u); RC_RETCHK(esi, 0x4c3250u); RC_RETCHK(edi, 0x4c3250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5766);
  /* 4c3260 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c3262 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c3260u); RC_RETCHK(edx, 0x4c3260u); RC_RETCHK(ebx, 0x4c3260u); RC_RETCHK(ebp, 0x4c3260u); RC_RETCHK(esi, 0x4c3260u); RC_RETCHK(edi, 0x4c3260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5767);
  /* 4c3270 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c3276 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c3278 push 0x82de03 */ { uint32_t v = 0x82de03u; esp -= 4; ST32(esp, v); }
  /* 4c327d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c327e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c3285 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3288 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3289 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c328a mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 4c328e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3290 mov esi, ecx */ esi = ecx;
  /* 4c3292 je 0x4c33b4 */ if (zf) { goto L_4c33b4; }
  /* 4c3298 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c329a call dword ptr [eax + 0x2dc] */ { uint32_t t = LD32((uint32_t)(eax + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c32a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c32a0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c32a2 je 0x4c33c9 */ if (zf) { goto L_4c33c9; }
  /* 4c32a8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c32aa mov ecx, esi */ ecx = esi;
  /* 4c32ac call dword ptr [edx + 0x2dc] */ { uint32_t t = LD32((uint32_t)(edx + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c32b2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c32b2 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c32b4 je 0x4c33b4 */ if (zf) { goto L_4c33b4; }
  /* 4c32ba mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c32bc mov ecx, esi */ ecx = esi;
  /* 4c32be call dword ptr [eax + 0x2dc] */ { uint32_t t = LD32((uint32_t)(eax + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c32c4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c32c4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c32c6 mov ecx, eax */ ecx = eax;
  /* 4c32c8 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c32cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c32cb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c32cd je 0x4c33c9 */ if (zf) { goto L_4c33c9; }
  /* 4c32d3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4c32d5 mov ecx, edi */ ecx = edi;
  /* 4c32d7 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c32dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c32da test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c32dc je 0x4c33c9 */ if (zf) { goto L_4c33c9; }
  /* 4c32e2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c32e4 mov ecx, esi */ ecx = esi;
  /* 4c32e6 call dword ptr [edx + 0x2dc] */ { uint32_t t = LD32((uint32_t)(edx + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c32ecu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c32ec mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c32ee mov ecx, eax */ ecx = eax;
  /* 4c32f0 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c32f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c32f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c32f5 je 0x4c33c9 */ if (zf) { goto L_4c33c9; }
  /* 4c32fb mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4c32fd mov ecx, edi */ ecx = edi;
  /* 4c32ff call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3302u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3302 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3304 je 0x4c33c9 */ if (zf) { goto L_4c33c9; }
  /* 4c330a mov ecx, dword ptr [esi + 0x10c] */ ecx = LD32((uint32_t)(esi + 0x10cu));
  /* 4c3310 shr ecx, 0xf */ { uint32_t a = ecx, n = 0xfu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c3313 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3316 je 0x4c33c9 */ if (zf) { goto L_4c33c9; }
  /* 4c331c mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 4c3322 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3323 mov eax, esp */ eax = esp;
  /* 4c3325 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 4c3329 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c332b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c332d mov ecx, esi */ ecx = esi;
  /* 4c332f mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 4c3337 call dword ptr [eax + 0x2dc] */ { uint32_t t = LD32((uint32_t)(eax + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c333du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c333d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c333f mov ecx, eax */ ecx = eax;
  /* 4c3341 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3344u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3344 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c3348 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3349 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 4c334c mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 4c3354 call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x4c3359u); f_6cdce0(c); RC_CHECKRET(0x4c3359u, 0x6cdce0u, 0x4c3359u); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3359 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c335a call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x4c335fu); f_6bdb80(c); RC_CHECKRET(0x4c335fu, 0x6bdb80u, 0x4c335fu); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4c335f mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 4c3365 mov esi, eax */ esi = eax;
  /* 4c3367 mov eax, esp */ eax = esp;
  /* 4c3369 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 4c336d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c336f mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4c3371 mov ecx, edi */ ecx = edi;
  /* 4c3373 mov dword ptr [esp + 0x1c], 1 */ ST32((uint32_t)(esp + 0x1cu), 0x1u);
  /* 4c337b call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c337eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c337e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4c3382 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3383 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 4c3386 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 4c338e call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x4c3393u); f_6cdce0(c); RC_CHECKRET(0x4c3393u, 0x6cdce0u, 0x4c3393u); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3393 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3394 call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x4c3399u); f_6bdb80(c); RC_CHECKRET(0x4c3399u, 0x6bdb80u, 0x4c3399u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4c3399 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c339c cmp esi, 0xf */ { uint32_t a = esi, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c339f je 0x4c33b4 */ if (zf) { goto L_4c33b4; }
  /* 4c33a1 cmp eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c33a4 je 0x4c33b4 */ if (zf) { goto L_4c33b4; }
  /* 4c33a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c33a7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c33a8 call 0x6bdb30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18408)) { c->esp -= 4; ST32(c->esp, 0x4c33adu); fi_6bdb30(c); RC_CHECKRET(0x4c33adu, 0x6bdb30u, 0x4c33adu); } else rc_native(c, 0x6bdb30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4c33ad add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c33b0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c33b2 je 0x4c33c9 */ if (zf) { goto L_4c33c9; }
L_4c33b4:
  /* 4c33b4 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c33b6 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c33ba mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c33c1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c33c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c33c3 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c33c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c3270u); RC_RETCHK(edi, 0x4c3270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c33c9:
  /* 4c33c9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c33cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c33ce mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c33d0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c33d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c33d8 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c33db ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c3270u); RC_RETCHK(edi, 0x4c3270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c33e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5768);
  /* 4c33e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4c33e0u); RC_RETCHK(ecx, 0x4c33e0u); RC_RETCHK(edx, 0x4c33e0u); RC_RETCHK(ebx, 0x4c33e0u); RC_RETCHK(ebp, 0x4c33e0u); RC_RETCHK(esi, 0x4c33e0u); RC_RETCHK(edi, 0x4c33e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c33f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5769);
  /* 4c33f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c33f1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c33f2 mov edi, ecx */ edi = ecx;
  /* 4c33f4 lea esi, [edi + 0x24] */ esi = (uint32_t)(edi + 0x24u);
  /* 4c33f7 mov ecx, esi */ ecx = esi;
  /* 4c33f9 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x4c33feu); f_50ef00(c); RC_CHECKRET(0x4c33feu, 0x50ef00u, 0x4c33feu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c33fe test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3400 je 0x4c3410 */ if (zf) { goto L_4c3410; }
  /* 4c3402 mov ecx, esi */ ecx = esi;
  /* 4c3404 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x4c3409u); f_50ef00(c); RC_CHECKRET(0x4c3409u, 0x50ef00u, 0x4c3409u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3409 mov ecx, eax */ ecx = eax;
  /* 4c340b call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x4c3410u); f_53e6f0(c); RC_CHECKRET(0x4c3410u, 0x53e6f0u, 0x4c3410u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_4c3410:
  /* 4c3410 mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 4c3414 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3416 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 4c341c je 0x4c344d */ if (zf) { goto L_4c344d; }
  /* 4c341e mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 4c3421 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3423 je 0x4c344d */ if (zf) { goto L_4c344d; }
  /* 4c3425 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3428 je 0x4c344d */ if (zf) { goto L_4c344d; }
  /* 4c342a mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 4c342e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3430 je 0x4c344d */ if (zf) { goto L_4c344d; }
  /* 4c3432 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3433 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3434 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 4c3438 mov ecx, esp */ ecx = esp;
  /* 4c343a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c343c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c343d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c343f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c3444u); f_547a00(c); RC_CHECKRET(0x4c3444u, 0x547a00u, 0x4c3444u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3444 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3445 call 0x502970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7039)) { c->esp -= 4; ST32(c->esp, 0x4c344au); f_502970(c); RC_CHECKRET(0x4c344au, 0x502970u, 0x4c344au); } else rc_native(c, 0x502970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4c344a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c344d:
  /* 4c344d mov eax, dword ptr [edi + 0x28] */ eax = LD32((uint32_t)(edi + 0x28u));
  /* 4c3450 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3452 je 0x4c346c */ if (zf) { goto L_4c346c; }
  /* 4c3454 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4c345a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c345c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c345d add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c3460 call 0x5dbbc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(12268)) { c->esp -= 4; ST32(c->esp, 0x4c3465u); f_5dbbc0(c); RC_CHECKRET(0x4c3465u, 0x5dbbc0u, 0x4c3465u); } else rc_native(c, 0x5dbbc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4c3465 mov dword ptr [edi + 0x28], 0 */ ST32((uint32_t)(edi + 0x28u), 0x0u);
L_4c346c:
  /* 4c346c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c346d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c346e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x4c33f0u); RC_RETCHK(edi, 0x4c33f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5770);
  /* 4c3480 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3481 mov esi, ecx */ esi = ecx;
  /* 4c3483 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 4c3486 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3488 je 0x4c34aa */ if (zf) { goto L_4c34aa; }
  /* 4c348a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c348b mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 4c348f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3491 je 0x4c34a9 */ if (zf) { goto L_4c34a9; }
  /* 4c3493 mov ecx, eax */ ecx = eax;
  /* 4c3495 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c3497 call dword ptr [eax + 0x17c] */ { uint32_t t = LD32((uint32_t)(eax + 0x17cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c349du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c349d mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 4c34a0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c34a2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c34a3 call dword ptr [edx + 0x180] */ { uint32_t t = LD32((uint32_t)(edx + 0x180u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c34a9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c34a9:
  /* 4c34a9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_4c34aa:
  /* 4c34aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c34ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c3480u); RC_RETCHK(ebp, 0x4c3480u); RC_RETCHK(esi, 0x4c3480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c34b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5771);
  /* 4c34b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c34b0u); RC_RETCHK(ecx, 0x4c34b0u); RC_RETCHK(edx, 0x4c34b0u); RC_RETCHK(ebx, 0x4c34b0u); RC_RETCHK(ebp, 0x4c34b0u); RC_RETCHK(esi, 0x4c34b0u); RC_RETCHK(edi, 0x4c34b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c34c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5772);
  /* 4c34c0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c34c0u); RC_RETCHK(ecx, 0x4c34c0u); RC_RETCHK(edx, 0x4c34c0u); RC_RETCHK(ebx, 0x4c34c0u); RC_RETCHK(ebp, 0x4c34c0u); RC_RETCHK(esi, 0x4c34c0u); RC_RETCHK(edi, 0x4c34c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c34d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5773);
  /* 4c34d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c34d0u); RC_RETCHK(ecx, 0x4c34d0u); RC_RETCHK(edx, 0x4c34d0u); RC_RETCHK(ebx, 0x4c34d0u); RC_RETCHK(ebp, 0x4c34d0u); RC_RETCHK(esi, 0x4c34d0u); RC_RETCHK(edi, 0x4c34d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c34e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5774);
  /* 4c34e0 add ecx, 0x104 */ { uint32_t a = ecx, b = 0x104u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c34e6 jmp 0x602380 */ SYNC_OUT; rc_tail(c, 0x602380u); return;
}

void f_4c34f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5775);
  /* 4c34f0 mov eax, dword ptr [ecx + 0x10c] */ eax = LD32((uint32_t)(ecx + 0x10cu));
  /* 4c34f6 shr eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c34f9 not al */ { uint32_t a = (eax & 0xffu), r; r = ~a & 0xffu; eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c34fb and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c34fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c34f0u); RC_RETCHK(edx, 0x4c34f0u); RC_RETCHK(ebx, 0x4c34f0u); RC_RETCHK(ebp, 0x4c34f0u); RC_RETCHK(esi, 0x4c34f0u); RC_RETCHK(edi, 0x4c34f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5776);
  /* 4c3500 mov eax, dword ptr [ecx + 0x108] */ eax = LD32((uint32_t)(ecx + 0x108u));
  /* 4c3506 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3500u); RC_RETCHK(edx, 0x4c3500u); RC_RETCHK(ebx, 0x4c3500u); RC_RETCHK(ebp, 0x4c3500u); RC_RETCHK(esi, 0x4c3500u); RC_RETCHK(edi, 0x4c3500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5777);
  /* 4c3510 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c3514 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3515 mov esi, ecx */ esi = ecx;
  /* 4c3517 lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 4c351d mov dword ptr [esi + 0x108], eax */ ST32((uint32_t)(esi + 0x108u), eax);
  /* 4c3523 call 0x602380 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13459)) { c->esp -= 4; ST32(c->esp, 0x4c3528u); f_602380(c); RC_CHECKRET(0x4c3528u, 0x602380u, 0x4c3528u); } else rc_native(c, 0x602380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3528 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c352a je 0x4c3538 */ if (zf) { goto L_4c3538; }
  /* 4c352c mov ecx, dword ptr [esi + 0x108] */ ecx = LD32((uint32_t)(esi + 0x108u));
  /* 4c3532 mov dword ptr [eax + 0xc4], ecx */ ST32((uint32_t)(eax + 0xc4u), ecx);
L_4c3538:
  /* 4c3538 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3539 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c3510u); RC_RETCHK(ebp, 0x4c3510u); RC_RETCHK(esi, 0x4c3510u); RC_RETCHK(edi, 0x4c3510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c3540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5778);
  /* 4c3540 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3541 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3542 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c3543 mov edi, ecx */ edi = ecx;
  /* 4c3545 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4c3547 call dword ptr [eax + 0x2e4] */ { uint32_t t = LD32((uint32_t)(eax + 0x2e4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c354du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c354d lea ecx, [edi + 0x104] */ ecx = (uint32_t)(edi + 0x104u);
  /* 4c3553 call 0x602380 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13459)) { c->esp -= 4; ST32(c->esp, 0x4c3558u); f_602380(c); RC_CHECKRET(0x4c3558u, 0x602380u, 0x4c3558u); } else rc_native(c, 0x602380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3558 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c355a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c355c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c355e lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c3562 mov esi, eax */ esi = eax;
  /* 4c3564 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c3569u); f_547a00(c); RC_CHECKRET(0x4c3569u, 0x547a00u, 0x4c3569u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3569 mov ecx, dword ptr [edi + 0x100] */ ecx = LD32((uint32_t)(edi + 0x100u));
  /* 4c356f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4c3573 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4c3576 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3578 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c357b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c357d je 0x4c3683 */ if (zf) { goto L_4c3683; }
  /* 4c3583 mov ecx, dword ptr [edi + 0x108] */ ecx = LD32((uint32_t)(edi + 0x108u));
  /* 4c3589 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c358b je 0x4c362d */ if (zf) { goto L_4c362d; }
  /* 4c3591 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c3593 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3596u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3596 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3599 jne 0x4c362d */ if (!zf) { goto L_4c362d; }
  /* 4c359f mov eax, dword ptr [edi + 0x100] */ eax = LD32((uint32_t)(edi + 0x100u));
  /* 4c35a5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c35a7 lea ecx, [eax + 0x40] */ ecx = (uint32_t)(eax + 0x40u);
  /* 4c35aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c35ab mov ecx, dword ptr [eax + 0x58] */ ecx = LD32((uint32_t)(eax + 0x58u));
  /* 4c35ae lea edx, [eax + 0x4c] */ edx = (uint32_t)(eax + 0x4cu);
  /* 4c35b1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c35b2 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c35b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c35b6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c35b7 mov ecx, esp */ ecx = esp;
  /* 4c35b9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c35bb mov ecx, dword ptr [edi + 0x108] */ ecx = LD32((uint32_t)(edi + 0x108u));
  /* 4c35c1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c35c3 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 4c35c7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c35c8 mov ecx, esi */ ecx = esi;
  /* 4c35ca call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c35d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c35d0 mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 4c35d4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c35d6 mov ecx, esi */ ecx = esi;
  /* 4c35d8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c35da je 0x4c360a */ if (zf) { goto L_4c360a; }
  /* 4c35dc mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c35de push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c35e0 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c35e3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c35e3 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4c35e9 mov edx, dword ptr [ecx + 0x1ac] */ edx = LD32((uint32_t)(ecx + 0x1acu));
  /* 4c35ef mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c35f1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c35f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c35f5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c35f6 mov ecx, esi */ ecx = esi;
  /* 4c35f8 call dword ptr [eax + 0x16c] */ { uint32_t t = LD32((uint32_t)(eax + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c35feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c35fe mov byte ptr [edi + 0x110], 1 */ ST8((uint32_t)(edi + 0x110u), 0x1u);
  /* 4c3605 jmp 0x4c3695 */ goto L_4c3695;
L_4c360a:
  /* 4c360a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c360c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c360e call dword ptr [eax + 0x44] */ { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3611u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3611 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 4c3616 mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 4c361c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c361e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3620 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3622 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3623 mov ecx, esi */ ecx = esi;
  /* 4c3625 call dword ptr [edx + 0x16c] */ { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c362bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c362b jmp 0x4c368e */ goto L_4c368e;
L_4c362d:
  /* 4c362d mov eax, dword ptr [edi + 0x108] */ eax = LD32((uint32_t)(edi + 0x108u));
  /* 4c3633 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3635 je 0x4c366e */ if (zf) { goto L_4c366e; }
  /* 4c3637 mov eax, dword ptr [edi + 0x100] */ eax = LD32((uint32_t)(edi + 0x100u));
  /* 4c363d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c363f lea edx, [eax + 0x40] */ edx = (uint32_t)(eax + 0x40u);
  /* 4c3642 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c3643 mov edx, dword ptr [eax + 0x58] */ edx = LD32((uint32_t)(eax + 0x58u));
  /* 4c3646 lea ecx, [eax + 0x4c] */ ecx = (uint32_t)(eax + 0x4cu);
  /* 4c3649 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c364a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c364b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c364c mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 4c3650 mov ecx, esp */ ecx = esp;
  /* 4c3652 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3654 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3656 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3658 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c365du); f_547a00(c); RC_CHECKRET(0x4c365du, 0x547a00u, 0x4c365du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c365d mov ecx, dword ptr [edi + 0x108] */ ecx = LD32((uint32_t)(edi + 0x108u));
  /* 4c3663 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c3665 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3666 mov ecx, esi */ ecx = esi;
  /* 4c3668 call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c366eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c366e:
  /* 4c366e mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 4c3672 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3674 je 0x4c3695 */ if (zf) { goto L_4c3695; }
  /* 4c3676 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c3678 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c367a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c367c mov ecx, esi */ ecx = esi;
  /* 4c367e call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3681u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3681 jmp 0x4c368e */ goto L_4c368e;
L_4c3683:
  /* 4c3683 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c3685 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3687 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3689 mov ecx, esi */ ecx = esi;
  /* 4c368b call dword ptr [eax + 0x44] */ { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c368eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c368e:
  /* 4c368e mov byte ptr [edi + 0x110], 0 */ ST8((uint32_t)(edi + 0x110u), 0x0u);
L_4c3695:
  /* 4c3695 and dword ptr [edi + 0x10c], 0xfffffffe */ { uint32_t A = (uint32_t)(edi + 0x10cu); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c369c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c369d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c369e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c369f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c3540u); RC_RETCHK(edi, 0x4c3540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c36b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5779);
  /* 4c36b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c36b1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c36b2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c36b3 mov esi, ecx */ esi = ecx;
  /* 4c36b5 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 4c36bd mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c36bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c36c0 call dword ptr [eax + 0x2e4] */ { uint32_t t = LD32((uint32_t)(eax + 0x2e4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c36c6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c36c6 lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 4c36cc call 0x602380 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13459)) { c->esp -= 4; ST32(c->esp, 0x4c36d1u); f_602380(c); RC_CHECKRET(0x4c36d1u, 0x602380u, 0x4c36d1u); } else rc_native(c, 0x602380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c36d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c36d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c36d5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c36d7 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c36db mov edi, eax */ edi = eax;
  /* 4c36dd call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c36e2u); f_547a00(c); RC_CHECKRET(0x4c36e2u, 0x547a00u, 0x4c36e2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c36e2 mov ecx, dword ptr [esi + 0x100] */ ecx = LD32((uint32_t)(esi + 0x100u));
  /* 4c36e8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c36ea cmp edx, dword ptr [esp + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c36ee jne 0x4c3716 */ if (!zf) { goto L_4c3716; }
  /* 4c36f0 mov ecx, dword ptr [esi + 0x108] */ ecx = LD32((uint32_t)(esi + 0x108u));
  /* 4c36f6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c36f8 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c36fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c36fb cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c36fe jne 0x4c3716 */ if (!zf) { goto L_4c3716; }
  /* 4c3700 mov ecx, dword ptr [esi + 0x108] */ ecx = LD32((uint32_t)(esi + 0x108u));
  /* 4c3706 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c3709 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x4c370eu); f_5374b0(c); RC_CHECKRET(0x4c370eu, 0x5374b0u, 0x4c370eu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c370e lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 4c3711 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x4c3716u); f_5374b0(c); RC_CHECKRET(0x4c3716u, 0x5374b0u, 0x4c3716u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_4c3716:
  /* 4c3716 mov ecx, dword ptr [esi + 0x108] */ ecx = LD32((uint32_t)(esi + 0x108u));
  /* 4c371c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c371e je 0x4c37d3 */ if (zf) { goto L_4c37d3; }
  /* 4c3724 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c3726 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3729u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3729 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c372c jne 0x4c37d3 */ if (!zf) { goto L_4c37d3; }
  /* 4c3732 mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 4c3738 lea ecx, [eax + 0x28] */ ecx = (uint32_t)(eax + 0x28u);
  /* 4c373b mov ebx, 1 */ ebx = 0x1u;
  /* 4c3740 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c3741 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3742 mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 4c3745 lea edx, [eax + 0x34] */ edx = (uint32_t)(eax + 0x34u);
  /* 4c3748 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c3749 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c374b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c374c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c374d mov ecx, esp */ ecx = esp;
  /* 4c374f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c3751 mov ecx, dword ptr [esi + 0x108] */ ecx = LD32((uint32_t)(esi + 0x108u));
  /* 4c3757 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4c3759 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 4c375d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c375e mov ecx, edi */ ecx = edi;
  /* 4c3760 call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3766u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3766 mov al, byte ptr [esp + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x14u))) & 0xffu) << 0);
  /* 4c376a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c376c je 0x4c37ab */ if (zf) { goto L_4c37ab; }
  /* 4c376e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4c3770 mov ecx, edi */ ecx = edi;
  /* 4c3772 call dword ptr [edx + 0x18c] */ { uint32_t t = LD32((uint32_t)(edx + 0x18cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3778u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3778 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c377a je 0x4c37ab */ if (zf) { goto L_4c37ab; }
  /* 4c377c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4c377e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3780 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c3781 mov ecx, edi */ ecx = edi;
  /* 4c3783 call dword ptr [eax + 0x44] */ { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3786u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3786 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 4c378b mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 4c3791 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4c3793 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3795 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3797 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3798 mov ecx, edi */ ecx = edi;
  /* 4c379a call dword ptr [edx + 0x16c] */ { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c37a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c37a0 mov byte ptr [esi + 0x110], bl */ ST8((uint32_t)(esi + 0x110u), (ebx & 0xffu));
  /* 4c37a6 jmp 0x4c3832 */ goto L_4c3832;
L_4c37ab:
  /* 4c37ab mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4c37ad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c37af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c37b1 mov ecx, edi */ ecx = edi;
  /* 4c37b3 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c37b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c37b6 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4c37bc mov edx, dword ptr [ecx + 0x1ac] */ edx = LD32((uint32_t)(ecx + 0x1acu));
  /* 4c37c2 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4c37c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c37c6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c37c8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c37c9 mov ecx, edi */ ecx = edi;
  /* 4c37cb call dword ptr [eax + 0x16c] */ { uint32_t t = LD32((uint32_t)(eax + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c37d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c37d1 jmp 0x4c382b */ goto L_4c382b;
L_4c37d3:
  /* 4c37d3 mov eax, dword ptr [esi + 0x108] */ eax = LD32((uint32_t)(esi + 0x108u));
  /* 4c37d9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c37db mov ebx, 1 */ ebx = 0x1u;
  /* 4c37e0 je 0x4c3818 */ if (zf) { goto L_4c3818; }
  /* 4c37e2 mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 4c37e8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c37e9 lea ecx, [eax + 0x28] */ ecx = (uint32_t)(eax + 0x28u);
  /* 4c37ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c37ed lea edx, [eax + 0x34] */ edx = (uint32_t)(eax + 0x34u);
  /* 4c37f0 mov eax, dword ptr [eax + 0x24] */ eax = LD32((uint32_t)(eax + 0x24u));
  /* 4c37f3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c37f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c37f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c37f6 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 4c37fa mov ecx, esp */ ecx = esp;
  /* 4c37fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c37fe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3800 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3802 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c3807u); f_547a00(c); RC_CHECKRET(0x4c3807u, 0x547a00u, 0x4c3807u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3807 mov eax, dword ptr [esi + 0x108] */ eax = LD32((uint32_t)(esi + 0x108u));
  /* 4c380d mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4c380f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3810 mov ecx, edi */ ecx = edi;
  /* 4c3812 call dword ptr [edx + 0x294] */ { uint32_t t = LD32((uint32_t)(edx + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3818u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c3818:
  /* 4c3818 mov al, byte ptr [esp + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x14u))) & 0xffu) << 0);
  /* 4c381c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c381e je 0x4c3832 */ if (zf) { goto L_4c3832; }
  /* 4c3820 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4c3822 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3824 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3826 mov ecx, edi */ ecx = edi;
  /* 4c3828 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c382bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c382b:
  /* 4c382b mov byte ptr [esi + 0x110], 0 */ ST8((uint32_t)(esi + 0x110u), 0x0u);
L_4c3832:
  /* 4c3832 mov eax, dword ptr [esi + 0x10c] */ eax = LD32((uint32_t)(esi + 0x10cu));
  /* 4c3838 or eax, ebx */ { uint32_t a = eax, b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c383a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c383b mov dword ptr [esi + 0x10c], eax */ ST32((uint32_t)(esi + 0x10cu), eax);
  /* 4c3841 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3842 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c3843 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c3844 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c36b0u); RC_RETCHK(esi, 0x4c36b0u); RC_RETCHK(edi, 0x4c36b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5780);
  /* 4c3850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3851 mov esi, ecx */ esi = ecx;
  /* 4c3853 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c3855 call dword ptr [eax + 0x2e4] */ { uint32_t t = LD32((uint32_t)(eax + 0x2e4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c385bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c385b lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 4c3861 call 0x602380 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13459)) { c->esp -= 4; ST32(c->esp, 0x4c3866u); f_602380(c); RC_CHECKRET(0x4c3866u, 0x602380u, 0x4c3866u); } else rc_native(c, 0x602380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3866 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c3868 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c386a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c386c mov ecx, eax */ ecx = eax;
  /* 4c386e call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3871u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3871 mov byte ptr [esi + 0x110], 0 */ ST8((uint32_t)(esi + 0x110u), 0x0u);
  /* 4c3878 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3879 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c3850u); RC_RETCHK(ebp, 0x4c3850u); RC_RETCHK(esi, 0x4c3850u); RC_RETCHK(edi, 0x4c3850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c3880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5781);
  /* 4c3880 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3881 mov esi, ecx */ esi = ecx;
  /* 4c3883 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c3885 call dword ptr [eax + 0x2e4] */ { uint32_t t = LD32((uint32_t)(eax + 0x2e4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c388bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c388b lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 4c3891 call 0x602380 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13459)) { c->esp -= 4; ST32(c->esp, 0x4c3896u); f_602380(c); RC_CHECKRET(0x4c3896u, 0x602380u, 0x4c3896u); } else rc_native(c, 0x602380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3896 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c3898 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c389a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c389c mov ecx, eax */ ecx = eax;
  /* 4c389e call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c38a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c38a1 mov byte ptr [esi + 0x110], 1 */ ST8((uint32_t)(esi + 0x110u), 0x1u);
  /* 4c38a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c38a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c3880u); RC_RETCHK(ebp, 0x4c3880u); RC_RETCHK(esi, 0x4c3880u); RC_RETCHK(edi, 0x4c3880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c38b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5782);
  /* 4c38b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c38b1 mov esi, ecx */ esi = ecx;
  /* 4c38b3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c38b5 call dword ptr [eax + 0x2e4] */ { uint32_t t = LD32((uint32_t)(eax + 0x2e4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c38bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c38bb lea ecx, [esi + 0x104] */ ecx = (uint32_t)(esi + 0x104u);
  /* 4c38c1 call 0x602380 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13459)) { c->esp -= 4; ST32(c->esp, 0x4c38c6u); f_602380(c); RC_CHECKRET(0x4c38c6u, 0x602380u, 0x4c38c6u); } else rc_native(c, 0x602380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c38c6 mov cl, byte ptr [esp + 8] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 4c38ca test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c38cc je 0x4c38e8 */ if (zf) { goto L_4c38e8; }
  /* 4c38ce mov cl, byte ptr [esi + 0x110] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x110u))) & 0xffu) << 0);
  /* 4c38d4 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c38d6 je 0x4c38e8 */ if (zf) { goto L_4c38e8; }
  /* 4c38d8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c38da mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c38dc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c38de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c38df mov ecx, eax */ ecx = eax;
  /* 4c38e1 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c38e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c38e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c38e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c38b0u); RC_RETCHK(ebp, 0x4c38b0u); RC_RETCHK(esi, 0x4c38b0u); RC_RETCHK(edi, 0x4c38b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c38e8:
  /* 4c38e8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c38ea xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c38ec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c38ee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c38ef mov ecx, eax */ ecx = eax;
  /* 4c38f1 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c38f4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c38f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c38f5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c38b0u); RC_RETCHK(ebp, 0x4c38b0u); RC_RETCHK(esi, 0x4c38b0u); RC_RETCHK(edi, 0x4c38b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c3900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5783);
  /* 4c3900 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c3902 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c3908 push 0x82de15 */ { uint32_t v = 0x82de15u; esp -= 4; ST32(esp, v); }
  /* 4c390d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c390e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c3912 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c3919 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c391c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c391d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c391e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c391f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c3920 mov ebp, ecx */ ebp = ecx;
  /* 4c3922 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 4c3925 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c3927 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3929 jle 0x4c3a24 */ if ((zf|(sf!=of))) { goto L_4c3a24; }
  /* 4c392f push 0x883308 */ { uint32_t v = 0x883308u; esp -= 4; ST32(esp, v); }
  /* 4c3934 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3935 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 4c3939 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c393a call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x4c393fu); f_4214e0(c); RC_CHECKRET(0x4c393fu, 0x4214e0u, 0x4c393fu); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 4c393f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3942 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4c3946 mov dword ptr [esp + 0x34], edi */ ST32((uint32_t)(esp + 0x34u), edi);
  /* 4c394a call 0x41fd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(645)) { c->esp -= 4; ST32(c->esp, 0x4c394fu); f_41fd90(c); RC_CHECKRET(0x4c394fu, 0x41fd90u, 0x4c394fu); } else rc_native(c, 0x41fd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c394f mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 4c3954 mov esi, dword ptr [eax + 0x140] */ esi = LD32((uint32_t)(eax + 0x140u));
  /* 4c395a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c395c mov ebx, dword ptr [eax + 0x144] */ ebx = LD32((uint32_t)(eax + 0x144u));
  /* 4c3962 je 0x4c3a13 */ if (zf) { goto L_4c3a13; }
  /* 4c3968 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c396a je 0x4c3a13 */ if (zf) { goto L_4c3a13; }
  /* 4c3970 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 4c3974 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3975 mov dword ptr [esp + 0x40], esp */ ST32((uint32_t)(esp + 0x40u), esp);
  /* 4c3979 mov ecx, esp */ ecx = esp;
  /* 4c397b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c397c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c397d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c397e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c3983u); f_547a00(c); RC_CHECKRET(0x4c3983u, 0x547a00u, 0x4c3983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3983 mov ecx, esi */ ecx = esi;
  /* 4c3985 call 0x58ef80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10717)) { c->esp -= 4; ST32(c->esp, 0x4c398au); f_58ef80(c); RC_CHECKRET(0x4c398au, 0x58ef80u, 0x4c398au); } else rc_native(c, 0x58ef80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c398a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c398c jl 0x4c3a0b */ if ((sf!=of)) { goto L_4c3a0b; }
  /* 4c398e mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 4c3991 mov eax, dword ptr [ecx + eax*4] */ eax = LD32((uint32_t)(ecx + eax*4));
  /* 4c3994 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3995 mov ecx, ebx */ ecx = ebx;
  /* 4c3997 call 0x5aac20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11146)) { c->esp -= 4; ST32(c->esp, 0x4c399cu); f_5aac20(c); RC_CHECKRET(0x4c399cu, 0x5aac20u, 0x4c399cu); } else rc_native(c, 0x5aac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4c399c mov edi, eax */ edi = eax;
  /* 4c399e push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c39a0 lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 4c39a4 lea esi, [edi + 0x20] */ esi = (uint32_t)(edi + 0x20u);
  /* 4c39a7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c39a8 mov ecx, esi */ ecx = esi;
  /* 4c39aa mov dword ptr [esp + 0x44], ebp */ ST32((uint32_t)(esp + 0x44u), ebp);
  /* 4c39ae call 0x502ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7043)) { c->esp -= 4; ST32(c->esp, 0x4c39b3u); f_502ac0(c); RC_CHECKRET(0x4c39b3u, 0x502ac0u, 0x4c39b3u); } else rc_native(c, 0x502ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c39b3 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 4c39b7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4c39b9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c39bc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4c39bf mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 4c39c3 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 4c39c5 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c39c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c39ca mov ecx, esi */ ecx = esi;
  /* 4c39cc mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 4c39d0 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 4c39d4 call 0x502ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7043)) { c->esp -= 4; ST32(c->esp, 0x4c39d9u); f_502ac0(c); RC_CHECKRET(0x4c39d9u, 0x502ac0u, 0x4c39d9u); } else rc_native(c, 0x502ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c39d9 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 4c39dd mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 4c39df mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 4c39e2 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4c39e5 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 4c39e9 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 4c39eb lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4c39ef mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4c39f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c39f4 mov ecx, esi */ ecx = esi;
  /* 4c39f6 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 4c39fa call 0x502ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7043)) { c->esp -= 4; ST32(c->esp, 0x4c39ffu); f_502ac0(c); RC_CHECKRET(0x4c39ffu, 0x502ac0u, 0x4c39ffu); } else rc_native(c, 0x502ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c39ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3a01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c3a02 mov ecx, ebx */ ecx = ebx;
  /* 4c3a04 call 0x5af100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11185)) { c->esp -= 4; ST32(c->esp, 0x4c3a09u); f_5af100(c); RC_CHECKRET(0x4c3a09u, 0x5af100u, 0x4c3a09u); } else rc_native(c, 0x5af100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3a09 jmp 0x4c3a13 */ goto L_4c3a13;
L_4c3a0b:
  /* 4c3a0b lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 4c3a0e call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x4c3a13u); f_5374b0(c); RC_CHECKRET(0x4c3a13u, 0x5374b0u, 0x4c3a13u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  goto L_4c3a13;
L_4c3a13:
  /* 4c3a13 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4c3a17 mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 4c3a1f call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4c3a24u); f_4015c0(c); RC_CHECKRET(0x4c3a24u, 0x4015c0u, 0x4c3a24u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_4c3a24:
  /* 4c3a24 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 4c3a28 mov eax, edi */ eax = edi;
  /* 4c3a2a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c3a2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3a2c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c3a2d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c3a34 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c3a35 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3a38 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c3900u); RC_RETCHK(ebp, 0x4c3900u); RC_RETCHK(esi, 0x4c3900u); RC_RETCHK(edi, 0x4c3900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5784);
  /* 4c3a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3a41 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c3a42 mov esi, ecx */ esi = ecx;
  /* 4c3a44 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4c3a49u); fi_50db50(c); RC_CHECKRET(0x4c3a49u, 0x50db50u, 0x4c3a49u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4c3a49 lea edi, [esi + 4] */ edi = (uint32_t)(esi + 0x4u);
  /* 4c3a4c mov ecx, edi */ ecx = edi;
  /* 4c3a4e call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4c3a53u); fi_50db50(c); RC_CHECKRET(0x4c3a53u, 0x50db50u, 0x4c3a53u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4c3a53 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 4c3a56 call 0x41ffa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(654)) { c->esp -= 4; ST32(c->esp, 0x4c3a5bu); f_41ffa0(c); RC_CHECKRET(0x4c3a5bu, 0x41ffa0u, 0x4c3a5bu); } else rc_native(c, 0x41ffa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4c3a5b lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 4c3a5e call 0x48b370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3759)) { c->esp -= 4; ST32(c->esp, 0x4c3a63u); f_48b370(c); RC_CHECKRET(0x4c3a63u, 0x48b370u, 0x4c3a63u); } else rc_native(c, 0x48b370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3a63 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
  /* 4c3a6a mov dword ptr [esi + 0x1c], 0x41f00000 */ ST32((uint32_t)(esi + 0x1cu), 0x41f00000u);
  /* 4c3a71 mov dword ptr [esi + 0x20], 0x84 */ ST32((uint32_t)(esi + 0x20u), 0x84u);
  /* 4c3a78 mov eax, dword ptr [0x95aa3c] */ eax = LD32((uint32_t)(0x95aa3cu));
  /* 4c3a7d mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 4c3a7f mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 4c3a85 mov eax, 0x3f800000 */ eax = 0x3f800000u;
  /* 4c3a8a mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 4c3a8d mov edx, dword ptr [0x95a764] */ edx = LD32((uint32_t)(0x95a764u));
  /* 4c3a93 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 4c3a96 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c3a98 mov edx, dword ptr [0x95a768] */ edx = LD32((uint32_t)(0x95a768u));
  /* 4c3a9e mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4c3aa1 mov edx, dword ptr [0x95a76c] */ edx = LD32((uint32_t)(0x95a76cu));
  /* 4c3aa7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4c3aaa mov edx, dword ptr [0x95a764] */ edx = LD32((uint32_t)(0x95a764u));
  /* 4c3ab0 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 4c3ab3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c3ab5 mov edx, dword ptr [0x95a768] */ edx = LD32((uint32_t)(0x95a768u));
  /* 4c3abb mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4c3abe mov edx, dword ptr [0x95a76c] */ edx = LD32((uint32_t)(0x95a76cu));
  /* 4c3ac4 mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 4c3ac7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4c3aca mov ecx, dword ptr [0x95a764] */ ecx = LD32((uint32_t)(0x95a764u));
  /* 4c3ad0 lea eax, [esi + 0x40] */ eax = (uint32_t)(esi + 0x40u);
  /* 4c3ad3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c3ad5 mov edx, dword ptr [0x95a768] */ edx = LD32((uint32_t)(0x95a768u));
  /* 4c3adb mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c3ade mov ecx, dword ptr [0x95a76c] */ ecx = LD32((uint32_t)(0x95a76cu));
  /* 4c3ae4 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c3ae7 mov eax, dword ptr [0x95a764] */ eax = LD32((uint32_t)(0x95a764u));
  /* 4c3aec lea edx, [esi + 0x4c] */ edx = (uint32_t)(esi + 0x4cu);
  /* 4c3aef mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 4c3af1 mov ecx, dword ptr [0x95a768] */ ecx = LD32((uint32_t)(0x95a768u));
  /* 4c3af7 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4c3afa mov eax, dword ptr [0x95a76c] */ eax = LD32((uint32_t)(0x95a76cu));
  /* 4c3aff mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 4c3b02 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c3b03 mov word ptr [esi + 0x5e], 0x8000 */ ST16((uint32_t)(esi + 0x5eu), 0x8000u);
  /* 4c3b09 mov eax, esi */ eax = esi;
  /* 4c3b0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3b0c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c3a40u); RC_RETCHK(edi, 0x4c3a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5785);
  /* 4c3b10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c3b10u); RC_RETCHK(ecx, 0x4c3b10u); RC_RETCHK(edx, 0x4c3b10u); RC_RETCHK(ebx, 0x4c3b10u); RC_RETCHK(ebp, 0x4c3b10u); RC_RETCHK(esi, 0x4c3b10u); RC_RETCHK(edi, 0x4c3b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5786);
  /* 4c3b20 and byte ptr [ecx + 0x5f], 0x7f */ { uint32_t A = (uint32_t)(ecx + 0x5fu); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 4c3b24 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c3b20u); RC_RETCHK(ecx, 0x4c3b20u); RC_RETCHK(edx, 0x4c3b20u); RC_RETCHK(ebx, 0x4c3b20u); RC_RETCHK(ebp, 0x4c3b20u); RC_RETCHK(esi, 0x4c3b20u); RC_RETCHK(edi, 0x4c3b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5787);
  /* 4c3b30 mov eax, dword ptr [ecx + 0xc4] */ eax = LD32((uint32_t)(ecx + 0xc4u));
  /* 4c3b36 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c3b38 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3b3a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3b3b je 0x4c3b4b */ if (zf) { goto L_4c3b4b; }
  /* 4c3b3d mov esi, dword ptr [ecx + 0xc0] */ esi = LD32((uint32_t)(ecx + 0xc0u));
  /* 4c3b43 mov dword ptr [eax + 0xc0], esi */ ST32((uint32_t)(eax + 0xc0u), esi);
  /* 4c3b49 jmp 0x4c3b73 */ goto L_4c3b73;
L_4c3b4b:
  /* 4c3b4b cmp dword ptr [0x95a730], ecx */ { uint32_t A = (uint32_t)(0x95a730u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3b51 jne 0x4c3b60 */ if (!zf) { goto L_4c3b60; }
  /* 4c3b53 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 4c3b59 mov dword ptr [0x95a730], eax */ ST32((uint32_t)(0x95a730u), eax);
  /* 4c3b5e jmp 0x4c3b73 */ goto L_4c3b73;
L_4c3b60:
  /* 4c3b60 cmp dword ptr [0x95a734], ecx */ { uint32_t A = (uint32_t)(0x95a734u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3b66 jne 0x4c3b73 */ if (!zf) { goto L_4c3b73; }
  /* 4c3b68 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 4c3b6e mov dword ptr [0x95a734], eax */ ST32((uint32_t)(0x95a734u), eax);
L_4c3b73:
  /* 4c3b73 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 4c3b79 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3b7b je 0x4c3b89 */ if (zf) { goto L_4c3b89; }
  /* 4c3b7d mov esi, dword ptr [ecx + 0xc4] */ esi = LD32((uint32_t)(ecx + 0xc4u));
  /* 4c3b83 mov dword ptr [eax + 0xc4], esi */ ST32((uint32_t)(eax + 0xc4u), esi);
L_4c3b89:
  /* 4c3b89 mov dword ptr [ecx + 0xc0], edx */ ST32((uint32_t)(ecx + 0xc0u), edx);
  /* 4c3b8f mov dword ptr [ecx + 0xc4], edx */ ST32((uint32_t)(ecx + 0xc4u), edx);
  /* 4c3b95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3b96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3b30u); RC_RETCHK(ebx, 0x4c3b30u); RC_RETCHK(ebp, 0x4c3b30u); RC_RETCHK(esi, 0x4c3b30u); RC_RETCHK(edi, 0x4c3b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_4c3ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5788);
  /* 4c3ba0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4c3ba0u); RC_RETCHK(ecx, 0x4c3ba0u); RC_RETCHK(edx, 0x4c3ba0u); RC_RETCHK(ebx, 0x4c3ba0u); RC_RETCHK(ebp, 0x4c3ba0u); RC_RETCHK(esi, 0x4c3ba0u); RC_RETCHK(edi, 0x4c3ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5789);
  /* 4c3bb0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c3bb2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c3bb0u); RC_RETCHK(edx, 0x4c3bb0u); RC_RETCHK(ebx, 0x4c3bb0u); RC_RETCHK(ebp, 0x4c3bb0u); RC_RETCHK(esi, 0x4c3bb0u); RC_RETCHK(edi, 0x4c3bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5790);
  /* 4c3bc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3bc1 mov esi, ecx */ esi = ecx;
  /* 4c3bc3 mov al, byte ptr [esi + 0xcb] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xcbu))) & 0xffu) << 0);
  /* 4c3bc9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3bcb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c3bcf mov dword ptr [esi + 0xe4], ecx */ ST32((uint32_t)(esi + 0xe4u), ecx);
  /* 4c3bd5 je 0x4c3c1a */ if (zf) { goto L_4c3c1a; }
  /* 4c3bd7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3bd9 je 0x4c3c16 */ if (zf) { goto L_4c3c16; }
  /* 4c3bdb mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c3bdd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c3bdf mov ecx, esi */ ecx = esi;
  /* 4c3be1 call dword ptr [eax + 0x188] */ { uint32_t t = LD32((uint32_t)(eax + 0x188u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3be7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3be7 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 4c3bec mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 4c3bf2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c3bf4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3bf6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3bf8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3bf9 mov ecx, esi */ ecx = esi;
  /* 4c3bfb call dword ptr [edx + 0x16c] */ { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3c01u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3c01 mov byte ptr [esi + 0xcb], 0 */ ST8((uint32_t)(esi + 0xcbu), 0x0u);
  /* 4c3c08 mov dword ptr [esi + 0xf4], 0 */ ST32((uint32_t)(esi + 0xf4u), 0x0u);
  /* 4c3c12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3c13 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c3bc0u); RC_RETCHK(ebp, 0x4c3bc0u); RC_RETCHK(esi, 0x4c3bc0u); RC_RETCHK(edi, 0x4c3bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c3c16:
  /* 4c3c16 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3c18 jne 0x4c3c3a */ if (!zf) { goto L_4c3c3a; }
L_4c3c1a:
  /* 4c3c1a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3c1c jne 0x4c3c3a */ if (!zf) { goto L_4c3c3a; }
  /* 4c3c1e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c3c20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3c21 mov ecx, esi */ ecx = esi;
  /* 4c3c23 call dword ptr [edx + 0x188] */ { uint32_t t = LD32((uint32_t)(edx + 0x188u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c3c29u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c3c29 mov byte ptr [esi + 0xcb], 1 */ ST8((uint32_t)(esi + 0xcbu), 0x1u);
  /* 4c3c30 mov dword ptr [esi + 0xf4], 0x3f800000 */ ST32((uint32_t)(esi + 0xf4u), 0x3f800000u);
L_4c3c3a:
  /* 4c3c3a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3c3b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c3bc0u); RC_RETCHK(ebp, 0x4c3bc0u); RC_RETCHK(esi, 0x4c3bc0u); RC_RETCHK(edi, 0x4c3bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c3c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5791);
  /* 4c3c40 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c3c46 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c3c48 push 0x82de27 */ { uint32_t v = 0x82de27u; esp -= 4; ST32(esp, v); }
  /* 4c3c4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3c4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c3c55 mov al, byte ptr [ecx + 0xc8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xc8u))) & 0xffu) << 0);
  /* 4c3c5b sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3c5e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3c60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3c61 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c3c62 jne 0x4c3cfa */ if (!zf) { goto L_4c3cfa; }
  /* 4c3c68 mov byte ptr [ecx + 0xc8], 1 */ ST8((uint32_t)(ecx + 0xc8u), 0x1u);
  /* 4c3c6f push 0x883324 */ { uint32_t v = 0x883324u; esp -= 4; ST32(esp, v); }
  /* 4c3c74 add ecx, 0xd4 */ { uint32_t a = ecx, b = 0xd4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c3c7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3c7b lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4c3c7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3c80 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x4c3c85u); f_4214e0(c); RC_CHECKRET(0x4c3c85u, 0x4214e0u, 0x4c3c85u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 4c3c85 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3c88 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c3c8c mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 4c3c94 call 0x41fd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(645)) { c->esp -= 4; ST32(c->esp, 0x4c3c99u); f_41fd90(c); RC_CHECKRET(0x4c3c99u, 0x41fd90u, 0x4c3c99u); } else rc_native(c, 0x41fd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3c99 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4c3c9f mov edi, dword ptr [ecx + 0x140] */ edi = LD32((uint32_t)(ecx + 0x140u));
  /* 4c3ca5 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4c3ca9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3caa mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 4c3cae mov ecx, esp */ ecx = esp;
  /* 4c3cb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3cb2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c3cb3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3cb5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c3cbau); f_547a00(c); RC_CHECKRET(0x4c3cbau, 0x547a00u, 0x4c3cbau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3cba mov ecx, edi */ ecx = edi;
  /* 4c3cbc call 0x58ef80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10717)) { c->esp -= 4; ST32(c->esp, 0x4c3cc1u); f_58ef80(c); RC_CHECKRET(0x4c3cc1u, 0x58ef80u, 0x4c3cc1u); } else rc_native(c, 0x58ef80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3cc1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3cc3 jl 0x4c3ce9 */ if ((sf!=of)) { goto L_4c3ce9; }
  /* 4c3cc5 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4c3ccb mov edx, dword ptr [edi + 0x20] */ edx = LD32((uint32_t)(edi + 0x20u));
  /* 4c3cce mov esi, dword ptr [ecx + 0x144] */ esi = LD32((uint32_t)(ecx + 0x144u));
  /* 4c3cd4 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 4c3cd7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3cd8 mov ecx, esi */ ecx = esi;
  /* 4c3cda call 0x5aac20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11146)) { c->esp -= 4; ST32(c->esp, 0x4c3cdfu); f_5aac20(c); RC_CHECKRET(0x4c3cdfu, 0x5aac20u, 0x4c3cdfu); } else rc_native(c, 0x5aac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4c3cdf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3ce1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3ce2 mov ecx, esi */ ecx = esi;
  /* 4c3ce4 call 0x5af100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11185)) { c->esp -= 4; ST32(c->esp, 0x4c3ce9u); f_5af100(c); RC_CHECKRET(0x4c3ce9u, 0x5af100u, 0x4c3ce9u); } else rc_native(c, 0x5af100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c3ce9:
  /* 4c3ce9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c3ced mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 4c3cf5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4c3cfau); f_4015c0(c); RC_CHECKRET(0x4c3cfau, 0x4015c0u, 0x4c3cfau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_4c3cfa:
  /* 4c3cfa mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 4c3cfe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c3cff mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c3d06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3d07 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3d0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c3c40u); RC_RETCHK(edi, 0x4c3c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5792);
  /* 4c3d10 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c3d16 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c3d18 push 0x82de39 */ { uint32_t v = 0x82de39u; esp -= 4; ST32(esp, v); }
  /* 4c3d1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3d1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c3d25 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3d28 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c3d29 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3d2a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c3d2b mov edi, ecx */ edi = ecx;
  /* 4c3d2d mov al, byte ptr [edi + 0xc9] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0xc9u))) & 0xffu) << 0);
  /* 4c3d33 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3d35 jne 0x4c3dd6 */ if (!zf) { goto L_4c3dd6; }
  /* 4c3d3b push 0x883330 */ { uint32_t v = 0x883330u; esp -= 4; ST32(esp, v); }
  /* 4c3d40 lea eax, [edi + 0xd4] */ eax = (uint32_t)(edi + 0xd4u);
  /* 4c3d46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3d47 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c3d4b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3d4c mov byte ptr [edi + 0xc9], 1 */ ST8((uint32_t)(edi + 0xc9u), 0x1u);
  /* 4c3d53 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x4c3d58u); f_4214e0(c); RC_CHECKRET(0x4c3d58u, 0x4214e0u, 0x4c3d58u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 4c3d58 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3d5b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4c3d5f mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 4c3d67 call 0x41fd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(645)) { c->esp -= 4; ST32(c->esp, 0x4c3d6cu); f_41fd90(c); RC_CHECKRET(0x4c3d6cu, 0x41fd90u, 0x4c3d6cu); } else rc_native(c, 0x41fd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3d6c mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4c3d70 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 4c3d76 mov ebx, dword ptr [edx + 0x140] */ ebx = LD32((uint32_t)(edx + 0x140u));
  /* 4c3d7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3d7d mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4c3d81 mov ecx, esp */ ecx = esp;
  /* 4c3d83 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3d85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3d86 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3d88 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c3d8du); f_547a00(c); RC_CHECKRET(0x4c3d8du, 0x547a00u, 0x4c3d8du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3d8d mov ecx, ebx */ ecx = ebx;
  /* 4c3d8f call 0x58ef80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10717)) { c->esp -= 4; ST32(c->esp, 0x4c3d94u); f_58ef80(c); RC_CHECKRET(0x4c3d94u, 0x58ef80u, 0x4c3d94u); } else rc_native(c, 0x58ef80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3d94 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3d96 jl 0x4c3dc5 */ if ((sf!=of)) { goto L_4c3dc5; }
  /* 4c3d98 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4c3d9e mov esi, dword ptr [ecx + 0x144] */ esi = LD32((uint32_t)(ecx + 0x144u));
  /* 4c3da4 mov edx, dword ptr [ebx + 0x20] */ edx = LD32((uint32_t)(ebx + 0x20u));
  /* 4c3da7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c3dab mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 4c3daf mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 4c3db2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3db3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3db4 mov ecx, esi */ ecx = esi;
  /* 4c3db6 call 0x5aad00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(11147)) { c->esp -= 4; ST32(c->esp, 0x4c3dbbu); f_5aad00(c); RC_CHECKRET(0x4c3dbbu, 0x5aad00u, 0x4c3dbbu); } else rc_native(c, 0x5aad00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 4c3dbb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3dbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3dbe mov ecx, esi */ ecx = esi;
  /* 4c3dc0 call 0x5af100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11185)) { c->esp -= 4; ST32(c->esp, 0x4c3dc5u); f_5af100(c); RC_CHECKRET(0x4c3dc5u, 0x5af100u, 0x4c3dc5u); } else rc_native(c, 0x5af100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c3dc5:
  /* 4c3dc5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4c3dc9 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 4c3dd1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4c3dd6u); f_4015c0(c); RC_CHECKRET(0x4c3dd6u, 0x4015c0u, 0x4c3dd6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_4c3dd6:
  /* 4c3dd6 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 4c3dda pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c3ddb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3ddc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c3de3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c3de4 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3de7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c3d10u); RC_RETCHK(esi, 0x4c3d10u); RC_RETCHK(edi, 0x4c3d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5793);
  /* 4c3df0 jmp 0x4c3c40 */ BARRIER; goto L_4c3c40;
L_4c3c40:
  /* 4c3c40 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c3c46 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c3c48 push 0x82de27 */ { uint32_t v = 0x82de27u; esp -= 4; ST32(esp, v); }
  /* 4c3c4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3c4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c3c55 mov al, byte ptr [ecx + 0xc8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xc8u))) & 0xffu) << 0);
  /* 4c3c5b sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3c5e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3c60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3c61 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c3c62 jne 0x4c3cfa */ if (!zf) { goto L_4c3cfa; }
  /* 4c3c68 mov byte ptr [ecx + 0xc8], 1 */ ST8((uint32_t)(ecx + 0xc8u), 0x1u);
  /* 4c3c6f push 0x883324 */ { uint32_t v = 0x883324u; esp -= 4; ST32(esp, v); }
  /* 4c3c74 add ecx, 0xd4 */ { uint32_t a = ecx, b = 0xd4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c3c7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3c7b lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4c3c7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3c80 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x4c3c85u); f_4214e0(c); RC_CHECKRET(0x4c3c85u, 0x4214e0u, 0x4c3c85u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 4c3c85 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3c88 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c3c8c mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 4c3c94 call 0x41fd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(645)) { c->esp -= 4; ST32(c->esp, 0x4c3c99u); f_41fd90(c); RC_CHECKRET(0x4c3c99u, 0x41fd90u, 0x4c3c99u); } else rc_native(c, 0x41fd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3c99 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4c3c9f mov edi, dword ptr [ecx + 0x140] */ edi = LD32((uint32_t)(ecx + 0x140u));
  /* 4c3ca5 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4c3ca9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c3caa mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 4c3cae mov ecx, esp */ ecx = esp;
  /* 4c3cb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3cb2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c3cb3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3cb5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c3cbau); f_547a00(c); RC_CHECKRET(0x4c3cbau, 0x547a00u, 0x4c3cbau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c3cba mov ecx, edi */ ecx = edi;
  /* 4c3cbc call 0x58ef80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10717)) { c->esp -= 4; ST32(c->esp, 0x4c3cc1u); f_58ef80(c); RC_CHECKRET(0x4c3cc1u, 0x58ef80u, 0x4c3cc1u); } else rc_native(c, 0x58ef80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c3cc1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3cc3 jl 0x4c3ce9 */ if ((sf!=of)) { goto L_4c3ce9; }
  /* 4c3cc5 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4c3ccb mov edx, dword ptr [edi + 0x20] */ edx = LD32((uint32_t)(edi + 0x20u));
  /* 4c3cce mov esi, dword ptr [ecx + 0x144] */ esi = LD32((uint32_t)(ecx + 0x144u));
  /* 4c3cd4 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 4c3cd7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3cd8 mov ecx, esi */ ecx = esi;
  /* 4c3cda call 0x5aac20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11146)) { c->esp -= 4; ST32(c->esp, 0x4c3cdfu); f_5aac20(c); RC_CHECKRET(0x4c3cdfu, 0x5aac20u, 0x4c3cdfu); } else rc_native(c, 0x5aac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4c3cdf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c3ce1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c3ce2 mov ecx, esi */ ecx = esi;
  /* 4c3ce4 call 0x5af100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11185)) { c->esp -= 4; ST32(c->esp, 0x4c3ce9u); f_5af100(c); RC_CHECKRET(0x4c3ce9u, 0x5af100u, 0x4c3ce9u); } else rc_native(c, 0x5af100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c3ce9:
  /* 4c3ce9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c3ced mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 4c3cf5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4c3cfau); f_4015c0(c); RC_CHECKRET(0x4c3cfau, 0x4015c0u, 0x4c3cfau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_4c3cfa:
  /* 4c3cfa mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 4c3cfe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c3cff mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c3d06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3d07 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3d0a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5794);
  /* 4c3e00 mov al, byte ptr [ecx + 0xcb] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xcbu))) & 0xffu) << 0);
  /* 4c3e06 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3e08 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c3e0b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3e00u); RC_RETCHK(edx, 0x4c3e00u); RC_RETCHK(ebx, 0x4c3e00u); RC_RETCHK(ebp, 0x4c3e00u); RC_RETCHK(esi, 0x4c3e00u); RC_RETCHK(edi, 0x4c3e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5795);
  /* 4c3e10 mov eax, dword ptr [ecx + 0xc4] */ eax = LD32((uint32_t)(ecx + 0xc4u));
  /* 4c3e16 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c3e18 je 0x4c3e32 */ if (zf) { goto L_4c3e32; }
  /* 4c3e1a mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 4c3e1d shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c3e20 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c3e22 je 0x4c3e32 */ if (zf) { goto L_4c3e32; }
  /* 4c3e24 mov ecx, dword ptr [ecx + 0xc4] */ ecx = LD32((uint32_t)(ecx + 0xc4u));
  /* 4c3e2a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c3e2c jmp dword ptr [edx + 0x1e0] */ { uint32_t t = LD32((uint32_t)(edx + 0x1e0u)); SYNC_OUT; rc_jmp(c, t, 0x4c3e2cu); return; }
L_4c3e32:
  /* 4c3e32 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c3e34 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c3e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5796);
  /* 4c3e40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c3e41 mov esi, ecx */ esi = ecx;
  /* 4c3e43 lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 4c3e46 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4c3e4bu); fi_50db60(c); RC_CHECKRET(0x4c3e4bu, 0x50db60u, 0x4c3e4bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4c3e4b lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 4c3e4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c3e4f jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_4c3e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5797);
  /* 4c3e60 mov eax, 0xa */ eax = 0xau;
  /* 4c3e65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3e60u); RC_RETCHK(edx, 0x4c3e60u); RC_RETCHK(ebx, 0x4c3e60u); RC_RETCHK(ebp, 0x4c3e60u); RC_RETCHK(esi, 0x4c3e60u); RC_RETCHK(edi, 0x4c3e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5798);
  /* 4c3e70 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3e73 mov eax, ecx */ eax = ecx;
  /* 4c3e75 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 4c3e7c mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 4c3e7f lea ecx, [eax + 4] */ ecx = (uint32_t)(eax + 0x4u);
  /* 4c3e82 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c3e84 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 4c3e8c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c3e90 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4c3e93 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 4c3e9b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c3e9f mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4c3ea2 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 4c3ea7 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 4c3ead mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4c3eb0 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 4c3eb3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c3eb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c3e70u); RC_RETCHK(ebp, 0x4c3e70u); RC_RETCHK(esi, 0x4c3e70u); RC_RETCHK(edi, 0x4c3e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c3ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5799);
  /* 4c3ec0 mov eax, ecx */ eax = ecx;
  /* 4c3ec2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c3ec0u); RC_RETCHK(edx, 0x4c3ec0u); RC_RETCHK(ebx, 0x4c3ec0u); RC_RETCHK(ebp, 0x4c3ec0u); RC_RETCHK(esi, 0x4c3ec0u); RC_RETCHK(edi, 0x4c3ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5800);
  /* 4c3ed0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c3ed0u); RC_RETCHK(ecx, 0x4c3ed0u); RC_RETCHK(edx, 0x4c3ed0u); RC_RETCHK(ebx, 0x4c3ed0u); RC_RETCHK(ebp, 0x4c3ed0u); RC_RETCHK(esi, 0x4c3ed0u); RC_RETCHK(edi, 0x4c3ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5801);
  /* 4c3ee0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4c3ee0u); RC_RETCHK(ecx, 0x4c3ee0u); RC_RETCHK(edx, 0x4c3ee0u); RC_RETCHK(ebx, 0x4c3ee0u); RC_RETCHK(ebp, 0x4c3ee0u); RC_RETCHK(esi, 0x4c3ee0u); RC_RETCHK(edi, 0x4c3ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5802);
  /* 4c3ef0 mov eax, 7 */ eax = 0x7u;
  /* 4c3ef5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3ef0u); RC_RETCHK(edx, 0x4c3ef0u); RC_RETCHK(ebx, 0x4c3ef0u); RC_RETCHK(ebp, 0x4c3ef0u); RC_RETCHK(esi, 0x4c3ef0u); RC_RETCHK(edi, 0x4c3ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5803);
  /* 4c3f00 mov eax, 0x22d */ eax = 0x22du;
  /* 4c3f05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3f00u); RC_RETCHK(edx, 0x4c3f00u); RC_RETCHK(ebx, 0x4c3f00u); RC_RETCHK(ebp, 0x4c3f00u); RC_RETCHK(esi, 0x4c3f00u); RC_RETCHK(edi, 0x4c3f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5804);
  /* 4c3f10 mov eax, 0x22b */ eax = 0x22bu;
  /* 4c3f15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3f10u); RC_RETCHK(edx, 0x4c3f10u); RC_RETCHK(ebx, 0x4c3f10u); RC_RETCHK(ebp, 0x4c3f10u); RC_RETCHK(esi, 0x4c3f10u); RC_RETCHK(edi, 0x4c3f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5805);
  /* 4c3f20 mov eax, 5 */ eax = 0x5u;
  /* 4c3f25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3f20u); RC_RETCHK(edx, 0x4c3f20u); RC_RETCHK(ebx, 0x4c3f20u); RC_RETCHK(ebp, 0x4c3f20u); RC_RETCHK(esi, 0x4c3f20u); RC_RETCHK(edi, 0x4c3f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5806);
  /* 4c3f30 mov eax, 9 */ eax = 0x9u;
  /* 4c3f35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3f30u); RC_RETCHK(edx, 0x4c3f30u); RC_RETCHK(ebx, 0x4c3f30u); RC_RETCHK(ebp, 0x4c3f30u); RC_RETCHK(esi, 0x4c3f30u); RC_RETCHK(edi, 0x4c3f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5807);
  /* 4c3f40 mov eax, 8 */ eax = 0x8u;
  /* 4c3f45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3f40u); RC_RETCHK(edx, 0x4c3f40u); RC_RETCHK(ebx, 0x4c3f40u); RC_RETCHK(ebp, 0x4c3f40u); RC_RETCHK(esi, 0x4c3f40u); RC_RETCHK(edi, 0x4c3f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5808);
  /* 4c3f50 mov eax, 6 */ eax = 0x6u;
  /* 4c3f55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3f50u); RC_RETCHK(edx, 0x4c3f50u); RC_RETCHK(ebx, 0x4c3f50u); RC_RETCHK(ebp, 0x4c3f50u); RC_RETCHK(esi, 0x4c3f50u); RC_RETCHK(edi, 0x4c3f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5809);
  /* 4c3f60 mov eax, ecx */ eax = ecx;
  /* 4c3f62 mov dword ptr [eax], 0x873690 */ ST32((uint32_t)(eax), 0x873690u);
  /* 4c3f68 mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 4c3f6f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3f60u); RC_RETCHK(edx, 0x4c3f60u); RC_RETCHK(ebx, 0x4c3f60u); RC_RETCHK(ebp, 0x4c3f60u); RC_RETCHK(esi, 0x4c3f60u); RC_RETCHK(edi, 0x4c3f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5810);
  /* 4c3f80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c3f80u); RC_RETCHK(ecx, 0x4c3f80u); RC_RETCHK(edx, 0x4c3f80u); RC_RETCHK(ebx, 0x4c3f80u); RC_RETCHK(ebp, 0x4c3f80u); RC_RETCHK(esi, 0x4c3f80u); RC_RETCHK(edi, 0x4c3f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5811);
  /* 4c3f90 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4c3f90u); RC_RETCHK(ecx, 0x4c3f90u); RC_RETCHK(edx, 0x4c3f90u); RC_RETCHK(ebx, 0x4c3f90u); RC_RETCHK(ebp, 0x4c3f90u); RC_RETCHK(esi, 0x4c3f90u); RC_RETCHK(edi, 0x4c3f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5812);
  /* 4c3fa0 mov eax, 0x22c */ eax = 0x22cu;
  /* 4c3fa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3fa0u); RC_RETCHK(edx, 0x4c3fa0u); RC_RETCHK(ebx, 0x4c3fa0u); RC_RETCHK(ebp, 0x4c3fa0u); RC_RETCHK(esi, 0x4c3fa0u); RC_RETCHK(edi, 0x4c3fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5813);
  /* 4c3fb0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c3fb2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c3fb0u); RC_RETCHK(edx, 0x4c3fb0u); RC_RETCHK(ebx, 0x4c3fb0u); RC_RETCHK(ebp, 0x4c3fb0u); RC_RETCHK(esi, 0x4c3fb0u); RC_RETCHK(edi, 0x4c3fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5814);
  /* 4c3fc0 mov eax, ecx */ eax = ecx;
  /* 4c3fc2 mov dword ptr [eax], 0x8736b8 */ ST32((uint32_t)(eax), 0x8736b8u);
  /* 4c3fc8 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c3fca lea edx, [eax + 4] */ edx = (uint32_t)(eax + 0x4u);
  /* 4c3fcd mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c3fcf mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4c3fd2 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c3fd5 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 4c3fd8 mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
  /* 4c3fdb mov dword ptr [edx + 0x14], ecx */ ST32((uint32_t)(edx + 0x14u), ecx);
  /* 4c3fde ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c3fc0u); RC_RETCHK(ebp, 0x4c3fc0u); RC_RETCHK(esi, 0x4c3fc0u); RC_RETCHK(edi, 0x4c3fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c3fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5815);
  /* 4c3fe0 mov eax, ecx */ eax = ecx;
  /* 4c3fe2 mov dword ptr [eax], 0x8736b8 */ ST32((uint32_t)(eax), 0x8736b8u);
  /* 4c3fe8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c3fe0u); RC_RETCHK(edx, 0x4c3fe0u); RC_RETCHK(ebx, 0x4c3fe0u); RC_RETCHK(ebp, 0x4c3fe0u); RC_RETCHK(esi, 0x4c3fe0u); RC_RETCHK(edi, 0x4c3fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c3ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5816);
  /* 4c3ff0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c3ff0u); RC_RETCHK(ecx, 0x4c3ff0u); RC_RETCHK(edx, 0x4c3ff0u); RC_RETCHK(ebx, 0x4c3ff0u); RC_RETCHK(ebp, 0x4c3ff0u); RC_RETCHK(esi, 0x4c3ff0u); RC_RETCHK(edi, 0x4c3ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5817);
  /* 4c4000 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4c4000u); RC_RETCHK(ecx, 0x4c4000u); RC_RETCHK(edx, 0x4c4000u); RC_RETCHK(ebx, 0x4c4000u); RC_RETCHK(ebp, 0x4c4000u); RC_RETCHK(esi, 0x4c4000u); RC_RETCHK(edi, 0x4c4000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5818);
  /* 4c4010 mov eax, 0x22e */ eax = 0x22eu;
  /* 4c4015 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4010u); RC_RETCHK(edx, 0x4c4010u); RC_RETCHK(ebx, 0x4c4010u); RC_RETCHK(ebp, 0x4c4010u); RC_RETCHK(esi, 0x4c4010u); RC_RETCHK(edi, 0x4c4010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5819);
  /* 4c4020 mov eax, 4 */ eax = 0x4u;
  /* 4c4025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4020u); RC_RETCHK(edx, 0x4c4020u); RC_RETCHK(ebx, 0x4c4020u); RC_RETCHK(ebp, 0x4c4020u); RC_RETCHK(esi, 0x4c4020u); RC_RETCHK(edi, 0x4c4020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5820);
  /* 4c4030 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 4c4033 add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c4036 jmp dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT; rc_jmp(c, t, 0x4c4036u); return; }
}

void f_4c4040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5821);
  /* 4c4040 mov eax, 3 */ eax = 0x3u;
  /* 4c4045 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4040u); RC_RETCHK(edx, 0x4c4040u); RC_RETCHK(ebx, 0x4c4040u); RC_RETCHK(ebp, 0x4c4040u); RC_RETCHK(esi, 0x4c4040u); RC_RETCHK(edi, 0x4c4040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5822);
  /* 4c4050 mov eax, 1 */ eax = 0x1u;
  /* 4c4055 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4050u); RC_RETCHK(edx, 0x4c4050u); RC_RETCHK(ebx, 0x4c4050u); RC_RETCHK(ebp, 0x4c4050u); RC_RETCHK(esi, 0x4c4050u); RC_RETCHK(edi, 0x4c4050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5823);
  /* 4c4060 mov eax, 2 */ eax = 0x2u;
  /* 4c4065 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4060u); RC_RETCHK(edx, 0x4c4060u); RC_RETCHK(ebx, 0x4c4060u); RC_RETCHK(ebp, 0x4c4060u); RC_RETCHK(esi, 0x4c4060u); RC_RETCHK(edi, 0x4c4060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5824);
  /* 4c4070 mov eax, ecx */ eax = ecx;
  /* 4c4072 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 4c4078 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4070u); RC_RETCHK(edx, 0x4c4070u); RC_RETCHK(ebx, 0x4c4070u); RC_RETCHK(ebp, 0x4c4070u); RC_RETCHK(esi, 0x4c4070u); RC_RETCHK(edi, 0x4c4070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5825);
  /* 4c4080 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4081 mov esi, ecx */ esi = ecx;
  /* 4c4083 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 4c4085 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4087 je 0x4c4093 */ if (zf) { goto L_4c4093; }
  /* 4c4089 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c408b call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c408du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c408d mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_4c4093:
  /* 4c4093 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4094 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c4080u); RC_RETCHK(ebp, 0x4c4080u); RC_RETCHK(esi, 0x4c4080u); RC_RETCHK(edi, 0x4c4080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c40a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5826);
  /* 4c40a0 mov eax, ecx */ eax = ecx;
  /* 4c40a2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c40a4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c40a6 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c40a9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c40ac mov dword ptr [eax + 0xc], 0xffffffff */ ST32((uint32_t)(eax + 0xcu), 0xffffffffu);
  /* 4c40b3 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4c40b6 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 4c40b9 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 4c40bc mov dword ptr [eax + 0x1c], 0x3f800000 */ ST32((uint32_t)(eax + 0x1cu), 0x3f800000u);
  /* 4c40c3 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 4c40c6 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 4c40c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c40a0u); RC_RETCHK(ebx, 0x4c40a0u); RC_RETCHK(ebp, 0x4c40a0u); RC_RETCHK(esi, 0x4c40a0u); RC_RETCHK(edi, 0x4c40a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c40d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5827);
  /* 4c40d0 mov eax, ecx */ eax = ecx;
  /* 4c40d2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c40d4 or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c40d7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c40d9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c40dc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c40df mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 4c40e2 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4c40e5 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 4c40e8 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 4c40eb mov dword ptr [eax + 0x1c], 0x3f800000 */ ST32((uint32_t)(eax + 0x1cu), 0x3f800000u);
  /* 4c40f2 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 4c40f5 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 4c40f8 mov dword ptr [eax + 0x28], edx */ ST32((uint32_t)(eax + 0x28u), edx);
  /* 4c40fb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c40d0u); RC_RETCHK(ebp, 0x4c40d0u); RC_RETCHK(esi, 0x4c40d0u); RC_RETCHK(edi, 0x4c40d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c4100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5828);
  /* 4c4100 mov eax, ecx */ eax = ecx;
  /* 4c4102 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c4104 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c4106 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c4109 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c410c mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4c410f mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 4c4112 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 4c4115 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 4c4118 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 4c411b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4c411f mov dword ptr [eax + 0xc], 0xffffffff */ ST32((uint32_t)(eax + 0xcu), 0xffffffffu);
  /* 4c4126 mov dword ptr [eax + 0x1c], 0x3f800000 */ ST32((uint32_t)(eax + 0x1cu), 0x3f800000u);
  /* 4c412d mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 4c4130 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4c4100u); RC_RETCHK(ebx, 0x4c4100u); RC_RETCHK(ebp, 0x4c4100u); RC_RETCHK(esi, 0x4c4100u); RC_RETCHK(edi, 0x4c4100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c4140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5829);
  /* 4c4140 mov eax, ecx */ eax = ecx;
  /* 4c4142 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c4144 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c4146 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c4149 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c414c mov dword ptr [eax + 0xc], 0xffffffff */ ST32((uint32_t)(eax + 0xcu), 0xffffffffu);
  /* 4c4153 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4c4156 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 4c4159 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 4c415c mov dword ptr [eax + 0x1c], 0x3f800000 */ ST32((uint32_t)(eax + 0x1cu), 0x3f800000u);
  /* 4c4163 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 4c4166 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 4c4169 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c4140u); RC_RETCHK(ebx, 0x4c4140u); RC_RETCHK(ebp, 0x4c4140u); RC_RETCHK(esi, 0x4c4140u); RC_RETCHK(edi, 0x4c4140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c4149(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5830);
  /* 4c4149 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c414c mov dword ptr [eax + 0xc], 0xffffffff */ ST32((uint32_t)(eax + 0xcu), 0xffffffffu);
  /* 4c4153 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4c4156 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 4c4159 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 4c415c mov dword ptr [eax + 0x1c], 0x3f800000 */ ST32((uint32_t)(eax + 0x1cu), 0x3f800000u);
  /* 4c4163 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 4c4166 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 4c4169 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4149u); RC_RETCHK(ecx, 0x4c4149u); RC_RETCHK(edx, 0x4c4149u); RC_RETCHK(ebx, 0x4c4149u); RC_RETCHK(ebp, 0x4c4149u); RC_RETCHK(esi, 0x4c4149u); RC_RETCHK(edi, 0x4c4149u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5831);
  /* 4c4170 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 4c4173 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4175 je 0x4c417c */ if (zf) { goto L_4c417c; }
  /* 4c4177 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c4179 jmp dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT; rc_jmp(c, t, 0x4c4179u); return; }
L_4c417c:
  /* 4c417c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c4180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5832);
  /* 4c4180 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 4c4183 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4185 je 0x4c418b */ if (zf) { goto L_4c418b; }
  /* 4c4187 mov byte ptr [eax + 0x75], 0 */ ST8((uint32_t)(eax + 0x75u), 0x0u);
L_4c418b:
  /* 4c418b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4180u); RC_RETCHK(edx, 0x4c4180u); RC_RETCHK(ebx, 0x4c4180u); RC_RETCHK(ebp, 0x4c4180u); RC_RETCHK(esi, 0x4c4180u); RC_RETCHK(edi, 0x4c4180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5833);
  /* 4c4190 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c4191 mov ebp, esp */ ebp = esp;
  /* 4c4193 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4196 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c4198 push 0x82de4b */ { uint32_t v = 0x82de4bu; esp -= 4; ST32(esp, v); }
  /* 4c419d mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c41a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c41a4 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c41ab sub esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c41ae mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 4c41b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c41b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c41b3 mov esi, edx */ esi = edx;
  /* 4c41b5 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 4c41b7 lea eax, [ecx + 0x40] */ eax = (uint32_t)(ecx + 0x40u);
  /* 4c41ba mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 4c41bc mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 4c41bf mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 4c41c2 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4c41c5 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 4c41c8 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 4c41cb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c41cd je 0x4c4219 */ if (zf) { goto L_4c4219; }
  /* 4c41cf lea esi, [eax + 0x10] */ esi = (uint32_t)(eax + 0x10u);
  /* 4c41d2 mov ecx, 0x10 */ ecx = 0x10u;
  /* 4c41d7 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 4c41db rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4c41dd mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 4c41df mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 4c41e3 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 4c41e6 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4c41e9 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 4c41ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c41ef lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c41f3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c41f4 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 4c41f7 mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 4c41ff mov dword ptr [esp + 0x50], edx */ ST32((uint32_t)(esp + 0x50u), edx);
  /* 4c4203 call 0x74b410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22479)) { c->esp -= 4; ST32(c->esp, 0x4c4208u); f_74b410(c); RC_CHECKRET(0x4c4208u, 0x74b410u, 0x4c4208u); } else rc_native(c, 0x74b410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 4c4208 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4c420c mov dword ptr [esp + 0x5c], 0xffffffff */ ST32((uint32_t)(esp + 0x5cu), 0xffffffffu);
  /* 4c4214 call 0x74ab10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22455)) { c->esp -= 4; ST32(c->esp, 0x4c4219u); fi_74ab10(c); RC_CHECKRET(0x4c4219u, 0x74ab10u, 0x4c4219u); } else rc_native(c, 0x74ab10u); SYNC_IN_SEL(esp = c->esp);
L_4c4219:
  /* 4c4219 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 4c421d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c421e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c4225 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4226 mov esp, ebp */ esp = ebp;
  /* 4c4228 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4229 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4c4190u); RC_RETCHK(esi, 0x4c4190u); RC_RETCHK(edi, 0x4c4190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c4230(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5834);
  /* 4c4230 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c4231 mov ebp, esp */ ebp = esp;
  /* 4c4233 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4236 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c4238 push 0x82de5d */ { uint32_t v = 0x82de5du; esp -= 4; ST32(esp, v); }
  /* 4c423d mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c4243 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c4244 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c424b sub esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c424e mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 4c4251 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4252 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4253 mov esi, edx */ esi = edx;
  /* 4c4255 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 4c4257 lea eax, [ecx + 0x40] */ eax = (uint32_t)(ecx + 0x40u);
  /* 4c425a mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 4c425c mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 4c425f mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 4c4262 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4c4265 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 4c4268 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 4c426b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c426d je 0x4c42c5 */ if (zf) { goto L_4c42c5; }
  /* 4c426f lea esi, [eax + 0x10] */ esi = (uint32_t)(eax + 0x10u);
  /* 4c4272 mov ecx, 0x10 */ ecx = 0x10u;
  /* 4c4277 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 4c427b rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4c427d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c427f fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 4c4283 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c4287 fadd dword ptr [edx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx));
  /* 4c4289 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c428a lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 4c428d mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 4c4295 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 4c4299 fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 4c429d fadd dword ptr [edx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 4c42a0 fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0); ;
  /* 4c42a4 fld dword ptr [esp + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 4c42a8 fadd dword ptr [edx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 4c42ab fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
  /* 4c42af call 0x74b410 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22479)) { c->esp -= 4; ST32(c->esp, 0x4c42b4u); f_74b410(c); RC_CHECKRET(0x4c42b4u, 0x74b410u, 0x4c42b4u); } else rc_native(c, 0x74b410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x4c42afu); }
  /* 4c42b4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4c42b8 mov dword ptr [esp + 0x5c], 0xffffffff */ ST32((uint32_t)(esp + 0x5cu), 0xffffffffu);
  /* 4c42c0 call 0x74ab10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22455)) { c->esp -= 4; ST32(c->esp, 0x4c42c5u); fi_74ab10(c); RC_CHECKRET(0x4c42c5u, 0x74ab10u, 0x4c42c5u); } else rc_native(c, 0x74ab10u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x4c42c0u); }
L_4c42c5:
  /* 4c42c5 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 4c42c9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c42ca mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c42d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c42d2 mov esp, ebp */ esp = ebp;
  /* 4c42d4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c42d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4c4230u); RC_RETCHK(esi, 0x4c4230u); RC_RETCHK(edi, 0x4c4230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c42e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5835);
  /* 4c42e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c42e1 mov ebp, esp */ ebp = esp;
  /* 4c42e3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c42e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c42e8 push 0x82de6f */ { uint32_t v = 0x82de6fu; esp -= 4; ST32(esp, v); }
  /* 4c42ed mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c42f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c42f4 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c42fb sub esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c42fe mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 4c4301 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4302 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 4c4304 lea eax, [ecx + 0x4c] */ eax = (uint32_t)(ecx + 0x4cu);
  /* 4c4307 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 4c4309 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 4c430c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 4c430f mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4c4312 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4c4315 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 4c4318 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c431a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c431b je 0x4c4353 */ if (zf) { goto L_4c4353; }
  /* 4c431d lea esi, [eax + 0x10] */ esi = (uint32_t)(eax + 0x10u);
  /* 4c4320 mov ecx, 0x10 */ ecx = 0x10u;
  /* 4c4325 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 4c4329 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4c432b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c432d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c4331 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c4332 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 4c4335 mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 4c433d call 0x74b410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22479)) { c->esp -= 4; ST32(c->esp, 0x4c4342u); f_74b410(c); RC_CHECKRET(0x4c4342u, 0x74b410u, 0x4c4342u); } else rc_native(c, 0x74b410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 4c4342 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4c4346 mov dword ptr [esp + 0x5c], 0xffffffff */ ST32((uint32_t)(esp + 0x5cu), 0xffffffffu);
  /* 4c434e call 0x74ab10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22455)) { c->esp -= 4; ST32(c->esp, 0x4c4353u); fi_74ab10(c); RC_CHECKRET(0x4c4353u, 0x74ab10u, 0x4c4353u); } else rc_native(c, 0x74ab10u); SYNC_IN_SEL(esp = c->esp);
L_4c4353:
  /* 4c4353 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 4c4357 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4358 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c435f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4360 mov esp, ebp */ esp = ebp;
  /* 4c4362 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4363 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4c42e0u); RC_RETCHK(esi, 0x4c42e0u); RC_RETCHK(edi, 0x4c42e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c4370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5836);
  /* 4c4370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c4374 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4375 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4376 lea edx, [ecx + 0x58] */ edx = (uint32_t)(ecx + 0x58u);
  /* 4c4379 mov ecx, dword ptr [ecx + 0x24] */ ecx = LD32((uint32_t)(ecx + 0x24u));
  /* 4c437c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c437e mov esi, eax */ esi = eax;
  /* 4c4380 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 4c4382 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 4c4384 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 4c4387 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 4c438a mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4c438d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c438e mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 4c4391 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4392 je 0x4c43a0 */ if (zf) { goto L_4c43a0; }
  /* 4c4394 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4c4398 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c439b jmp 0x74b4d0 */ SYNC_OUT; rc_tail(c, 0x74b4d0u); return;
L_4c43a0:
  /* 4c43a0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4c4370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4c43b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5837);
  /* 4c43b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c43b4 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 4c43b7 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 4c43ba test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c43bc je 0x4c43d1 */ if (zf) { goto L_4c43d1; }
  /* 4c43be fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4c43c2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c43c3 fmul dword ptr [ecx + 0x3c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x3cu));
  /* 4c43c6 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 4c43c9 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4c43cc call 0x74b580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22483)) { c->esp -= 4; ST32(c->esp, 0x4c43d1u); f_74b580(c); RC_CHECKRET(0x4c43d1u, 0x74b580u, 0x4c43d1u); } else rc_native(c, 0x74b580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4c43ccu); }
L_4c43d1:
  /* 4c43d1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c43b0u); RC_RETCHK(ebp, 0x4c43b0u); RC_RETCHK(esi, 0x4c43b0u); RC_RETCHK(edi, 0x4c43b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c43e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5838);
  /* 4c43e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c43e4 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 4c43e7 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 4c43ea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c43ec je 0x4c4401 */ if (zf) { goto L_4c4401; }
  /* 4c43ee fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4c43f2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c43f3 fmul dword ptr [ecx + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x38u));
  /* 4c43f6 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 4c43f9 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4c43fc call 0x74b580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22483)) { c->esp -= 4; ST32(c->esp, 0x4c4401u); f_74b580(c); RC_CHECKRET(0x4c4401u, 0x74b580u, 0x4c4401u); } else rc_native(c, 0x74b580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4c43fcu); }
L_4c4401:
  /* 4c4401 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c43e0u); RC_RETCHK(ebp, 0x4c43e0u); RC_RETCHK(esi, 0x4c43e0u); RC_RETCHK(edi, 0x4c43e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c4410(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5839);
  /* 4c4410 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 4c4413 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4415 je 0x4c4483 */ if (zf) { goto L_4c4483; }
  /* 4c4417 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c441b cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c441e jne 0x4c442f */ if (!zf) { goto L_4c442f; }
  /* 4c4420 mov eax, dword ptr [ecx + 0x70] */ eax = LD32((uint32_t)(ecx + 0x70u));
  /* 4c4423 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4c4427 lea ecx, [edx + 0x10] */ ecx = (uint32_t)(edx + 0x10u);
  /* 4c442a jmp 0x74b5f0 */ SYNC_OUT; rc_tail(c, 0x74b5f0u); return;
L_4c442f:
  /* 4c442f cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4432 jne 0x4c445f */ if (!zf) { goto L_4c445f; }
  /* 4c4434 mov eax, dword ptr [ecx + 0x74] */ eax = LD32((uint32_t)(ecx + 0x74u));
  /* 4c4437 mov dword ptr [edx + 0x7c], eax */ ST32((uint32_t)(edx + 0x7cu), eax);
  /* 4c443a mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 4c443d fld dword ptr [edx + 0x7c] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x7cu)));
  /* 4c4440 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 4c4446 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4c4448 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c444b jne 0x4c4483 */ if (!zf) { goto L_4c4483; }
  /* 4c444d mov ecx, dword ptr [ecx + 0x68] */ ecx = LD32((uint32_t)(ecx + 0x68u));
  /* 4c4450 shr ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c4453 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4456 jne 0x4c4483 */ if (!zf) { goto L_4c4483; }
  /* 4c4458 mov byte ptr [edx + 0x77], 0 */ ST8((uint32_t)(edx + 0x77u), 0x0u);
  /* 4c445c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4410u); RC_RETCHK(ebp, 0x4c4410u); RC_RETCHK(esi, 0x4c4410u); RC_RETCHK(edi, 0x4c4410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c445f:
  /* 4c445f cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4462 jne 0x4c4483 */ if (!zf) { goto L_4c4483; }
  /* 4c4464 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4c446a fld dword ptr [ecx + 0x78] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x78u)));
  /* 4c446d fucompp  */ FCMP(s1, s0); ; ;
  /* 4c446f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4c4471 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4474 jnp 0x4c447e */ if (!pf) { goto L_4c447e; }
  /* 4c4476 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c4478 mov byte ptr [edx + 0x77], al */ ST8((uint32_t)(edx + 0x77u), (eax & 0xffu));
  /* 4c447b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4410u); RC_RETCHK(ebp, 0x4c4410u); RC_RETCHK(esi, 0x4c4410u); RC_RETCHK(edi, 0x4c4410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c447e:
  /* 4c447e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c4480 mov byte ptr [edx + 0x77], al */ ST8((uint32_t)(edx + 0x77u), (eax & 0xffu));
L_4c4483:
  /* 4c4483 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4410u); RC_RETCHK(ebp, 0x4c4410u); RC_RETCHK(esi, 0x4c4410u); RC_RETCHK(edi, 0x4c4410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c4490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5840);
  /* 4c4490 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4490u); RC_RETCHK(ecx, 0x4c4490u); RC_RETCHK(edx, 0x4c4490u); RC_RETCHK(ebx, 0x4c4490u); RC_RETCHK(ebp, 0x4c4490u); RC_RETCHK(esi, 0x4c4490u); RC_RETCHK(edi, 0x4c4490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c44a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5841);
  /* 4c44a0 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 4c44a3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c44a5 je 0x4c44ab */ if (zf) { goto L_4c44ab; }
  /* 4c44a7 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4c44aa ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c44a0u); RC_RETCHK(edx, 0x4c44a0u); RC_RETCHK(ebx, 0x4c44a0u); RC_RETCHK(ebp, 0x4c44a0u); RC_RETCHK(esi, 0x4c44a0u); RC_RETCHK(edi, 0x4c44a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c44ab:
  /* 4c44ab fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4c44b1 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c44a0u); RC_RETCHK(edx, 0x4c44a0u); RC_RETCHK(ebx, 0x4c44a0u); RC_RETCHK(ebp, 0x4c44a0u); RC_RETCHK(esi, 0x4c44a0u); RC_RETCHK(edi, 0x4c44a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c44c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5842);
  /* 4c44c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c44c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c44c2 mov edi, ecx */ edi = ecx;
  /* 4c44c4 mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 4c44c7 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c44c9 je 0x4c450a */ if (zf) { goto L_4c450a; }
  /* 4c44cb mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c44cd mov ecx, esi */ ecx = esi;
  /* 4c44cf call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c44d2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c44d2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c44d4 je 0x4c450a */ if (zf) { goto L_4c450a; }
  /* 4c44d6 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 4c44d9 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4c44dc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c44de je 0x4c450a */ if (zf) { goto L_4c450a; }
  /* 4c44e0 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 4c44e3 mov eax, dword ptr [edx + 0x38] */ eax = LD32((uint32_t)(edx + 0x38u));
  /* 4c44e6 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c44e9 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c44eb je 0x4c450a */ if (zf) { goto L_4c450a; }
  /* 4c44ed mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 4c44f1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c44f3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c44f4 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c44f7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c44f7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c44f9 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c44fc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c44fe je 0x4c450a */ if (zf) { goto L_4c450a; }
  /* 4c4500 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4501 mov eax, 1 */ eax = 0x1u;
  /* 4c4506 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4507 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c44c0u); RC_RETCHK(ebp, 0x4c44c0u); RC_RETCHK(esi, 0x4c44c0u); RC_RETCHK(edi, 0x4c44c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c450a:
  /* 4c450a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c450b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c450d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c450e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c44c0u); RC_RETCHK(ebp, 0x4c44c0u); RC_RETCHK(esi, 0x4c44c0u); RC_RETCHK(edi, 0x4c44c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_4c4520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5843);
  /* 4c4520 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c4521 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 4c4525 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4527 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4528 mov edi, ecx */ edi = ecx;
  /* 4c452a je 0x4c4563 */ if (zf) { goto L_4c4563; }
  /* 4c452c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c452d mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 4c4530 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4532 je 0x4c4562 */ if (zf) { goto L_4c4562; }
  /* 4c4534 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c4536 mov ecx, esi */ ecx = esi;
  /* 4c4538 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c453bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c453b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c453d je 0x4c4562 */ if (zf) { goto L_4c4562; }
  /* 4c453f mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 4c4542 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4c4545 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4547 je 0x4c4562 */ if (zf) { goto L_4c4562; }
  /* 4c4549 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 4c454c mov eax, dword ptr [edx + 0x38] */ eax = LD32((uint32_t)(edx + 0x38u));
  /* 4c454f mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c4552 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4554 je 0x4c4562 */ if (zf) { goto L_4c4562; }
  /* 4c4556 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c4558 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c4559 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c455a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4c455e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c455f call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4562u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c4562:
  /* 4c4562 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_4c4563:
  /* 4c4563 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4564 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4565 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4520u); RC_RETCHK(ebp, 0x4c4520u); RC_RETCHK(edi, 0x4c4520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4c4544(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5844);
  /* 4c4544 sub byte ptr [ebp - 0x74e68b40], al */ { uint32_t A = (uint32_t)(ebp + 0x8b1974c0u); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 4c454a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c454b or byte ptr [ebx + 0x488b3842], cl */ { uint32_t A = (uint32_t)(ebx + 0x488b3842u); uint32_t a = LD8(A), b = (ecx & 0xffu), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 4c4551 sub byte ptr [ebp - 0x74f38b37], al */ { uint32_t A = (uint32_t)(ebp + 0x8b0c74c9u); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 4c4557 adc dword ptr [ebx + 0x50], edx */ { uint32_t A = (uint32_t)(ebx + 0x50u); uint32_t a = LD32(A), b = edx, r; r = (a + b + cf) & 0xffffffffu; cf = (uint64_t)a + b + cf > 0xffffffffu; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c455a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4c455e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c455f call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4562u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c4562 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4563 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4564 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4565 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x4c4544u); RC_RETCHK(edi, 0x4c4544u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4c454b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5845);
  /* 4c454b or byte ptr [ebx + 0x488b3842], cl */ { uint32_t A = (uint32_t)(ebx + 0x488b3842u); uint32_t a = LD8(A), b = (ecx & 0xffu), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 4c4551 sub byte ptr [ebp - 0x74f38b37], al */ { uint32_t A = (uint32_t)(ebp + 0x8b0c74c9u); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 4c4557 adc dword ptr [ebx + 0x50], edx */ { uint32_t A = (uint32_t)(ebx + 0x50u); uint32_t a = LD32(A), b = edx, r; r = (a + b + cf) & 0xffffffffu; cf = (uint64_t)a + b + cf > 0xffffffffu; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c455a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4c455e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c455f call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4562u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c4562 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4563 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4564 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4565 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x4c454bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4c4570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5846);
  /* 4c4570 mov eax, ecx */ eax = ecx;
  /* 4c4572 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c4574 mov dword ptr [eax], 0x883344 */ ST32((uint32_t)(eax), 0x883344u);
  /* 4c457a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c457d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c4580 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 4c4583 mov byte ptr [eax + 0x14], 1 */ ST8((uint32_t)(eax + 0x14u), 0x1u);
  /* 4c4587 mov byte ptr [eax + 0x15], cl */ ST8((uint32_t)(eax + 0x15u), (ecx & 0xffu));
  /* 4c458a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c4570u); RC_RETCHK(ebx, 0x4c4570u); RC_RETCHK(ebp, 0x4c4570u); RC_RETCHK(esi, 0x4c4570u); RC_RETCHK(edi, 0x4c4570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c4590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5847);
  /* 4c4590 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4590u); RC_RETCHK(ecx, 0x4c4590u); RC_RETCHK(edx, 0x4c4590u); RC_RETCHK(ebx, 0x4c4590u); RC_RETCHK(ebp, 0x4c4590u); RC_RETCHK(esi, 0x4c4590u); RC_RETCHK(edi, 0x4c4590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c45a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5848);
  /* 4c45a0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4c45a4 fadd dword ptr [ecx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 4c45a7 fst dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0);
  /* 4c45aa fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 4c45ad fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4c45b3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4c45b5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c45b8 jne 0x4c45df */ if (!zf) { goto L_4c45df; }
  /* 4c45ba fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4c45be fst dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0);
  /* 4c45c1 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 4c45c4 fsub dword ptr [esp + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4c45c8 fcom dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4c45ce fst dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s1);
  /* 4c45d1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 4c45d3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c45d6 je 0x4c45fe */ if (zf) { goto L_4c45fe; }
  /* 4c45d8 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4c45da fsub st(1) */ s1 = s1 - s0;
  /* 4c45dc fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s1); ;
L_4c45df:
  /* 4c45df fstp st(0) */ s0 = s0; ;
  /* 4c45e1 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 4c45e4 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4c45ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4c45ec test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c45ef jne 0x4c4602 */ if (!zf) { goto L_4c4602; }
  /* 4c45f1 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 4c45f4 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4c45f8 fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s0); ;
  /* 4c45fb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c45a0u); RC_RETCHK(edx, 0x4c45a0u); RC_RETCHK(ebx, 0x4c45a0u); RC_RETCHK(ebp, 0x4c45a0u); RC_RETCHK(esi, 0x4c45a0u); RC_RETCHK(edi, 0x4c45a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c45fe:
  /* 4c45fe fstp st(0) */ s1 = s1; ;
  /* 4c4600 fstp st(0) */ s0 = s0; ;
  goto L_4c4602;
L_4c4602:
  /* 4c4602 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c45a0u); RC_RETCHK(edx, 0x4c45a0u); RC_RETCHK(ebx, 0x4c45a0u); RC_RETCHK(ebp, 0x4c45a0u); RC_RETCHK(esi, 0x4c45a0u); RC_RETCHK(edi, 0x4c45a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5849);
  /* 4c4610 mov dword ptr [ecx + 4], 0 */ ST32((uint32_t)(ecx + 0x4u), 0x0u);
  /* 4c4617 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4610u); RC_RETCHK(ecx, 0x4c4610u); RC_RETCHK(edx, 0x4c4610u); RC_RETCHK(ebx, 0x4c4610u); RC_RETCHK(ebp, 0x4c4610u); RC_RETCHK(esi, 0x4c4610u); RC_RETCHK(edi, 0x4c4610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4620(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5850);
  /* 4c4620 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 4c4624 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4626 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4627 mov esi, ecx */ esi = ecx;
  /* 4c4629 je 0x4c4632 */ if (zf) { goto L_4c4632; }
  /* 4c462b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c462d call dword ptr [eax + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4c462du); }
  /* 4c4630 jmp 0x4c463d */ goto L_4c463d;
L_4c4632:
  /* 4c4632 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4c4636 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4c4639 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  goto L_4c463d;
L_4c463d:
  /* 4c463d fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 4c4640 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 4c4644 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4c4646 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4649 jp 0x4c466c */ if (pf) { goto L_4c466c; }
  /* 4c464b jmp 0x4c4650 */ goto L_4c4650;
L_4c4650:
  /* 4c4650 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c4652 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c4654 push 0x3d088889 */ { uint32_t v = 0x3d088889u; esp -= 4; ST32(esp, v); }
  /* 4c4659 mov ecx, esi */ ecx = esi;
  /* 4c465b call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c465eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4c465bu); }
  /* 4c465e fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 4c4661 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 4c4665 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4c4667 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c466a jnp 0x4c4650 */ if (!pf) { BARRIER; goto L_4c4650; }
L_4c466c:
  /* 4c466c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c466d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4620u); RC_RETCHK(ebp, 0x4c4620u); RC_RETCHK(esi, 0x4c4620u); RC_RETCHK(edi, 0x4c4620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c4680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5851);
  /* 4c4680 mov dword ptr [ecx + 4], 0 */ ST32((uint32_t)(ecx + 0x4u), 0x0u);
  /* 4c4687 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 4c468a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c468c je 0x4c4696 */ if (zf) { goto L_4c4696; }
  /* 4c468e add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c4691 jmp 0x74b6e0 */ goto L_74b6e0;
L_4c4696:
  /* 4c4696 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74b6e0:
  /* 74b6e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74b6e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 74b6e8 push 0x8456b8 */ { uint32_t v = 0x8456b8u; esp -= 4; ST32(esp, v); }
  /* 74b6ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74b6ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 74b6f5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74b6f8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74b6f9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74b6fa mov ebp, ecx */ ebp = ecx;
  /* 74b6fc mov al, byte ptr [ebp + 0x68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x68u))) & 0xffu) << 0);
  /* 74b6ff xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 74b701 cmp al, bl */ { uint32_t a = (eax & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74b703 mov byte ptr [ebp + 0x66], bl */ ST8((uint32_t)(ebp + 0x66u), (ebx & 0xffu));
  /* 74b706 mov dword ptr [ebp + 0x54], ebx */ ST32((uint32_t)(ebp + 0x54u), ebx);
  /* 74b709 mov dword ptr [ebp + 0x58], ebx */ ST32((uint32_t)(ebp + 0x58u), ebx);
  /* 74b70c je 0x74b797 */ if (zf) { goto L_74b797; }
  /* 74b712 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74b713 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74b714 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 74b718 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74b719 lea ecx, [ebp + 0x70] */ ecx = (uint32_t)(ebp + 0x70u);
  /* 74b71c xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74b71e call 0x504b20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7148)) { c->esp -= 4; ST32(c->esp, 0x74b723u); fi_504b20(c); RC_CHECKRET(0x74b723u, 0x504b20u, 0x74b723u); } else rc_native(c, 0x504b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74b723 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 74b727 cmp esi, dword ptr [esp + 0x14] */ { uint32_t a = esi, b = LD32((uint32_t)(esp + 0x14u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74b72b jae 0x74b795 */ if (!cf) { goto L_74b795; }
  /* 74b72d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_74b730:
  /* 74b730 mov ecx, esi */ ecx = esi;
  /* 74b732 call 0x7516e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22752)) { c->esp -= 4; ST32(c->esp, 0x74b737u); fi_7516e0(c); RC_CHECKRET(0x74b737u, 0x7516e0u, 0x74b737u); } else rc_native(c, 0x7516e0u); SYNC_IN_SEL(esp = c->esp);
  /* 74b737 mov edx, dword ptr [ebp + 0x5c] */ edx = LD32((uint32_t)(ebp + 0x5cu));
  /* 74b73a mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 74b73d movzx ecx, di */ ecx = ((edi & 0xffffu) & 0xffffffffu);
  /* 74b740 mov ecx, dword ptr [eax + ecx*4] */ ecx = LD32((uint32_t)(eax + ecx*4));
  /* 74b743 mov ecx, dword ptr [ecx + 0x18] */ ecx = LD32((uint32_t)(ecx + 0x18u));
  /* 74b746 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74b748 je 0x74b786 */ if (zf) { goto L_74b786; }
  /* 74b74a mov dword ptr [esp + 0x18], 0x3f800000 */ ST32((uint32_t)(esp + 0x18u), 0x3f800000u);
  /* 74b752 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 74b75a mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
  /* 74b762 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 74b766 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74b767 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 74b769 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74b76a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74b76b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74b76c mov dword ptr [esp + 0x40], ebx */ ST32((uint32_t)(esp + 0x40u), ebx);
  /* 74b770 call 0x752140 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22775)) { c->esp -= 4; ST32(c->esp, 0x74b775u); f_752140(c); RC_CHECKRET(0x74b775u, 0x752140u, 0x74b775u); } else rc_native(c, 0x752140u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74b775 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 74b779 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 74b781 call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x74b786u); fi_74aad0(c); RC_CHECKRET(0x74b786u, 0x74aad0u, 0x74b786u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
L_74b786:
  /* 74b786 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 74b78a add esi, 0x110 */ { uint32_t a = esi, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74b790 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74b791 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74b793 jb 0x74b730 */ if (cf) { BARRIER; goto L_74b730; }
L_74b795:
  /* 74b795 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74b796 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_74b797:
  /* 74b797 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 74b79b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74b79c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74b79d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74b7a4 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74b7a7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c46a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5852);
  /* 4c46a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c46a1 mov esi, ecx */ esi = ecx;
  /* 4c46a3 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 4c46a6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c46a8 je 0x4c4709 */ if (zf) { goto L_4c4709; }
  /* 4c46aa mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 4c46ae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c46b0 je 0x4c46b9 */ if (zf) { goto L_4c46b9; }
  /* 4c46b2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c46b4 call dword ptr [eax + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c46b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4c46b4u); }
  /* 4c46b7 jmp 0x4c46c4 */ goto L_4c46c4;
L_4c46b9:
  /* 4c46b9 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4c46bd fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4c46c0 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_4c46c4:
  /* 4c46c4 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 4c46c7 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 4c46cb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4c46cd test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c46d0 jp 0x4c4709 */ if (pf) { goto L_4c4709; }
L_4c46d2:
  /* 4c46d2 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 4c46d5 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 4c46d8 fadd dword ptr [0x87e6d8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87e6d8u));
  /* 4c46de fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 4c46e1 mov byte ptr [ecx + 0x74], 1 */ ST8((uint32_t)(ecx + 0x74u), 0x1u);
  /* 4c46e5 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 4c46e8 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 4c46eb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c46ec add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c46ef call 0x74ba80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22491)) { c->esp -= 4; ST32(c->esp, 0x4c46f4u); f_74ba80(c); RC_CHECKRET(0x4c46f4u, 0x74ba80u, 0x4c46f4u); } else rc_native(c, 0x74ba80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x4c46efu); }
  /* 4c46f4 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 4c46f7 mov byte ptr [eax + 0x74], 0 */ ST8((uint32_t)(eax + 0x74u), 0x0u);
  /* 4c46fb fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 4c46fe fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 4c4702 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4c4704 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4707 jnp 0x4c46d2 */ if (!pf) { BARRIER; goto L_4c46d2; }
L_4c4709:
  /* 4c4709 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c470a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x4c46a0u); RC_RETCHK(edi, 0x4c46a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c4710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5853);
  /* 4c4710 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 4c4717 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4710u); RC_RETCHK(ecx, 0x4c4710u); RC_RETCHK(edx, 0x4c4710u); RC_RETCHK(ebx, 0x4c4710u); RC_RETCHK(ebp, 0x4c4710u); RC_RETCHK(esi, 0x4c4710u); RC_RETCHK(edi, 0x4c4710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5854);
  /* 4c4720 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4c4720u); RC_RETCHK(ecx, 0x4c4720u); RC_RETCHK(edx, 0x4c4720u); RC_RETCHK(ebx, 0x4c4720u); RC_RETCHK(ebp, 0x4c4720u); RC_RETCHK(esi, 0x4c4720u); RC_RETCHK(edi, 0x4c4720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5855);
  /* 4c4730 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4730u); RC_RETCHK(ecx, 0x4c4730u); RC_RETCHK(edx, 0x4c4730u); RC_RETCHK(ebx, 0x4c4730u); RC_RETCHK(ebp, 0x4c4730u); RC_RETCHK(esi, 0x4c4730u); RC_RETCHK(edi, 0x4c4730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5856);
  /* 4c4740 mov dword ptr [ecx + 4], 0 */ ST32((uint32_t)(ecx + 0x4u), 0x0u);
  /* 4c4747 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4740u); RC_RETCHK(ecx, 0x4c4740u); RC_RETCHK(edx, 0x4c4740u); RC_RETCHK(ebx, 0x4c4740u); RC_RETCHK(ebp, 0x4c4740u); RC_RETCHK(esi, 0x4c4740u); RC_RETCHK(edi, 0x4c4740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5857);
  /* 4c4750 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c4750u); RC_RETCHK(ecx, 0x4c4750u); RC_RETCHK(edx, 0x4c4750u); RC_RETCHK(ebx, 0x4c4750u); RC_RETCHK(ebp, 0x4c4750u); RC_RETCHK(esi, 0x4c4750u); RC_RETCHK(edi, 0x4c4750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5858);
  /* 4c4760 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c4760u); RC_RETCHK(ecx, 0x4c4760u); RC_RETCHK(edx, 0x4c4760u); RC_RETCHK(ebx, 0x4c4760u); RC_RETCHK(ebp, 0x4c4760u); RC_RETCHK(esi, 0x4c4760u); RC_RETCHK(edi, 0x4c4760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5859);
  /* 4c4770 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4770u); RC_RETCHK(ecx, 0x4c4770u); RC_RETCHK(edx, 0x4c4770u); RC_RETCHK(ebx, 0x4c4770u); RC_RETCHK(ebp, 0x4c4770u); RC_RETCHK(esi, 0x4c4770u); RC_RETCHK(edi, 0x4c4770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5860);
  /* 4c4780 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c4780u); RC_RETCHK(ecx, 0x4c4780u); RC_RETCHK(edx, 0x4c4780u); RC_RETCHK(ebx, 0x4c4780u); RC_RETCHK(ebp, 0x4c4780u); RC_RETCHK(esi, 0x4c4780u); RC_RETCHK(edi, 0x4c4780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5861);
  /* 4c4790 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c4790u); RC_RETCHK(ecx, 0x4c4790u); RC_RETCHK(edx, 0x4c4790u); RC_RETCHK(ebx, 0x4c4790u); RC_RETCHK(ebp, 0x4c4790u); RC_RETCHK(esi, 0x4c4790u); RC_RETCHK(edi, 0x4c4790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c47a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5862);
  /* 4c47a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c47a0u); RC_RETCHK(ecx, 0x4c47a0u); RC_RETCHK(edx, 0x4c47a0u); RC_RETCHK(ebx, 0x4c47a0u); RC_RETCHK(ebp, 0x4c47a0u); RC_RETCHK(esi, 0x4c47a0u); RC_RETCHK(edi, 0x4c47a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c47b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5863);
  /* 4c47b0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c47b0u); RC_RETCHK(ecx, 0x4c47b0u); RC_RETCHK(edx, 0x4c47b0u); RC_RETCHK(ebx, 0x4c47b0u); RC_RETCHK(ebp, 0x4c47b0u); RC_RETCHK(esi, 0x4c47b0u); RC_RETCHK(edi, 0x4c47b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c47c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5864);
  /* 4c47c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c47c0u); RC_RETCHK(ecx, 0x4c47c0u); RC_RETCHK(edx, 0x4c47c0u); RC_RETCHK(ebx, 0x4c47c0u); RC_RETCHK(ebp, 0x4c47c0u); RC_RETCHK(esi, 0x4c47c0u); RC_RETCHK(edi, 0x4c47c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c47d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5865);
  /* 4c47d0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c47d0u); RC_RETCHK(ecx, 0x4c47d0u); RC_RETCHK(edx, 0x4c47d0u); RC_RETCHK(ebx, 0x4c47d0u); RC_RETCHK(ebp, 0x4c47d0u); RC_RETCHK(esi, 0x4c47d0u); RC_RETCHK(edi, 0x4c47d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c47e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5866);
  /* 4c47e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c47e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c47e8 push 0x82de99 */ { uint32_t v = 0x82de99u; esp -= 4; ST32(esp, v); }
  /* 4c47ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c47ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c47f5 sub esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c47f8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c47f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c47fa mov esi, ecx */ esi = ecx;
  /* 4c47fc mov eax, dword ptr [esi + 0x88] */ eax = LD32((uint32_t)(esi + 0x88u));
  /* 4c4802 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4804 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4805 je 0x4c4901 */ if (zf) { goto L_4c4901; }
  /* 4c480b mov al, byte ptr [esi + 0x64] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x64u))) & 0xffu) << 0);
  /* 4c480e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4810 lea ebp, [esi + 0x64] */ ebp = (uint32_t)(esi + 0x64u);
  /* 4c4813 je 0x4c4901 */ if (zf) { goto L_4c4901; }
  /* 4c4819 push 0x883358 */ { uint32_t v = 0x883358u; esp -= 4; ST32(esp, v); }
  /* 4c481e lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 4c4822 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x4c4827u); f_421100(c); RC_CHECKRET(0x4c4827u, 0x421100u, 0x4c4827u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4c4827 mov edi, eax */ edi = eax;
  /* 4c4829 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c482a lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 4c482e mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 4c4836 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x4c483bu); f_421100(c); RC_CHECKRET(0x4c483bu, 0x421100u, 0x4c483bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4c483b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c483c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c483d lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 4c4841 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c4842 mov byte ptr [esp + 0x58], 1 */ ST8((uint32_t)(esp + 0x58u), 0x1u);
  /* 4c4847 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x4c484cu); f_421330(c); RC_CHECKRET(0x4c484cu, 0x421330u, 0x4c484cu); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 4c484c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c484f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4c4852 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c4854 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c4855 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c4857 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c485b mov byte ptr [esp + 0x58], 2 */ ST8((uint32_t)(esp + 0x58u), 0x2u);
  /* 4c4860 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c4865u); f_547a00(c); RC_CHECKRET(0x4c4865u, 0x547a00u, 0x4c4865u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c4865 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c4869 mov byte ptr [esp + 0x4c], 1 */ ST8((uint32_t)(esp + 0x4cu), 0x1u);
  /* 4c486e call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4c4873u); f_4015c0(c); RC_CHECKRET(0x4c4873u, 0x4015c0u, 0x4c4873u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c4873 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 4c4877 mov byte ptr [esp + 0x4c], 0 */ ST8((uint32_t)(esp + 0x4cu), 0x0u);
  /* 4c487c call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4c4881u); f_4015c0(c); RC_CHECKRET(0x4c4881u, 0x4015c0u, 0x4c4881u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c4881 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 4c4885 mov dword ptr [esp + 0x4c], 0xffffffff */ ST32((uint32_t)(esp + 0x4cu), 0xffffffffu);
  /* 4c488d call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4c4892u); f_4015c0(c); RC_CHECKRET(0x4c4892u, 0x4015c0u, 0x4c4892u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c4892 lea edi, [esi + 0x8c] */ edi = (uint32_t)(esi + 0x8cu);
  /* 4c4898 mov ecx, edi */ ecx = edi;
  /* 4c489a call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x4c489fu); f_601580(c); RC_CHECKRET(0x4c489fu, 0x601580u, 0x4c489fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c489f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c48a1 je 0x4c48c7 */ if (zf) { goto L_4c48c7; }
  /* 4c48a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c48a4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c48a8 mov eax, esp */ eax = esp;
  /* 4c48aa mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4c48ae mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c48b0 mov ecx, edi */ ecx = edi;
  /* 4c48b2 mov dword ptr [esp + 0x50], 0xffffffff */ ST32((uint32_t)(esp + 0x50u), 0xffffffffu);
  /* 4c48ba call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x4c48bfu); f_601580(c); RC_CHECKRET(0x4c48bfu, 0x601580u, 0x4c48bfu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c48bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c48c0 call 0x5028f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7038)) { c->esp -= 4; ST32(c->esp, 0x4c48c5u); f_5028f0(c); RC_CHECKRET(0x4c48c5u, 0x5028f0u, 0x4c48c5u); } else rc_native(c, 0x5028f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4c48c5 jmp 0x4c48e0 */ goto L_4c48e0;
L_4c48c7:
  /* 4c48c7 mov edx, dword ptr [0x96bb50] */ edx = LD32((uint32_t)(0x96bb50u));
  /* 4c48cd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c48ce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c48cf mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 4c48d3 mov eax, esp */ eax = esp;
  /* 4c48d5 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 4c48d9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c48db call 0x5028b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7037)) { c->esp -= 4; ST32(c->esp, 0x4c48e0u); f_5028b0(c); RC_CHECKRET(0x4c48e0u, 0x5028b0u, 0x4c48e0u); } else rc_native(c, 0x5028b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  goto L_4c48e0;
L_4c48e0:
  /* 4c48e0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c48e3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c48e5 mov dword ptr [esi + 0x80], eax */ ST32((uint32_t)(esi + 0x80u), eax);
  /* 4c48eb je 0x4c48f7 */ if (zf) { goto L_4c48f7; }
  /* 4c48ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c48ef call 0x64e740 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14959)) { c->esp -= 4; ST32(c->esp, 0x4c48f4u); f_64e740(c); RC_CHECKRET(0x4c48f4u, 0x64e740u, 0x4c48f4u); } else rc_native(c, 0x64e740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c48f4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c48f7:
  /* 4c48f7 mov dword ptr [esi + 0x88], 0 */ ST32((uint32_t)(esi + 0x88u), 0x0u);
L_4c4901:
  /* 4c4901 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 4c4905 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4906 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4907 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c490e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c490f add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4912 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x4c47e0u); RC_RETCHK(esi, 0x4c47e0u); RC_RETCHK(edi, 0x4c47e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c4920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5867);
  /* 4c4920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4920u); RC_RETCHK(ecx, 0x4c4920u); RC_RETCHK(edx, 0x4c4920u); RC_RETCHK(ebx, 0x4c4920u); RC_RETCHK(ebp, 0x4c4920u); RC_RETCHK(esi, 0x4c4920u); RC_RETCHK(edi, 0x4c4920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5868);
  /* 4c4930 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4930u); RC_RETCHK(ecx, 0x4c4930u); RC_RETCHK(edx, 0x4c4930u); RC_RETCHK(ebx, 0x4c4930u); RC_RETCHK(ebp, 0x4c4930u); RC_RETCHK(esi, 0x4c4930u); RC_RETCHK(edi, 0x4c4930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5869);
  /* 4c4940 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4940u); RC_RETCHK(ecx, 0x4c4940u); RC_RETCHK(edx, 0x4c4940u); RC_RETCHK(ebx, 0x4c4940u); RC_RETCHK(ebp, 0x4c4940u); RC_RETCHK(esi, 0x4c4940u); RC_RETCHK(edi, 0x4c4940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5870);
  /* 4c4950 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4950u); RC_RETCHK(ecx, 0x4c4950u); RC_RETCHK(edx, 0x4c4950u); RC_RETCHK(ebx, 0x4c4950u); RC_RETCHK(ebp, 0x4c4950u); RC_RETCHK(esi, 0x4c4950u); RC_RETCHK(edi, 0x4c4950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5871);
  /* 4c4960 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4960u); RC_RETCHK(ecx, 0x4c4960u); RC_RETCHK(edx, 0x4c4960u); RC_RETCHK(ebx, 0x4c4960u); RC_RETCHK(ebp, 0x4c4960u); RC_RETCHK(esi, 0x4c4960u); RC_RETCHK(edi, 0x4c4960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5872);
  /* 4c4970 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c4972 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4970u); RC_RETCHK(edx, 0x4c4970u); RC_RETCHK(ebx, 0x4c4970u); RC_RETCHK(ebp, 0x4c4970u); RC_RETCHK(esi, 0x4c4970u); RC_RETCHK(edi, 0x4c4970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5873);
  /* 4c4980 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c4982 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ecx, 0x4c4980u); RC_RETCHK(edx, 0x4c4980u); RC_RETCHK(ebx, 0x4c4980u); RC_RETCHK(ebp, 0x4c4980u); RC_RETCHK(esi, 0x4c4980u); RC_RETCHK(edi, 0x4c4980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5874);
  /* 4c4990 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4c4993 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4995 je 0x4c49a5 */ if (zf) { goto L_4c49a5; }
  /* 4c4997 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 4c499a cmp eax, dword ptr [esp + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c499e jne 0x4c49a5 */ if (!zf) { goto L_4c49a5; }
  /* 4c49a0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c49a2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c4990u); RC_RETCHK(edx, 0x4c4990u); RC_RETCHK(ebx, 0x4c4990u); RC_RETCHK(ebp, 0x4c4990u); RC_RETCHK(esi, 0x4c4990u); RC_RETCHK(edi, 0x4c4990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c49a5:
  /* 4c49a5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c49a7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c4990u); RC_RETCHK(edx, 0x4c4990u); RC_RETCHK(ebx, 0x4c4990u); RC_RETCHK(ebp, 0x4c4990u); RC_RETCHK(esi, 0x4c4990u); RC_RETCHK(edi, 0x4c4990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c49b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5875);
  /* 4c49b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c49b0u); RC_RETCHK(ecx, 0x4c49b0u); RC_RETCHK(edx, 0x4c49b0u); RC_RETCHK(ebx, 0x4c49b0u); RC_RETCHK(ebp, 0x4c49b0u); RC_RETCHK(esi, 0x4c49b0u); RC_RETCHK(edi, 0x4c49b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c49c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5876);
  /* 4c49c0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c49c0u); RC_RETCHK(ecx, 0x4c49c0u); RC_RETCHK(edx, 0x4c49c0u); RC_RETCHK(ebx, 0x4c49c0u); RC_RETCHK(ebp, 0x4c49c0u); RC_RETCHK(esi, 0x4c49c0u); RC_RETCHK(edi, 0x4c49c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c49d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5877);
  /* 4c49d0 inc dword ptr [0x95a74c] */ { uint32_t A = (uint32_t)(0x95a74cu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c49d6 mov eax, 0x95a5e8 */ eax = 0x95a5e8u;
  /* 4c49db ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c49d0u); RC_RETCHK(edx, 0x4c49d0u); RC_RETCHK(ebx, 0x4c49d0u); RC_RETCHK(ebp, 0x4c49d0u); RC_RETCHK(esi, 0x4c49d0u); RC_RETCHK(edi, 0x4c49d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c49e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5878);
  /* 4c49e0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c49e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c49e0u); RC_RETCHK(edx, 0x4c49e0u); RC_RETCHK(ebx, 0x4c49e0u); RC_RETCHK(ebp, 0x4c49e0u); RC_RETCHK(esi, 0x4c49e0u); RC_RETCHK(edi, 0x4c49e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c49f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5879);
  /* 4c49f0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c49f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c49f0u); RC_RETCHK(edx, 0x4c49f0u); RC_RETCHK(ebx, 0x4c49f0u); RC_RETCHK(ebp, 0x4c49f0u); RC_RETCHK(esi, 0x4c49f0u); RC_RETCHK(edi, 0x4c49f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5880);
  /* 4c4a00 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c4a02 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4a00u); RC_RETCHK(edx, 0x4c4a00u); RC_RETCHK(ebx, 0x4c4a00u); RC_RETCHK(ebp, 0x4c4a00u); RC_RETCHK(esi, 0x4c4a00u); RC_RETCHK(edi, 0x4c4a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5881);
  /* 4c4a10 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c4a12 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4a10u); RC_RETCHK(edx, 0x4c4a10u); RC_RETCHK(ebx, 0x4c4a10u); RC_RETCHK(ebp, 0x4c4a10u); RC_RETCHK(esi, 0x4c4a10u); RC_RETCHK(edi, 0x4c4a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c4a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5882);
  /* 4c4a20 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4a23 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4a24 mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 4c4a28 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c4a2a mov ecx, esi */ ecx = esi;
  /* 4c4a2c call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4a2fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c4a2f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4a31 je 0x4c4a81 */ if (zf) { goto L_4c4a81; }
  /* 4c4a33 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 4c4a36 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c4a39 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4a3b je 0x4c4a81 */ if (zf) { goto L_4c4a81; }
  /* 4c4a3d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4a3f je 0x4c4a81 */ if (zf) { goto L_4c4a81; }
  /* 4c4a41 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c4a43 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4a44 mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 4c4a48 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4a49 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4a4cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c4a4c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4a4e setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c4a51 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4a53 je 0x4c4a80 */ if (zf) { goto L_4c4a80; }
  /* 4c4a55 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 4c4a59 call 0x4c40d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5827)) { c->esp -= 4; ST32(c->esp, 0x4c4a5eu); f_4c40d0(c); RC_CHECKRET(0x4c4a5eu, 0x4c40d0u, 0x4c4a5eu); } else rc_native(c, 0x4c40d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c4a5e mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 4c4a62 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 4c4a66 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 4c4a69 mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4c4a6d mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c4a70 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4a72 je 0x4c4a80 */ if (zf) { goto L_4c4a80; }
  /* 4c4a74 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c4a76 lea esi, [esp + 8] */ esi = (uint32_t)(esp + 0x8u);
  /* 4c4a7a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4a7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c4a7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4a7d call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4a80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c4a80:
  /* 4c4a80 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_4c4a81:
  /* 4c4a81 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4a82 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4a85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c4a20u); RC_RETCHK(ebp, 0x4c4a20u); RC_RETCHK(esi, 0x4c4a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c4a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5883);
  /* 4c4a90 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4a93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4a94 mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 4c4a98 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c4a9a mov ecx, esi */ ecx = esi;
  /* 4c4a9c call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4a9fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c4a9f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4aa1 je 0x4c4b07 */ if (zf) { goto L_4c4b07; }
  /* 4c4aa3 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 4c4aa6 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c4aa9 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4aab je 0x4c4b07 */ if (zf) { goto L_4c4b07; }
  /* 4c4aad test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4aaf je 0x4c4b07 */ if (zf) { goto L_4c4b07; }
  /* 4c4ab1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c4ab3 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 4c4ab5 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4ab8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c4ab8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4aba setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c4abd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4abf je 0x4c4b07 */ if (zf) { goto L_4c4b07; }
  /* 4c4ac1 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 4c4ac5 call 0x4c40d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5827)) { c->esp -= 4; ST32(c->esp, 0x4c4acau); f_4c40d0(c); RC_CHECKRET(0x4c4acau, 0x4c40d0u, 0x4c4acau); } else rc_native(c, 0x4c40d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c4aca mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 4c4ace mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 4c4ad2 mov edx, dword ptr [0x95ba2c] */ edx = LD32((uint32_t)(0x95ba2cu));
  /* 4c4ad8 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 4c4adc mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 4c4ae0 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 4c4ae4 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 4c4ae7 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4c4aeb mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 4c4aef mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 4c4af3 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c4af6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4af8 je 0x4c4b07 */ if (zf) { goto L_4c4b07; }
  /* 4c4afa mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c4afc lea esi, [esp + 4] */ esi = (uint32_t)(esp + 0x4u);
  /* 4c4b00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4b01 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c4b02 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 4c4b04 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4b07u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c4b07:
  /* 4c4b07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4b08 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4b0b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c4a90u); RC_RETCHK(ebp, 0x4c4a90u); RC_RETCHK(esi, 0x4c4a90u); RC_RETCHK(edi, 0x4c4a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c4b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5884);
  /* 4c4b10 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4b13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4b14 mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 4c4b18 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c4b1a mov ecx, esi */ ecx = esi;
  /* 4c4b1c call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4b1fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c4b1f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4b21 je 0x4c4b87 */ if (zf) { goto L_4c4b87; }
  /* 4c4b23 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 4c4b26 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c4b29 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4b2b je 0x4c4b87 */ if (zf) { goto L_4c4b87; }
  /* 4c4b2d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4b2f je 0x4c4b87 */ if (zf) { goto L_4c4b87; }
  /* 4c4b31 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c4b33 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 4c4b35 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4b38u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c4b38 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4b3a setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c4b3d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4b3f je 0x4c4b87 */ if (zf) { goto L_4c4b87; }
  /* 4c4b41 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 4c4b45 call 0x4c40d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5827)) { c->esp -= 4; ST32(c->esp, 0x4c4b4au); f_4c40d0(c); RC_CHECKRET(0x4c4b4au, 0x4c40d0u, 0x4c4b4au); } else rc_native(c, 0x4c40d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c4b4a mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 4c4b4e mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 4c4b52 mov edx, dword ptr [0x95af38] */ edx = LD32((uint32_t)(0x95af38u));
  /* 4c4b58 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 4c4b5c mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 4c4b60 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 4c4b64 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 4c4b67 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4c4b6b mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 4c4b6f mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 4c4b73 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4c4b76 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4b78 je 0x4c4b87 */ if (zf) { goto L_4c4b87; }
  /* 4c4b7a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c4b7c lea esi, [esp + 4] */ esi = (uint32_t)(esp + 0x4u);
  /* 4c4b80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4b81 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c4b82 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 4c4b84 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4b87u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c4b87:
  /* 4c4b87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4b88 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4b8b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c4b10u); RC_RETCHK(ebp, 0x4c4b10u); RC_RETCHK(esi, 0x4c4b10u); RC_RETCHK(edi, 0x4c4b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c4b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5885);
  /* 4c4b90 mov dword ptr [ecx], 0x88335c */ ST32((uint32_t)(ecx), 0x88335cu);
  /* 4c4b96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4b90u); RC_RETCHK(ecx, 0x4c4b90u); RC_RETCHK(edx, 0x4c4b90u); RC_RETCHK(ebx, 0x4c4b90u); RC_RETCHK(ebp, 0x4c4b90u); RC_RETCHK(esi, 0x4c4b90u); RC_RETCHK(edi, 0x4c4b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5886);
  /* 4c4ba0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c4ba0u); RC_RETCHK(ecx, 0x4c4ba0u); RC_RETCHK(edx, 0x4c4ba0u); RC_RETCHK(ebx, 0x4c4ba0u); RC_RETCHK(ebp, 0x4c4ba0u); RC_RETCHK(esi, 0x4c4ba0u); RC_RETCHK(edi, 0x4c4ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4bb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5887);
  /* 4c4bb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4bb1 mov esi, ecx */ esi = ecx;
  /* 4c4bb3 mov eax, dword ptr [esi + 0x68] */ eax = LD32((uint32_t)(esi + 0x68u));
  /* 4c4bb6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4bb8 je 0x4c4bff */ if (zf) { goto L_4c4bff; }
  /* 4c4bba mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 4c4bbd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4bbf je 0x4c4bff */ if (zf) { goto L_4c4bff; }
  /* 4c4bc1 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4c4bc5 fcomp dword ptr [0x8820a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8820a4u))); ;
  /* 4c4bcb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4c4bcd test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c4bd0 jnp 0x4c4bff */ if (!pf) { goto L_4c4bff; }
  /* 4c4bd2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c4bd4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c4bd6 mov ecx, esi */ ecx = esi;
  /* 4c4bd8 call dword ptr [eax + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c4bdbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4c4bd8u); }
  /* 4c4bdb mov esi, dword ptr [esi + 0x68] */ esi = LD32((uint32_t)(esi + 0x68u));
  /* 4c4bde mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 4c4be1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4be3 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4c4be7 mov dword ptr [esi + 0x3c], ecx */ ST32((uint32_t)(esi + 0x3cu), ecx);
  /* 4c4bea je 0x4c4bff */ if (zf) { goto L_4c4bff; }
  /* 4c4bec fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4c4bf0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c4bf1 fmul dword ptr [esi + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 4c4bf4 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 4c4bf7 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4c4bfa call 0x74b580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22483)) { c->esp -= 4; ST32(c->esp, 0x4c4bffu); f_74b580(c); RC_CHECKRET(0x4c4bffu, 0x74b580u, 0x4c4bffu); } else rc_native(c, 0x74b580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4c4bfau); }
L_4c4bff:
  /* 4c4bff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4c00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4bb0u); RC_RETCHK(ebp, 0x4c4bb0u); RC_RETCHK(esi, 0x4c4bb0u); RC_RETCHK(edi, 0x4c4bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_4c4c10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5888);
  /* 4c4c10 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 4c4c13 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4c15 jne 0x4c4c1e */ if (!zf) { goto L_4c4c1e; }
  /* 4c4c17 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4c4c1d ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4c10u); RC_RETCHK(edx, 0x4c4c10u); RC_RETCHK(ebx, 0x4c4c10u); RC_RETCHK(ebp, 0x4c4c10u); RC_RETCHK(esi, 0x4c4c10u); RC_RETCHK(edi, 0x4c4c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c4c1e:
  /* 4c4c1e mov eax, dword ptr [eax + 0x94] */ eax = LD32((uint32_t)(eax + 0x94u));
  /* 4c4c24 fld dword ptr [eax*4 + 0x91fe8c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x91fe8cu)));
  /* 4c4c2b ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c4c10u); RC_RETCHK(edx, 0x4c4c10u); RC_RETCHK(ebx, 0x4c4c10u); RC_RETCHK(ebp, 0x4c4c10u); RC_RETCHK(esi, 0x4c4c10u); RC_RETCHK(edi, 0x4c4c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5889);
  /* 4c4c30 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 4c4c33 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4c35 je 0x4c4c67 */ if (zf) { goto L_4c4c67; }
  /* 4c4c37 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4c4c3b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4c3c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4c3d lea edx, [eax + 0x58] */ edx = (uint32_t)(eax + 0x58u);
  /* 4c4c40 mov eax, dword ptr [eax + 0x24] */ eax = LD32((uint32_t)(eax + 0x24u));
  /* 4c4c43 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4c45 mov esi, ecx */ esi = ecx;
  /* 4c4c47 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 4c4c49 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 4c4c4b mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 4c4c4e mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 4c4c51 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4c4c54 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4c55 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 4c4c58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4c59 je 0x4c4c67 */ if (zf) { goto L_4c4c67; }
  /* 4c4c5b mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 4c4c5f lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 4c4c62 jmp 0x74b4d0 */ SYNC_OUT; rc_tail(c, 0x74b4d0u); return;
L_4c4c67:
  /* 4c4c67 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4c4c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4c4c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5890);
  /* 4c4c70 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 4c4c73 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4c75 jne 0x4c4c8b */ if (!zf) { goto L_4c4c8b; }
  /* 4c4c77 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c4c7b mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 4c4c80 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c4c82 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c4c85 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c4c88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4c70u); RC_RETCHK(ebp, 0x4c4c70u); RC_RETCHK(edi, 0x4c4c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c4c8b:
  /* 4c4c8b add eax, 0x58 */ { uint32_t a = eax, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c4c8e mov ecx, eax */ ecx = eax;
  /* 4c4c90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c4c94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4c95 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 4c4c97 mov edx, eax */ edx = eax;
  /* 4c4c99 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4c4c9b mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 4c4c9e mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4c4ca1 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4c4ca4 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c4ca7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4ca8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4c70u); RC_RETCHK(ebp, 0x4c4c70u); RC_RETCHK(edi, 0x4c4c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c4cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5891);
  /* 4c4cb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4cb1 mov esi, dword ptr [ecx + 0x68] */ esi = LD32((uint32_t)(ecx + 0x68u));
  /* 4c4cb4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4cb6 je 0x4c4cd1 */ if (zf) { goto L_4c4cd1; }
  /* 4c4cb8 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 4c4cbb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4cbd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4cbe mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 4c4cc2 je 0x4c4ccd */ if (zf) { goto L_4c4ccd; }
  /* 4c4cc4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4cc5 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 4c4cc8 call 0x74b530 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22482)) { c->esp -= 4; ST32(c->esp, 0x4c4ccdu); f_74b530(c); RC_CHECKRET(0x4c4ccdu, 0x74b530u, 0x4c4ccdu); } else rc_native(c, 0x74b530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c4ccd:
  /* 4c4ccd mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 4c4cd0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_4c4cd1:
  /* 4c4cd1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4cd2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4cb0u); RC_RETCHK(ebp, 0x4c4cb0u); RC_RETCHK(esi, 0x4c4cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c4ce0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5892);
  /* 4c4ce0 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 4c4ce3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4ce5 je 0x4c4d08 */ if (zf) { goto L_4c4d08; }
  /* 4c4ce7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4c4ceb mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 4c4cee mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 4c4cf1 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4cf3 je 0x4c4d08 */ if (zf) { goto L_4c4d08; }
  /* 4c4cf5 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4c4cf9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c4cfa fmul dword ptr [eax + 0x3c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x3cu));
  /* 4c4cfd add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c4d00 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4c4d03 call 0x74b580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22483)) { c->esp -= 4; ST32(c->esp, 0x4c4d08u); f_74b580(c); RC_CHECKRET(0x4c4d08u, 0x74b580u, 0x4c4d08u); } else rc_native(c, 0x74b580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4c4d03u); }
L_4c4d08:
  /* 4c4d08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4ce0u); RC_RETCHK(ebp, 0x4c4ce0u); RC_RETCHK(esi, 0x4c4ce0u); RC_RETCHK(edi, 0x4c4ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c4d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5893);
  /* 4c4d10 inc dword ptr [0x95a760] */ { uint32_t A = (uint32_t)(0x95a760u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c4d16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4d10u); RC_RETCHK(ecx, 0x4c4d10u); RC_RETCHK(edx, 0x4c4d10u); RC_RETCHK(ebx, 0x4c4d10u); RC_RETCHK(ebp, 0x4c4d10u); RC_RETCHK(esi, 0x4c4d10u); RC_RETCHK(edi, 0x4c4d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c4d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5894);
  /* 4c4d20 dec dword ptr [0x95a760] */ { uint32_t A = (uint32_t)(0x95a760u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c4d26 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c4d20u); RC_RETCHK(ecx, 0x4c4d20u); RC_RETCHK(edx, 0x4c4d20u); RC_RETCHK(ebx, 0x4c4d20u); RC_RETCHK(ebp, 0x4c4d20u); RC_RETCHK(esi, 0x4c4d20u); RC_RETCHK(edi, 0x4c4d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c4d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5895);
  /* 4c4d30 mov ecx, dword ptr [0x95a760] */ ecx = LD32((uint32_t)(0x95a760u));
  /* 4c4d36 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c4d38 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4d3a setg al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 4c4d3d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c4d30u); RC_RETCHK(ebx, 0x4c4d30u); RC_RETCHK(ebp, 0x4c4d30u); RC_RETCHK(esi, 0x4c4d30u); RC_RETCHK(edi, 0x4c4d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c4d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5896);
  /* 4c4d40 mov eax, ecx */ eax = ecx;
  /* 4c4d42 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c4d44 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c4d46 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c4d49 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c4d4c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c4d40u); RC_RETCHK(ebx, 0x4c4d40u); RC_RETCHK(ebp, 0x4c4d40u); RC_RETCHK(esi, 0x4c4d40u); RC_RETCHK(edi, 0x4c4d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c4d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5897);
  /* 4c4d50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c4d54 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 4c4d57 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4d59 jne 0x4c4d62 */ if (!zf) { goto L_4c4d62; }
  /* 4c4d5b mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4c4d5e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c4d60 jmp 0x4c4d72 */ goto L_4c4d72;
L_4c4d62:
  /* 4c4d62 cmp dword ptr [edx + 0xc], eax */ { uint32_t A = (uint32_t)(edx + 0xcu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4d65 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 4c4d68 jne 0x4c4d6f */ if (!zf) { goto L_4c4d6f; }
  /* 4c4d6a mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 4c4d6d jmp 0x4c4d72 */ goto L_4c4d72;
L_4c4d6f:
  /* 4c4d6f mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
L_4c4d72:
  /* 4c4d72 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4c4d75 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 4c4d78 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c4d7b mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 4c4d7e mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4c4d81 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c4d84 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 4c4d87 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4d89 mov dword ptr [edx + 0x10], eax */ ST32((uint32_t)(edx + 0x10u), eax);
  /* 4c4d8c mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 4c4d8f je 0x4c4d94 */ if (zf) { goto L_4c4d94; }
  /* 4c4d91 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_4c4d94:
  /* 4c4d94 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4d50u); RC_RETCHK(ebp, 0x4c4d50u); RC_RETCHK(esi, 0x4c4d50u); RC_RETCHK(edi, 0x4c4d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c4da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5898);
  /* 4c4da0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c4da4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 4c4da7 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4da9 jne 0x4c4db2 */ if (!zf) { goto L_4c4db2; }
  /* 4c4dab mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 4c4dae mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c4db0 jmp 0x4c4dc2 */ goto L_4c4dc2;
L_4c4db2:
  /* 4c4db2 cmp dword ptr [edx + 0xc], eax */ { uint32_t A = (uint32_t)(edx + 0xcu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4db5 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 4c4db8 jne 0x4c4dbf */ if (!zf) { goto L_4c4dbf; }
  /* 4c4dba mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 4c4dbd jmp 0x4c4dc2 */ goto L_4c4dc2;
L_4c4dbf:
  /* 4c4dbf mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
L_4c4dc2:
  /* 4c4dc2 mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 4c4dc5 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 4c4dc8 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c4dcb mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 4c4dce mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 4c4dd1 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c4dd4 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4c4dd7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4dd9 mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 4c4ddc mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4c4ddf je 0x4c4de4 */ if (zf) { goto L_4c4de4; }
  /* 4c4de1 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_4c4de4:
  /* 4c4de4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4da0u); RC_RETCHK(ebp, 0x4c4da0u); RC_RETCHK(esi, 0x4c4da0u); RC_RETCHK(edi, 0x4c4da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c4df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5899);
  /* 4c4df0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c4df4 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 4c4df7 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4dfa mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 4c4dfd jne 0x4c4e17 */ if (!zf) { goto L_4c4e17; }
  /* 4c4dff mov ecx, 2 */ ecx = 0x2u;
  /* 4c4e04 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 4c4e07 mov dword ptr [edx + 0x1c], ecx */ ST32((uint32_t)(edx + 0x1cu), ecx);
  /* 4c4e0a mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4c4e0d mov dword ptr [eax + 0x1c], 0 */ ST32((uint32_t)(eax + 0x1cu), 0x0u);
  /* 4c4e14 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4df0u); RC_RETCHK(ebp, 0x4c4df0u); RC_RETCHK(esi, 0x4c4df0u); RC_RETCHK(edi, 0x4c4df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c4e17:
  /* 4c4e17 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4e19 mov ecx, 2 */ ecx = 0x2u;
  /* 4c4e1e jne 0x4c4e33 */ if (!zf) { goto L_4c4e33; }
  /* 4c4e20 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 4c4e23 mov dword ptr [edx + 0x1c], 1 */ ST32((uint32_t)(edx + 0x1cu), 0x1u);
  /* 4c4e2a mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4c4e2d mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 4c4e30 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4df0u); RC_RETCHK(ebp, 0x4c4df0u); RC_RETCHK(esi, 0x4c4df0u); RC_RETCHK(edi, 0x4c4df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c4e33:
  /* 4c4e33 mov dword ptr [edx + 0x1c], ecx */ ST32((uint32_t)(edx + 0x1cu), ecx);
  /* 4c4e36 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4c4e39 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 4c4e3c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c4df0u); RC_RETCHK(ebp, 0x4c4df0u); RC_RETCHK(esi, 0x4c4df0u); RC_RETCHK(edi, 0x4c4df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c4e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5900);
  /* 4c4e40 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c4e41 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c4e42 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4e43 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c4e44 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4c4e46 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c4e47 push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 4c4e49 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c4e4b mov edi, ecx */ edi = ecx;
  /* 4c4e4d call 0x5357b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(8834)) { c->esp -= 4; ST32(c->esp, 0x4c4e52u); f_5357b0(c); RC_CHECKRET(0x4c4e52u, 0x5357b0u, 0x4c4e52u); } else rc_native(c, 0x5357b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c4e52 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 4c4e56 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 4c4e5a mov ebx, 2 */ ebx = 0x2u;
  /* 4c4e5f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c4e61 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c4e64 mov dword ptr [eax + 0x1c], ebx */ ST32((uint32_t)(eax + 0x1cu), ebx);
  /* 4c4e67 mov dword ptr [eax + 0xc], ebp */ ST32((uint32_t)(eax + 0xcu), ebp);
  /* 4c4e6a mov dword ptr [eax + 0x10], ebp */ ST32((uint32_t)(eax + 0x10u), ebp);
  /* 4c4e6d mov dword ptr [eax + 0x14], ebp */ ST32((uint32_t)(eax + 0x14u), ebp);
  /* 4c4e70 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 4c4e73 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c4e76 cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4e78 jne 0x4c4e85 */ if (!zf) { goto L_4c4e85; }
  /* 4c4e7a mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 4c4e7d mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 4c4e80 mov dword ptr [eax + 0x18], ebp */ ST32((uint32_t)(eax + 0x18u), ebp);
  /* 4c4e83 jmp 0x4c4e94 */ goto L_4c4e94;
L_4c4e85:
  /* 4c4e85 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 4c4e88 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 4c4e8b mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 4c4e8e mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 4c4e91 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
L_4c4e94:
  /* 4c4e94 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 4c4e96 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4e98 jne 0x4c4ea8 */ if (!zf) { goto L_4c4ea8; }
  /* 4c4e9a mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 4c4e9c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4e9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4e9e mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 4c4ea1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4ea2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4ea3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4e40u); RC_RETCHK(ebp, 0x4c4e40u); RC_RETCHK(esi, 0x4c4e40u); RC_RETCHK(edi, 0x4c4e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c4ea6:
  /* 4c4ea6 mov esi, ecx */ esi = ecx;
L_4c4ea8:
  /* 4c4ea8 cmp edx, dword ptr [esi] */ { uint32_t a = edx, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4eaa jge 0x4c4eb8 */ if ((sf==of)) { goto L_4c4eb8; }
  /* 4c4eac mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4c4eaf cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4eb1 jne 0x4c4ea6 */ if (!zf) { BARRIER; goto L_4c4ea6; }
  /* 4c4eb3 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 4c4eb6 jmp 0x4c4ec2 */ goto L_4c4ec2;
L_4c4eb8:
  /* 4c4eb8 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 4c4ebb cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4ebd jne 0x4c4ea6 */ if (!zf) { BARRIER; goto L_4c4ea6; }
  /* 4c4ebf mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
L_4c4ec2:
  /* 4c4ec2 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 4c4ec5 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4c4ec8 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c4eca cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4ecc setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c4ecf mov eax, edx */ eax = edx;
  /* 4c4ed1 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4ed3 je 0x4c501e */ if (zf) { goto L_4c501e; }
  /* 4c4ed9 mov edx, 1 */ edx = 0x1u;
  /* 4c4ede mov edi, edi */ edi = edi;
L_4c4ee0:
  /* 4c4ee0 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4ee2 jne 0x4c4f04 */ if (!zf) { goto L_4c4f04; }
  /* 4c4ee4 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 4c4ee7 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4ee9 je 0x4c4f0f */ if (zf) { goto L_4c4f0f; }
  /* 4c4eeb cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4eed jne 0x4c4f21 */ if (!zf) { goto L_4c4f21; }
  /* 4c4eef mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4c4ef2 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4ef4 jne 0x4c4f96 */ if (!zf) { goto L_4c4f96; }
  /* 4c4efa mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 4c4efd mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 4c4eff jmp 0x4c4fa9 */ goto L_4c4fa9;
L_4c4f04:
  /* 4c4f04 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f06 jne 0x4c4f21 */ if (!zf) { goto L_4c4f21; }
  /* 4c4f08 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 4c4f0b cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f0d jne 0x4c4f19 */ if (!zf) { goto L_4c4f19; }
L_4c4f0f:
  /* 4c4f0f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4f10 mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 4c4f13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4f14 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4f15 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4f16 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4e40u); RC_RETCHK(ebp, 0x4c4e40u); RC_RETCHK(esi, 0x4c4e40u); RC_RETCHK(edi, 0x4c4e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c4f19:
  /* 4c4f19 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f1b je 0x4c4fdb */ if (zf) { goto L_4c4fdb; }
L_4c4f21:
  /* 4c4f21 cmp esi, dword ptr [edi] */ { uint32_t a = esi, b = LD32((uint32_t)(edi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f23 je 0x4c4ff3 */ if (zf) { goto L_4c4ff3; }
  /* 4c4f29 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f2b jne 0x4c4f62 */ if (!zf) { goto L_4c4f62; }
  /* 4c4f2d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4c4f30 cmp dword ptr [ecx + 0x10], esi */ { uint32_t A = (uint32_t)(ecx + 0x10u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f33 jne 0x4c4f77 */ if (!zf) { goto L_4c4f77; }
  /* 4c4f35 cmp dword ptr [ecx + 0x1c], edx */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f38 jne 0x4c4f77 */ if (!zf) { goto L_4c4f77; }
  /* 4c4f3a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4f3b mov ecx, edi */ ecx = edi;
  /* 4c4f3d call 0x4c4d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5897)) { c->esp -= 4; ST32(c->esp, 0x4c4f42u); f_4c4d50(c); RC_CHECKRET(0x4c4f42u, 0x4c4d50u, 0x4c4f42u); } else rc_native(c, 0x4c4d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c4f42 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4c4f45 mov esi, dword ptr [edx + 8] */ esi = LD32((uint32_t)(edx + 0x8u));
  /* 4c4f48 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4f49 mov ecx, edi */ ecx = edi;
  /* 4c4f4b call 0x4c4da0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5898)) { c->esp -= 4; ST32(c->esp, 0x4c4f50u); f_4c4da0(c); RC_CHECKRET(0x4c4f50u, 0x4c4da0u, 0x4c4f50u); } else rc_native(c, 0x4c4da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c4f50 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4c4f53 mov ecx, edi */ ecx = edi;
  /* 4c4f55 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4f56 call 0x4c4df0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5899)) { c->esp -= 4; ST32(c->esp, 0x4c4f5bu); f_4c4df0(c); RC_CHECKRET(0x4c4f5bu, 0x4c4df0u, 0x4c4f5bu); } else rc_native(c, 0x4c4df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c4f5b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4f5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4f5d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4f5e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4f5f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4e40u); RC_RETCHK(ebp, 0x4c4e40u); RC_RETCHK(esi, 0x4c4e40u); RC_RETCHK(edi, 0x4c4e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c4f62:
  /* 4c4f62 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f64 jne 0x4c4f77 */ if (!zf) { goto L_4c4f77; }
  /* 4c4f66 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4c4f69 cmp dword ptr [ecx + 0xc], esi */ { uint32_t A = (uint32_t)(ecx + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f6c jne 0x4c4f77 */ if (!zf) { goto L_4c4f77; }
  /* 4c4f6e cmp dword ptr [ecx + 0x1c], ebp */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f71 je 0x4c4ffd */ if (zf) { goto L_4c4ffd; }
L_4c4f77:
  /* 4c4f77 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4c4f7a mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4c4f7d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c4f7f cmp dword ptr [ecx + 0xc], esi */ { uint32_t A = (uint32_t)(ecx + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f82 mov esi, ecx */ esi = ecx;
  /* 4c4f84 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c4f87 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f89 jne 0x4c4ee0 */ if (!zf) { BARRIER; goto L_4c4ee0; }
  /* 4c4f8f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4f90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4f91 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4f92 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4f93 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4e40u); RC_RETCHK(ebp, 0x4c4e40u); RC_RETCHK(esi, 0x4c4e40u); RC_RETCHK(edi, 0x4c4e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c4f96:
  /* 4c4f96 cmp dword ptr [eax + 0xc], esi */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4f99 jne 0x4c4fa3 */ if (!zf) { goto L_4c4fa3; }
  /* 4c4f9b mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4c4f9e mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 4c4fa1 jmp 0x4c4fa9 */ goto L_4c4fa9;
L_4c4fa3:
  /* 4c4fa3 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 4c4fa6 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
L_4c4fa9:
  /* 4c4fa9 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 4c4fac mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4c4faf mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c4fb2 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 4c4fb5 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 4c4fb8 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 4c4fbb mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 4c4fbe cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c4fc0 mov dword ptr [edx + 0x10], esi */ ST32((uint32_t)(edx + 0x10u), esi);
  /* 4c4fc3 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 4c4fc6 je 0x4c4fcb */ if (zf) { goto L_4c4fcb; }
  /* 4c4fc8 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
L_4c4fcb:
  /* 4c4fcb mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4c4fce pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4fcf mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 4c4fd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4fd3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4fd4 mov dword ptr [eax + 0x1c], ebx */ ST32((uint32_t)(eax + 0x1cu), ebx);
  /* 4c4fd7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4fd8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4e40u); RC_RETCHK(ebp, 0x4c4e40u); RC_RETCHK(esi, 0x4c4e40u); RC_RETCHK(edi, 0x4c4e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c4fdb:
  /* 4c4fdb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4fdc mov ecx, edi */ ecx = edi;
  /* 4c4fde call 0x4c4da0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5898)) { c->esp -= 4; ST32(c->esp, 0x4c4fe3u); f_4c4da0(c); RC_CHECKRET(0x4c4fe3u, 0x4c4da0u, 0x4c4fe3u); } else rc_native(c, 0x4c4da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c4fe3 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4c4fe6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4fe7 mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 4c4fea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4feb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4fec mov dword ptr [ecx + 0x1c], ebx */ ST32((uint32_t)(ecx + 0x1cu), ebx);
  /* 4c4fef pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4ff0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4e40u); RC_RETCHK(ebp, 0x4c4e40u); RC_RETCHK(esi, 0x4c4e40u); RC_RETCHK(edi, 0x4c4e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c4ff3:
  /* 4c4ff3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c4ff4 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4c4ff7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c4ff8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c4ff9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c4ffa ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4e40u); RC_RETCHK(ebp, 0x4c4e40u); RC_RETCHK(esi, 0x4c4e40u); RC_RETCHK(edi, 0x4c4e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c4ffd:
  /* 4c4ffd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c4ffe mov ecx, edi */ ecx = edi;
  /* 4c5000 call 0x4c4da0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5898)) { c->esp -= 4; ST32(c->esp, 0x4c5005u); f_4c4da0(c); RC_CHECKRET(0x4c5005u, 0x4c4da0u, 0x4c5005u); } else rc_native(c, 0x4c4da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c5005 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4c5008 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 4c500b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c500c mov ecx, edi */ ecx = edi;
  /* 4c500e call 0x4c4d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5897)) { c->esp -= 4; ST32(c->esp, 0x4c5013u); f_4c4d50(c); RC_CHECKRET(0x4c5013u, 0x4c4d50u, 0x4c5013u); } else rc_native(c, 0x4c4d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c5013 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4c5016 mov ecx, edi */ ecx = edi;
  /* 4c5018 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5019 call 0x4c4df0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5899)) { c->esp -= 4; ST32(c->esp, 0x4c501eu); f_4c4df0(c); RC_CHECKRET(0x4c501eu, 0x4c4df0u, 0x4c501eu); } else rc_native(c, 0x4c4df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c501e:
  /* 4c501e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c501f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5020 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c5021 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c5022 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c4e40u); RC_RETCHK(ebp, 0x4c4e40u); RC_RETCHK(esi, 0x4c4e40u); RC_RETCHK(edi, 0x4c4e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c5030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5901);
  /* 4c5030 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c5034 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5036 jne 0x4c5040 */ if (!zf) { goto L_4c5040; }
  /* 4c5038 mov eax, 2 */ eax = 0x2u;
  /* 4c503d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c5030u); RC_RETCHK(ebp, 0x4c5030u); RC_RETCHK(esi, 0x4c5030u); RC_RETCHK(edi, 0x4c5030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c5040:
  /* 4c5040 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4c5043 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4c5047 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5049 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c504b setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c504e mov eax, ecx */ eax = ecx;
  /* 4c5050 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c5030u); RC_RETCHK(ebp, 0x4c5030u); RC_RETCHK(esi, 0x4c5030u); RC_RETCHK(edi, 0x4c5030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c5060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5902);
  /* 4c5060 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c5064 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c5068 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5069 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c506b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c506c mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 4c506e mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 4c5070 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 4c5073 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4c5075 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5078 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 4c507b mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4c507e mov esi, dword ptr [eax + 0x14] */ esi = LD32((uint32_t)(eax + 0x14u));
  /* 4c5081 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5083 jne 0x4c5099 */ if (!zf) { goto L_4c5099; }
  /* 4c5085 mov esi, dword ptr [edx + 0x14] */ esi = LD32((uint32_t)(edx + 0x14u));
  /* 4c5088 mov dword ptr [eax + 0x14], esi */ ST32((uint32_t)(eax + 0x14u), esi);
  /* 4c508b mov dword ptr [edx + 0x14], eax */ ST32((uint32_t)(edx + 0x14u), eax);
  /* 4c508e mov esi, dword ptr [eax + 0x18] */ esi = LD32((uint32_t)(eax + 0x18u));
  /* 4c5091 mov dword ptr [edx + 0x18], esi */ ST32((uint32_t)(edx + 0x18u), esi);
  /* 4c5094 mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 4c5097 jmp 0x4c50c3 */ goto L_4c50c3;
L_4c5099:
  /* 4c5099 mov edi, dword ptr [edx + 0x14] */ edi = LD32((uint32_t)(edx + 0x14u));
  /* 4c509c cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c509e jne 0x4c50b1 */ if (!zf) { goto L_4c50b1; }
  /* 4c50a0 mov dword ptr [edx + 0x14], esi */ ST32((uint32_t)(edx + 0x14u), esi);
  /* 4c50a3 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 4c50a6 mov esi, dword ptr [edx + 0x18] */ esi = LD32((uint32_t)(edx + 0x18u));
  /* 4c50a9 mov dword ptr [eax + 0x18], esi */ ST32((uint32_t)(eax + 0x18u), esi);
  /* 4c50ac mov dword ptr [edx + 0x18], eax */ ST32((uint32_t)(edx + 0x18u), eax);
  /* 4c50af jmp 0x4c50c3 */ goto L_4c50c3;
L_4c50b1:
  /* 4c50b1 mov dword ptr [eax + 0x14], edi */ ST32((uint32_t)(eax + 0x14u), edi);
  /* 4c50b4 mov edi, dword ptr [edx + 0x18] */ edi = LD32((uint32_t)(edx + 0x18u));
  /* 4c50b7 mov dword ptr [edx + 0x14], esi */ ST32((uint32_t)(edx + 0x14u), esi);
  /* 4c50ba mov esi, dword ptr [eax + 0x18] */ esi = LD32((uint32_t)(eax + 0x18u));
  /* 4c50bd mov dword ptr [eax + 0x18], edi */ ST32((uint32_t)(eax + 0x18u), edi);
  /* 4c50c0 mov dword ptr [edx + 0x18], esi */ ST32((uint32_t)(edx + 0x18u), esi);
  goto L_4c50c3;
L_4c50c3:
  /* 4c50c3 mov esi, dword ptr [eax + 0x18] */ esi = LD32((uint32_t)(eax + 0x18u));
  /* 4c50c6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c50c8 je 0x4c50cd */ if (zf) { goto L_4c50cd; }
  /* 4c50ca mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
L_4c50cd:
  /* 4c50cd mov esi, dword ptr [eax + 0x14] */ esi = LD32((uint32_t)(eax + 0x14u));
  /* 4c50d0 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c50d2 je 0x4c50d7 */ if (zf) { goto L_4c50d7; }
  /* 4c50d4 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
L_4c50d7:
  /* 4c50d7 mov esi, dword ptr [edx + 0x18] */ esi = LD32((uint32_t)(edx + 0x18u));
  /* 4c50da test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c50dc je 0x4c50e1 */ if (zf) { goto L_4c50e1; }
  /* 4c50de mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
L_4c50e1:
  /* 4c50e1 mov esi, dword ptr [edx + 0x14] */ esi = LD32((uint32_t)(edx + 0x14u));
  /* 4c50e4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c50e6 je 0x4c50eb */ if (zf) { goto L_4c50eb; }
  /* 4c50e8 mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
L_4c50eb:
  /* 4c50eb mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 4c50ee cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c50f0 jne 0x4c50f7 */ if (!zf) { goto L_4c50f7; }
  /* 4c50f2 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4c50f5 jmp 0x4c50fe */ goto L_4c50fe;
L_4c50f7:
  /* 4c50f7 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c50f9 jne 0x4c50fe */ if (!zf) { goto L_4c50fe; }
  /* 4c50fb mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  goto L_4c50fe;
L_4c50fe:
  /* 4c50fe mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 4c5101 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5103 jne 0x4c510d */ if (!zf) { goto L_4c510d; }
  /* 4c5105 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5106 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4c5109 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c510a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c5060u); RC_RETCHK(ebx, 0x4c5060u); RC_RETCHK(ebp, 0x4c5060u); RC_RETCHK(esi, 0x4c5060u); RC_RETCHK(edi, 0x4c5060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c510d:
  /* 4c510d cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c510f jne 0x4c5114 */ if (!zf) { goto L_4c5114; }
  /* 4c5111 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_4c5114:
  /* 4c5114 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5115 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5116 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c5060u); RC_RETCHK(ebx, 0x4c5060u); RC_RETCHK(ebp, 0x4c5060u); RC_RETCHK(esi, 0x4c5060u); RC_RETCHK(edi, 0x4c5060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5903);
  /* 4c5120 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c5121 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c5122 mov ebx, ecx */ ebx = ecx;
  /* 4c5124 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c5125 mov edi, dword ptr [ebx] */ edi = LD32((uint32_t)(ebx));
  /* 4c5127 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4c5129 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c512b cmp edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c512d je 0x4c515b */ if (zf) { goto L_4c515b; }
  /* 4c512f mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
L_4c5133:
  /* 4c5133 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5135 jne 0x4c5157 */ if (!zf) { goto L_4c5157; }
  /* 4c5137 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4c5139 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c513b jle 0x4c5142 */ if ((zf|(sf!=of))) { goto L_4c5142; }
  /* 4c513d mov edi, dword ptr [edi + 0xc] */ edi = LD32((uint32_t)(edi + 0xcu));
  /* 4c5140 jmp 0x4c514b */ goto L_4c514b;
L_4c5142:
  /* 4c5142 jge 0x4c5149 */ if ((sf==of)) { goto L_4c5149; }
  /* 4c5144 mov edi, dword ptr [edi + 0x10] */ edi = LD32((uint32_t)(edi + 0x10u));
  /* 4c5147 jmp 0x4c514b */ goto L_4c514b;
L_4c5149:
  /* 4c5149 mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  goto L_4c514b;
L_4c514b:
  /* 4c514b cmp edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c514d jne 0x4c5133 */ if (!zf) { BARRIER; goto L_4c5133; }
  /* 4c514f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5150 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c5151 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c5153 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c5154 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5120u); RC_RETCHK(ebp, 0x4c5120u); RC_RETCHK(edi, 0x4c5120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c5157:
  /* 4c5157 cmp edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5159 jne 0x4c5163 */ if (!zf) { goto L_4c5163; }
L_4c515b:
  /* 4c515b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c515c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c515d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c515f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c5160 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5120u); RC_RETCHK(ebp, 0x4c5120u); RC_RETCHK(edi, 0x4c5120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c5163:
  /* 4c5163 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 4c5166 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5168 je 0x4c5192 */ if (zf) { goto L_4c5192; }
  /* 4c516a cmp dword ptr [edi + 0x10], ebp */ { uint32_t A = (uint32_t)(edi + 0x10u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c516d je 0x4c5192 */ if (zf) { goto L_4c5192; }
  /* 4c516f mov ecx, edi */ ecx = edi;
  /* 4c5171 mov edi, eax */ edi = eax;
  /* 4c5173 mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 4c5176 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5178 je 0x4c5189 */ if (zf) { goto L_4c5189; }
  /* 4c517a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_4c5180:
  /* 4c5180 mov edi, eax */ edi = eax;
  /* 4c5182 mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 4c5185 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5187 jne 0x4c5180 */ if (!zf) { BARRIER; goto L_4c5180; }
L_4c5189:
  /* 4c5189 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c518a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c518b mov ecx, ebx */ ecx = ebx;
  /* 4c518d call 0x4c5060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5902)) { c->esp -= 4; ST32(c->esp, 0x4c5192u); f_4c5060(c); RC_CHECKRET(0x4c5192u, 0x4c5060u, 0x4c5192u); } else rc_native(c, 0x4c5060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_4c5192:
  /* 4c5192 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 4c5195 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5197 jne 0x4c51b8 */ if (!zf) { goto L_4c51b8; }
  /* 4c5199 cmp dword ptr [edi + 0x18], ebp */ { uint32_t A = (uint32_t)(edi + 0x18u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c519c jne 0x4c51a6 */ if (!zf) { goto L_4c51a6; }
  /* 4c519e mov dword ptr [ebx + 4], ebp */ ST32((uint32_t)(ebx + 0x4u), ebp);
  /* 4c51a1 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 4c51a4 jmp 0x4c51da */ goto L_4c51da;
L_4c51a6:
  /* 4c51a6 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c51a8 jne 0x4c51b8 */ if (!zf) { goto L_4c51b8; }
  /* 4c51aa mov eax, dword ptr [edi + 0x18] */ eax = LD32((uint32_t)(edi + 0x18u));
  /* 4c51ad mov dword ptr [eax + 0x14], ebp */ ST32((uint32_t)(eax + 0x14u), ebp);
  /* 4c51b0 mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 4c51b3 mov dword ptr [ebx + 8], ecx */ ST32((uint32_t)(ebx + 0x8u), ecx);
  /* 4c51b6 jmp 0x4c51da */ goto L_4c51da;
L_4c51b8:
  /* 4c51b8 cmp dword ptr [edi + 0x18], ebp */ { uint32_t A = (uint32_t)(edi + 0x18u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c51bb mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 4c51be jne 0x4c51cb */ if (!zf) { goto L_4c51cb; }
  /* 4c51c0 mov dword ptr [edx + 0x18], ebp */ ST32((uint32_t)(edx + 0x18u), ebp);
  /* 4c51c3 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 4c51c6 mov dword ptr [ebx + 4], eax */ ST32((uint32_t)(ebx + 0x4u), eax);
  /* 4c51c9 jmp 0x4c51da */ goto L_4c51da;
L_4c51cb:
  /* 4c51cb mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 4c51ce mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 4c51d1 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 4c51d4 mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 4c51d7 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  goto L_4c51da;
L_4c51da:
  /* 4c51da mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 4c51dd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c51df cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c51e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c51e2 mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 4c51e5 jne 0x4c51ee */ if (!zf) { goto L_4c51ee; }
  /* 4c51e7 mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 4c51ea cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c51ec je 0x4c51f3 */ if (zf) { goto L_4c51f3; }
L_4c51ee:
  /* 4c51ee mov eax, ecx */ eax = ecx;
  /* 4c51f0 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
L_4c51f3:
  /* 4c51f3 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c51f5 jne 0x4c5200 */ if (!zf) { goto L_4c5200; }
  /* 4c51f7 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 4c51f9 mov ebp, 2 */ ebp = 0x2u;
  /* 4c51fe jmp 0x4c5212 */ goto L_4c5212;
L_4c5200:
  /* 4c5200 cmp dword ptr [esi + 0xc], edi */ { uint32_t A = (uint32_t)(esi + 0xcu); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5203 jne 0x4c520a */ if (!zf) { goto L_4c520a; }
  /* 4c5205 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 4c5208 jmp 0x4c5212 */ goto L_4c5212;
L_4c520a:
  /* 4c520a mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 4c520d mov ebp, 1 */ ebp = 0x1u;
  goto L_4c5212;
L_4c5212:
  /* 4c5212 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c5213 call 0x5288a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(8609)) { c->esp -= 4; ST32(c->esp, 0x4c5218u); f_5288a0(c); RC_CHECKRET(0x4c5218u, 0x5288a0u, 0x4c5218u); } else rc_native(c, 0x5288a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c5218 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c521b cmp ebp, 2 */ { uint32_t a = ebp, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c521e je 0x4c5347 */ if (zf) { goto L_4c5347; }
L_4c5224:
  /* 4c5224 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5226 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5228 je 0x4c5347 */ if (zf) { goto L_4c5347; }
  /* 4c522e cmp ebp, edi */ { uint32_t a = ebp, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5230 jne 0x4c527f */ if (!zf) { goto L_4c527f; }
  /* 4c5232 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 4c5235 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5238 je 0x4c5340 */ if (zf) { goto L_4c5340; }
  /* 4c523e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5240 je 0x4c5294 */ if (zf) { goto L_4c5294; }
  /* 4c5242 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 4c5245 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 4c5248 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c524b jne 0x4c529d */ if (!zf) { goto L_4c529d; }
  /* 4c524d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c524e mov ecx, ebx */ ecx = ebx;
  /* 4c5250 call 0x4c4da0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5898)) { c->esp -= 4; ST32(c->esp, 0x4c5255u); f_4c4da0(c); RC_CHECKRET(0x4c5255u, 0x4c4da0u, 0x4c5255u); } else rc_native(c, 0x4c4da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c5255:
  /* 4c5255 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4c5258 mov ebp, 2 */ ebp = 0x2u;
  /* 4c525d mov dword ptr [esi + 0x1c], ebp */ ST32((uint32_t)(esi + 0x1cu), ebp);
  /* 4c5260 mov dword ptr [eax + 0x1c], ebp */ ST32((uint32_t)(eax + 0x1cu), ebp);
  /* 4c5263 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 4c5266 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5268 je 0x4c5306 */ if (zf) { goto L_4c5306; }
  /* 4c526e mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 4c5271 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5273 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5275 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c5278 mov ebp, ecx */ ebp = ecx;
  /* 4c527a jmp 0x4c5306 */ goto L_4c5306;
L_4c527f:
  /* 4c527f cmp ebp, 1 */ { uint32_t a = ebp, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5282 jne 0x4c52ca */ if (!zf) { goto L_4c52ca; }
  /* 4c5284 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 4c5287 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c528a je 0x4c5328 */ if (zf) { goto L_4c5328; }
  /* 4c5290 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5292 jne 0x4c52ca */ if (!zf) { goto L_4c52ca; }
  goto L_4c5294;
L_4c5294:
  /* 4c5294 mov dword ptr [esi + 0x1c], 2 */ ST32((uint32_t)(esi + 0x1cu), 0x2u);
  /* 4c529b jmp 0x4c52bc */ goto L_4c52bc;
L_4c529d:
  /* 4c529d cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c529f mov ecx, ebx */ ecx = ebx;
  /* 4c52a1 jne 0x4c5318 */ if (!zf) { goto L_4c5318; }
  /* 4c52a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c52a4 call 0x4c4d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5897)) { c->esp -= 4; ST32(c->esp, 0x4c52a9u); f_4c4d50(c); RC_CHECKRET(0x4c52a9u, 0x4c4d50u, 0x4c52a9u); } else rc_native(c, 0x4c4d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c52a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c52aa mov ecx, ebx */ ecx = ebx;
  /* 4c52ac call 0x4c4da0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5898)) { c->esp -= 4; ST32(c->esp, 0x4c52b1u); f_4c4da0(c); RC_CHECKRET(0x4c52b1u, 0x4c4da0u, 0x4c52b1u); } else rc_native(c, 0x4c4da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c52b1:
  /* 4c52b1 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4c52b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c52b5 mov ecx, ebx */ ecx = ebx;
  /* 4c52b7 call 0x4c4df0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5899)) { c->esp -= 4; ST32(c->esp, 0x4c52bcu); f_4c4df0(c); RC_CHECKRET(0x4c52bcu, 0x4c4df0u, 0x4c52bcu); } else rc_native(c, 0x4c4df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c52bc:
  /* 4c52bc mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4c52bf cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c52c1 jne 0x4c52f8 */ if (!zf) { goto L_4c52f8; }
  /* 4c52c3 mov ebp, 2 */ ebp = 0x2u;
  /* 4c52c8 jmp 0x4c5304 */ goto L_4c5304;
L_4c52ca:
  /* 4c52ca mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 4c52cd mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 4c52d0 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c52d2 jne 0x4c52e1 */ if (!zf) { goto L_4c52e1; }
  /* 4c52d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c52d5 mov ecx, ebx */ ecx = ebx;
  /* 4c52d7 call 0x4c4d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5897)) { c->esp -= 4; ST32(c->esp, 0x4c52dcu); f_4c4d50(c); RC_CHECKRET(0x4c52dcu, 0x4c4d50u, 0x4c52dcu); } else rc_native(c, 0x4c4d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c52dc jmp 0x4c5255 */ BARRIER; goto L_4c5255;
L_4c52e1:
  /* 4c52e1 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c52e4 mov ecx, ebx */ ecx = ebx;
  /* 4c52e6 jne 0x4c5334 */ if (!zf) { goto L_4c5334; }
  /* 4c52e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c52e9 call 0x4c4da0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5898)) { c->esp -= 4; ST32(c->esp, 0x4c52eeu); f_4c4da0(c); RC_CHECKRET(0x4c52eeu, 0x4c4da0u, 0x4c52eeu); } else rc_native(c, 0x4c4da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c52ee push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c52ef mov ecx, ebx */ ecx = ebx;
  /* 4c52f1 call 0x4c4d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5897)) { c->esp -= 4; ST32(c->esp, 0x4c52f6u); f_4c4d50(c); RC_CHECKRET(0x4c52f6u, 0x4c4d50u, 0x4c52f6u); } else rc_native(c, 0x4c4d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c52f6 jmp 0x4c52b1 */ BARRIER; goto L_4c52b1;
L_4c52f8:
  /* 4c52f8 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 4c52fb xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c52fd cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c52ff setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c5302 mov ebp, edx */ ebp = edx;
  goto L_4c5304;
L_4c5304:
  /* 4c5304 mov esi, eax */ esi = eax;
  goto L_4c5306;
L_4c5306:
  /* 4c5306 cmp ebp, 2 */ { uint32_t a = ebp, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5309 jne 0x4c5224 */ if (!zf) { BARRIER; goto L_4c5224; }
  /* 4c530f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5310 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5311 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c5312 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c5314 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c5315 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5120u); RC_RETCHK(ebp, 0x4c5120u); RC_RETCHK(edi, 0x4c5120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c5318:
  /* 4c5318 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5319 call 0x4c4da0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5898)) { c->esp -= 4; ST32(c->esp, 0x4c531eu); f_4c4da0(c); RC_CHECKRET(0x4c531eu, 0x4c4da0u, 0x4c531eu); } else rc_native(c, 0x4c4da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c531e mov dword ptr [esi + 0x1c], 1 */ ST32((uint32_t)(esi + 0x1cu), 0x1u);
  /* 4c5325 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
L_4c5328:
  /* 4c5328 mov dword ptr [esi + 0x1c], edi */ ST32((uint32_t)(esi + 0x1cu), edi);
  /* 4c532b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c532c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c532d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c532e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c5330 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c5331 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5120u); RC_RETCHK(ebp, 0x4c5120u); RC_RETCHK(edi, 0x4c5120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c5334:
  /* 4c5334 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5335 call 0x4c4d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5897)) { c->esp -= 4; ST32(c->esp, 0x4c533au); f_4c4d50(c); RC_CHECKRET(0x4c533au, 0x4c4d50u, 0x4c533au); } else rc_native(c, 0x4c4d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c533a mov dword ptr [esi + 0x1c], edi */ ST32((uint32_t)(esi + 0x1cu), edi);
  /* 4c533d mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  goto L_4c5340;
L_4c5340:
  /* 4c5340 mov dword ptr [esi + 0x1c], 1 */ ST32((uint32_t)(esi + 0x1cu), 0x1u);
L_4c5347:
  /* 4c5347 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5348 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5349 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c534a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c534c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c534d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5120u); RC_RETCHK(ebp, 0x4c5120u); RC_RETCHK(edi, 0x4c5120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c534e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5904);
  /* 4c534e add al, 0 */ { uint32_t a = (eax & 0xffu), b = 0x0u, r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  SYNC_OUT; rc_tail(c, 0x4c5350u); return;
}

void f_4c5350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5905);
  /* 4c5350 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c5352 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5354 je 0x4c5374 */ if (zf) { goto L_4c5374; }
  /* 4c5356 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c535a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_4c5360:
  /* 4c5360 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4c5362 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5364 je 0x4c5379 */ if (zf) { goto L_4c5379; }
  /* 4c5366 jge 0x4c536d */ if ((sf==of)) { goto L_4c536d; }
  /* 4c5368 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 4c536b jmp 0x4c5370 */ goto L_4c5370;
L_4c536d:
  /* 4c536d mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
L_4c5370:
  /* 4c5370 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5372 jne 0x4c5360 */ if (!zf) { BARRIER; goto L_4c5360; }
L_4c5374:
  /* 4c5374 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c5376 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x4c5350u); RC_RETCHK(esi, 0x4c5350u); RC_RETCHK(edi, 0x4c5350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
L_4c5379:
  /* 4c5379 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 4c537c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c5380 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 4c5382 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c5384 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x4c5350u); RC_RETCHK(esi, 0x4c5350u); RC_RETCHK(edi, 0x4c5350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
}

void f_4c5390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5906);
  /* 4c5390 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c5393 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5395 je 0x4c53a4 */ if (zf) { goto L_4c53a4; }
  /* 4c5397 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 4c5399 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4c539d mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 4c539f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c53a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5390u); RC_RETCHK(ebp, 0x4c5390u); RC_RETCHK(esi, 0x4c5390u); RC_RETCHK(edi, 0x4c5390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c53a4:
  /* 4c53a4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c53a8 mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 4c53ae xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c53b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5390u); RC_RETCHK(ebp, 0x4c5390u); RC_RETCHK(esi, 0x4c5390u); RC_RETCHK(edi, 0x4c5390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c53c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5907);
  /* 4c53c0 mov eax, ecx */ eax = ecx;
  /* 4c53c2 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 4c53c8 mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 4c53cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c53c0u); RC_RETCHK(edx, 0x4c53c0u); RC_RETCHK(ebx, 0x4c53c0u); RC_RETCHK(ebp, 0x4c53c0u); RC_RETCHK(esi, 0x4c53c0u); RC_RETCHK(edi, 0x4c53c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c5410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5908);
  /* 4c5410 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5411 mov esi, ecx */ esi = ecx;
  /* 4c5413 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c5415 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c5419 cmp dword ptr [eax], ecx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c541b jne 0x4c5459 */ if (!zf) { goto L_4c5459; }
  /* 4c541d mov byte ptr [eax + 4], 0 */ ST8((uint32_t)(eax + 0x4u), 0x0u);
  /* 4c5421 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c5423 mov cl, byte ptr [eax + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x4u))) & 0xffu) << 0);
  /* 4c5426 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5428 jne 0x4c5477 */ if (!zf) { goto L_4c5477; }
  /* 4c542a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_4c5430:
  /* 4c5430 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 4c5433 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c5434 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 4c5436 call 0x5288a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(8609)) { c->esp -= 4; ST32(c->esp, 0x4c543bu); f_5288a0(c); RC_CHECKRET(0x4c543bu, 0x5288a0u, 0x4c543bu); } else rc_native(c, 0x5288a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c543b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c543d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c5440 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5442 je 0x4c5453 */ if (zf) { goto L_4c5453; }
  /* 4c5444 mov edx, eax */ edx = eax;
  /* 4c5446 mov cl, byte ptr [edx + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x4u))) & 0xffu) << 0);
  /* 4c5449 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c544b je 0x4c5430 */ if (zf) { BARRIER; goto L_4c5430; }
  /* 4c544d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 4c544f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5450 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c5410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c5453:
  /* 4c5453 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c5455 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5456 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c5410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c5459:
  /* 4c5459 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4c545c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c545e je 0x4c5477 */ if (zf) { goto L_4c5477; }
L_4c5460:
  /* 4c5460 cmp dword ptr [eax], ecx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5462 je 0x4c5473 */ if (zf) { goto L_4c5473; }
  /* 4c5464 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4c5467 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5469 jne 0x4c5460 */ if (!zf) { BARRIER; goto L_4c5460; }
  /* 4c546b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c546d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 4c546f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5470 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c5410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c5473:
  /* 4c5473 mov byte ptr [eax + 4], 0 */ ST8((uint32_t)(eax + 0x4u), 0x0u);
L_4c5477:
  /* 4c5477 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c5479 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 4c547b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c547c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c5410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c5480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5909);
  /* 4c5480 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c5482 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5484 je 0x4c54a0 */ if (zf) { goto L_4c54a0; }
  /* 4c5486 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c548a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c548c lea esp, [esp] */ esp = (uint32_t)(esp);
L_4c5490:
  /* 4c5490 cmp dword ptr [ecx], edx */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5492 jne 0x4c5499 */ if (!zf) { goto L_4c5499; }
  /* 4c5494 cmp byte ptr [ecx + 4], al */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5497 je 0x4c54a2 */ if (zf) { goto L_4c54a2; }
L_4c5499:
  /* 4c5499 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4c549c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c549e jne 0x4c5490 */ if (!zf) { BARRIER; goto L_4c5490; }
L_4c54a0:
  /* 4c54a0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_4c54a2:
  /* 4c54a2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5480u); RC_RETCHK(ebp, 0x4c5480u); RC_RETCHK(esi, 0x4c5480u); RC_RETCHK(edi, 0x4c5480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c54b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5910);
  /* 4c54b0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c54b4 mov eax, ecx */ eax = ecx;
  /* 4c54b6 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c54b8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c54ba mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c54bd mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4c54c0 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 4c54c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c54b0u); RC_RETCHK(ebp, 0x4c54b0u); RC_RETCHK(esi, 0x4c54b0u); RC_RETCHK(edi, 0x4c54b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c54d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5911);
  /* 4c54d0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 4c54d4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c54d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c54d7 mov esi, ecx */ esi = ecx;
  /* 4c54d9 jne 0x4c54ee */ if (!zf) { goto L_4c54ee; }
  /* 4c54db mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4c54de push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c54e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c54e1 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c54e3 call 0x5357b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(8834)) { c->esp -= 4; ST32(c->esp, 0x4c54e8u); f_5357b0(c); RC_CHECKRET(0x4c54e8u, 0x5357b0u, 0x4c54e8u); } else rc_native(c, 0x5357b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c54e8 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c54eb mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
L_4c54ee:
  /* 4c54ee mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 4c54f1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4c54f4 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c54f6 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 4c54f9 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 4c54fc mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
  /* 4c54ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5500 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c54d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c5510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5912);
  /* 4c5510 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 4c5513 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 4c5516 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5518 jae 0x4c552c */ if (!cf) { goto L_4c552c; }
  /* 4c551a sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c551c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c5520 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5522 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5524 setg cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 4c5527 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 4c5529 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5510u); RC_RETCHK(ebp, 0x4c5510u); RC_RETCHK(edi, 0x4c5510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c552c:
  /* 4c552c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c552d mov esi, dword ptr [ecx + 0x10] */ esi = LD32((uint32_t)(ecx + 0x10u));
  /* 4c5530 sub esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5532 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c5536 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5538 jle 0x4c5540 */ if ((zf|(sf!=of))) { goto L_4c5540; }
  /* 4c553a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c553c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c553d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5510u); RC_RETCHK(ebp, 0x4c5510u); RC_RETCHK(edi, 0x4c5510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c5540:
  /* 4c5540 sub eax, dword ptr [ecx + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c5543 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5545 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5547 setg cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 4c554a mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 4c554c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c554d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c5510u); RC_RETCHK(ebp, 0x4c5510u); RC_RETCHK(edi, 0x4c5510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c554d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5913);
  /* 4c554d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c554du); RC_RETCHK(ecx, 0x4c554du); RC_RETCHK(edx, 0x4c554du); RC_RETCHK(ebx, 0x4c554du); RC_RETCHK(ebp, 0x4c554du); RC_RETCHK(esi, 0x4c554du); RC_RETCHK(edi, 0x4c554du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c5550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5914);
  /* 4c5550 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4c5554 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c5555 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 4c5559 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c555a mov esi, ecx */ esi = ecx;
  /* 4c555c mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 4c555f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c5560 mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 4c5563 lea ecx, [edi + ebx] */ ecx = (uint32_t)(edi + ebx);
  /* 4c5566 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5568 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c556a jb 0x4c5574 */ if (cf) { goto L_4c5574; }
  /* 4c556c mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 4c556f lea ecx, [edi + ebx] */ ecx = (uint32_t)(edi + ebx);
  /* 4c5572 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_4c5574:
  /* 4c5574 mov eax, edi */ eax = edi;
  /* 4c5576 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 4c5577 idiv ebx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ebx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 4c5579 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c557b push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 4c557d push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c557f mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 4c5582 sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4c5584 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5586 call 0x5357b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(8834)) { c->esp -= 4; ST32(c->esp, 0x4c558bu); f_5357b0(c); RC_CHECKRET(0x4c558bu, 0x5357b0u, 0x4c558bu); } else rc_native(c, 0x5357b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c558b mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 4c558d mov byte ptr [eax + 4], 1 */ ST8((uint32_t)(eax + 0x4u), 0x1u);
  /* 4c5591 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 4c5598 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 4c559a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c559d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c559f jne 0x4c55ae */ if (!zf) { goto L_4c55ae; }
  /* 4c55a1 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 4c55a3 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 4c55a6 mov eax, edi */ eax = edi;
  /* 4c55a8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c55a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c55aa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c55ab ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c5550u); RC_RETCHK(esi, 0x4c5550u); RC_RETCHK(edi, 0x4c5550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c55ae:
  /* 4c55ae mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 4c55b1 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 4c55b4 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 4c55b7 mov eax, edi */ eax = edi;
  /* 4c55b9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c55ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c55bb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c55bc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c5550u); RC_RETCHK(esi, 0x4c5550u); RC_RETCHK(edi, 0x4c5550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c55c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5915);
  /* 4c55c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c55c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c55c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c55c6 mov esi, ecx */ esi = ecx;
  /* 4c55c8 call 0x4c5410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(5908)) { c->esp -= 4; ST32(c->esp, 0x4c55cdu); f_4c5410(c); RC_CHECKRET(0x4c55cdu, 0x4c5410u, 0x4c55cdu); } else rc_native(c, 0x4c5410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c55cd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c55cf mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 4c55d2 jne 0x4c55e0 */ if (!zf) { goto L_4c55e0; }
  /* 4c55d4 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4c55d7 mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 4c55da mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 4c55dd mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
L_4c55e0:
  /* 4c55e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c55e1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c55c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c55f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5916);
  /* 4c55f0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 4c55f6 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4c55fa fld st(0) */ s1 = (s0);
  /* 4c55fc fmulp st(1) */ s0 = s0 * s1; ;
  /* 4c55fe fld st(0) */ s1 = (s0);
  /* 4c5600 fmulp st(1) */ s0 = s0 * s1; ;
  /* 4c5602 fsubr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s0;
  /* 4c5608 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c55f0u); RC_RETCHK(ecx, 0x4c55f0u); RC_RETCHK(edx, 0x4c55f0u); RC_RETCHK(ebx, 0x4c55f0u); RC_RETCHK(ebp, 0x4c55f0u); RC_RETCHK(esi, 0x4c55f0u); RC_RETCHK(edi, 0x4c55f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c5610(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5917);
  /* 4c5610 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c5613 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 4c5617 shr ecx, 0x10 */ { uint32_t a = ecx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c561a movzx edx, cl */ edx = ((ecx & 0xffu) & 0xffffffffu);
  /* 4c561d mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 4c5620 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 4c5624 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5625 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 4c5629 movzx esi, dh */ esi = (((edx >> 8) & 0xffu) & 0xffffffffu);
  /* 4c562c movzx edx, dl */ edx = ((edx & 0xffu) & 0xffffffffu);
  /* 4c562f mov dword ptr [esp + 0x2c], esi */ ST32((uint32_t)(esp + 0x2cu), esi);
  /* 4c5633 movzx ecx, ch */ ecx = (((ecx >> 8) & 0xffu) & 0xffffffffu);
  /* 4c5636 fild dword ptr [esp + 0x2c] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x2cu)));
  /* 4c563a mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 4c563e mov edx, eax */ edx = eax;
  /* 4c5640 fild dword ptr [esp + 0x2c] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x2cu)));
  /* 4c5644 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 4c5648 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5649 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 4c564d fild dword ptr [esp + 0x28] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 4c5651 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 4c5655 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4c5657 fmul dword ptr [0x871938] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 4c565d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 4c5661 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4c5665 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c5667 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 4c566d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 4c5671 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c5675 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 4c5679 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4c567c fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 4c5682 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 4c5686 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4c568a fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 4c568e mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4c5691 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 4c5697 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 4c569b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c569f mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 4c56a2 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c56a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c5610u); RC_RETCHK(ebx, 0x4c5610u); RC_RETCHK(ebp, 0x4c5610u); RC_RETCHK(esi, 0x4c5610u); RC_RETCHK(edi, 0x4c5610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c56b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5918);
  /* 4c56b0 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c56b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c56b4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c56b6 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c56ba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c56bb mov edx, 8 */ edx = 0x8u;
  /* 4c56c0 je 0x4c571e */ if (zf) { goto L_4c571e; }
  /* 4c56c2 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c56c5 mov edi, esi */ edi = esi;
  /* 4c56c7 and edi, 7 */ { uint32_t a = edi, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c56ca sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c56cc cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c56cf jae 0x4c56d6 */ if (!cf) { goto L_4c56d6; }
  /* 4c56d1 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c56d3 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c56d6:
  /* 4c56d6 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c56d9 mov edi, esi */ edi = esi;
  /* 4c56db and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c56de mov edx, 4 */ edx = 0x4u;
  /* 4c56e3 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c56e5 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c56e8 jae 0x4c56ef */ if (!cf) { goto L_4c56ef; }
  /* 4c56ea add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c56ec mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c56ef:
  /* 4c56ef mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c56f2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c56f4 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c56f8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c56fb shl ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c56fe add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5700 mov esi, edx */ esi = edx;
  /* 4c5702 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5705 mov ecx, 4 */ ecx = 0x4u;
  /* 4c570a sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c570c cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c570f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5712 jae 0x4c576d */ if (!cf) { goto L_4c576d; }
  /* 4c5714 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5716 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5717 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c571a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c571b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c56b0u); RC_RETCHK(ebp, 0x4c56b0u); RC_RETCHK(esi, 0x4c56b0u); RC_RETCHK(edi, 0x4c56b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c571e:
  /* 4c571e mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5720 mov edi, esi */ edi = esi;
  /* 4c5722 and edi, 7 */ { uint32_t a = edi, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5725 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5727 cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c572a jae 0x4c5730 */ if (!cf) { goto L_4c5730; }
  /* 4c572c add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c572e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5730:
  /* 4c5730 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5732 mov edi, esi */ edi = esi;
  /* 4c5734 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5737 mov edx, 4 */ edx = 0x4u;
  /* 4c573c sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c573e cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5741 jae 0x4c5747 */ if (!cf) { goto L_4c5747; }
  /* 4c5743 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5745 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5747:
  /* 4c5747 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5749 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c574b movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c574f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5751 shl ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c5754 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5756 mov esi, edx */ esi = edx;
  /* 4c5758 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c575b mov ecx, 4 */ ecx = 0x4u;
  /* 4c5760 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5762 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5765 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5767 jae 0x4c576d */ if (!cf) { goto L_4c576d; }
  /* 4c5769 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c576b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
L_4c576d:
  /* 4c576d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c576e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c576f ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c56b0u); RC_RETCHK(ebp, 0x4c56b0u); RC_RETCHK(esi, 0x4c56b0u); RC_RETCHK(edi, 0x4c56b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5919);
  /* 4c5780 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c5783 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5784 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5786 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c578a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c578b mov edx, 8 */ edx = 0x8u;
  /* 4c5790 je 0x4c57ee */ if (zf) { goto L_4c57ee; }
  /* 4c5792 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5795 mov edi, esi */ edi = esi;
  /* 4c5797 and edi, 7 */ { uint32_t a = edi, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c579a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c579c cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c579f jae 0x4c57a6 */ if (!cf) { goto L_4c57a6; }
  /* 4c57a1 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c57a3 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c57a6:
  /* 4c57a6 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c57a9 mov edi, esi */ edi = esi;
  /* 4c57ab and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c57ae mov edx, 4 */ edx = 0x4u;
  /* 4c57b3 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c57b5 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c57b8 jae 0x4c57bf */ if (!cf) { goto L_4c57bf; }
  /* 4c57ba add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c57bc mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c57bf:
  /* 4c57bf mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c57c2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c57c4 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c57c8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c57cb shl ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c57ce add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c57d0 mov esi, edx */ esi = edx;
  /* 4c57d2 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c57d5 mov ecx, 4 */ ecx = 0x4u;
  /* 4c57da sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c57dc cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c57df mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c57e2 jae 0x4c583d */ if (!cf) { goto L_4c583d; }
  /* 4c57e4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c57e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c57e7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c57ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c57eb ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5780u); RC_RETCHK(ebp, 0x4c5780u); RC_RETCHK(esi, 0x4c5780u); RC_RETCHK(edi, 0x4c5780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c57ee:
  /* 4c57ee mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c57f0 mov edi, esi */ edi = esi;
  /* 4c57f2 and edi, 7 */ { uint32_t a = edi, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c57f5 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c57f7 cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c57fa jae 0x4c5800 */ if (!cf) { goto L_4c5800; }
  /* 4c57fc add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c57fe mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5800:
  /* 4c5800 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5802 mov edi, esi */ edi = esi;
  /* 4c5804 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5807 mov edx, 4 */ edx = 0x4u;
  /* 4c580c sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c580e cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5811 jae 0x4c5817 */ if (!cf) { goto L_4c5817; }
  /* 4c5813 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5815 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5817:
  /* 4c5817 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5819 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c581b movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c581f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5821 shl ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c5824 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5826 mov esi, edx */ esi = edx;
  /* 4c5828 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c582b mov ecx, 4 */ ecx = 0x4u;
  /* 4c5830 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5832 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5835 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5837 jae 0x4c583d */ if (!cf) { goto L_4c583d; }
  /* 4c5839 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c583b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
L_4c583d:
  /* 4c583d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c583e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c583f ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5780u); RC_RETCHK(ebp, 0x4c5780u); RC_RETCHK(esi, 0x4c5780u); RC_RETCHK(edi, 0x4c5780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5920);
  /* 4c5850 mov edx, dword ptr [0x95c1e4] */ edx = LD32((uint32_t)(0x95c1e4u));
  /* 4c5856 mov eax, 2 */ eax = 0x2u;
  /* 4c585b cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c585d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c5861 jne 0x4c5869 */ if (!zf) { goto L_4c5869; }
  /* 4c5863 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5865 jne 0x4c588e */ if (!zf) { goto L_4c588e; }
  /* 4c5867 jmp 0x4c586d */ goto L_4c586d;
L_4c5869:
  /* 4c5869 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c586b je 0x4c588e */ if (zf) { goto L_4c588e; }
  goto L_4c586d;
L_4c586d:
  /* 4c586d mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c5871 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c5875 jbe 0x4c588e */ if ((cf|zf)) { goto L_4c588e; }
  /* 4c5877 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c5879 push 0x503230 */ { uint32_t v = 0x503230u; esp -= 4; ST32(esp, v); }
  /* 4c587e movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c5881 push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 4c5883 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c5884 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c5885 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c588bu); SYNC_IN; }
  /* 4c588b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c588e:
  /* 4c588e ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c58a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5921);
  /* 4c58a0 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c58a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c58a4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c58a6 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c58aa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c58ab mov edx, 8 */ edx = 0x8u;
  /* 4c58b0 je 0x4c590e */ if (zf) { goto L_4c590e; }
  /* 4c58b2 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c58b5 mov edi, esi */ edi = esi;
  /* 4c58b7 and edi, 7 */ { uint32_t a = edi, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c58ba sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c58bc cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c58bf jae 0x4c58c6 */ if (!cf) { goto L_4c58c6; }
  /* 4c58c1 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c58c3 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c58c6:
  /* 4c58c6 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c58c9 mov edi, esi */ edi = esi;
  /* 4c58cb and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c58ce mov edx, 4 */ edx = 0x4u;
  /* 4c58d3 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c58d5 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c58d8 jae 0x4c58df */ if (!cf) { goto L_4c58df; }
  /* 4c58da add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c58dc mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c58df:
  /* 4c58df mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c58e2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c58e4 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c58e8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c58eb shl ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c58ee add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c58f0 mov esi, edx */ esi = edx;
  /* 4c58f2 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c58f5 mov ecx, 4 */ ecx = 0x4u;
  /* 4c58fa sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c58fc cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c58ff mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5902 jae 0x4c595d */ if (!cf) { goto L_4c595d; }
  /* 4c5904 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5906 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5907 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c590a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c590b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c58a0u); RC_RETCHK(ebp, 0x4c58a0u); RC_RETCHK(esi, 0x4c58a0u); RC_RETCHK(edi, 0x4c58a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c590e:
  /* 4c590e mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5910 mov edi, esi */ edi = esi;
  /* 4c5912 and edi, 7 */ { uint32_t a = edi, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5915 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5917 cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c591a jae 0x4c5920 */ if (!cf) { goto L_4c5920; }
  /* 4c591c add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c591e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5920:
  /* 4c5920 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5922 mov edi, esi */ edi = esi;
  /* 4c5924 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5927 mov edx, 4 */ edx = 0x4u;
  /* 4c592c sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c592e cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5931 jae 0x4c5937 */ if (!cf) { goto L_4c5937; }
  /* 4c5933 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5935 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5937:
  /* 4c5937 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5939 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c593b movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c593f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5941 shl ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c5944 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5946 mov esi, edx */ esi = edx;
  /* 4c5948 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c594b mov ecx, 4 */ ecx = 0x4u;
  /* 4c5950 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5952 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5955 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5957 jae 0x4c595d */ if (!cf) { goto L_4c595d; }
  /* 4c5959 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c595b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  goto L_4c595d;
L_4c595d:
  /* 4c595d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c595e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c595f ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c58a0u); RC_RETCHK(ebp, 0x4c58a0u); RC_RETCHK(esi, 0x4c58a0u); RC_RETCHK(edi, 0x4c58a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5922);
  /* 4c5970 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c5973 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5974 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5976 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c597a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c597b mov edx, 4 */ edx = 0x4u;
  /* 4c5980 je 0x4c59de */ if (zf) { goto L_4c59de; }
  /* 4c5982 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5985 mov edi, esi */ edi = esi;
  /* 4c5987 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c598a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c598c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c598f jae 0x4c5996 */ if (!cf) { goto L_4c5996; }
  /* 4c5991 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5993 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5996:
  /* 4c5996 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5999 mov edi, esi */ edi = esi;
  /* 4c599b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c599e mov edx, 4 */ edx = 0x4u;
  /* 4c59a3 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c59a5 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c59a8 jae 0x4c59af */ if (!cf) { goto L_4c59af; }
  /* 4c59aa add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c59ac mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c59af:
  /* 4c59af mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c59b2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c59b4 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c59b8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c59bb shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c59be add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c59c0 mov esi, edx */ esi = edx;
  /* 4c59c2 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c59c5 mov ecx, 4 */ ecx = 0x4u;
  /* 4c59ca sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c59cc cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c59cf mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c59d2 jae 0x4c5a2d */ if (!cf) { goto L_4c5a2d; }
  /* 4c59d4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c59d6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c59d7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c59da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c59db ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5970u); RC_RETCHK(ebp, 0x4c5970u); RC_RETCHK(esi, 0x4c5970u); RC_RETCHK(edi, 0x4c5970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c59de:
  /* 4c59de mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c59e0 mov edi, esi */ edi = esi;
  /* 4c59e2 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c59e5 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c59e7 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c59ea jae 0x4c59f0 */ if (!cf) { goto L_4c59f0; }
  /* 4c59ec add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c59ee mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c59f0:
  /* 4c59f0 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c59f2 mov edi, esi */ edi = esi;
  /* 4c59f4 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c59f7 mov edx, 4 */ edx = 0x4u;
  /* 4c59fc sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c59fe cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5a01 jae 0x4c5a07 */ if (!cf) { goto L_4c5a07; }
  /* 4c5a03 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5a05 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5a07:
  /* 4c5a07 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5a09 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5a0b movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5a0f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5a11 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c5a14 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5a16 mov esi, edx */ esi = edx;
  /* 4c5a18 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5a1b mov ecx, 4 */ ecx = 0x4u;
  /* 4c5a20 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5a22 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5a25 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5a27 jae 0x4c5a2d */ if (!cf) { goto L_4c5a2d; }
  /* 4c5a29 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5a2b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
L_4c5a2d:
  /* 4c5a2d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5a2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5a2f ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5970u); RC_RETCHK(ebp, 0x4c5970u); RC_RETCHK(esi, 0x4c5970u); RC_RETCHK(edi, 0x4c5970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5923);
  /* 4c5a40 mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c5a44 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c5a48 jbe 0x4c5a61 */ if ((cf|zf)) { goto L_4c5a61; }
  /* 4c5a4a mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c5a4c push 0x502da0 */ { uint32_t v = 0x502da0u; esp -= 4; ST32(esp, v); }
  /* 4c5a51 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c5a54 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c5a56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c5a57 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c5a58 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c5a5eu); SYNC_IN; }
  /* 4c5a5e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c5a61:
  /* 4c5a61 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c5a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5924);
  /* 4c5a70 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c5a73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5a74 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5a76 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c5a7a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c5a7b mov edx, 4 */ edx = 0x4u;
  /* 4c5a80 je 0x4c5adb */ if (zf) { goto L_4c5adb; }
  /* 4c5a82 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5a85 mov edi, esi */ edi = esi;
  /* 4c5a87 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5a8a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5a8c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5a8f jae 0x4c5a96 */ if (!cf) { goto L_4c5a96; }
  /* 4c5a91 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5a93 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5a96:
  /* 4c5a96 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5a99 mov edi, esi */ edi = esi;
  /* 4c5a9b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5a9e mov edx, 4 */ edx = 0x4u;
  /* 4c5aa3 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5aa5 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5aa8 jae 0x4c5aaf */ if (!cf) { goto L_4c5aaf; }
  /* 4c5aaa add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5aac mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5aaf:
  /* 4c5aaf mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5ab2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5ab4 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5ab8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5abb add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5abd mov esi, edx */ esi = edx;
  /* 4c5abf and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5ac2 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5ac7 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5ac9 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5acc mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5acf jae 0x4c5b27 */ if (!cf) { goto L_4c5b27; }
  /* 4c5ad1 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5ad3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5ad4 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5ad7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5ad8 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5a70u); RC_RETCHK(ebp, 0x4c5a70u); RC_RETCHK(esi, 0x4c5a70u); RC_RETCHK(edi, 0x4c5a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c5adb:
  /* 4c5adb mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5add mov edi, esi */ edi = esi;
  /* 4c5adf and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5ae2 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5ae4 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5ae7 jae 0x4c5aed */ if (!cf) { goto L_4c5aed; }
  /* 4c5ae9 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5aeb mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5aed:
  /* 4c5aed mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5aef mov edi, esi */ edi = esi;
  /* 4c5af1 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5af4 mov edx, 4 */ edx = 0x4u;
  /* 4c5af9 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5afb cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5afe jae 0x4c5b04 */ if (!cf) { goto L_4c5b04; }
  /* 4c5b00 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5b02 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5b04:
  /* 4c5b04 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5b06 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5b08 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5b0c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5b0e add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5b10 mov esi, edx */ esi = edx;
  /* 4c5b12 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5b15 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5b1a sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5b1c cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5b1f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5b21 jae 0x4c5b27 */ if (!cf) { goto L_4c5b27; }
  /* 4c5b23 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5b25 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  goto L_4c5b27;
L_4c5b27:
  /* 4c5b27 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5b28 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5b29 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5a70u); RC_RETCHK(ebp, 0x4c5a70u); RC_RETCHK(esi, 0x4c5a70u); RC_RETCHK(edi, 0x4c5a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5925);
  /* 4c5b30 mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c5b34 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c5b38 jbe 0x4c5b51 */ if ((cf|zf)) { goto L_4c5b51; }
  /* 4c5b3a mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c5b3c push 0x502ed0 */ { uint32_t v = 0x502ed0u; esp -= 4; ST32(esp, v); }
  /* 4c5b41 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c5b44 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c5b46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c5b47 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c5b48 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c5b4eu); SYNC_IN; }
  /* 4c5b4e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c5b51:
  /* 4c5b51 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c5b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5926);
  /* 4c5b60 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c5b63 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5b64 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5b66 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c5b6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c5b6b mov edx, 4 */ edx = 0x4u;
  /* 4c5b70 je 0x4c5bcb */ if (zf) { goto L_4c5bcb; }
  /* 4c5b72 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5b75 mov edi, esi */ edi = esi;
  /* 4c5b77 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5b7a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5b7c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5b7f jae 0x4c5b86 */ if (!cf) { goto L_4c5b86; }
  /* 4c5b81 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5b83 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5b86:
  /* 4c5b86 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5b89 mov edi, esi */ edi = esi;
  /* 4c5b8b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5b8e mov edx, 4 */ edx = 0x4u;
  /* 4c5b93 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5b95 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5b98 jae 0x4c5b9f */ if (!cf) { goto L_4c5b9f; }
  /* 4c5b9a add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5b9c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5b9f:
  /* 4c5b9f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5ba2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5ba4 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5ba8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5bab add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5bad mov esi, edx */ esi = edx;
  /* 4c5baf and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5bb2 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5bb7 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5bb9 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5bbc mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5bbf jae 0x4c5c17 */ if (!cf) { goto L_4c5c17; }
  /* 4c5bc1 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5bc3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5bc4 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5bc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5bc8 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5b60u); RC_RETCHK(ebp, 0x4c5b60u); RC_RETCHK(esi, 0x4c5b60u); RC_RETCHK(edi, 0x4c5b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c5bcb:
  /* 4c5bcb mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5bcd mov edi, esi */ edi = esi;
  /* 4c5bcf and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5bd2 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5bd4 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5bd7 jae 0x4c5bdd */ if (!cf) { goto L_4c5bdd; }
  /* 4c5bd9 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5bdb mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5bdd:
  /* 4c5bdd mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5bdf mov edi, esi */ edi = esi;
  /* 4c5be1 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5be4 mov edx, 4 */ edx = 0x4u;
  /* 4c5be9 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5beb cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5bee jae 0x4c5bf4 */ if (!cf) { goto L_4c5bf4; }
  /* 4c5bf0 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5bf2 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5bf4:
  /* 4c5bf4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5bf6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5bf8 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5bfc mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5bfe add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5c00 mov esi, edx */ esi = edx;
  /* 4c5c02 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5c05 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5c0a sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5c0c cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5c0f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5c11 jae 0x4c5c17 */ if (!cf) { goto L_4c5c17; }
  /* 4c5c13 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5c15 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
L_4c5c17:
  /* 4c5c17 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5c18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5c19 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5b60u); RC_RETCHK(ebp, 0x4c5b60u); RC_RETCHK(esi, 0x4c5b60u); RC_RETCHK(edi, 0x4c5b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5927);
  /* 4c5c20 mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c5c24 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c5c28 jbe 0x4c5c41 */ if ((cf|zf)) { goto L_4c5c41; }
  /* 4c5c2a mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c5c2c push 0x439a00 */ { uint32_t v = 0x439a00u; esp -= 4; ST32(esp, v); }
  /* 4c5c31 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c5c34 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c5c36 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c5c37 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c5c38 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c5c3eu); SYNC_IN; }
  /* 4c5c3e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c5c41:
  /* 4c5c41 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c5c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5928);
  /* 4c5c50 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c5c53 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5c54 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5c56 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c5c5a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c5c5b mov edx, 4 */ edx = 0x4u;
  /* 4c5c60 je 0x4c5cbb */ if (zf) { goto L_4c5cbb; }
  /* 4c5c62 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5c65 mov edi, esi */ edi = esi;
  /* 4c5c67 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5c6a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5c6c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5c6f jae 0x4c5c76 */ if (!cf) { goto L_4c5c76; }
  /* 4c5c71 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5c73 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5c76:
  /* 4c5c76 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5c79 mov edi, esi */ edi = esi;
  /* 4c5c7b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5c7e mov edx, 4 */ edx = 0x4u;
  /* 4c5c83 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5c85 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5c88 jae 0x4c5c8f */ if (!cf) { goto L_4c5c8f; }
  /* 4c5c8a add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5c8c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5c8f:
  /* 4c5c8f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5c92 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5c94 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5c98 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5c9b add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5c9d mov esi, edx */ esi = edx;
  /* 4c5c9f and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5ca2 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5ca7 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5ca9 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5cac mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5caf jae 0x4c5d07 */ if (!cf) { goto L_4c5d07; }
  /* 4c5cb1 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5cb3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5cb4 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5cb7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5cb8 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5c50u); RC_RETCHK(ebp, 0x4c5c50u); RC_RETCHK(esi, 0x4c5c50u); RC_RETCHK(edi, 0x4c5c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c5cbb:
  /* 4c5cbb mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5cbd mov edi, esi */ edi = esi;
  /* 4c5cbf and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5cc2 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5cc4 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5cc7 jae 0x4c5ccd */ if (!cf) { goto L_4c5ccd; }
  /* 4c5cc9 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5ccb mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5ccd:
  /* 4c5ccd mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5ccf mov edi, esi */ edi = esi;
  /* 4c5cd1 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5cd4 mov edx, 4 */ edx = 0x4u;
  /* 4c5cd9 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5cdb cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5cde jae 0x4c5ce4 */ if (!cf) { goto L_4c5ce4; }
  /* 4c5ce0 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5ce2 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5ce4:
  /* 4c5ce4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5ce6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5ce8 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5cec mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5cee add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5cf0 mov esi, edx */ esi = edx;
  /* 4c5cf2 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5cf5 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5cfa sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5cfc cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5cff mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5d01 jae 0x4c5d07 */ if (!cf) { goto L_4c5d07; }
  /* 4c5d03 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5d05 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  goto L_4c5d07;
L_4c5d07:
  /* 4c5d07 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5d08 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5d09 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5c50u); RC_RETCHK(ebp, 0x4c5c50u); RC_RETCHK(esi, 0x4c5c50u); RC_RETCHK(edi, 0x4c5c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5929);
  /* 4c5d10 mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c5d14 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c5d18 jbe 0x4c5d31 */ if ((cf|zf)) { goto L_4c5d31; }
  /* 4c5d1a mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c5d1c push 0x502ed0 */ { uint32_t v = 0x502ed0u; esp -= 4; ST32(esp, v); }
  /* 4c5d21 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c5d24 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c5d26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c5d27 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c5d28 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c5d2eu); SYNC_IN; }
  /* 4c5d2e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c5d31:
  /* 4c5d31 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c5d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5930);
  /* 4c5d40 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c5d43 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5d44 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5d46 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c5d4a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c5d4b mov edx, 4 */ edx = 0x4u;
  /* 4c5d50 je 0x4c5dad */ if (zf) { goto L_4c5dad; }
  /* 4c5d52 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5d55 mov edi, esi */ edi = esi;
  /* 4c5d57 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5d5a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5d5c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5d5f jae 0x4c5d66 */ if (!cf) { goto L_4c5d66; }
  /* 4c5d61 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5d63 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5d66:
  /* 4c5d66 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5d69 mov edi, esi */ edi = esi;
  /* 4c5d6b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5d6e mov edx, 4 */ edx = 0x4u;
  /* 4c5d73 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5d75 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5d78 jae 0x4c5d7f */ if (!cf) { goto L_4c5d7f; }
  /* 4c5d7a add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5d7c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5d7f:
  /* 4c5d7f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5d82 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5d84 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5d88 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5d8b shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c5d8d add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5d8f mov esi, edx */ esi = edx;
  /* 4c5d91 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5d94 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5d99 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5d9b cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5d9e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5da1 jae 0x4c5dfb */ if (!cf) { goto L_4c5dfb; }
  /* 4c5da3 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5da5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5da6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5da9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5daa ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5d40u); RC_RETCHK(ebp, 0x4c5d40u); RC_RETCHK(esi, 0x4c5d40u); RC_RETCHK(edi, 0x4c5d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c5dad:
  /* 4c5dad mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5daf mov edi, esi */ edi = esi;
  /* 4c5db1 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5db4 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5db6 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5db9 jae 0x4c5dbf */ if (!cf) { goto L_4c5dbf; }
  /* 4c5dbb add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5dbd mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5dbf:
  /* 4c5dbf mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5dc1 mov edi, esi */ edi = esi;
  /* 4c5dc3 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5dc6 mov edx, 4 */ edx = 0x4u;
  /* 4c5dcb sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5dcd cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5dd0 jae 0x4c5dd6 */ if (!cf) { goto L_4c5dd6; }
  /* 4c5dd2 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5dd4 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5dd6:
  /* 4c5dd6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5dd8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5dda movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5dde mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5de0 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c5de2 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5de4 mov esi, edx */ esi = edx;
  /* 4c5de6 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5de9 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5dee sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5df0 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5df3 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5df5 jae 0x4c5dfb */ if (!cf) { goto L_4c5dfb; }
  /* 4c5df7 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5df9 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  goto L_4c5dfb;
L_4c5dfb:
  /* 4c5dfb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5dfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5dfd ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5d40u); RC_RETCHK(ebp, 0x4c5d40u); RC_RETCHK(esi, 0x4c5d40u); RC_RETCHK(edi, 0x4c5d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5931);
  /* 4c5f20 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c5f23 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c5f24 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c5f26 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c5f2a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c5f2b mov edx, 4 */ edx = 0x4u;
  /* 4c5f30 je 0x4c5f8e */ if (zf) { goto L_4c5f8e; }
  /* 4c5f32 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5f35 mov edi, esi */ edi = esi;
  /* 4c5f37 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5f3a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5f3c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5f3f jae 0x4c5f46 */ if (!cf) { goto L_4c5f46; }
  /* 4c5f41 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5f43 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5f46:
  /* 4c5f46 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c5f49 mov edi, esi */ edi = esi;
  /* 4c5f4b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5f4e mov edx, 4 */ edx = 0x4u;
  /* 4c5f53 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5f55 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5f58 jae 0x4c5f5f */ if (!cf) { goto L_4c5f5f; }
  /* 4c5f5a add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5f5c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c5f5f:
  /* 4c5f5f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5f62 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5f64 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5f68 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c5f6b shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c5f6e add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5f70 mov esi, edx */ esi = edx;
  /* 4c5f72 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5f75 mov ecx, 4 */ ecx = 0x4u;
  /* 4c5f7a sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5f7c cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5f7f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5f82 jae 0x4c5fdd */ if (!cf) { goto L_4c5fdd; }
  /* 4c5f84 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5f86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5f87 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c5f8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5f8b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5f20u); RC_RETCHK(ebp, 0x4c5f20u); RC_RETCHK(esi, 0x4c5f20u); RC_RETCHK(edi, 0x4c5f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c5f8e:
  /* 4c5f8e mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5f90 mov edi, esi */ edi = esi;
  /* 4c5f92 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5f95 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5f97 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5f9a jae 0x4c5fa0 */ if (!cf) { goto L_4c5fa0; }
  /* 4c5f9c add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5f9e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5fa0:
  /* 4c5fa0 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c5fa2 mov edi, esi */ edi = esi;
  /* 4c5fa4 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c5fa7 mov edx, 4 */ edx = 0x4u;
  /* 4c5fac sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5fae cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5fb1 jae 0x4c5fb7 */ if (!cf) { goto L_4c5fb7; }
  /* 4c5fb3 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5fb5 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c5fb7:
  /* 4c5fb7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5fb9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c5fbb movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c5fbf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c5fc1 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c5fc4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5fc6 mov esi, edx */ esi = edx;
  /* 4c5fc8 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c5fcb mov ecx, 4 */ ecx = 0x4u;
  /* 4c5fd0 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c5fd2 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c5fd5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c5fd7 jae 0x4c5fdd */ if (!cf) { goto L_4c5fdd; }
  /* 4c5fd9 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c5fdb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
L_4c5fdd:
  /* 4c5fdd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c5fde pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c5fdf ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c5f20u); RC_RETCHK(ebp, 0x4c5f20u); RC_RETCHK(esi, 0x4c5f20u); RC_RETCHK(edi, 0x4c5f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c5ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5932);
  /* 4c5ff0 mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c5ff4 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c5ff8 jbe 0x4c6011 */ if ((cf|zf)) { goto L_4c6011; }
  /* 4c5ffa mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c5ffc push 0x502ea0 */ { uint32_t v = 0x502ea0u; esp -= 4; ST32(esp, v); }
  /* 4c6001 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c6004 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c6006 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c6007 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c6008 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c600eu); SYNC_IN; }
  /* 4c600e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c6011:
  /* 4c6011 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c6020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5933);
  /* 4c6020 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c6023 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c6024 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c6026 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c602a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c602b mov edx, 4 */ edx = 0x4u;
  /* 4c6030 je 0x4c608e */ if (zf) { goto L_4c608e; }
  /* 4c6032 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c6035 mov edi, esi */ edi = esi;
  /* 4c6037 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c603a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c603c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c603f jae 0x4c6046 */ if (!cf) { goto L_4c6046; }
  /* 4c6041 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c6043 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c6046:
  /* 4c6046 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c6049 mov edi, esi */ edi = esi;
  /* 4c604b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c604e mov edx, 4 */ edx = 0x4u;
  /* 4c6053 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6055 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c6058 jae 0x4c605f */ if (!cf) { goto L_4c605f; }
  /* 4c605a add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c605c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c605f:
  /* 4c605f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c6062 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c6064 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c6068 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c606b shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c606e add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6070 mov esi, edx */ esi = edx;
  /* 4c6072 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c6075 mov ecx, 4 */ ecx = 0x4u;
  /* 4c607a sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c607c cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c607f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c6082 jae 0x4c60dd */ if (!cf) { goto L_4c60dd; }
  /* 4c6084 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6086 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c6087 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c608a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c608b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c6020u); RC_RETCHK(ebp, 0x4c6020u); RC_RETCHK(esi, 0x4c6020u); RC_RETCHK(edi, 0x4c6020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c608e:
  /* 4c608e mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c6090 mov edi, esi */ edi = esi;
  /* 4c6092 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c6095 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6097 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c609a jae 0x4c60a0 */ if (!cf) { goto L_4c60a0; }
  /* 4c609c add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c609e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c60a0:
  /* 4c60a0 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c60a2 mov edi, esi */ edi = esi;
  /* 4c60a4 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c60a7 mov edx, 4 */ edx = 0x4u;
  /* 4c60ac sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c60ae cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c60b1 jae 0x4c60b7 */ if (!cf) { goto L_4c60b7; }
  /* 4c60b3 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c60b5 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c60b7:
  /* 4c60b7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c60b9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c60bb movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c60bf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c60c1 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c60c4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c60c6 mov esi, edx */ esi = edx;
  /* 4c60c8 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c60cb mov ecx, 4 */ ecx = 0x4u;
  /* 4c60d0 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c60d2 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c60d5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c60d7 jae 0x4c60dd */ if (!cf) { goto L_4c60dd; }
  /* 4c60d9 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c60db mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  goto L_4c60dd;
L_4c60dd:
  /* 4c60dd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c60de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c60df ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c6020u); RC_RETCHK(ebp, 0x4c6020u); RC_RETCHK(esi, 0x4c6020u); RC_RETCHK(edi, 0x4c6020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c60f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5934);
  /* 4c60f0 mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c60f4 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c60f8 jbe 0x4c6111 */ if ((cf|zf)) { goto L_4c6111; }
  /* 4c60fa mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c60fc push 0x502df0 */ { uint32_t v = 0x502df0u; esp -= 4; ST32(esp, v); }
  /* 4c6101 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c6104 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c6106 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c6107 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c6108 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c610eu); SYNC_IN; }
  /* 4c610e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c6111:
  /* 4c6111 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c6120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5935);
  /* 4c6120 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c6123 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c6124 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c6126 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c612a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c612b mov edx, 4 */ edx = 0x4u;
  /* 4c6130 je 0x4c618e */ if (zf) { goto L_4c618e; }
  /* 4c6132 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c6135 mov edi, esi */ edi = esi;
  /* 4c6137 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c613a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c613c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c613f jae 0x4c6146 */ if (!cf) { goto L_4c6146; }
  /* 4c6141 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c6143 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c6146:
  /* 4c6146 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c6149 mov edi, esi */ edi = esi;
  /* 4c614b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c614e mov edx, 4 */ edx = 0x4u;
  /* 4c6153 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6155 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c6158 jae 0x4c615f */ if (!cf) { goto L_4c615f; }
  /* 4c615a add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c615c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c615f:
  /* 4c615f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c6162 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c6164 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c6168 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c616b shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c616e add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6170 mov esi, edx */ esi = edx;
  /* 4c6172 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c6175 mov ecx, 4 */ ecx = 0x4u;
  /* 4c617a sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c617c cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c617f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c6182 jae 0x4c61dd */ if (!cf) { goto L_4c61dd; }
  /* 4c6184 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6186 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c6187 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c618a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c618b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c6120u); RC_RETCHK(ebp, 0x4c6120u); RC_RETCHK(esi, 0x4c6120u); RC_RETCHK(edi, 0x4c6120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c618e:
  /* 4c618e mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c6190 mov edi, esi */ edi = esi;
  /* 4c6192 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c6195 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6197 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c619a jae 0x4c61a0 */ if (!cf) { goto L_4c61a0; }
  /* 4c619c add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c619e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c61a0:
  /* 4c61a0 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c61a2 mov edi, esi */ edi = esi;
  /* 4c61a4 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c61a7 mov edx, 4 */ edx = 0x4u;
  /* 4c61ac sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c61ae cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c61b1 jae 0x4c61b7 */ if (!cf) { goto L_4c61b7; }
  /* 4c61b3 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c61b5 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c61b7:
  /* 4c61b7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c61b9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c61bb movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c61bf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c61c1 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c61c4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c61c6 mov esi, edx */ esi = edx;
  /* 4c61c8 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c61cb mov ecx, 4 */ ecx = 0x4u;
  /* 4c61d0 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c61d2 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c61d5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c61d7 jae 0x4c61dd */ if (!cf) { goto L_4c61dd; }
  /* 4c61d9 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c61db mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
L_4c61dd:
  /* 4c61dd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c61de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c61df ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c6120u); RC_RETCHK(ebp, 0x4c6120u); RC_RETCHK(esi, 0x4c6120u); RC_RETCHK(edi, 0x4c6120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c61f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5936);
  /* 4c61f0 mov edx, dword ptr [0x95c1e4] */ edx = LD32((uint32_t)(0x95c1e4u));
  /* 4c61f6 mov eax, 2 */ eax = 0x2u;
  /* 4c61fb cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c61fd mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c6201 jne 0x4c6209 */ if (!zf) { goto L_4c6209; }
  /* 4c6203 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c6205 jne 0x4c622e */ if (!zf) { goto L_4c622e; }
  /* 4c6207 jmp 0x4c620d */ goto L_4c620d;
L_4c6209:
  /* 4c6209 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c620b je 0x4c622e */ if (zf) { goto L_4c622e; }
  goto L_4c620d;
L_4c620d:
  /* 4c620d mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c6211 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c6215 jbe 0x4c622e */ if ((cf|zf)) { goto L_4c622e; }
  /* 4c6217 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c6219 push 0x4bfe00 */ { uint32_t v = 0x4bfe00u; esp -= 4; ST32(esp, v); }
  /* 4c621e movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c6221 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c6223 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c6224 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c6225 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c622bu); SYNC_IN; }
  /* 4c622b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c622e:
  /* 4c622e ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c6240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5937);
  /* 4c6240 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c6243 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c6244 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c6246 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c624a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c624b mov edx, 4 */ edx = 0x4u;
  /* 4c6250 je 0x4c62ae */ if (zf) { goto L_4c62ae; }
  /* 4c6252 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c6255 mov edi, esi */ edi = esi;
  /* 4c6257 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c625a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c625c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c625f jae 0x4c6266 */ if (!cf) { goto L_4c6266; }
  /* 4c6261 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c6263 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c6266:
  /* 4c6266 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c6269 mov edi, esi */ edi = esi;
  /* 4c626b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c626e mov edx, 4 */ edx = 0x4u;
  /* 4c6273 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6275 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c6278 jae 0x4c627f */ if (!cf) { goto L_4c627f; }
  /* 4c627a add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c627c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c627f:
  /* 4c627f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c6282 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c6284 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c6288 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c628b shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c628e add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6290 mov esi, edx */ esi = edx;
  /* 4c6292 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c6295 mov ecx, 4 */ ecx = 0x4u;
  /* 4c629a sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c629c cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c629f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c62a2 jae 0x4c62fd */ if (!cf) { goto L_4c62fd; }
  /* 4c62a4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c62a6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c62a7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c62aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c62ab ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c6240u); RC_RETCHK(ebp, 0x4c6240u); RC_RETCHK(esi, 0x4c6240u); RC_RETCHK(edi, 0x4c6240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c62ae:
  /* 4c62ae mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c62b0 mov edi, esi */ edi = esi;
  /* 4c62b2 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c62b5 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c62b7 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c62ba jae 0x4c62c0 */ if (!cf) { goto L_4c62c0; }
  /* 4c62bc add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c62be mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c62c0:
  /* 4c62c0 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c62c2 mov edi, esi */ edi = esi;
  /* 4c62c4 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c62c7 mov edx, 4 */ edx = 0x4u;
  /* 4c62cc sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c62ce cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c62d1 jae 0x4c62d7 */ if (!cf) { goto L_4c62d7; }
  /* 4c62d3 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c62d5 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c62d7:
  /* 4c62d7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c62d9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c62db movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c62df mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c62e1 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c62e4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c62e6 mov esi, edx */ esi = edx;
  /* 4c62e8 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c62eb mov ecx, 4 */ ecx = 0x4u;
  /* 4c62f0 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c62f2 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c62f5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c62f7 jae 0x4c62fd */ if (!cf) { goto L_4c62fd; }
  /* 4c62f9 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c62fb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  goto L_4c62fd;
L_4c62fd:
  /* 4c62fd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c62fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c62ff ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c6240u); RC_RETCHK(ebp, 0x4c6240u); RC_RETCHK(esi, 0x4c6240u); RC_RETCHK(edi, 0x4c6240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c6310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5938);
  /* 4c6310 mov edx, dword ptr [0x95c1e4] */ edx = LD32((uint32_t)(0x95c1e4u));
  /* 4c6316 mov eax, 2 */ eax = 0x2u;
  /* 4c631b cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c631d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c6321 jne 0x4c6329 */ if (!zf) { goto L_4c6329; }
  /* 4c6323 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c6325 jne 0x4c634e */ if (!zf) { goto L_4c634e; }
  /* 4c6327 jmp 0x4c632d */ goto L_4c632d;
L_4c6329:
  /* 4c6329 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c632b je 0x4c634e */ if (zf) { goto L_4c634e; }
  goto L_4c632d;
L_4c632d:
  /* 4c632d mov ax, word ptr [ecx + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 4c6331 cmp ax, 1 */ { uint32_t a = (eax & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c6335 jbe 0x4c634e */ if ((cf|zf)) { goto L_4c634e; }
  /* 4c6337 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c6339 push 0x4bfe00 */ { uint32_t v = 0x4bfe00u; esp -= 4; ST32(esp, v); }
  /* 4c633e movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c6341 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4c6343 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c6344 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c6345 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x4c634bu); SYNC_IN; }
  /* 4c634b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c634e:
  /* 4c634e ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c6360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5939);
  /* 4c6360 mov al, byte ptr [ecx + 6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x6u))) & 0xffu) << 0);
  /* 4c6363 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c6364 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c6366 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c636a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c636b mov edx, 4 */ edx = 0x4u;
  /* 4c6370 je 0x4c63ce */ if (zf) { goto L_4c63ce; }
  /* 4c6372 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c6375 mov edi, esi */ edi = esi;
  /* 4c6377 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c637a sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c637c cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c637f jae 0x4c6386 */ if (!cf) { goto L_4c6386; }
  /* 4c6381 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c6383 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c6386:
  /* 4c6386 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4c6389 mov edi, esi */ edi = esi;
  /* 4c638b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c638e mov edx, 4 */ edx = 0x4u;
  /* 4c6393 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6395 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c6398 jae 0x4c639f */ if (!cf) { goto L_4c639f; }
  /* 4c639a add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c639c mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
L_4c639f:
  /* 4c639f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c63a2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c63a4 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c63a8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c63ab shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c63ae add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c63b0 mov esi, edx */ esi = edx;
  /* 4c63b2 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c63b5 mov ecx, 4 */ ecx = 0x4u;
  /* 4c63ba sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c63bc cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c63bf mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c63c2 jae 0x4c641d */ if (!cf) { goto L_4c641d; }
  /* 4c63c4 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c63c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c63c7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c63ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c63cb ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c6360u); RC_RETCHK(ebp, 0x4c6360u); RC_RETCHK(esi, 0x4c6360u); RC_RETCHK(edi, 0x4c6360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c63ce:
  /* 4c63ce mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c63d0 mov edi, esi */ edi = esi;
  /* 4c63d2 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c63d5 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c63d7 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c63da jae 0x4c63e0 */ if (!cf) { goto L_4c63e0; }
  /* 4c63dc add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c63de mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c63e0:
  /* 4c63e0 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4c63e2 mov edi, esi */ edi = esi;
  /* 4c63e4 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c63e7 mov edx, 4 */ edx = 0x4u;
  /* 4c63ec sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c63ee cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c63f1 jae 0x4c63f7 */ if (!cf) { goto L_4c63f7; }
  /* 4c63f3 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c63f5 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4c63f7:
  /* 4c63f7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c63f9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c63fb movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4c63ff mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c6401 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c6404 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c6406 mov esi, edx */ esi = edx;
  /* 4c6408 and esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c640b mov ecx, 4 */ ecx = 0x4u;
  /* 4c6410 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c6412 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c6415 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c6417 jae 0x4c641d */ if (!cf) { goto L_4c641d; }
  /* 4c6419 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c641b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  goto L_4c641d;
L_4c641d:
  /* 4c641d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c641e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c641f ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c6360u); RC_RETCHK(ebp, 0x4c6360u); RC_RETCHK(esi, 0x4c6360u); RC_RETCHK(edi, 0x4c6360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

